#include <map>
#include "ClientPlayer.h"
#include "gen/game/PlayerStateManager.h"
#include "gen/game/LivingLocoMotion.h"
#include "gen/th_abi.h"
#include "ClientActor.h"
#include "ClientActorMgr.h"
#include "gen/game/WCoord.h"   // carryActor 的按值形参 WCoord (12 字节, 寄存器 r2/r3 + 栈) 需要完整类型
#include "game/ActorContainerMob.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientManager.h"
#include "game/DefManager.h"
#include "game/GameEventQue.h"
#include "game/ObserverEvent.h"
#include "game/PlayerControl.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/LivingAttrib.h"
#include "gen/game/PermitsManager.h"
#include "gen/game/GameMakerManager.h"
#include "gen/game/BackPack.h"
#include "gen/game/HomeLandMgr.h"
#include "game/phys_globals.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/EffectManager.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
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
static void auto_009612e4(int *param_1 = 0);
extern "C" int func_0x0094135c(...);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00d668b0(...);
extern "C" int FUN_006424e4(...);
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

static void auto_00963894(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, uint param_4 = 0, byte param_5 = 0);
extern "C" int func_0x00672b64(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00727860(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x0093e520(...);
extern "C" int func_0x00940920(...);
extern "C" int func_0x00963578(...);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x009a2b34(...);
extern "C" int func_0x009a45a8(...);
extern "C" int func_0x009c2028(...);
extern "C" int func_0x009e5088(...);
extern "C" int func_0x00a0128c(...);
extern "C" int func_0x00a6f7b8(...);
extern "C" int func_0x00a823b8(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4eb0(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00add640(...);
extern "C" int func_0x00b0858c(...);
extern "C" int func_0x00cc1630(...);
extern "C" int func_0x00cef878(...);
extern "C" int func_0x00d52424(...);
extern "C" int func_0x00d68274(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x01884da0(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00961e74(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0090c734(...);
extern "C" int func_0x0090c7d8(...);
extern "C" int func_0x00943028(...);
extern "C" int func_0x00a5f044(...);
extern "C" int func_0x00a62c10(...);
extern "C" int func_0x00a637bc(...);
extern "C" int func_0x00f8ab4c(...);
extern "C" int func_0x0188476c(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00961840(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066dc70(...);
extern "C" int func_0x0090c34c(...);
extern "C" int func_0x0090c3f0(...);
extern "C" int func_0x0094be28(...);
extern "C" int func_0x00960398(...);
extern "C" int func_0x009ee700(...);
extern "C" int func_0x00d18a94(...);
extern "C" int func_0x00d680d8(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00960a10(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x006f801c(...);
extern "C" int func_0x006f8024(...);
extern "C" int func_0x006f8030(...);
extern "C" int func_0x006f8060(...);
extern "C" int func_0x006f85bc(...);
extern "C" int func_0x006f8bdc(...);
extern "C" int func_0x008b70b8(...);
extern "C" int func_0x0090c160(...);
extern "C" int func_0x0090c1cc(...);
extern "C" int func_0x009c1c40(...);
extern "C" int func_0x009c6c48(...);
extern "C" int func_0x00d67960(...);
extern "C" int func_0x01665760(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00960688(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0088699c(...);
extern "C" int func_0x00886a04(...);
extern "C" int func_0x00ab4e74(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0095d298(int *param_1 = 0);
extern "C" int func_0x0093b28c(...);
extern "C" int func_0x0093da4c(...);
extern "C" int func_0x00940984(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x009434ac(...);
extern "C" int func_0x0094353c(...);
extern "C" int func_0x0094cc00(...);
extern "C" int func_0x0095c90c(...);
extern "C" int func_0x0097064c(...);
extern "C" int func_0x009e2118(...);
extern "C" int func_0x009e2c38(...);
extern "C" int func_0x00ad3fb0(...);
extern "C" int func_0x00cc159c(...);
extern "C" int func_0x00cc3234(...);
extern "C" int func_0x00cc5a08(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0095b75c(int param_1 = 0);
extern "C" int func_0x00730acc(...);
extern "C" int func_0x008fb3dc(...);
extern "C" int func_0x008fb444(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0095b260(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x009516f0(...);
extern "C" int func_0x009ec70c(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab4e40(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0095abe4(int param_1 = 0, uint param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00849434(...);
extern "C" int func_0x0088aa08(...);
extern "C" int func_0x0088aaac(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab507c(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00fc8c0c(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00956d60(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0, int *param_6 = 0, int *param_7 = 0, int *param_8 = 0);
extern "C" int func_0x006814cc(...);
extern "C" int func_0x006847ac(...);
extern "C" int func_0x00685310(...);
extern "C" int func_0x00685364(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008f6ef4(...);
extern "C" int func_0x008f6f4c(...);
extern "C" int func_0x0093bf94(...);
extern "C" int func_0x0093cd34(...);
extern "C" int func_0x0093e560(...);
extern "C" int func_0x0093eebc(...);
extern "C" int func_0x009424b0(...);
extern "C" int func_0x00943c08(...);
extern "C" int func_0x00944940(...);
extern "C" int func_0x0094a03c(...);
extern "C" int func_0x0094c37c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00997d2c(...);
extern "C" int func_0x009acec4(...);
extern "C" int func_0x009acefc(...);
extern "C" int func_0x009c2204(...);
extern "C" int func_0x009c27ac(...);
extern "C" int func_0x00abc09c(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00aea750(...);
extern "C" int func_0x00aef144(...);
extern "C" int func_0x00afdd28(...);
extern "C" int func_0x00b1adc0(...);
extern "C" int func_0x00cc31e8(...);
extern "C" int func_0x00cc6878(...);
extern "C" int func_0x00cd807c(...);
extern "C" int func_0x00d50018(...);
extern "C" int func_0x00d51650(...);
extern "C" int func_0x018842b8(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884d54(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int FUN_009505d0(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009568a0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
extern "C" int func_0x008fe134(...);
extern "C" int func_0x008fe18c(...);
extern "C" int func_0x00942610(...);
extern "C" int func_0x00cdc0fc(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00956600(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int *param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008bc4d0(...);
extern "C" int func_0x008bc560(...);
extern "C" int func_0x0094256c(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x0188556c(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00955b0c(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00d51f70(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188550c(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00953a3c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f804c(...);
extern "C" int func_0x006f8180(...);
extern "C" int func_0x006f8ac4(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009428a8(...);
extern "C" int func_0x009535c8(...);
extern "C" int func_0x009c1bb8(...);
extern "C" int func_0x009c27d8(...);
extern "C" int func_0x009c720c(...);
extern "C" int func_0x00cc64b0(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00952e30(int *param_1 = 0);
extern "C" int FUN_00cd3ea8(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00952d78(int *param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x0090ebb4(...);
extern "C" int func_0x0090ec0c(...);
extern "C" int func_0x0096fde0(...);
extern "C" int FUN_00cd80f0(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0094c92c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0093c21c(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00ce7ba8(...);
extern "C" int func_0x00cebe38(...);
extern "C" int func_0x00cfe540(...);
extern "C" int func_0x00cfe5fc(...);
extern "C" int func_0x00cfeea0(...);
extern "C" int func_0x00d00f40(...);
extern "C" int func_0x00d0e670(...);
extern "C" int func_0x00d4ef58(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00d6b468(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x01885520(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00946428(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x0067d9e8(...);
extern "C" int func_0x00684104(...);
extern "C" int func_0x009463f4(...);
extern "C" int func_0x00946404(...);
extern "C" int func_0x00966784(...);
extern "C" int func_0x009ac9bc(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00b08320(...);
extern "C" int func_0x00b0aae0(...);
extern "C" int func_0x00b0fadc(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d669f0(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009407f4(int *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x009406b8(...);
extern "C" int func_0x009ad1e8(...);
extern "C" int func_0x009bb350(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x00d124c0(...);
extern "C" int func_0x00d1332c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00940070(int *param_1 = 0, uint param_2 = 0);
extern "C" int func_0x0079e578(...);
extern "C" int func_0x0079e608(...);
extern "C" int func_0x0079ecac(...);
extern "C" int func_0x0093fde8(...);
extern "C" int func_0x009ac2c8(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0093f3f4(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00972a98(...);
extern "C" int func_0x00973994(...);
extern "C" int func_0x00977c34(...);
extern "C" int func_0x00979534(...);
extern "C" int func_0x0097b518(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00cc811c(...);
extern "C" int func_0x00cd82e4(...);
extern "C" int func_0x00eade10(...);
extern "C" int func_0x00eade94(...);
extern "C" int func_0x00eae13c(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018414c4(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0093d438(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0093ce54(...);
extern "C" int func_0x009de9d4(...);
extern "C" int func_0x009e4980(...);
extern "C" int func_0x00b06d80(...);
extern "C" int func_0x00b07d2c(...);
extern "C" int func_0x00b07d94(...);
extern "C" int func_0x00d03c5c(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0093a474(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00981734(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x0188434c(...);
extern "C" int FUN_006c0114(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00939b54(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x009df5dc(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00939e58(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x01843798(...);

#define BASE ((ClientPlayer_base_fields *)(void *)this)
#define SELF ((ClientPlayer_own_fields *)(void *)(&_own))

//@FUNC 0x69f2c4 getOPWay
undefined4 ClientPlayer::getOPWay(void)
{
  return SELF->f_0080;
}
//@END

//@FUNC 0x6feb9c hasUIControl
undefined4 ClientPlayer::hasUIControl(void)
{
  return 0;
}
//@END

//@FUNC 0x72b538 isSleeping
uint ClientPlayer::isSleeping(void)
{
  return (BASE->f_0098 & 0x1ff) >> 8;
}
//@END

//@FUNC 0x938b34 needSaveInChunk
undefined4 ClientPlayer::needSaveInChunk(void)
{
  return 0;
}
//@END

//@FUNC 0x938b38 addAchievement
// 原库函数体只有 bx lr (2 字节), 4 个形参原样丢弃.
void ClientPlayer::addAchievement(int param_1, ACHIEVEMENT_TYPE param_2, int param_3, int param_4)
{
  (void)param_1;
  (void)param_2;
  (void)param_3;
  (void)param_4;
  return;
}
//@END

//@FUNC 0x938b3c addOWScore
// 原库函数体只有 bx lr (2 字节).
void ClientPlayer::addOWScore(float param_1)
{
  (void)param_1;
  return;
}
//@END

//@FUNC 0x938b40 checkNewbieWorldProgress
void ClientPlayer::checkNewbieWorldProgress(void)
{
  return;
}
//@END

//@FUNC 0x938b48 checkNewbieWorldTask
// 原库函数体只有 bx lr (2 字节).
void ClientPlayer::checkNewbieWorldTask(int param_1)
{
  (void)param_1;
  return;
}
//@END

//@FUNC 0x938b4c getAttackTargetType
undefined4 ClientPlayer::getAttackTargetType(void)
{
  return 0;
}
//@END

//@FUNC 0x938b50 getViewDist
undefined4 ClientPlayer::getViewDist(void)
{
  return 0x1900;
}
//@END

//@FUNC 0x938b58 getPortalCooldown
undefined4 ClientPlayer::getPortalCooldown(void)
{
  return 10;
}
//@END

//@FUNC 0x938b5c getFireResistance
undefined4 ClientPlayer::getFireResistance(void)
{
  return 0x14;
}
//@END

//@FUNC 0x938b60 managedByChunk
undefined4 ClientPlayer::managedByChunk(void)
{
  return 0;
}
//@END

//@FUNC 0x938b64 postInfoTips
// 原库函数体只有 bx lr (2 字节).
void ClientPlayer::postInfoTips(int param_1)
{
  (void)param_1;
  return;
}
//@END

//@FUNC 0x938b68 getNetSyncPeriod
undefined4 ClientPlayer::getNetSyncPeriod(void)
{
  return 2;
}
//@END

//@FUNC 0x938b6c getLang
undefined4 ClientPlayer::getLang(void)
{
  return SELF->f_0310;
}
//@END

//@FUNC 0x938b74 getApiid
undefined4 ClientPlayer::getApiid(void)
{
  int *param_1 = (int *)this;
  return *(undefined4 *)((char *)param_1 + iRam00938b7c);
}
//@END

//@FUNC 0x938b80 save
void ClientPlayer::save(uintptr_t p1)
{
  (void)p1;
}
//@END

//@FUNC 0x938b84 load
void ClientPlayer::load(uintptr_t p1, int p2)
{
  (void)p1;
  (void)p2;
}
//@END

//@FUNC 0x938b88 getCurWorldMapId
undefined4 ClientPlayer::getCurWorldMapId(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  
  if (*(int **)((char *)param_1 + 0x90) == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xac))();
  }
  return uVar1;
}
//@END

//@FUNC 0x938ba4 setMoveForward
void ClientPlayer::setMoveForward(float param_2)
{
  *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xf4) = param_2;
  return;
}
//@END

//@FUNC 0x938bb0 setMoveStrafing
void ClientPlayer::setMoveStrafing(float param_2)
{
  *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xf8) = param_2;
  return;
}
//@END

//@FUNC 0x938bbc canControl
uint32_t ClientPlayer::canControl(void)
{
  return 0;
}
//@END

//@FUNC 0x938bdc getScale
undefined4 ClientPlayer::getScale(void)
{
  undefined4 uVar1;
  
  if (BASE->f_0070 == 0) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(uintptr_t)(BASE->f_0070 + 0x1bc);
  }
  return uVar1;
}
//@END

//@FUNC 0x938bf0 getObjType
int ClientPlayer::getObjType(void)
{
  return 5;
}
//@END

//@FUNC 0x938bf4 doPutBall
void ClientPlayer::doPutBall(int *param_2)
{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != (int *)0x0) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    (**(code **)(intptr_t)(*param_2 + 0x228))
              (param_2,param_2,-BASE->f_00e0,
               -(uint)(BASE->f_00e0 != 0) - BASE->f_00e4,&uStack_1c,0);
  }
  return;
}
//@END

//@FUNC 0x938c2c doBlockShot
undefined4 ClientPlayer::doBlockShot(void)
{
  return 1;
}
//@END

//@FUNC 0x938c30 getAttackAnimTicks
int ClientPlayer::getAttackAnimTicks(uintptr_t param_2)
{
  undefined4 uVar1;
  
  uVar1 = 2;
  if ((param_2 != 0) && (uVar1 = 0, param_2 == 1)) {
    uVar1 = uRam00938c44;
  }
  return uVar1;
}
//@END

//@FUNC 0x938c48 getVipInfo
int ClientPlayer::getVipInfo(void)
{
  /* 原库: movs r3,#0xda; lsls r3,r3,#2; add r0,ip; bx lr -> 返回 this+0x368 */
  return (int)(long)((char *)thAt<0x368>(this));
}
//@END

//@FUNC 0x938c54 getMass
undefined4 ClientPlayer::getMass(void)
{
  return 0;
}
//@END

//@FUNC 0x938c5c getPortalTransferTime
undefined4 ClientPlayer::getPortalTransferTime(void)
{
  int *param_1 = (int *)this;
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x6c))();
  return 5;
}
//@END

//@FUNC 0x938c6c changeOPWay
void ClientPlayer::changeOPWay(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  
  if (BASE->f_0090 != 0) {
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00b0 + 0x38))((int *)(uintptr_t)BASE->f_00b0,5);
    if (iVar1 == iRam00938ce8) {
      if (BASE->f_0038 == 0 && BASE->f_003c == 0) {
        (**(code **)(uintptr_t)(*param_1 + iRam00938cf4))(param_1,1);
        return;
      }
    }
    else if (iVar1 == iRam00938cec) {
      if (BASE->f_0038 == 0 && BASE->f_003c == 0) {
        (**(code **)(uintptr_t)(*param_1 + iRam00938cf4))(param_1,2);
        return;
      }
    }
    else if ((iVar1 == iRam00938cf0) && (BASE->f_0038 == 0 && BASE->f_003c == 0)) {
      (**(code **)(uintptr_t)(*param_1 + iRam00938cf4))(param_1,3);
      return;
    }
    (**(code **)(uintptr_t)(*param_1 + iRam00938cf4))(param_1,0);
  }
  return;
}
//@END

//@FUNC 0x938cf8 isVisible
uint32_t ClientPlayer::isVisible(void)
{
  return 0;
}
//@END

//@FUNC 0x938d34 getSkinID
uint ClientPlayer::getSkinID(void)
{
  uint uVar1;
  
  if (BASE->f_0070 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(byte *)(uintptr_t)(BASE->f_0070 + 0x111);
  }
  return uVar1;
}
//@END

//@FUNC 0x938d48 initCusMotion
void ClientPlayer::initCusMotion(void)
{
  undefined4 uVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  int aiStack_14 [2];
  
  iVar2 = BASE->f_0070;
  aiStack_14[0] = *(int *)(iVar2 + 0x118);
  if (aiStack_14[0] == 0) {
    *(undefined4 *)(iVar2 + 0x2fc) = *(undefined4 *)(iVar2 + 0x2f8);
    uVar3 = BASE->f_00e0;
    uVar1 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar1,(uintptr_t)iRam00938da8,(uintptr_t)iRam00938dac,uVar3,
               BASE->f_0070,aiStack_14);
    if (aiStack_14[0] != 0) {
      *(undefined1 *)(uintptr_t)(BASE->f_0070 + 0x2e8) = 1;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x2e8) = 0;
  }
  return;
}
//@END

//@FUNC 0x938db0 initAvatar
char ClientPlayer::initAvatar(void)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = BASE->f_00e0;
  if ((iVar4 != 0) && (*(int *)(uintptr_t)(SELF->f_02a0 + -0xc) != 0)) {
    stub_RecordPkgManager_getInstance();
    iVar2 = stub_RecordPkgManager_isRecordPlaying();
    if (iVar2 == 0) {
      *(undefined4 *)(uintptr_t)(BASE->f_0070 + 0x1b8) = 3;
      stub_ActorBody_addAvatarPartModel(BASE->f_0070,2,1);
      stub_ActorBody_addAvatarPartModel(BASE->f_0070,3,4);
      stub_ActorBody_addAvatarPartModel(BASE->f_0070,4,6);
      uVar3 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_callFunction(uVar3,(uintptr_t)iRam00938e38,(uintptr_t)iRam00938e3c,iVar4,
                 SELF->f_02a0);
      cVar1 = *(char *)(uintptr_t)(BASE->f_0070 + 0x2e8);
      if (cVar1 == '\0') {
        return '\x01';
      }
      stub_ActorBody_loadCusAnim();
      return cVar1;
    }
  }
  return '\0';
}
//@END

//@FUNC 0x938e40 isShapeShift
undefined4 ClientPlayer::isShapeShift(void)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)((ClientActor *)(uintptr_t)this)->getRidingActor();
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(intptr_t)(*piVar1 + 0x140))(), iVar2 != 0x38)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
//@END

//@FUNC 0x938e60 setJumping
void ClientPlayer::setJumping(bool param_2)
{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  if ((((BASE->f_0038 != 0 || BASE->f_003c != 0) &&
       (iVar1 = ((ClientActor *)(uintptr_t)this)->getRidingActor(), iVar1 != 0)) &&
      (piVar2 = (int *)__dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00938ec4),
                                      *(undefined4 *)(uintptr_t)((uintptr_t)iRam00938ec8),0),
      piVar2 != (int *)0x0)) &&
     ((uVar3 = (**(code **)(intptr_t)(*piVar2 + 0x1fc))(piVar2,0), BASE->f_00e0 == (int)(long)uVar3 &&
      (BASE->f_00e4 == (int)((ulonglong)uVar3 >> 0x20))))) {
    iVar1 = 200;
    if (param_2 != 0) {
      iVar1 = 199;
    }
    (**(code **)(intptr_t)(*piVar2 + iVar1 * 4))(piVar2);
  }
  *(char *)(uintptr_t)(BASE->f_00a8 + 5) = (char)(long)param_2;
  return;
}
//@END

//@FUNC 0x938ecc doSpecialSkill
undefined4 ClientPlayer::doSpecialSkill(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = ((ClientActor *)(uintptr_t)this)->getRidingActor();
  if ((((iVar1 == 0) ||
       (piVar2 = (int *)__dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00938f64),
                                       *(undefined4 *)(uintptr_t)((uintptr_t)iRam00938f68),0,param_4),
       piVar2 == (int *)0x0)) ||
      (uVar4 = (**(code **)(intptr_t)(*piVar2 + 0x1fc))(piVar2,0), *(int *)(param_1 + 0xe0) != (int)(long)uVar4)) ||
     (*(int *)(param_1 + 0xe4) != (int)((ulonglong)uVar4 >> 0x20))) {
    uVar3 = 0;
  }
  else {
    iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x140))(piVar2);
    if (((iVar1 == 0x38) || (iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x140))(piVar2), iVar1 == 0x3b)) ||
       ((iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x140))(piVar2), iVar1 == 0x41 ||
        (iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x140))(piVar2), iVar1 == 0x46)))) {
      (**(code **)(intptr_t)(*piVar2 + 0x324))(piVar2,0);
      uVar3 = 1;
    }
    else {
      (**(code **)(intptr_t)(*piVar2 + 0x328))(piVar2);
      uVar3 = 1;
    }
  }
  return uVar3;
}
//@END

//@FUNC 0x938f6c doPutGravityActor
void ClientPlayer::doPutGravityActor(int *param_2)
{
  intptr_t iVar1;
  undefined4 *puVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (int *)0x0) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    (**(code **)(intptr_t)(*param_2 + 0x228))
              (param_2,BASE->f_00e4,-BASE->f_00e0,
               -(uint)(BASE->f_00e0 != 0) - BASE->f_00e4,&uStack_24,0);
    if (((param_2[0x2a] != 0) &&
        (iVar1 = __dynamic_cast(param_2[0x2a],*(undefined4 *)(uintptr_t)((uintptr_t)iRam00938fe8),
                                *(undefined4 *)(uintptr_t)((uintptr_t)iRam00938fec),0), iVar1 != 0)) &&
       (puVar2 = *(undefined4 **)(iVar1 + 0xf4), puVar2 != (undefined4 *)0x0)) {
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = 0;
      (**(code **)*(void **)puVar2)(puVar2,&uStack_24);
      *(undefined4 *)(iVar1 + 0x160) = 0;
      *(undefined4 *)(iVar1 + 0x164) = 0;
    }
  }
  return;
}
//@END

//@FUNC 0x938ff0 getCatchBall
int ClientPlayer::getCatchBall(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  intptr_t iVar6;
  undefined8 uVar7;
  
  iVar6 = 0;
  iVar3 = BASE->f_0108 - BASE->f_0104 >> 3;
  if (iVar3 != 0) {
    do {
      uVar7 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
      puVar4 = (undefined4 *)(iVar6 * 8 + BASE->f_0104);
      iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar7))->findActorByWID((int)((ulonglong)uVar7 >> 0x20), *puVar4, puVar4[1]);
      if (iVar1 != 0) {
        uVar5 = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093908c);
        iVar2 = __dynamic_cast(iVar1,uVar5,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00939090),0);
        if ((iVar2 != 0) ||
           (iVar2 = __dynamic_cast(iVar1,uVar5,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00939088),0),
           iVar2 != 0)) {
          return iVar1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar3);
  }
  return 0;
}
//@END

//@FUNC 0x939094 getCatchGravityActor
int ClientPlayer::getCatchGravityActor(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  undefined4 *puVar4;
  intptr_t iVar5;
  undefined8 uVar6;
  
  iVar5 = 0;
  iVar3 = BASE->f_0108 - BASE->f_0104 >> 3;
  if (iVar3 != 0) {
    do {
      uVar6 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
      puVar4 = (undefined4 *)(iVar5 * 8 + BASE->f_0104);
      iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar6))->findActorByWID((int)((ulonglong)uVar6 >> 0x20), *puVar4, puVar4[1]);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0xa8) != 0)) &&
          (iVar2 = __dynamic_cast(*(int *)(iVar1 + 0xa8),*(undefined4 *)(uintptr_t)((uintptr_t)iRam00939118),
                                  *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093911c),0), iVar2 != 0)) &&
         (*(int *)(iVar2 + 0xf4) != 0)) {
        return iVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar3);
  }
  return 0;
}
//@END

//@FUNC 0x939120 tryMoveToActor
void ClientPlayer::tryMoveToActor(int64_t p1, float p2, uintptr_t p3, uintptr_t p4)
{
  intptr_t param_1 = (intptr_t)p1;
  undefined4 param_2 = *(undefined4 *)&p2;
  undefined4 param_3 = (undefined4)p3;
  undefined4 param_4 = (undefined4)p4;
  undefined8 uVar1;
  
  uVar1 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 0xa8))();
  uVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar1))->findActorByWID((int)((ulonglong)uVar1 >> 0x20), param_3, param_4)
  ;
  if ((int)(long)uVar1 != 0) {
    stub_MotionControl_pushback_walkTo(param_1 + iRam00939150,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  }
  return;
}
//@END

//@FUNC 0x939154 tryMoveToPos
void ClientPlayer::tryMoveToPos(int p1, int p2, int p3, float p4)
{
  int param_1 = p1;
  (void)p2;
  (void)p3;
  (void)p4;
  stub_MotionControl_pushback_walkTo(param_1 + iRam00939170);
  return;
}
//@END

//@FUNC 0x939174 walkForward
void ClientPlayer::walkForward(int p1, int p2)
{
  int param_1 = p1;
  (void)p2;
  stub_MotionControl_pushback_walkForward(param_1 + iRam00939184);
  return;
}
//@END

//@FUNC 0x939188 walkStrafing
void ClientPlayer::walkStrafing(int p1, int p2)
{
  int param_1 = p1;
  (void)p2;
  stub_MotionControl_pushback_walkStrafing(param_1 + iRam00939198);
  return;
}
//@END

//@FUNC 0x93919c jumpOnce
void ClientPlayer::jumpOnce(void)
{
  /* 0x93919c: 基类 jumpOnce; 移动组件存在且 canDoJump 为真时,
     播 0x4 号动画并 doJump, 再写 +5 跳跃标志与 +8 计数. */
  ClientActor::jumpOnce();
  LivingLocoMotion *const loco =
      reinterpret_cast<LivingLocoMotion *>(static_cast<uintptr_t>(*thAt<0xa8, uint32_t>(this)));
  if (loco == 0) {
    return;
  }
  if (loco->canDoJump() == 0) {
    return;
  }
  this->playAnim(4, false, 0x7f);
  loco->doJump();
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(loco) + 5) = 1;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(loco) + 8) = 10;
}
//@END

//@FUNC 0x939288 onEnterWater
void ClientPlayer::onEnterWater(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00939358,uRam0093935c,2);
  stub_Ogre_LogMessage((uintptr_t)iRam00939360);
  uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  uVar2 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
  stub_EffectManager_playSound(uVar1,uVar2,(uintptr_t)iRam00939364,0x3f800000,0x3f800000,3,0xffffffff);
  uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  uVar2 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
  stub_EffectManager_playParticleEffect(uVar1,(uintptr_t)iRam00939368,uVar2,0x28,0,0,1,0x10,0,0xffffffff,0);
  uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  uVar2 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
  stub_EffectManager_playParticleEffect(uVar1,(uintptr_t)iRam0093936c,uVar2,0x28,0,0,1,0x10,0,0xffffffff,0);
  return;
}
//@END

//@FUNC 0x939424 doBasketBallGrabMove
void ClientPlayer::doBasketBallGrabMove(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar4 = BASE->f_00a8;
  __aeabi_fmul(*(undefined4 *)(iVar4 + 0xc),uRam009394d4);
  uVar5 = __aeabi_f2d();
  uVar6 = func_0x0064255c();
  uVar5 = func_0x00642568((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar1 = __aeabi_i2f(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009394d8) + 0x48) + 0xb8));
  iVar2 = __aeabi_d2f((int)(long)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar3 = __aeabi_fmul(uVar1,iVar2 + -0x80000000);
  iVar2 = __aeabi_d2f((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar1 = __aeabi_fmul(uVar1,iVar2 + -0x80000000);
  stub_ActorLocoMotion_addMotion(iVar4,uVar3,0,uVar1);
  iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar2 == 0) {
    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x3c))(*(int **)((char *)param_1 + 0xa8),0);
  }
  return;
}
//@END

//@FUNC 0x939518 canAttackByItemSkill
uint32_t ClientPlayer::canAttackByItemSkill(int p1, uintptr_t p2)
{
  int param_2 = p1;
  ClientPlayer *param_3 = (ClientPlayer *)p2;
  short sVar1;
  intptr_t iVar2;
  bool bVar3;
  
  iVar2 = stub_DefManager_getItemSkillDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00939590));
  if (iVar2 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if ((*(int *)(iVar2 + 0x2c) == 0) && (*(short *)(iVar2 + 0x2a) == -1)) {
      sVar1 = *(short *)(iVar2 + 0x38);
      bVar3 = true;
      if (sVar1 != 0) {
        if (sVar1 == 1) {
          bVar3 = BASE->f_01c4 == *(int *)(param_3 + 0x1c4);
        }
        else {
          bVar3 = false;
          if (sVar1 == 2) {
            bVar3 = BASE->f_01c4 != *(int *)(param_3 + 0x1c4) ||
                    BASE->f_01c4 == 0;
          }
        }
      }
    }
  }
  return bVar3;
}
//@END

//@FUNC 0x939594 getOxygenUseRate
undefined4 ClientPlayer::getOxygenUseRate(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  uint uVar2;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  iVar1 = ((LivingAttrib*)(uintptr_t)(BASE->f_00b0))->isNewStatus();
  if (iVar1 == 0) {
    stub_LivingAttrib_getModAttrib(BASE->f_00b0,0x20);
    iVar1 = __aeabi_f2iz();
    if (iVar1 <= iRam0093961c) {
      uVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xac))();
      if (uVar2 < 2) {
        __aeabi_idivmod(iVar1,100);
        if (extraout_r1 != 0) {
          return 0;
        }
      }
      else if (0xc6 < iVar1 + 99U) {
        return 0;
      }
      return 0x3f800000;
    }
  }
  else {
    iVar1 = stub_LivingAttrib_hasBuff(BASE->f_00b0,0x41,0xffffffff);
    if (((iVar1 == 0) &&
        (iVar1 = stub_LivingAttrib_hasBuff(BASE->f_00b0,0x42,0xffffffff), iVar1 == 0)
        ) && (iVar1 = stub_LivingAttrib_hasBuff(BASE->f_00b0,0x43,0xffffffff),
             iVar1 == 0)) {
      return 0x3f800000;
    }
  }
  return 0x40000000;
}
//@END

//@FUNC 0x939620 getFullyCustomModelKey
uint32_t ClientPlayer::getFullyCustomModelKey()
{
  undefined4 param_1 = 0;
  intptr_t param_2 = (intptr_t)this;
  intptr_t iVar1;
  undefined1 auStack_c [4];
  
  if (((*(int *)(param_2 + 0x70) == 0) ||
      (iVar1 = stub_DefManager_getMonsterDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093966c),
                          *(undefined4 *)(intptr_t)(*(int *)(param_2 + 0x70) + 0x118),0), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x1c) != iRam00939670)) {
    func_0x018722e4(param_1,(uintptr_t)iRam00939674,auStack_c);
    return param_1;
  }
  func_0x01871e10(param_1,iVar1 + 0x18);
  return param_1;
}
//@END

//@FUNC 0x939678 onPickupItem
void ClientPlayer::onPickupItem(undefined4 param_2)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  stub_EffectManager_playPickItemEffect(uVar1,param_1,param_2,0);
  uVar1 = GenRandomFloat();
  uVar2 = GenRandomFloat();
  uVar1 = __fb(__asf(uVar1) - __asf(uVar2));
  uVar1 = __aeabi_fmul(uVar1,uRam009396d0);
  uVar1 = __aeabi_fadd(uVar1,0x3f800000);
  uVar1 = __aeabi_fadd(uVar1,uVar1);
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam009396d4, uRam009396d8, uVar1, 3);
  return;
}
//@END

//@FUNC 0x9396dc transferMap
void ClientPlayer::transferMap(int p1, uintptr_t p2)
{
  undefined4 param_2 = (undefined4)p1;
  undefined4 *param_3 = (undefined4 *)p2;
  int *param_1 = (int *)this;
  stub_WorldManager_transferPlayer(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00939704),param_1,param_2,*param_3,param_3[1],
             param_3[2]);
  return;
}
//@END

//@FUNC 0x939708 addGameScoreByRule
void ClientPlayer::addGameScoreByRule(uintptr_t p1, int p2)
{
  intptr_t param_1 = (intptr_t)this;
  undefined4 param_2 = (undefined4)p1;
  undefined4 param_3 = (undefined4)p2;
  undefined4 param_4 = 0;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00939758) + 0x18);
  if (iVar5 != 0) {
    uVar1 = stub_GameMakerManager_getRuleOptionVal(iVar5);
    uVar2 = __aeabi_i2f(param_3);
    __aeabi_fmul(uVar1,uVar2);
    iVar3 = __aeabi_f2iz();
    iVar4 = iVar3 + *(int *)(param_1 + 0x250);
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x250) = iVar4;
    stub_GameMakerManager_addTeamScore(iVar5,*(undefined4 *)(param_1 + 0x1c4),iVar3,0x1c4,param_4);
  }
  return;
}
//@END

//@FUNC 0x9397b0 setStopState
void ClientPlayer::setStopState(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  stub_PlayerStateManager_setState(param_1 + 0x5b8,0,param_2,0x5b8,param_4);
  return;
}
//@END

//@FUNC 0x9397c4 setFallGround
void ClientPlayer::setFallGround(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  stub_PlayerStateManager_setState(param_1 + 0x5b8,7,param_2,0x5b8,param_4);
  return;
}
//@END

//@FUNC 0x9397d8 setMoveState
void ClientPlayer::setMoveState(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  stub_PlayerStateManager_setState(param_1 + 0x5b8,1,param_2,0x5b8,param_4);
  return;
}
//@END

//@FUNC 0x9397ec updateRunState
void ClientPlayer::updateRunState(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  stub_PlayerStateManager_setState(param_1 + 0x5b8,2,(*(uint *)(param_1 + 0x98) & 0x7f) >> 6,param_1,param_4);
  return;
}
//@END

//@FUNC 0x939828 setSpectatorMode
void ClientPlayer::setSpectatorMode(int param_2)
{
  int *param_1 = (int *)this;
  SELF->f_01e8 = param_2;
  if (param_2 < 1) {
    stub_PlayerLocoMotion_attachPhysActor(BASE->f_00a8);
    if (param_1 == (int *)(uintptr_t)**(undefined4 **)(uintptr_t)((uintptr_t)iRam00939860)) {
      this->setFlying((bool)(0));
    }
  }
  else {
    stub_PlayerLocoMotion_detachPhysActor();
  }
  return;
}
//@END

//@FUNC 0x939864 setGVoiceInfo
void ClientPlayer::setGVoiceInfo(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    stub_ActorBody_addNameTexId(BASE->f_0070,(param_2 == 1) * -0x80);
  }
  return;
}
//@END

//@FUNC 0x939888 isDead
bool ClientPlayer::isDead()
{
  intptr_t param_1 = (intptr_t)this;
  undefined4 param_2 = 0;
  undefined4 param_3 = 0;
  undefined4 param_4 = 0;
  intptr_t iVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(int *)(param_1 + 0x460) == 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    if (iVar1 == 0) {
      bVar2 = false;
    }
    else {
      iVar1 = __aeabi_fcmple(*(undefined4 *)(iVar1 + 8),0,0xb0,iVar1,param_4);
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}
//@END

//@FUNC 0x9398b4 isInvulnerable
uint8_t ClientPlayer::isInvulnerable(uintptr_t p1)
{
  int param_2 = (int)p1;
  int *param_1 = (int *)this;
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x6c))();
  if (((iVar1 == 0) && (SELF->f_01e8 == 0)) &&
     (iVar1 = ((ClientManager*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093991c)))->IsCurrentUserOuterChecker(),
     iVar1 == 0)) {
    if (((param_2 == 0) ||
        (piVar2 = (int *)__dynamic_cast(param_2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00939920),
                                        *(undefined4 *)(uintptr_t)((uintptr_t)iRam00939924),0),
        piVar2 == (int *)0x0)) ||
       (iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x298))(piVar2,param_1), uVar3 = 0, iVar1 == 0)) {
      uVar3 = BASE->f_0029;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
//@END

//@FUNC 0x939928 updateHPProgress
void ClientPlayer::updateHPProgress(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (BASE->f_0070 == 0) {
    if ((char)(long)BASE->f_01fc == '\0') {
      return;
    }
  }
  else {
    iVar1 = stub_ActorBody_getHPVisible((uintptr_t)BASE->f_0070);
    if (((char)(long)BASE->f_01fc == '\0') && (iVar1 == 0)) {
      return;
    }
  }
  puVar5 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam00939a78);
  iVar1 = ((ClientManager*)(uintptr_t)(*puVar5))->getCurGame();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)((ClientManager*)(uintptr_t)(*puVar5))->getCurGame();
  iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x18))();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00939a7c) + 0x48);
  piVar2 = (int *)((ClientManager*)(uintptr_t)(*puVar5))->getCurGame();
  piVar2 = (int *)(intptr_t)(**(code **)(intptr_t)(*piVar2 + 0x38))();
  if ((((char)(long)BASE->f_01fc == '\0') || (piVar2[0xe] != 0 || piVar2[0xf] != 0)) ||
     (param_1 == piVar2)) {
    if (BASE->f_0070 == 0) {
      return;
    }
    stub_ActorBody_setHPVisible(BASE->f_0070,0);
    return;
  }
  iVar6 = BASE->f_0070;
  if (iVar6 == 0) {
    return;
  }
  iVar3 = (**(code **)(intptr_t)(*param_1 + 0x298))(param_1);
  if (iVar3 == 0) {
    stub_ActorBody_setHPColor(iVar6,*(undefined1 *)(iVar1 + 0x490),*(undefined1 *)(iVar1 + 0x491),
               *(undefined1 *)(iVar1 + 0x492),*(undefined1 *)(iVar1 + 0x493));
    stub_ActorBody_setHPTextrueName(iVar6,(uintptr_t)iRam00939a80,(uintptr_t)iRam00939a84);
  }
  else {
    stub_ActorBody_setHPColor(iVar6,*(undefined1 *)(iVar1 + 0x48c),*(undefined1 *)(iVar1 + 0x48d),
               *(undefined1 *)(iVar1 + 0x48e),*(undefined1 *)(iVar1 + 0x48f));
    stub_ActorBody_setHPTextrueName(iVar6,(uintptr_t)iRam00939a88,(uintptr_t)iRam00939a8c);
  }
  iVar3 = BASE->f_00b0;
  uVar4 = *(undefined4 *)(iVar3 + 8);
  iVar1 = __aeabi_fcmplt(uVar4,0);
  if (iVar1 == 0) {
    iVar1 = __aeabi_fcmpgt(uVar4,0);
    if (iVar1 != 0) {
      iVar1 = __aeabi_fcmplt(uVar4,0x3f800000);
      uVar7 = 1;
      if (iVar1 != 0) goto LAB_00939a06;
    }
    uVar7 = __aeabi_f2iz(uVar4);
  }
  else {
    uVar7 = 0;
  }
LAB_00939a06:
  stub_ActorAttrib_getMaxHP(iVar3);
  uVar4 = __aeabi_f2iz();
  stub_ActorBody_setHPVale(iVar6,uVar7,uVar4);
  stub_ActorBody_setHPVisible(iVar6,1);
  return;
}
//@END

//@FUNC 0x939b54 randomSelect
void ClientPlayer::randomSelect(int * arg0, int arg1)
{
  auto_00939b54((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}
//@END

//@FUNC 0x939e58 addDirtyIndex
void ClientPlayer::addDirtyIndex(int arg0)
{
  auto_00939e58((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x939f68 resetRound
void ClientPlayer::resetRound(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  code *pcVar2;
  
  iVar1 = this->isDead();
  if (iVar1 == 0) {
    if (BASE->f_0038 != 0 || BASE->f_003c != 0) {
      (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,0,0xffffffff);
    }
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xac))();
    if (iVar1 == 1) {
      (**(code **)(intptr_t)(*param_1 + 0x60))(param_1,0);
    }
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x7c) = 0;
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x80) = 0;
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x84) = 0;
    (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00b0 + 0x2c))((int *)(uintptr_t)BASE->f_00b0,2);
    if ((**(int **)(uintptr_t)((uintptr_t)iRam0093a07c) != 0) &&
       (iVar1 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0093a07c) + 0x18), iVar1 != 0)) {
      stub_GameMakerManager_initPlayerDir(iVar1,param_1);
    }
  }
  else {
    this->revive((int)(3), (int)(0), (int)(0xffffffff), (int)(0));
  }
  pcVar2 = *(code **)(uintptr_t)((uintptr_t)iRam0093a080);
  if (*(code **)(intptr_t)(*param_1 + 0x440) == pcVar2) {
    iVar1 = SELF->f_0080;
  }
  else {
    iVar1 = this->getOPWay();
  }
  if (iVar1 == 1) {
    stub_LivingAttrib_addBuff(BASE->f_00b0,0x46,1,0xffffffff,0);
  }
  else {
    if (*(code **)(intptr_t)(*param_1 + 0x440) == pcVar2) {
      iVar1 = SELF->f_0080;
    }
    else {
      iVar1 = this->getOPWay();
    }
    if (iVar1 == 3) {
      stub_LivingAttrib_addBuff(BASE->f_00b0,0x48,1,0xffffffff,0);
    }
  }
  return;
}
//@END

//@FUNC 0x93a084 getInVehicleQuat
uint32_t ClientPlayer::getInVehicleQuat(uintptr_t p1)
{
  undefined4 param_2 = (undefined4)p1;
  return 0;
}
//@END

//@FUNC 0x93a170 getEyeHeight
undefined4 ClientPlayer::getEyeHeight(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(code **)(intptr_t)(*param_1 + 0x10) == *(code **)(uintptr_t)((uintptr_t)iRam0093a1bc)) {
    uVar2 = (BASE->f_0098 & 0x1ffU) >> 8;
  }
  else {
    uVar2 = (**(code **)(intptr_t)(*param_1 + 0x10))();
  }
  uVar1 = 0;
  if ((uVar2 == 0) && (uVar1 = 0x78, -1 < BASE->f_0098 << 0x16)) {
    if ((BASE->f_003c < 1) && ((BASE->f_003c != 0 || (BASE->f_0038 == 0)))) {
      uVar1 = 0x8e;
    }
    else {
      uVar1 = 0x78;
    }
  }
  return uVar1;
}
//@END

//@FUNC 0x93a1c0 getChestHeight
undefined4 ClientPlayer::getChestHeight(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(code **)(intptr_t)(*param_1 + 0x10) == *(code **)(uintptr_t)((uintptr_t)iRam0093a208)) {
    uVar2 = (BASE->f_0098 & 0x1ffU) >> 8;
  }
  else {
    uVar2 = (**(code **)(intptr_t)(*param_1 + 0x10))();
  }
  uVar1 = 10;
  if ((uVar2 == 0) && (uVar1 = 0x5a, -1 < BASE->f_0098 << 0x16)) {
    if ((BASE->f_003c < 1) && ((BASE->f_003c != 0 || (BASE->f_0038 == 0)))) {
      uVar1 = 0x78;
    }
    else {
      uVar1 = 100;
    }
  }
  return uVar1;
}
//@END

//@FUNC 0x93a20c getInVehiclePos
uint32_t ClientPlayer::getInVehiclePos(uintptr_t p1)
{
  undefined4 *param_2 = (undefined4 *)p1;
  int *param_1 = (int *)this;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar8 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
  piVar1 = (int *)((ClientActorMgr *)(uintptr_t)((int)(long)uVar8))->findActorByWID((int)((ulonglong)uVar8 >> 0x20), BASE->f_01a0, BASE->f_01a4)
  ;
  if ((((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(intptr_t)(*piVar1 + 0x140))(), iVar2 == 0x31)) &&
      (iVar2 = __dynamic_cast(piVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093a314),
                              *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093a318),0), iVar2 != 0)) &&
     (iVar3 = stub_ActorVehicleAssemble_getBlock(iVar2,param_1 + 0x6a), iVar3 != 0)) {
    if (*(code **)(intptr_t)(*param_1 + 0x10) == *(code **)(uintptr_t)((uintptr_t)iRam0093a31c)) {
      uVar7 = (BASE->f_0098 & 0x1ffU) >> 8;
    }
    else {
      uVar7 = (**(code **)(intptr_t)(*param_1 + 0x10))(param_1);
    }
    if (uVar7 != 0) {
      uVar4 = __aeabi_i2f(BASE->f_01ac * 100 + 0x32);
      uVar5 = __aeabi_i2f(BASE->f_01b0 * 100);
      uStack_2c = __aeabi_i2f(BASE->f_01a8 * 100);
      uStack_28 = uVar4;
      uStack_24 = uVar5;
      stub_ActorVehicleAssemble_convertWcoord(&uStack_38,iVar2,&uStack_2c,1,0xffffffff);
      uVar4 = __aeabi_i2f(uStack_34);
      uVar5 = __aeabi_i2f(uStack_30);
      uVar6 = __aeabi_i2f(uStack_38);
      param_2[1] = uVar4;
      *param_2 = uVar6;
      param_2[2] = uVar5;
      return uVar7;
    }
  }
  return 0;
}
//@END

//@FUNC 0x93a320 setSneaking
void ClientPlayer::setSneaking(bool p1)
{
  intptr_t param_1 = (intptr_t)this;
  int param_2 = p1 ? 1 : 0;
  undefined4 param_3 = 0;
  undefined4 param_4 = 0;
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x98) & 0xfffffffb;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x98) | 4;
  }
  *(uint *)(param_1 + 0x98) = uVar1;
  stub_PlayerStateManager_setState(param_1 + 0x5b8,6,param_2,0x5b8,param_4);
  return;
}
//@END

//@FUNC 0x93a348 setContainersPassword
void ClientPlayer::setContainersPassword(int *param_2, int param_3)
{
  int *param_1 = (int *)this;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uVar1;
  intptr_t iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar3 = param_2[2];
  iVar7 = *param_2;
  iVar9 = param_2[1];
  iVar4 = iVar9 + iRam0093a46c + (iVar7 * 0x1f + iVar3) * 0x1f;
  param_1 = iRam0093a470 + param_1;
  uVar1 = BASE->f_0008;
  iVar2 = BASE->f_0004;
  __aeabi_uidivmod(iVar4,uVar1);
  piVar6 = (int *)(iVar2 + extraout_r1 * 4);
  piVar8 = (int *)*(void **)piVar6;
  if (piVar8 == (int *)0x0) {
    if (param_3 == -1) {
      return;
    }
    piVar5 = (int *)stub_operator_new(0x18);
    *piVar5 = iVar7;
    piVar5[1] = iVar9;
    piVar5[2] = iVar3;
    piVar5[5] = 0;
    *piVar6 = (int)(long)piVar5;
  }
  else {
    piVar6 = piVar8;
    do {
      if (((iVar7 == *piVar6) && (iVar9 == piVar6[1])) && (iVar3 == piVar6[2])) {
        if (param_3 != -1) {
          piVar6[4] = param_3;
          return;
        }
        __aeabi_uidivmod(piVar6[3],uVar1);
        piVar5 = (int *)(iVar2 + extraout_r1_00 * 4);
        piVar8 = (int *)*(void **)piVar5;
        if (piVar8 == piVar6) {
          *piVar5 = piVar6[5];
        }
        else {
          while ((int *)(intptr_t)piVar8[5] != piVar6) {
            piVar8 = (int *)(intptr_t)piVar8[5];
          }
          piVar8[5] = piVar6[5];
        }
        stub_operator_delete(piVar6);
        BASE->f_000c = BASE->f_000c + -1;
        return;
      }
      piVar6 = (int *)(intptr_t)piVar6[5];
    } while (piVar6 != (int *)0x0);
    if (param_3 == -1) {
      return;
    }
    while( true ) {
      if (((iVar7 == *piVar8) && (iVar9 == piVar8[1])) && (iVar3 == piVar8[2])) {
        piVar5 = piVar8;
        goto LAB_0093a3f0;
      }
      if ((int *)(intptr_t)piVar8[5] == (int *)0x0) break;
      piVar8 = (int *)(intptr_t)piVar8[5];
    }
    piVar5 = (int *)stub_operator_new(0x18);
    *piVar5 = iVar7;
    piVar5[1] = iVar9;
    piVar5[2] = iVar3;
    piVar5[5] = 0;
    piVar8[5] = (int)(long)piVar5;
  }
LAB_0093a3f0:
  BASE->f_000c = BASE->f_000c + 1;
  piVar5[3] = iVar4;
  piVar5[4] = param_3;
  return;
}
//@END

//@FUNC 0x93a474 setJumpState
void ClientPlayer::setJumpState(int arg0)
{
  auto_0093a474((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x93a5bc teleportMap
void ClientPlayer::teleportMap(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_2c;
  
  iVar1 = this->getCatchBall();
  if ((iVar1 == 0) ||
     (piVar2 = (int *)__dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093a6dc),
                                     *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093a6e0),0),
     piVar2 == (int *)0x0)) {
    ((World*)(uintptr_t)(&iStack_34))->getPortalPoint((uintptr_t)(BASE->f_0090));
  }
  else {
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    (**(code **)(intptr_t)(*piVar2 + 0x228))
              (piVar2,*(code **)(intptr_t)(*piVar2 + 0x228),-BASE->f_00e0,
               -(uint)(BASE->f_00e0 != 0) - BASE->f_00e4,&iStack_34,0);
    ((World*)(uintptr_t)(&iStack_34))->getPortalPoint((uintptr_t)(BASE->f_0090));
  }
  if (iStack_30 < 0) {
    piVar4 = (int *)(uintptr_t)BASE->f_0090;
    pcVar5 = *(code **)(intptr_t)(*piVar4 + 0x14);
    piVar2 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
    iVar7 = *piVar2;
    iVar1 = __aeabi_idiv(iVar7,100);
    iVar8 = piVar2[1];
    iVar3 = __aeabi_idiv(iVar8,100);
    iVar6 = piVar2[2];
    iStack_2c = __aeabi_idiv(iVar6,100);
    iStack_2c = iStack_2c + (iStack_2c * -100 + iVar6 >> 0x1f);
    iStack_34 = iVar1 + (iVar7 + iVar1 * -100 >> 0x1f);
    iStack_30 = iVar3 + (iVar8 + iVar3 * -100 >> 0x1f);
    (*pcVar5)(piVar4,&iStack_34);
  }
  ((WorldManager*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093a6e4)))->teleportPlayer((uintptr_t)(param_1),(int)(param_2));
  return;
}
//@END

//@FUNC 0x93a6e8 closeEditActorModel
void ClientPlayer::closeEditActorModel(undefined4 param_2, undefined4 param_3)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  
  iVar1 = (uintptr_t)iRam0093a794;
  iVar2 = **(int **)(iVar1 + iRam0093a798);
  if (iVar2 != 0) {
    func_0x01871e10(aiStack_24,param_3);
    stub_CustomModelMgr_closeEditActorModel(iVar2,param_1,param_2,aiStack_24,BASE->f_0228,
               BASE->f_022c,BASE->f_0230);
    if ((aiStack_24[0] + -0xc != *(int *)(iVar1 + iRam0093a79c)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_24[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
    }
    iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    if (iVar1 == 0) {
      BASE->f_022c = 0xffffffff;
    }
  }
  return;
}
//@END

//@FUNC 0x93a7a0 closeFullyCustomModelUI
void ClientPlayer::closeFullyCustomModelUI(undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  intptr_t iVar2;
  undefined1 auStack_2c [4];
  int iStack_28;
  int iStack_24;
  
  iVar2 = (uintptr_t)iRam0093a898;
  iVar1 = **(int **)(iVar2 + iRam0093a89c);
  if (iVar1 != 0) {
    func_0x01871e10(&iStack_28,param_3);
    func_0x01871e10(&iStack_24,param_4);
    stub_FullyCustomModelMgr_closeEditModelUI(iVar1,param_1,param_2,BASE->f_0228,
               BASE->f_022c,BASE->f_0230,&iStack_28,
               &iStack_24);
    iVar1 = *(int *)(iVar2 + iRam0093a8a0);
    if ((iStack_24 + -0xc != iVar1) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_24 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      func_0x01871148(iStack_24 + -0xc,auStack_2c);
    }
    if ((iStack_28 + -0xc != iVar1) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_28 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      func_0x01871148(iStack_28 + -0xc,&iStack_24);
    }
    iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    if (iVar1 == 0) {
      BASE->f_022c = 0xffffffff;
    }
  }
  return;
}
//@END

//@FUNC 0x93a8a4 walkUp
void ClientPlayer::walkUp(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  func_0x01871e10(&iStack_1c,param_5);
  stub_MotionControl_pushback_walkUp((char *)param_1 + iRam0093a918,param_2,param_3,param_4,&iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam0093a91c)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    func_0x01871148(iStack_1c + -0xc,auStack_20);
  }
  return;
}
//@END

//@FUNC 0x93a924 walkAlongY
void ClientPlayer::walkAlongY(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  func_0x01871e10(&iStack_1c,param_5);
  stub_MotionControl_pushback_walkAlongY((char *)param_1 + iRam0093a998,param_2,param_3,param_4,&iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam0093a99c)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    func_0x01871148(iStack_1c + -0xc,auStack_20);
  }
  return;
}
//@END

//@FUNC 0x93a9a4 walkRight
void ClientPlayer::walkRight(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  func_0x01871e10(&iStack_1c,param_5);
  stub_MotionControl_pushback_walkRight((char *)param_1 + iRam0093aa18,param_2,param_3,param_4,&iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam0093aa1c)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    func_0x01871148(iStack_1c + -0xc,auStack_20);
  }
  return;
}
//@END

//@FUNC 0x93aa28 onMotionCtrlOver
void ClientPlayer::onMotionCtrlOver(uintptr_t p1)
{
  int *param_2 = (int *)p1;
  intptr_t iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r3 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uVar4;
  int iVar5;
  intptr_t iVar6;
  code *pcVar7;
  int unaff_r9 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined8 uVar8;
  int iStack_64;
  int aiStack_60 [4];
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  int *piStack_38;
  undefined4 auStack_30 [2];
  undefined8 uStack_28;
  
  iVar6 = (uintptr_t)iRam0093ad20;
  if (*param_2 - 4U < 5) {
    iVar1 = __gnu_thumb1_case_uhi();
    iVar1 = iVar1 * 4;
    iVar5 = unaff_r9 * 8;
    if (extraout_r3 < 1) {
      stub_jsonxx_Array_Array(iVar5);
      auStack_50[0] = 6;
      stub_jsonxx_Value_reset(auStack_50);
      auStack_50[0] = 0;
      uStack_48 = uRam0093b0e0;
      uStack_44 = uRam0093b0e4;
      stub_jsonxx_Array_import(iVar5,auStack_50);
      stub_jsonxx_Value_reset(auStack_50);
      func_0x018722e4(&iStack_64,(uintptr_t)iRam0093b0f0,auStack_50);
      auStack_40[0] = 6;
      stub_jsonxx_Value_reset(auStack_40);
      auStack_40[0] = 1;
      piStack_38 = (int *)stub_operator_new(4);
      iVar6 = *(int *)(iVar6 + iRam0093b0ec);
      *piStack_38 = iVar6 + 0xc;
      func_0x01871e84(piStack_38,&iStack_64);
      stub_jsonxx_Array_import(iVar5,auStack_40);
      stub_jsonxx_Value_reset(auStack_40);
      if (iStack_64 + -0xc != iVar6) {
        iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_64 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar3 < 1) {
          func_0x01871148(iStack_64 + -0xc,auStack_30);
        }
      }
      uVar8 = __aeabi_i2d(-*(int *)(iVar1 + 0x28));
      auStack_30[0] = 6;
      stub_jsonxx_Value_reset(auStack_30);
      auStack_30[0] = 0;
      uStack_28 = uVar8;
      stub_jsonxx_Array_import(iVar5,auStack_30);
      stub_jsonxx_Value_reset(auStack_30);
      piVar2 = (int *)stub_MiniCodeManager_getInstance();
      pcVar7 = *(code **)(intptr_t)(*piVar2 + 0x10);
      uVar4 = *(undefined4 *)(iVar1 + 0x3c);
      stub_jsonxx_Array_json(aiStack_60,iVar5);
      (*pcVar7)(piVar2,uVar4,aiStack_60[0],*(undefined4 *)(iVar1 + 0x40));
    }
    else {
      stub_jsonxx_Array_Array(iVar5);
      auStack_50[0] = 6;
      stub_jsonxx_Value_reset(auStack_50);
      auStack_50[0] = 0;
      uStack_48 = uRam0093ad18;
      uStack_44 = uRam0093ad1c;
      stub_jsonxx_Array_import(iVar5,auStack_50);
      stub_jsonxx_Value_reset(auStack_50);
      func_0x018722e4(&iStack_64,(uintptr_t)iRam0093ad24,auStack_50);
      auStack_40[0] = 6;
      stub_jsonxx_Value_reset(auStack_40);
      auStack_40[0] = 1;
      piStack_38 = (int *)stub_operator_new(4);
      iVar6 = *(int *)(iVar6 + iRam0093ad28);
      *piStack_38 = iVar6 + 0xc;
      func_0x01871e84(piStack_38,&iStack_64);
      stub_jsonxx_Array_import(iVar5,auStack_40);
      stub_jsonxx_Value_reset(auStack_40);
      if (iStack_64 + -0xc != iVar6) {
        iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_64 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar3 < 1) {
          func_0x01871148(iStack_64 + -0xc,auStack_30);
        }
      }
      uVar8 = __aeabi_i2d(*(undefined4 *)(iVar1 + 0x28));
      auStack_30[0] = 6;
      stub_jsonxx_Value_reset(auStack_30);
      auStack_30[0] = 0;
      uStack_28 = uVar8;
      stub_jsonxx_Array_import(iVar5,auStack_30);
      stub_jsonxx_Value_reset(auStack_30);
      piVar2 = (int *)stub_MiniCodeManager_getInstance();
      pcVar7 = *(code **)(intptr_t)(*piVar2 + 0x10);
      uVar4 = *(undefined4 *)(iVar1 + 0x3c);
      stub_jsonxx_Array_json(aiStack_60,iVar5);
      (*pcVar7)(piVar2,uVar4,aiStack_60[0],*(undefined4 *)(iVar1 + 0x40));
    }
    if (aiStack_60[0] + -0xc != iVar6) {
      iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_60[0] + -4),-1,__ATOMIC_SEQ_CST);
      if (iVar6 < 1) {
        func_0x01871148(aiStack_60[0] + -0xc,auStack_30);
      }
    }
    stub_jsonxx_Array_dtorArray(iVar5);
  }
  return;
}
//@END

//@FUNC 0x93b33c getCurViewRange
undefined4 ClientPlayer::getCurViewRange(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = this->hasUIControl();
  uVar2 = 4;
  if (iVar1 != 0) {
    uVar2 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam0093b35c);
  }
  return uVar2;
}
//@END

//@FUNC 0x93b360 notifyOperate2Tracking
void ClientPlayer::notifyOperate2Tracking(void)
{
  return;
}
//@END

//@FUNC 0x93b364 verifyRespawnCoordinates
int * ClientPlayer::verifyRespawnCoordinates(int *param_1, undefined4 param_2, int *param_3, int *param_4, char param_5)
{
  intptr_t iVar1;
  int *piVar2;
  int *piVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  stub_World_syncLoadChunk(param_3,param_4,3);
  iVar1 = (**(code **)(intptr_t)(*param_3 + 0x3c))(param_3,param_4);
  if ((((((iVar1 + iRam0093b4d4 == 0) || ((uint)(iVar1 + iRam0093b4d8) < 3)) ||
        (iVar1 + iRam0093b4dc == 0)) ||
       (((iVar1 + iRam0093b4e0 == 0 || (iVar1 + iRam0093b4e4 == 0)) ||
        ((iVar1 + iRam0093b4e8 == 0 || ((iVar1 + iRam0093b4ec == 0 || (iVar1 + iRam0093b4f0 == 0))))
        )))) || (iVar1 + iRam0093b4f4 == 0)) || (iVar1 + iRam0093b4f8 == 0)) {
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    iVar1 = stub_BlockBed_getNearestEmptyChunkCoordinates(&iStack_2c,param_3,param_4);
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = -1;
      param_1[2] = 0;
    }
    else {
      *param_1 = iStack_2c;
      param_1[1] = iStack_28;
      param_1[2] = iStack_24;
    }
  }
  else {
    piVar2 = (int *)(intptr_t)(**(code **)(intptr_t)(*param_3 + 0x30))(param_3,param_4);
    iVar1 = *(int *)(uintptr_t)((uintptr_t)iRam0093b4fc);
    iStack_28 = param_4[1] + *(int *)(iVar1 + 0x40);
    iStack_24 = param_4[2] + *(int *)(iVar1 + 0x44);
    iStack_2c = *(int *)(iVar1 + 0x3c) + *param_4;
    piVar3 = (int *)(intptr_t)(**(code **)(intptr_t)(*param_3 + 0x30))(param_3);
    iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x44))(piVar2);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x48))(piVar2), iVar1 == 0)) {
      iVar1 = (**(code **)(intptr_t)(*piVar3 + 0x44))(piVar3);
      if (((iVar1 == 0) && (iVar1 = (**(code **)(intptr_t)(*piVar3 + 0x48))(piVar3), iVar1 == 0)) &&
         (param_5 != '\0')) {
        *param_1 = *param_4;
        param_1[1] = param_4[1];
        param_1[2] = param_4[2];
        return param_1;
      }
    }
    else {
      iVar1 = (**(code **)(intptr_t)(*piVar3 + 0x44))(piVar3);
      if (iVar1 == 0) {
        (**(code **)(intptr_t)(*piVar3 + 0x48))(piVar3);
      }
    }
    *param_1 = 0;
    param_1[1] = -1;
    param_1[2] = 0;
  }
  return param_1;
}
//@END

//@FUNC 0x93b500 reviveEquipEffect
void ClientPlayer::reviveEquipEffect(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    iVar2 = 0;
    do {
      iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xb0) + 0x38))(*(int **)((char *)param_1 + 0xb0),iVar2);
      if (0 < iVar1) {
        stub_LivingAttrib_addEquipBuff(BASE->f_00b0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 5);
  }
  return;
}
//@END

//@FUNC 0x93b52c calUnmountPos
void ClientPlayer::calUnmountPos(int *param_2)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  intptr_t iVar6;
  int iVar7;
  int iVar8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_9c;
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
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),&iStack_58);
  piVar1 = (int *)((ClientActor *)(uintptr_t)(param_2))->getPosition();
  iStack_b0 = *piVar1;
  iStack_a8 = piVar1[1];
  iStack_ac = piVar1[2];
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)__dynamic_cast(param_2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093b83c),
                                   *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093b840),0);
    if (piVar1 != (int *)0x0) {
      iVar3 = piVar1[0x2a];
      (**(code **)(intptr_t)(*piVar1 + 0x208))();
      (**(code **)(intptr_t)(*piVar1 + 0x20c))(&iStack_40,piVar1,param_1);
      iStack_b0 = __aeabi_f2iz(iStack_40);
      iStack_a8 = __aeabi_f2iz(iStack_3c);
      iStack_ac = __aeabi_f2iz(iStack_38);
      if (iVar3 != 0) {
        (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x20))
                  (*(int **)((char *)param_1 + 0xa8),iStack_b0,iStack_a8,iStack_ac);
        while( true ) {
          (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),&iStack_58);
          iVar3 = stub_World_checkNoCollisionBoundBox(BASE->f_0090,&iStack_58,param_1);
          if (iVar3 != 0) break;
          piVar2 = *(int **)((char *)param_1 + 0xa8);
          (**(code **)(intptr_t)(*piVar2 + 0x20))(piVar2,piVar2[0xf],piVar2[0x10] + 100,piVar2[0x11]);
        }
      }
    }
  }
  piVar2 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
  iStack_54 = (iStack_a8 - piVar2[1]) + iStack_54;
  iStack_50 = (iStack_ac - piVar2[2]) + iStack_50;
  iStack_58 = (iStack_b0 - *piVar2) + iStack_58;
  iStack_78 = *(int *)(intptr_t)(param_2[0x2a] + 0x28) + 1 + iStack_a8;
  iStack_7c = iStack_b0;
  iStack_74 = iStack_ac;
  if (piVar1 == (int *)0x0) {
    iVar3 = (**(code **)(intptr_t)(*param_2 + 0x140))(param_2);
    if (iVar3 != 0x38) {
      iVar3 = __aeabi_idiv(iStack_a8,100);
      iVar7 = iStack_b0 + -0x96;
      do {
        iVar4 = __aeabi_idiv(iVar7,100);
        iVar8 = -0x96;
        do {
          iStack_38 = iVar8 + iStack_50;
          iStack_3c = iStack_54 + 100;
          iStack_40 = iStack_58 + (iVar7 - iStack_b0);
          uStack_34 = uStack_4c;
          uStack_30 = uStack_48;
          uStack_2c = uStack_44;
          iVar5 = ((World*)(uintptr_t)(BASE->f_0090))->checkNoGroundCollision((uintptr_t)(&iStack_40));
          if (iVar5 != 0) {
            iVar5 = iStack_ac + iVar8;
            iStack_9c = iVar3;
            if (iVar3 * -100 + iStack_a8 < 0) {
              iStack_9c = iVar3 + -1;
            }
            iStack_68 = __aeabi_idiv(iVar5,100);
            iStack_68 = iStack_68 + (iStack_68 * -100 + iVar5 >> 0x1f);
            iStack_6c = iStack_9c;
            iStack_70 = iVar4 + (iVar4 * -100 + iVar7 >> 0x1f);
            iVar6 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x78))
                              (*(int **)((char *)param_1 + 0x90),&iStack_70);
            if (iVar6 != 0) {
              piVar1 = *(int **)((char *)param_1 + 0xa8);
              iStack_60 = iStack_a8 + 100;
              iStack_64 = iVar7;
              iStack_5c = iVar5;
              (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_64,piVar1[3],piVar1[4]);
              return;
            }
            iVar6 = *(int *)(uintptr_t)((uintptr_t)iRam0093b844);
            iStack_60 = iStack_6c + *(int *)(iVar6 + 0x34);
            iStack_5c = iStack_68 + *(int *)(iVar6 + 0x38);
            iStack_64 = *(int *)(iVar6 + 0x30) + iStack_70;
            iVar6 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x78))
                              (*(int **)((char *)param_1 + 0x90),&iStack_64);
            if ((iVar6 != 0) ||
               (iVar6 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x3c))
                                  (*(int **)((char *)param_1 + 0x90),&iStack_64), iVar6 - 3U < 2)) {
              iStack_78 = iStack_a8 + 100;
              iStack_7c = iVar7;
              iStack_74 = iVar5;
            }
          }
          iVar8 = iVar8 + 100;
        } while (iVar8 != 0xfa);
        iVar7 = iVar7 + 100;
      } while (iVar7 != iStack_b0 + 0xfa);
    }
    piVar1 = *(int **)((char *)param_1 + 0xa8);
  }
  else {
    piVar1 = *(int **)((char *)param_1 + 0xa8);
    iStack_78 = iStack_a8 + 0xc9;
  }
  (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_7c,piVar1[3],piVar1[4]);
  return;
}
//@END

//@FUNC 0x93b848 updateBound
void ClientPlayer::updateBound(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  intptr_t iVar5;
  int iVar6;
  
  if (0 < param_2) {
    SELF->f_0328 = param_2;
  }
  if (0 < param_3) {
    *(int *)((uintptr_t)param_1 + iRam0093b908) = param_3;
  }
  iVar5 = BASE->f_00a8;
  if (iVar5 != 0) {
    if (*(code **)(intptr_t)(*param_1 + 0x13c) == *(code **)(uintptr_t)((uintptr_t)iRam0093b90c)) {
      iVar6 = BASE->f_01f4;
    }
    else {
      iVar6 = (**(code **)(intptr_t)(*param_1 + 0x13c))();
      iVar5 = BASE->f_00a8;
    }
    uVar1 = __aeabi_i2f(SELF->f_0328);
    uVar1 = __aeabi_fmul(iVar6,uVar1);
    uVar2 = __aeabi_i2f(*(undefined4 *)(iVar5 + 0x28));
    iVar3 = __aeabi_fcmpeq(uVar2,uVar1);
    if (iVar3 == 0) {
      uVar2 = __aeabi_i2f(*(undefined4 *)((uintptr_t)param_1 + iRam0093b908));
      uVar2 = __aeabi_fmul(iVar6,uVar2);
    }
    else {
      uVar2 = __aeabi_i2f(*(undefined4 *)((uintptr_t)param_1 + iRam0093b908));
      uVar2 = __aeabi_fmul(iVar6,uVar2);
      uVar4 = __aeabi_i2f(*(undefined4 *)(iVar5 + 0x24));
      iVar6 = __aeabi_fcmpeq(uVar4,uVar2);
      if (iVar6 != 0) {
        return;
      }
    }
    uVar1 = __aeabi_f2iz(uVar1);
    *(undefined4 *)(iVar5 + 0x28) = uVar1;
    uVar1 = __aeabi_f2iz(uVar2);
    *(undefined4 *)(iVar5 + 0x24) = uVar1;
    if (BASE->f_0090 != 0) {
      stub_PlayerLocoMotion_detachPhysActor(BASE->f_00a8);
      stub_PlayerLocoMotion_attachPhysActor(BASE->f_00a8);
    }
  }
  return;
}
//@END

//@FUNC 0x93b910 updateAttackBound
void ClientPlayer::updateAttackBound(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  int iVar5;
  
  if (0 < param_2) {
    SELF->f_0330 = param_2;
  }
  if (0 < param_3) {
    *(int *)((uintptr_t)param_1 + iRam0093b9b0) = param_3;
  }
  if (0 < param_4) {
    SELF->f_0338 = param_4;
  }
  iVar4 = BASE->f_00a8;
  if (iVar4 != 0) {
    if (*(code **)(intptr_t)(*param_1 + 0x13c) == *(code **)(uintptr_t)((uintptr_t)iRam0093b9b4)) {
      iVar5 = BASE->f_01f4;
    }
    else {
      iVar5 = (**(code **)(intptr_t)(*param_1 + 0x13c))();
      iVar4 = BASE->f_00a8;
    }
    uVar1 = __aeabi_i2f(*(undefined4 *)((uintptr_t)param_1 + iRam0093b9b0));
    __aeabi_fmul(iVar5,uVar1);
    uVar1 = __aeabi_f2iz();
    uVar2 = __aeabi_i2f(SELF->f_0338);
    __aeabi_fmul(iVar5,uVar2);
    uVar2 = __aeabi_f2iz();
    uVar3 = __aeabi_i2f(SELF->f_0330);
    __aeabi_fmul(iVar5,uVar3);
    uVar3 = __aeabi_f2iz();
    *(undefined4 *)(iVar4 + 0x34) = uVar3;
    *(undefined4 *)(iVar4 + 0x30) = uVar1;
    *(undefined4 *)(iVar4 + 0x38) = uVar2;
  }
  return;
}
//@END

//@FUNC 0x93b9b8 setScale
void ClientPlayer::setScale(float p1)
{
  int *param_1 = (int *)this;
  undefined4 param_2 = *(undefined4 *)&p1;
  undefined4 param_3 = 0;
  undefined4 param_4 = 0;
  int iVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  
  iVar3 = param_1[0x1c];
  if (iVar3 != 0) {
    iVar1 = __aeabi_fcmple(param_2,uRam0093ba64,param_3,param_4,param_4);
    if (iVar1 != 0) {
      if (*(code **)(intptr_t)(*param_1 + 0x130) == (code *)(uintptr_t)((uintptr_t)iRam0093ba6c)) {
        param_2 = *(undefined4 *)(iVar3 + 0x1bc);
      }
      else {
        param_2 = (**(code **)(intptr_t)(*param_1 + 0x130))(param_1);
      }
    }
    uVar2 = stub_LivingAttrib_getModAttrib(param_1[0x2c],0x1b);
    stub_ActorBody_stub_m_setScale(param_1[0x1c],param_2);
    uVar2 = __aeabi_fadd(uVar2,0x3f800000);
    uVar2 = __aeabi_fmul(uVar2,param_2);
    iVar3 = param_1[0x1c];
    if (*(code **)(intptr_t)(*param_1 + 0x13c) == *(code **)(uintptr_t)((uintptr_t)iRam0093ba68)) {
      iVar1 = param_1[0x7d];
    }
    else {
      iVar1 = (**(code **)(intptr_t)(*param_1 + 0x13c))(param_1);
    }
    uVar2 = __aeabi_fmul(uVar2,iVar1);
    stub_ActorBody_setRealScale(iVar3,uVar2);
    stub_m_updateBound(param_1,0xffffffff,0xffffffff);
    stub_m_updateAttackBound(param_1,0xffffffff,0xffffffff,0xffffffff);
  }
  return;
}
//@END

//@FUNC 0x93ba70 obstructActorsCollision
void ClientPlayer::obstructActorsCollision(ClientPlayer *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  intptr_t iVar7;
  
  iVar6 = BASE->f_00e0;
  iVar5 = BASE->f_00e4;
  if (*(int *)(param_2 + 0x38) == iVar6) {
    if (*(int *)(param_2 + 0x3c) == iVar5) {
      return;
    }
    iVar7 = *(int *)(param_2 + 0x40);
  }
  else {
    iVar7 = *(int *)(param_2 + 0x40);
  }
  if (iVar7 == iVar6) {
    if (*(int *)(param_2 + 0x44) == iVar5) {
      return;
    }
    iVar7 = BASE->f_0038;
  }
  else {
    iVar7 = BASE->f_0038;
  }
  if (iVar7 == iVar6) {
    if (BASE->f_003c == iVar5) {
      return;
    }
    iVar7 = BASE->f_0040;
  }
  else {
    iVar7 = BASE->f_0040;
  }
  if ((iVar7 != iVar6) || (BASE->f_0044 != iVar5)) {
    iVar6 = *(int *)(intptr_t)(*(int *)(param_2 + 0xa8) + 0x3c) - *(int *)(uintptr_t)(BASE->f_00a8 + 0x3c);
    iVar5 = *(int *)(intptr_t)(*(int *)(param_2 + 0xa8) + 0x44) - *(int *)(uintptr_t)(BASE->f_00a8 + 0x44);
    uVar1 = __aeabi_i2f(iVar6);
    uVar2 = __aeabi_i2f(iVar5);
    __aeabi_i2f(iVar6 * iVar6 + iVar5 * iVar5);
    uVar3 = func_0x00642544();
    uVar4 = __fb(__asf(uRam0093bb70) - __asf(uVar3));
    iVar5 = __aeabi_fcmpgt(uVar3,uRam0093bb74);
    if (iVar5 != 0) {
      uVar1 = __aeabi_fdiv(uVar1,uVar3);
      uVar2 = __aeabi_fdiv(uVar2,uVar3);
    }
    __aeabi_fmul(uVar4,uVar1);
    iVar5 = __aeabi_f2iz();
    iVar7 = *(int *)(param_2 + 0xa8);
    __aeabi_fmul(uVar4,uVar2);
    iVar6 = __aeabi_f2iz();
    *(int *)(iVar7 + 0x3c) = *(int *)(iVar7 + 0x3c) + iVar5;
    *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + iVar6;
    iVar7 = BASE->f_00a8;
    *(int *)(iVar7 + 0x3c) = *(int *)(iVar7 + 0x3c) - iVar5;
    *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) - iVar6;
  }
  return;
}
//@END

//@FUNC 0x93bb78 checkDungeonPos
void ClientPlayer::checkDungeonPos(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  int iVar3;
  intptr_t iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iStack_34;
  int iStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    (**(code **)(intptr_t)(*param_1 + 0xd4))(&iStack_34,param_1);
    iVar2 = __aeabi_idiv(iStack_34,100);
    iVar2 = iVar2 + (iStack_34 + iVar2 * -100 >> 0x1f);
    iVar1 = __aeabi_idiv(iStack_30,100);
    uVar15 = iVar1 + (iStack_30 + iVar1 * -100 >> 0x1f);
    iVar3 = __aeabi_idiv(iStack_2c,100);
    iVar3 = iVar3 + (iStack_2c + iVar3 * -100 >> 0x1f);
    iVar10 = iVar2 + -3;
    iVar1 = (int)(((uint)(iVar10 >> 0x1f) >> 0x1c) + iVar10) >> 4;
    iVar11 = iVar3 + -3;
    iVar6 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
    iVar7 = iVar2 + 3;
    iVar12 = (int)(((uint)(iVar7 >> 0x1f) >> 0x1c) + iVar7) >> 4;
    iVar8 = iVar3 + 3;
    iVar13 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
    for (iVar1 = iVar1 + (iVar10 + iVar1 * -0x10 >> 0x1f);
        iVar10 = iVar6 + (iVar11 + iVar6 * -0x10 >> 0x1f),
        iVar1 <= iVar12 + (iVar7 + iVar12 * -0x10 >> 0x1f); iVar1 = iVar1 + 1) {
      for (; iVar10 <= iVar13 + (iVar8 + iVar13 * -0x10 >> 0x1f); iVar10 = iVar10 + 1) {
        iVar4 = BASE->f_0090;
        if ((((iVar1 < *(int *)(iVar4 + iRam0093bd30)) || (*(int *)(iVar4 + 0x568) < iVar1)) ||
            (iVar10 < *(int *)(iVar4 + iRam0093bd34))) || (*(int *)(iVar4 + 0x570) < iVar10)) {
          iStack_34 = iVar1;
          iStack_30 = iVar10;
          piVar5 = (int *)((World*)(uintptr_t)(iVar4))->getWatchers((uintptr_t)(iVar1),(uintptr_t)(iVar10));
        }
        else {
          piVar5 = *(int **)(((iVar10 - *(int *)(iVar4 + iRam0093bd34)) * 0x11 +
                              (iVar1 - *(int *)(iVar4 + iRam0093bd30)) + 0x38) * 4 + iVar4);
        }
        if (((((piVar5 != (int *)0x0) && (iVar4 = *piVar5, iVar4 != 0)) &&
             ((uVar9 = *(uint *)(iVar4 + 0x588),
              ((((int)(long)uVar15 >> 0x1f) - ((int)(long)uVar9 >> 0x1f)) + (uint)(uVar9 <= uVar15) & 0xff) != 0
              && ((-1 < (int)(long)uVar9 && ((int)(long)uVar15 <= (int)(uVar9 + 4))))))) &&
            (*(int *)(iVar4 + iRam0093bd38) + -3 <= iVar2)) &&
           (iVar2 <= *(int *)(iVar4 + iRam0093bd38) + 3)) {
          iVar14 = *(int *)(iVar4 + iRam0093bd38 + 8);
          if ((iVar14 + -3 <= iVar3) && (iVar3 <= iVar14 + 3)) {
            *(undefined4 *)(iVar4 + iRam0093bd38 + 4) = 0xffffffff;
          }
        }
      }
    }
  }
  return;
}
//@END

//@FUNC 0x93bd3c playBlockPlaceSound
void ClientPlayer::playBlockPlaceSound(int param_2, int param_3, int param_4, int param_5)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = stub_DefManager_getBlockDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093bdb0),param_2,1);
  iStack_1c = param_5 * 100 + 0x32;
  iStack_24 = param_3 * 100 + 0x32;
  iStack_20 = param_4 * 100 + 0x32;
  if (*(char *)(iVar1 + 0x138) == '\0') {
    if (*(char *)(iVar1 + 0xf8) == '\0') {
      iVar1 = (uintptr_t)iRam0093bdb4;
    }
    else {
      iVar1 = iVar1 + 0xf8;
    }
  }
  else {
    iVar1 = iVar1 + 0x138;
  }
  uVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  stub_EffectManager_playSound(uVar2,&iStack_24,iVar1,2,3);
  return;
}
//@END

//@FUNC 0x93bdb8 playBlockDigSound
void ClientPlayer::playBlockDigSound(int param_2, int param_3, int param_4, int param_5)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = stub_DefManager_getBlockDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093be18),param_2,1);
  iStack_1c = param_5 * 100 + 0x32;
  iStack_24 = param_3 * 100 + 0x32;
  iStack_20 = param_4 * 100 + 0x32;
  if (*(char *)(iVar1 + 0xf8) == '\0') {
    iVar1 = (uintptr_t)iRam0093be1c;
  }
  else {
    iVar1 = iVar1 + 0xf8;
  }
  uVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  stub_EffectManager_playSound(uVar2,&iStack_24,iVar1,1,3);
  return;
}
//@END

//@FUNC 0x93be20 isChargeWalkSlow
bool ClientPlayer::isChargeWalkSlow(void)
{
  bool bVar1;
  
  if (SELF->f_0140 == 1) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (SELF->f_0140 == 3) {
      bVar1 = SELF->f_0148 == 2;
    }
  }
  return bVar1;
}
//@END

//@FUNC 0x93be48 getDieTimes
undefined4 ClientPlayer::getDieTimes(void)
{
  return SELF->f_01c8;
}
//@END

//@FUNC 0x93be50 getLeftLifeNum
uint ClientPlayer::getLeftLifeNum(void)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (BASE->f_01c4 == iRam0093bed0) {
    return 0;
  }
  piVar4 = *(int **)(uintptr_t)((uintptr_t)iRam0093bed4);
  if (((*piVar4 == 0) || (iVar1 = ((WorldManager*)(uintptr_t)(*piVar4))->isGameMakerRunMode(), iVar1 == 0)) ||
     (*(int *)(intptr_t)(*piVar4 + 0x18) == 0)) {
    return 0xffffffff;
  }
  stub_GameMakerManager_getRuleOptionVal(*(int *)(intptr_t)(*piVar4 + 0x18),0x1f);
  iVar1 = __aeabi_f2iz();
  if (iVar1 < 1) {
    return 0xffffffff;
  }
  if (0 < BASE->f_01c4) {
    uVar2 = stub_GameMakerManager_getRuleOptionVal(*(undefined4 *)(intptr_t)(*piVar4 + 0x18),0x27);
    iVar3 = __aeabi_fcmpgt(uVar2,0);
    if (iVar3 != 0) {
      iVar3 = stub_GameMakerManager_getTeamDieTimes(*(undefined4 *)(intptr_t)(*piVar4 + 0x18),BASE->f_01c4);
      goto LAB_0093beb8;
    }
  }
  iVar3 = SELF->f_01c8;
LAB_0093beb8:
  return ~(iVar1 - iVar3) >> 0x1f & iVar1 - iVar3;
}
//@END

//@FUNC 0x93bed8 isRidingMutateFlyHorse
undefined4 ClientPlayer::isRidingMutateFlyHorse(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) {
    iVar2 = ((ClientActor *)(uintptr_t)(param_1))->getRidingActor();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = __dynamic_cast(iVar2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093bf14),
                             *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093bf18),0,param_4);
    }
    uVar1 = stub_ActorHorse_getHorseSkill(uVar1,10,0);
  }
  return uVar1;
}
//@END

//@FUNC 0x93bf1c getHorseEnergy
undefined4 ClientPlayer::getHorseEnergy(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  intptr_t iVar2;
  
  if (((*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) ||
      (iVar2 = ((ClientActor *)(uintptr_t)this)->getRidingActor(), iVar2 == 0)) ||
     (iVar2 = __dynamic_cast(iVar2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093bf50),
                             *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093bf54),0,param_4), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x310);
  }
  return uVar1;
}
//@END

//@FUNC 0x93bf58 isHorseTired
undefined1 ClientPlayer::isHorseTired(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined1 uVar1;
  intptr_t iVar2;
  
  if (((*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) ||
      (iVar2 = ((ClientActor *)(uintptr_t)this)->getRidingActor(), iVar2 == 0)) ||
     (iVar2 = __dynamic_cast(iVar2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093bf8c),
                             *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093bf90),0,param_4), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x314);
  }
  return uVar1;
}
//@END

//@FUNC 0x93bf94 isUnlockItem
bool ClientPlayer::isUnlockItem(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  piVar2 = *(int **)((char *)param_1 + 0x2b0);
  piVar4 = *(int **)((char *)param_1 + 0x2b4);
  if (piVar4 == piVar2) {
    bVar5 = false;
  }
  else {
    iVar1 = 0;
    do {
      while (iVar3 = iVar1 + 1, *piVar2 == param_2) {
        piVar2 = piVar2 + 1;
        iVar1 = iVar3;
        if (piVar4 == piVar2) goto LAB_0093bfc6;
      }
      piVar2 = piVar2 + 1;
    } while (piVar4 != piVar2);
LAB_0093bfc6:
    bVar5 = iVar1 != 0;
  }
  return bVar5;
}
//@END

//@FUNC 0x93bfd0 summonAccountPet
void ClientPlayer::summonAccountPet(int param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auStack_2c [16];
  
  piVar5 = (int *)((char *)param_1 + 0x420);
  if (*piVar5 != 0 || SELF->f_01ac != 0) {
    uVar6 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar6))->findActorByWID((int)((ulonglong)uVar6 >> 0x20), *piVar5, SELF->f_01ac);
    if (iVar1 != 0) {
      ((ClientActor *)(uintptr_t)(iVar1))->setNeedClear(0);
    }
    *piVar5 = 0;
    SELF->f_01ac = 0;
  }
  if (param_2 == 0) {
    SELF->f_01b0 = 0;
  }
  else {
    iVar1 = stub_ClientMob_createFromDef(param_2,0);
    stub_ClientMob_setTamedOwnerUin(iVar1,BASE->f_00e0);
    piVar2 = *(int **)(iVar1 + 0xa8);
    (**(code **)(intptr_t)(*piVar2 + 0x14))(piVar2,BASE->f_00a8 + 0x3c,piVar2[3],piVar2[4]);
    *(undefined4 *)(iVar1 + 0x2c) = 1;
    GetNearMobSpawnPos(auStack_2c,param_1);
    uVar3 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    uVar4 = GenRandomFloat();
    uVar4 = __aeabi_fmul(uVar4,uRam0093c0a4);
    ((ClientActorMgr *)(uintptr_t)(uVar3))->spawnActor(iVar1, (uintptr_t)(auStack_2c), __asf(uVar4), __asf(0u));
    uVar3 = *(undefined4 *)(iVar1 + 0xe4);
    *piVar5 = *(int *)(iVar1 + 0xe0);
    SELF->f_01ac = uVar3;
    SELF->f_01b0 = param_2;
  }
  return;
}
//@END

//@FUNC 0x93c0a8 getCurPetMonsterId
undefined4 ClientPlayer::getCurPetMonsterId(void)
{
  return SELF->f_01b0;
}
//@END

//@FUNC 0x93c0b0 getCurAccountPetObjId
undefined8 ClientPlayer::getCurAccountPetObjId(void)
{
  return SELF->f_01a8;
}
//@END

//@FUNC 0x93c0c0 getCurPet
undefined4 ClientPlayer::getCurPet(void)
{
  int *param_1 = (int *)this;
  intptr_t uVar1;
  undefined8 uVar2;
  
  if (SELF->f_01a8 == 0 && SELF->f_01ac == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    uVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar2))->findActorByWID((int)((ulonglong)uVar2 >> 0x20), SELF->f_01a8, SELF->f_01ac);
  }
  return uVar1;
}
//@END

//@FUNC 0x93c0ec hideAccountPet
void ClientPlayer::hideAccountPet(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = (int *)((char *)param_1 + 0x420);
  if (*piVar2 != 0 || SELF->f_01ac != 0) {
    uVar3 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar3))->findActorByWID((int)((ulonglong)uVar3 >> 0x20), *piVar2, SELF->f_01ac);
    if (iVar1 != 0) {
      ((ClientActor *)(uintptr_t)(iVar1))->setNeedClear(0);
    }
    *piVar2 = 0;
    SELF->f_01ac = 0;
  }
  return;
}
//@END

//@FUNC 0x93c128 showAccountPet
void ClientPlayer::showAccountPet(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [12];
  
  if ((SELF->f_01a8 == 0 && SELF->f_01ac == 0) &&
     (SELF->f_01b0 != 0)) {
    iVar1 = stub_ClientMob_createFromDef(SELF->f_01b0,0);
    stub_ClientMob_setTamedOwnerUin(iVar1,BASE->f_00e0);
    piVar2 = *(int **)(iVar1 + 0xa8);
    (**(code **)(intptr_t)(*piVar2 + 0x14))(piVar2,BASE->f_00a8 + 0x3c,piVar2[3],piVar2[4]);
    *(undefined4 *)(iVar1 + 0x2c) = 1;
    GetNearMobSpawnPos(auStack_24,param_1);
    uVar3 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    uVar4 = GenRandomFloat();
    uVar4 = __aeabi_fmul(uVar4,uRam0093c1c0);
    ((ClientActorMgr *)(uintptr_t)(uVar3))->spawnActor(iVar1, (uintptr_t)(auStack_24), __asf(uVar4), __asf(0u));
    uVar3 = *(undefined4 *)(iVar1 + 0xe4);
    SELF->f_01a8 = *(int *)(iVar1 + 0xe0);
    SELF->f_01ac = uVar3;
  }
  return;
}
//@END

//@FUNC 0x93c1c4 setAccountHorseEquip
void ClientPlayer::setAccountHorseEquip(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)((char *)param_1 + iRam0093c218);
  iVar1 = (SELF->f_0198 - (int)(long)piVar2 >> 3) * -0x55555555;
  if (iVar1 != 0) {
    if (*piVar2 != param_2) {
      iVar3 = 0;
      do {
        piVar2 = piVar2 + 6;
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar1) {
          return;
        }
      } while (*piVar2 != param_2);
    }
    piVar2[param_3 + 4] = param_4;
  }
  return;
}
//@END

//@FUNC 0x93c21c getAccountHorseLiveAge
int ClientPlayer::getAccountHorseLiveAge(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((char *)param_1 + iRam0093c270);
  iVar1 = (SELF->f_0198 - (int)(long)piVar3 >> 3) * -0x55555555;
  if (iVar1 == 0) {
LAB_0093c264:
    iVar1 = 0;
  }
  else {
    if (*piVar3 != param_2) {
      iVar2 = 0;
      do {
        piVar3 = piVar3 + 6;
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar1) goto LAB_0093c264;
      } while (*piVar3 != param_2);
    }
    iVar1 = piVar3[2];
  }
  return iVar1;
}
//@END

//@FUNC 0x93c3f4 fillBlocks
void ClientPlayer::fillBlocks(int *param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar1 = stub_BlockMaterialMgr_getMaterial(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093c4b8),param_4);
  iVar6 = param_2[1];
  iVar3 = param_3[1];
  if (iVar6 <= iVar3) {
    iVar2 = param_3[2];
    do {
      iVar5 = param_2[2];
      if (iVar5 <= iVar2) {
        iVar3 = *param_3;
        do {
          iVar4 = *param_2;
          if (iVar4 <= iVar3) {
            do {
              while (iStack_34 = iVar4, iStack_30 = iVar6, iStack_2c = iVar5,
                    iVar3 = stub_BlockMaterial_canPutOntoPos(uVar1,BASE->f_0090,&iStack_34), iVar3 != 0
                    ) {
                iStack_34 = iVar4;
                iStack_30 = iVar6;
                iStack_2c = iVar5;
                (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x44))
                          (*(int **)((char *)param_1 + 0x90),&iStack_34,param_4,param_5,3,0);
                iVar3 = *param_3;
                iVar4 = iVar4 + 1;
                if (iVar3 < iVar4) goto LAB_0093c496;
              }
              iVar3 = *param_3;
              iVar4 = iVar4 + 1;
            } while (iVar4 <= iVar3);
LAB_0093c496:
            iVar2 = param_3[2];
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar2);
        iVar3 = param_3[1];
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
  }
  return;
}
//@END

//@FUNC 0x93c4bc applyDisplayName
void ClientPlayer::applyDisplayName(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  intptr_t iVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  iVar1 = this->hasUIControl();
  iVar5 = (uintptr_t)iRam0093c5b4;
  piVar7 = *(int **)(iVar5 + iRam0093c5b8);
  if (((*piVar7 != 0) && (iVar2 = stub_WorldManager_isGameMakerRunMode(), iVar2 != 0)) &&
     (iVar2 = *(int *)(intptr_t)(*piVar7 + 0x18), iVar2 != 0)) {
    stub_GameMakerManager_getRuleOptionVal(iVar2,0x15);
    iVar2 = __aeabi_f2iz();
    if (iVar2 == 3) goto LAB_0093c4e6;
    if (iVar2 == 1) {
      if ((**(int **)(iVar5 + iRam0093c5bc) != 0) &&
         (param_1[0x71] != *(int *)(intptr_t)(**(int **)(iVar5 + iRam0093c5bc) + 0x1c4))) goto LAB_0093c4e6;
    }
    else if ((iVar2 == 2) &&
            ((**(int **)(iVar5 + iRam0093c5bc) != 0 &&
             (param_1[0x71] == *(int *)(intptr_t)(**(int **)(iVar5 + iRam0093c5bc) + 0x1c4)))))
    goto LAB_0093c4e6;
  }
  if (iVar1 == 0) {
    puVar6 = *(undefined4 **)(iVar5 + iRam0093c5c0);
    iVar1 = ((ClientManager*)(uintptr_t)(*puVar6))->getApiId();
    if (((iVar1 == 0x2f) || (iVar1 = ((ClientManager*)(uintptr_t)(*puVar6))->getApiId(), iVar1 == 0x65)) &&
       (uVar3 = param_1[0xda], uVar3 != 0)) {
      if ((uVar3 & 0xfffffffd) == 1) {
        uVar4 = param_1[0xdb] + 2;
      }
      else {
        uVar4 = 0;
        if ((uVar3 - 2 & 0xfffffffd) == 0) {
          uVar4 = param_1[0xdb] + 10;
        }
      }
      if (uVar3 - 3 < 2) {
        uVar4 = uVar4 | 0x20;
      }
    }
    else {
      uVar4 = 0;
    }
    if (param_1[0x1c] == 0) {
      return;
    }
    stub_ActorBody_setDispayName(param_1[0x1c],param_1[0xd9],param_1[0x71],uVar4);
    return;
  }
LAB_0093c4e6:
  if (param_1[0x1c] != 0) {
    stub_ActorBody_setDispayName(param_1[0x1c],0,0,0,param_4);
  }
  return;
}
//@END

//@FUNC 0x93c5c4 setVipInfo
void ClientPlayer::setVipInfo(undefined4 param_2)
{
  int *param_1 = (int *)this;
  func_0x0064237c((char *)param_1 + 0x368,param_2,0xc);
  stub_m_applyDisplayName(param_1);
  return;
}
//@END

//@FUNC 0x93c5dc getFacedHorse
int ClientPlayer::getFacedHorse(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  intptr_t iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int aiStack_30 [6];
  
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),aiStack_30);
  aiStack_30[0] = aiStack_30[0] + -400;
  iStack_38 = 0;
  aiStack_30[2] = aiStack_30[2] + -400;
  uStack_34 = 0;
  aiStack_30[3] = aiStack_30[3] + 800;
  iStack_3c = 0;
  aiStack_30[5] = aiStack_30[5] + 800;
  uVar6 = BASE->f_0090;
  uVar1 = ((ClientActor *)(uintptr_t)(param_1))->getRidingActor();
  ((World*)(uintptr_t)(uVar6))->getActorsInBoxExclude((uintptr_t)(&iStack_3c),(uintptr_t)(aiStack_30),(uintptr_t)(uVar1));
  iVar4 = iStack_3c;
  if (iStack_38 - iStack_3c >> 2 != 0) {
    uVar5 = 0;
    iVar3 = iStack_38;
    do {
      iVar2 = *(int *)(iVar4 + uVar5 * 4);
      if (iVar2 != 0) {
        iVar2 = __dynamic_cast(iVar2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093c6b8),
                               *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093c6bc),0);
        if (iVar2 != 0) {
          iVar3 = stub_ActorLiving_isActorInLookDir(param_1,iVar2,uRam0093c6c0,1);
          iVar4 = iStack_3c;
          if (iVar3 != 0) goto LAB_0093c690;
          iVar3 = iStack_38;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(iVar3 - iVar4 >> 2));
  }
  iVar2 = 0;
LAB_0093c690:
  if (iVar4 != 0) {
    stub_operator_delete();
  }
  return iVar2;
}
//@END

//@FUNC 0x93c6c4 getGunLogical
undefined4 ClientPlayer::getGunLogical(void)
{
  return SELF->f_0144;
}
//@END

//@FUNC 0x93c6cc setAchieveInfo
void ClientPlayer::setAchieveInfo(undefined4 param_2, int param_3, int param_4)
{
  if (((BASE->f_0070 != 0) &&
      (stub_ActorBody_setAchieveVisible(BASE->f_0070), param_3 != 0)) && (param_4 != 0)) {
    stub_ActorBody_setAchieveIconName(BASE->f_0070,param_3,param_4);
  }
  return;
}
//@END

//@FUNC 0x93c6f4 itemSkillAttackWithPower
void ClientPlayer::itemSkillAttackWithPower(int param_2, float param_3)
{
  int *param_1 = (int *)this;
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  GenRandomFloat();
  iVar2 = stub_DefManager_getItemSkillDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093c784),SELF->f_01f8);
  if (iVar2 != 0) {
    iVar2 = __aeabi_fcmpgt(param_3,0x3f800000);
    if (iVar2 != 0) {
      param_3 = 0x3f800000;
    }
    if (param_2 != 0) {
      bVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x6c))();
      uVar3 = stub_LivingAttrib_getEquipEnchantValue(BASE->f_00b0,5,5,0xffffffff,0xffffffff,0);
      iVar2 = __aeabi_fcmpgt(uVar3,0);
      stub_ProjectileFactory_throwItemByActor(BASE->f_0090,param_1,param_3,param_2,iVar2 != 0,bVar1 ^ 1);
    }
  }
  return;
}
//@END

//@FUNC 0x93c788 doActualItemSkillRangeAttack
void ClientPlayer::doActualItemSkillRangeAttack(undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = stub_DefManager_getItemSkillDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093c860),SELF->f_01f8);
  if (iVar1 == 0) {
    return;
  }
  uVar4 = BASE->f_0274;
  iVar1 = __aeabi_fcmpgt(uVar4,0x3f800000);
  if (iVar1 == 0) {
    uVar3 = __aeabi_fadd(uVar4,uVar4);
    uVar4 = __aeabi_fmul(uVar4,uVar4);
    uVar4 = __aeabi_fadd(uVar3,uVar4);
    uVar4 = __aeabi_fdiv(uVar4,uRam0093c870);
  }
  else {
    uVar4 = 0x3f800000;
  }
  puVar5 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0093c864);
  iVar1 = (**(code **)(intptr_t)(*(int *)*(void **)puVar5 + 0xc0))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(intptr_t)(*(int *)*(void **)puVar5 + 0xbc))();
    if (iVar1 == 0) {
      return;
    }
    uVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    iVar1 = __aeabi_fcmpge(uVar4,uRam0093c86c);
    if ((iVar1 != 0) <= uVar2) {
      return;
    }
  }
  else {
    uVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    iVar1 = __aeabi_fcmpge(uVar4,uRam0093c868);
    if ((iVar1 != 0) <= uVar2) {
      return;
    }
  }
  uVar4 = __aeabi_fmul(param_4,uVar4);
  this->itemSkillAttackWithPower(param_3, uVar4);
  return;
}
//@END

//@FUNC 0x93c874 ChangeNameObjHeight
void ClientPlayer::ChangeNameObjHeight(void)
{
  int *piVar1;
  intptr_t iVar2;
  
  piVar1 = (int *)stub_DefManager_getRoleSkinDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093c8c4),
                             *(undefined1 *)(uintptr_t)(BASE->f_0070 + 0x111));
  iVar2 = BASE->f_0070;
  if ((((piVar1 == (int *)0x0) || (*(int *)(iVar2 + 0x118) != 0)) ||
      (*(char **)(iVar2 + 0x11c) == (char *)0x0)) ||
     ((**(char **)(iVar2 + 0x11c) != '\0' || ((*piVar1 != 0x60 && (*piVar1 != 0x5a)))))) {
    *(undefined4 *)(iVar2 + 0x38) = 0x10;
  }
  else {
    *(undefined4 *)(iVar2 + 0x38) = 0x3c;
  }
  return;
}
//@END

//@FUNC 0x93c8c8 init
undefined4 ClientPlayer::init(int param_2, undefined4 param_3, int param_4, int param_5)
{
  return 0;
}
//@END

//@FUNC 0x93ccd8 refreshAvarta
void ClientPlayer::refreshAvarta(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  
  if (*(int *)(uintptr_t)(SELF->f_02a0 + -0xc) != 0) {
    stub_RecordPkgManager_getInstance();
    iVar1 = stub_RecordPkgManager_isRecordStarted();
    if ((iVar1 != 0) && (BASE->f_0070 != 0)) {
      (**(code **)(intptr_t)(*param_1 + 0x420))
                (param_1,*(undefined4 *)(uintptr_t)(BASE->f_0070 + 0x110),0,SELF->f_02a0,0,0);
    }
  }
  return;
}
//@END

//@FUNC 0x93cd20 addCurDorsumDuration
void ClientPlayer::addCurDorsumDuration(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(intptr_t)(**(int **)(param_1 + 0xb0) + 0x3c);
  (*pcVar1)(*(int **)(param_1 + 0xb0),4,param_2,pcVar1,param_4);
  return;
}
//@END

//@FUNC 0x93cd34 getEquipItemDuration
void ClientPlayer::getEquipItemDuration(undefined4 param_2)
{
  undefined4 uVar1;
  
  if (BASE->f_00b0 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = __dynamic_cast(BASE->f_00b0,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093cd60),
                           *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093cd64),0);
  }
  stub_PlayerAttrib_stub_m_getEquipItemDuration(uVar1,param_2);
  return;
}
//@END

//@FUNC 0x93cd68 setRevivePoint
void ClientPlayer::setRevivePoint(undefined4 *param_2, undefined1 param_3)
{
  if (param_2 == (undefined4 *)0x0) {
    SELF->f_0110 = 0;
    SELF->f_0114 = 0xffffffff;
    SELF->f_0118 = 0;
    param_3 = 0;
  }
  else {
    SELF->f_0110 = *param_2;
    SELF->f_0114 = param_2[1];
    SELF->f_0118 = param_2[2];
  }
  SELF->f_0134 = param_3;
  return;
}
//@END

//@FUNC 0x93cda0 gotoPos
void ClientPlayer::gotoPos(int param_2, int *param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_2 != 0) {
    iVar4 = *param_3;
    iStack_28 = param_3[1];
    iVar5 = param_3[2];
    iStack_2c = iVar4;
    iStack_24 = iVar5;
    iVar1 = __aeabi_idiv(iVar4,0x640);
    iVar2 = __aeabi_idiv(iVar5,0x640);
    stub_World_syncLoadChunk(param_2,iVar1 + (iVar1 * -0x640 + iVar4 >> 0x1f),
               iVar2 + (iVar2 * -0x640 + iVar5 >> 0x1f));
    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x14))(*(int **)((char *)param_1 + 0xa8),&iStack_2c,0,0);
    if (((BASE->f_0038 != 0 || BASE->f_003c != 0) &&
        (piVar3 = (int *)((ClientActor *)(uintptr_t)(param_1))->getRidingActor(), piVar3 != (int *)0x0)) &&
       (iVar1 = (**(code **)(intptr_t)(*piVar3 + 0x140))(), iVar1 != 6)) {
      piVar3 = (int *)(intptr_t)piVar3[0x2a];
      (**(code **)(intptr_t)(*piVar3 + 0x14))(piVar3,&iStack_2c,piVar3[3],piVar3[4]);
    }
  }
  return;
}
//@END

//@FUNC 0x93ce54 gotoBlockPos
void ClientPlayer::gotoBlockPos(int *param_2, int *param_3, int param_4)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar4;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_4c = *param_3;
  iStack_48 = param_3[1];
  iStack_44 = param_3[2];
  if ((param_4 == 0) ||
     (iVar3 = stub_ClientManager_isEducationLiteGame(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093d02c)),
     iVar3 != 0)) {
    iVar3 = (int)(((uint)(iStack_4c >> 0x1f) >> 0x1c) + iStack_4c) >> 4;
    if (iStack_4c + iVar3 * -0x10 < 0) {
      iVar3 = iVar3 + -1;
    }
    iVar4 = (int)(((uint)(iStack_44 >> 0x1f) >> 0x1c) + iStack_44) >> 4;
    stub_World_syncLoadChunk(param_2,iVar3,iVar4 + (iStack_44 + iVar4 * -0x10 >> 0x1f));
  }
  else {
    iVar3 = ((PermitsManager*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093d030)))->getRandSpawnMode();
    if (iVar3 == 0) {
      iVar3 = -5;
      uVar1 = 0xb;
    }
    else {
      iVar3 = -0x10;
      uVar1 = 0x21;
    }
    piVar2 = *(int **)(uintptr_t)((uintptr_t)iRam0093d034);
    iVar4 = *(int *)(intptr_t)(*piVar2 + 0x40);
    stub_ChunkRandGen__dorand48(iVar4);
    __aeabi_uidivmod(*(undefined4 *)(iVar4 + 2),uVar1);
    iStack_4c = extraout_r1 + iVar3 + iStack_4c;
    iVar4 = *(int *)(intptr_t)(*piVar2 + 0x40);
    stub_ChunkRandGen__dorand48(iVar4);
    __aeabi_uidivmod(*(undefined4 *)(iVar4 + 2),uVar1);
    iStack_44 = extraout_r1_00 + iVar3 + iStack_44;
    stub_World_syncLoadChunk(param_2,&iStack_4c,0x10);
    iVar3 = (**(code **)(intptr_t)(*param_2 + 0x28))(param_2,&iStack_4c);
    if (iVar3 == 0) {
      iStack_4c = *param_3;
      iStack_48 = param_3[1];
      iStack_44 = param_3[2];
    }
    iStack_48 = ((World*)(uintptr_t)(param_2))->getTopSolidOrLiquidBlock((int)(iStack_4c),(int)(iStack_44));
  }
  SELF->f_0288 = 0;
  SELF->f_0280 = 0;
  *(undefined4 *)((char *)param_1 + iRam0093d01c) = 0;
  uVar1 = uRam0093d024;
  iVar3 = iRam0093d020;
  *(undefined4 *)((char *)param_1 + iRam0093d020) = 0;
  *(undefined4 *)((char *)param_1 + iRam0093d028) = uVar1;
  uVar1 = stub_Ogre_Timer_getSystemTick();
  *(undefined4 *)((char *)param_1 + iVar3) = uVar1;
  iStack_3c = iStack_48 * 100;
  iStack_40 = iStack_4c * 100 + 0x32;
  iStack_38 = iStack_44 * 100 + 0x32;
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x14))(*(int **)((char *)param_1 + 0xa8),&iStack_40,0,0);
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  while( true ) {
    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),&iStack_40);
    iVar3 = stub_World_checkNoCollisionBoundBox(param_2,&iStack_40,param_1);
    if (iVar3 != 0) break;
    piVar2 = *(int **)((char *)param_1 + 0xa8);
    (**(code **)(intptr_t)(*piVar2 + 0x20))(piVar2,piVar2[0xf],piVar2[0x10] + 100,piVar2[0x11]);
  }
  return;
}
//@END

//@FUNC 0x93d038 gotoTeleportPos
void ClientPlayer::gotoTeleportPos(int *param_2, int *param_3)
{
  int *param_1 = (int *)this;
  int *piVar1;
  intptr_t iVar2;
  int iVar3;
  intptr_t iVar4;
  int iStack_68;
  int iStack_64;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_64 = 0x14;
  iVar2 = *(int *)(uintptr_t)((uintptr_t)iRam0093d248);
  do {
    iStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    iVar4 = *param_3;
    iStack_58 = GenRandomInt_2(0xfffffffb,5);
    iStack_58 = iVar4 + iStack_58;
    iVar4 = param_3[2];
    iStack_50 = GenRandomInt_2(0xfffffffb,5);
    iStack_50 = iVar4 + iStack_50;
    iVar4 = (int)(((uint)(iStack_58 >> 0x1f) >> 0x1c) + iStack_58) >> 4;
    iVar3 = (int)(((uint)(iStack_50 >> 0x1f) >> 0x1c) + iStack_50) >> 4;
    iVar4 = stub_World_syncLoadChunk(param_2,iVar4 + (iStack_58 + iVar4 * -0x10 >> 0x1f),
                       iVar3 + (iStack_50 + iVar3 * -0x10 >> 0x1f));
    if (iVar4 == 0) {
      iStack_58 = *param_3;
      iStack_50 = param_3[2];
      iStack_4c = *param_3;
      iStack_44 = param_3[2];
    }
    else {
      iStack_4c = iStack_58;
      iStack_44 = iStack_50;
    }
    iStack_68 = -1;
    while( true ) {
      iStack_54 = param_3[1] + iStack_68;
      iStack_48 = iStack_54 + *(int *)(iVar2 + 0x34);
      iStack_44 = iStack_44 + *(int *)(iVar2 + 0x38);
      iStack_4c = iStack_4c + *(int *)(iVar2 + 0x30);
      iVar4 = (**(code **)(intptr_t)(*param_2 + 0x78))(param_2,&iStack_4c);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(intptr_t)(*param_2 + 0x30))(param_2,&iStack_58);
        if ((*(int *)(iVar4 + 0xc) == 0) || (-1 < *(int *)(intptr_t)(*(int *)(iVar4 + 0xc) + 0x10) << 0x1f)) {
          iStack_3c = iStack_54 + *(int *)(iVar2 + 0x40);
          iStack_38 = iStack_50 + *(int *)(iVar2 + 0x44);
          iStack_40 = iStack_58 + *(int *)(iVar2 + 0x3c);
          iVar4 = (**(code **)(intptr_t)(*param_2 + 0x30))(param_2,&iStack_40);
          if ((*(int *)(iVar4 + 0xc) == 0) || (-1 < *(int *)(intptr_t)(*(int *)(iVar4 + 0xc) + 0x10) << 0x1f))
          {
            iStack_3c = iStack_54 * 100;
            piVar1 = *(int **)((char *)param_1 + 0xa8);
            iStack_38 = iStack_50 * 100 + 0x32;
            iStack_40 = iStack_58 * 100 + 0x32;
            (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_40,piVar1[3],piVar1[4]);
            iStack_40 = 0;
            iStack_3c = 0;
            iStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),&iStack_40);
            iVar4 = stub_World_checkNoCollisionBoundBox(param_2,&iStack_40,param_1);
            if (iVar4 != 0) {
              return;
            }
          }
        }
      }
      iStack_68 = iStack_68 + 1;
      if (iStack_68 == 2) break;
      iStack_4c = iStack_58;
      iStack_44 = iStack_50;
    }
    iStack_64 = iStack_64 + -1;
  } while (iStack_64 != 0);
  piVar1 = *(int **)((char *)param_1 + 0xa8);
  iStack_3c = param_3[1] * 100;
  iStack_38 = param_3[2] * 100 + 0x32;
  iStack_40 = *param_3 * 100 + 0x32;
  (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_40,piVar1[3],piVar1[4]);
  return;
}
//@END

//@FUNC 0x93d24c gotoTransferPos
void ClientPlayer::gotoTransferPos(int *param_2, int *param_3)
{
  int *param_1 = (int *)this;
  int *piVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  int iVar4;
  int iStack_68;
  int iStack_64;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_64 = 0x14;
  iVar3 = *(int *)(uintptr_t)((uintptr_t)iRam0093d434);
  do {
    iStack_54 = 0;
    iStack_58 = *param_3;
    iStack_50 = param_3[2];
    iVar2 = (int)(((uint)(iStack_58 >> 0x1f) >> 0x1c) + iStack_58) >> 4;
    iVar4 = (int)(((uint)(iStack_50 >> 0x1f) >> 0x1c) + iStack_50) >> 4;
    iVar2 = stub_World_syncLoadChunk(param_2,iVar2 + (iStack_58 + iVar2 * -0x10 >> 0x1f),
                       iVar4 + (iStack_50 + iVar4 * -0x10 >> 0x1f));
    if (iVar2 == 0) {
      iStack_58 = *param_3;
      iStack_50 = param_3[2];
      iStack_44 = param_3[2];
      iStack_4c = *param_3;
    }
    else {
      iStack_44 = iStack_50;
      iStack_4c = iStack_58;
    }
    iStack_68 = -1;
    while( true ) {
      iStack_54 = param_3[1] + iStack_68;
      iStack_48 = iStack_54 + *(int *)(iVar3 + 0x34);
      iStack_44 = iStack_44 + *(int *)(iVar3 + 0x38);
      iStack_4c = iStack_4c + *(int *)(iVar3 + 0x30);
      iVar2 = (**(code **)(intptr_t)(*param_2 + 0x78))(param_2,&iStack_4c);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(intptr_t)(*param_2 + 0x30))(param_2,&iStack_58);
        if ((*(int *)(iVar2 + 0xc) == 0) || (-1 < *(int *)(intptr_t)(*(int *)(iVar2 + 0xc) + 0x10) << 0x1f)) {
          iStack_3c = iStack_54 + *(int *)(iVar3 + 0x40);
          iStack_38 = iStack_50 + *(int *)(iVar3 + 0x44);
          iStack_40 = iStack_58 + *(int *)(iVar3 + 0x3c);
          iVar2 = (**(code **)(intptr_t)(*param_2 + 0x30))(param_2,&iStack_40);
          if ((*(int *)(iVar2 + 0xc) == 0) || (-1 < *(int *)(intptr_t)(*(int *)(iVar2 + 0xc) + 0x10) << 0x1f))
          {
            iStack_3c = iStack_54 * 100;
            piVar1 = *(int **)((char *)param_1 + 0xa8);
            iStack_38 = iStack_50 * 100 + 0x32;
            iStack_40 = iStack_58 * 100 + 0x32;
            (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_40,piVar1[3],piVar1[4]);
            iStack_40 = 0;
            iStack_3c = 0;
            iStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),&iStack_40);
            iVar2 = stub_World_checkNoCollisionBoundBox(param_2,&iStack_40,param_1);
            if (iVar2 != 0) {
              return;
            }
          }
        }
      }
      iStack_68 = iStack_68 + 1;
      if (iStack_68 == 2) break;
      iStack_44 = iStack_50;
      iStack_4c = iStack_58;
    }
    iStack_64 = iStack_64 + -1;
  } while (iStack_64 != 0);
  piVar1 = *(int **)((char *)param_1 + 0xa8);
  iStack_3c = param_3[1] * 100;
  iStack_38 = param_3[2] * 100 + 0x32;
  iStack_40 = *param_3 * 100 + 0x32;
  (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_40,piVar1[3],piVar1[4]);
  return;
}
//@END

//@FUNC 0x93d438 gotoSpawnPoint
void ClientPlayer::gotoSpawnPoint(int arg0)
{
  auto_0093d438((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x93d4e0 replacePlayer
void ClientPlayer::replacePlayer(intptr_t param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  intptr_t iVar8;
  int iVar9;
  bool bVar10;
  int iStack_78;
  int iStack_74 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_70 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_44 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = param_2;
  iStack_60 = param_3;
  uStack_5c = param_4;
  if (0 < param_3) {
    (**(code **)(intptr_t)(**(int **)(param_1 + 0xa8) + 0x14))(*(int **)(param_1 + 0xa8),&uStack_64,0,0);
    iVar8 = *(int *)(param_1 + 0xa8);
    uVar7 = *(undefined4 *)(param_1 + 0x90);
    iVar5 = *(int *)(iVar8 + 0x3c);
    iVar2 = __aeabi_idiv(iVar5,0x640);
    iVar9 = *(int *)(iVar8 + 0x44);
    iVar8 = __aeabi_idiv(iVar9,0x640);
    stub_World_syncLoadChunk(uVar7,iVar2 + (iVar2 * -0x640 + iVar5 >> 0x1f),
               iVar8 + (iVar9 + iVar8 * -0x640 >> 0x1f));
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    while( true ) {
      (**(code **)(intptr_t)(**(int **)(param_1 + 0xa8) + 0x18))(*(int **)(param_1 + 0xa8),&iStack_40);
      iVar2 = stub_World_checkNoCollisionBoundBox(*(undefined4 *)(param_1 + 0x90),&iStack_40,param_1);
      if (iVar2 != 0) break;
      piVar3 = *(int **)(param_1 + 0xa8);
      (**(code **)(intptr_t)(*piVar3 + 0x20))(piVar3,piVar3[0xf],piVar3[0x10] + 100,piVar3[0x11]);
    }
    return;
  }
  piVar3 = *(int **)(param_1 + 0x90);
  ((ClientActor *)(uintptr_t)this)->addRef();
  iVar2 = (**(code **)(intptr_t)(*piVar3 + 0xac))(piVar3);
  if (iVar2 == 0) {
    puVar6 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0093d7e8);
  }
  else {
    puVar6 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0093d7ec);
    piVar3 = (int *)stub_WorldManager_getOrCreateWorld(*puVar6,0);
  }
  piVar4 = *(int **)(param_1 + 0x90);
  bVar10 = piVar4 != piVar3;
  if ((bVar10) && (piVar4 != (int *)0x0)) {
    uVar7 = (**(code **)(intptr_t)(*piVar4 + 0xa8))();
    ((ClientActorMgr *)(uintptr_t)(uVar7))->despawnActor(param_1);
  }
  iStack_54 = -1;
  iStack_58 = 0;
  iStack_50 = 0;
  iVar2 = (**(code **)(intptr_t)(*piVar3 + 0xac))(piVar3);
  if (iVar2 == 0) {
    iVar2 = ((WorldManager*)(uintptr_t)(*puVar6))->isGameMakerRunMode();
    if (iVar2 == 0) {
      iStack_54 = *(int *)(param_1 + 0x38c);
      iStack_50 = *(int *)(param_1 + 0x390);
      iStack_58 = *(int *)(param_1 + 0x388);
      uVar1 = *(undefined1 *)(param_1 + 0x3ac);
      stub_m_setRevivePoint(param_1,0,0);
      if ((iStack_54 < 1) ||
         (stub_m_verifyRespawnCoordinates(&iStack_4c,param_1,piVar3,&iStack_58,uVar1), iStack_48 < 1)) {
        stub_m_gotoSpawnPoint(param_1,piVar3);
        goto LAB_0093d61c;
      }
      iStack_38 = iStack_44 * 100 + 0x32;
      iStack_3c = iStack_48 * 100 + 0x32;
      iStack_40 = iStack_4c * 100 + 0x32;
      (**(code **)(intptr_t)(**(int **)(param_1 + 0xa8) + 0x14))(*(int **)(param_1 + 0xa8),&iStack_40,0,0);
      stub_m_setRevivePoint(param_1,&iStack_58,uVar1);
    }
    else {
      stub_WorldManager_getTeamSpawnPoint(&iStack_78,*puVar6,param_1,0xffffffff);
      iStack_58 = iStack_78;
      iStack_54 = iStack_74;
      iStack_50 = iStack_70;
      iStack_38 = iStack_70 * 100 + 0x32;
      iStack_3c = iStack_74 * 100 + 0x32;
      iStack_40 = iStack_78 * 100 + 0x32;
      (**(code **)(intptr_t)(**(int **)(param_1 + 0xa8) + 0x14))(*(int **)(param_1 + 0xa8),&iStack_40,0,0);
      stub_m_setRevivePoint(param_1,&iStack_58,1);
    }
    iVar8 = *(int *)(param_1 + 0xa8);
    iVar5 = *(int *)(iVar8 + 0x3c);
    iVar2 = __aeabi_idiv(iVar5,0x640);
    iVar9 = *(int *)(iVar8 + 0x44);
    iVar8 = __aeabi_idiv(iVar9,0x640);
    stub_World_syncLoadChunk(piVar3,iVar2 + (iVar2 * -0x640 + iVar5 >> 0x1f),
               iVar8 + (iVar8 * -0x640 + iVar9 >> 0x1f));
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    while( true ) {
      (**(code **)(intptr_t)(**(int **)(param_1 + 0xa8) + 0x18))(*(int **)(param_1 + 0xa8),&iStack_40);
      iVar2 = stub_World_checkNoCollisionBoundBox(piVar3,&iStack_40,param_1);
      if (iVar2 != 0) break;
      piVar4 = *(int **)(param_1 + 0xa8);
      (**(code **)(intptr_t)(*piVar4 + 0x20))(piVar4,piVar4[0xf],piVar4[0x10] + 100,piVar4[0x11]);
    }
  }
  else {
    piVar3 = (int *)stub_WorldManager_getOrCreateWorld(*puVar6,0);
    stub_m_gotoSpawnPoint(param_1,piVar3);
  }
LAB_0093d61c:
  if (bVar10) {
    uVar7 = (**(code **)(intptr_t)(*piVar3 + 0xa8))(piVar3);
    ((ClientActorMgr *)(uintptr_t)(uVar7))->spawnPlayerAddRef(param_1);
  }
  ((ClientActor *)(uintptr_t)(param_1))->release();
  return;
}
//@END

//@FUNC 0x93d7f0 setGuardSafeTick
void ClientPlayer::setGuardSafeTick(int param_2)
{
  int *param_1 = (int *)this;
  if (*(int *)((char *)param_1 + iRam0093d7fc) < param_2) {
    *(int *)((char *)param_1 + iRam0093d7fc) = param_2;
  }
  return;
}
//@END

//@FUNC 0x93d800 isInBed
bool ClientPlayer::isInBed(void)
{
  int *param_1 = (int *)this;
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort *puVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (BASE->f_01a0 != 0 || BASE->f_01a4 != 0) {
    uVar10 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    piVar2 = (int *)(intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar10))->findActorByWID((int)((ulonglong)uVar10 >> 0x20), BASE->f_01a0, BASE->f_01a4);
    if ((((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(intptr_t)(*piVar2 + 0x140))(), iVar3 == 0x31)) &&
        (iVar3 = __dynamic_cast(piVar2,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093d9b0),
                                *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093d9b4),0), iVar3 != 0)) &&
       (puVar6 = (ushort *)stub_ActorVehicleAssemble_getBlock(iVar3,param_1 + 0x1a8),
       puVar6 != (ushort *)0x0)) {
      uVar5 = *puVar6 & 0xfff;
      if (uVar5 + iRam0093d988 == 0 || uVar5 + iRam0093d98c < 3) {
        return true;
      }
      goto LAB_0093d8de;
    }
  }
  piVar2 = *(int **)((char *)param_1 + 0x90);
  pcVar7 = *(code **)(intptr_t)(*piVar2 + 0x3c);
  puVar4 = (undefined4 *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
  __aeabi_idiv(*puVar4,100);
  __aeabi_idiv(puVar4[1],100);
  __aeabi_idiv(puVar4[2],100);
  uVar5 = (*pcVar7)(piVar2);
  if (uVar5 + iRam0093d98c < 3 || uVar5 + iRam0093d988 == 0) {
    return true;
  }
LAB_0093d8de:
  bVar8 = uVar5 + iRam0093d990 == 0;
  bVar9 = uVar5 + iRam0093d994 == 0;
  bVar1 = bVar9 || bVar8;
  if (((!bVar9 && !bVar8) &&
      (bVar8 = uVar5 + iRam0093d998 == 0, bVar9 = uVar5 + iRam0093d99c == 0, bVar1 = bVar9 || bVar8,
      !bVar9 && !bVar8)) &&
     (bVar8 = uVar5 + iRam0093d9a0 == 0, bVar9 = uVar5 + iRam0093d9a4 == 0, bVar1 = bVar9 || bVar8,
     !bVar9 && !bVar8)) {
    bVar1 = uVar5 + iRam0093d9ac == 0 || uVar5 + iRam0093d9a8 == 0;
  }
  return bVar1;
}
//@END

//@FUNC 0x93d9b8 isInChair
void ClientPlayer::isInChair(void)
{
  int *param_1 = (int *)this;
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)((char *)param_1 + 0x90);
  pcVar3 = *(code **)(intptr_t)(*piVar2 + 0x3c);
  puVar1 = (undefined4 *)((ClientActor *)(uintptr_t)this)->getPosition();
  __aeabi_idiv(*puVar1,100);
  __aeabi_idiv(puVar1[1],100);
  __aeabi_idiv(puVar1[2],100);
  (*pcVar3)(piVar2);
  func_0x009394dc();
  return;
}
//@END

//@FUNC 0x93da4c getPunchAtkData
int ClientPlayer::getPunchAtkData(int *param_2, int *param_3)
{
  return 0;
}
//@END

//@FUNC 0x93db5c getContainersPassword
int ClientPlayer::getContainersPassword(intptr_t param_1,int *param_2,undefined4 param_3,undefined4 param_4)
{
  intptr_t extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *param_2;
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  iVar1 = iVar4 + iRam0093dbac + (iVar3 * 0x1f + iVar5) * 0x1f;
  param_1 = param_1 + iRam0093dbb0;
  __aeabi_uidivmod(iVar1,*(undefined4 *)(param_1 + 8),iRam0093dbb0,iVar1,param_4);
  piVar2 = *(int **)(extraout_r1 * 4 + *(int *)(param_1 + 4));
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return -1;
    }
    if (((iVar3 == *piVar2) && (iVar4 == piVar2[1])) && (iVar5 == piVar2[2])) break;
    piVar2 = (int *)(intptr_t)piVar2[5];
  }
  return piVar2[4];
}
//@END

//@FUNC 0x93dbb4 getBackPack
undefined4 ClientPlayer::getBackPack(void)
{
  undefined4 uVar1;
  
  if (BASE->f_00b0 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(uintptr_t)(BASE->f_00b0 + 0xbc);
  }
  return uVar1;
}
//@END

//@FUNC 0x93dbc8 gainItems
int ClientPlayer::gainItems(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  intptr_t iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar1 = this->getBackPack();
  iVar2 = stub_BackPack_addItem(uVar1,param_2,param_3,param_4);
  if (iVar2 < param_3) {
    uVar1 = (**(code **)(intptr_t)(*param_1 + 0x15c))(param_1);
    uVar3 = ((ClientActor *)(uintptr_t)(param_1))->getActorMgr();
    puVar4 = (undefined4 *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
    uVar6 = *puVar4;
    uVar1 = __aeabi_i2f(uVar1);
    __aeabi_fmul(uVar1,uRam0093dd30);
    iStack_30 = __aeabi_f2iz();
    uStack_2c = puVar4[2];
    iStack_30 = iStack_30 + puVar4[1];
    uStack_34 = uVar6;
    iVar5 = ((ClientActorMgr *)(uintptr_t)(uVar3))->spawnItem( (uintptr_t)(&uStack_34), param_2, param_3 - iVar2, 0);
    if (iVar5 == 0) {
      iVar2 = -1;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xa8);
      PitchYaw2Direction(&uStack_34,*(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc),
                         *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x10));
      uVar1 = __aeabi_fmul(uStack_34,uRam0093dd34);
      *(undefined4 *)(iVar5 + 0x7c) = uVar1;
      uVar1 = __aeabi_fmul(uStack_2c,uRam0093dd34);
      *(undefined4 *)(iVar5 + 0x84) = uVar1;
      uVar1 = __aeabi_fmul(iStack_30,uRam0093dd34);
      uVar1 = __aeabi_fadd(uVar1,uRam0093dd38);
      *(undefined4 *)(iVar5 + 0x80) = uVar1;
      uVar1 = GenRandomFloat();
      uVar1 = __aeabi_fadd(uVar1,uVar1);
      uVar3 = GenRandomFloat();
      uVar3 = __aeabi_fmul(uVar3,uRam0093dd3c);
      __aeabi_fmul(uVar3,uRam0093dd40);
      uVar7 = __aeabi_f2d();
      func_0x00642568();
      uVar3 = __aeabi_d2f();
      uVar3 = __aeabi_fmul(uVar1,uVar3);
      uVar3 = __aeabi_fadd(*(undefined4 *)(iVar5 + 0x7c),uVar3);
      *(undefined4 *)(iVar5 + 0x7c) = uVar3;
      func_0x0064255c((int)(long)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar3 = __aeabi_d2f();
      uVar1 = __aeabi_fmul(uVar1,uVar3);
      uVar1 = __aeabi_fadd(*(undefined4 *)(iVar5 + 0x84),uVar1);
      *(undefined4 *)(iVar5 + 0x84) = uVar1;
      uVar1 = GenRandomFloat();
      uVar3 = GenRandomFloat();
      uVar1 = __fb(__asf(uVar1) - __asf(uVar3));
      uVar1 = __aeabi_fmul(uVar1,uRam0093dd38);
      uVar1 = __aeabi_fadd(*(undefined4 *)(iVar5 + 0x80),uVar1);
      *(undefined4 *)(iVar5 + 0x80) = uVar1;
    }
  }
  return iVar2;
}
//@END

//@FUNC 0x93dd44 storeItem
// 原库真符号 _ZN12ClientPlayer9storeItemEii: r0=this, r1=slot, r2=count;
// addStorageItem(BackPack*,int,int,int) 的第三实参取 *(this+0x240) (r3), 原库没有第四个实参
// (参考实现里的 param_4 是寄存器残值).
int ClientPlayer::storeItem(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((((param_1 < 0) || (param_2 < 1)) || (iVar1 = this->getBackPack(), iVar1 == 0)) ||
     (iVar2 = stub_BackPack_index2Grid(iVar1,param_1), iVar2 == 0)) {
    iVar2 = -1;
  }
  else {
    iVar2 = stub_BackPack_addStorageItem(iVar1,param_1,param_2,*(undefined4 *)((uintptr_t)thAt<0x240>(this)));
    if ((0 < iVar2) && (iVar3 = (**(code **)(intptr_t)(**(int **)((uintptr_t)thAt<0x90>(this)) + 0x6c))(), iVar3 == 0)) {
      stub_BackPack_removeItem(iVar1,param_1,iVar2);
    }
  }
  return iVar2;
}
//@END

//@FUNC 0x93dda0 sortPack
void ClientPlayer::sortPack(int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = this->getBackPack();
  if (iVar1 != 0) {
    uVar2 = this->getBackPack();
    stub_BackPack_stub_m_sortPack(uVar2,param_2,1);
  }
  return;
}
//@END

//@FUNC 0x93ddc0 sortStorageBox
void ClientPlayer::sortStorageBox(void)
{
  /* 原库 0x93ddc0: 取背包对象, 非空时转 BackPack::sortStorageBox (0x9c5b2c). */
  BackPack *const pack = reinterpret_cast<BackPack *>(static_cast<uintptr_t>(getBackPack()));
  if (pack != 0) {
    pack->sortStorageBox();
  }
}
//@END

//@FUNC 0x93ddd8 canEnchant
char ClientPlayer::canEnchant(int param_2, int param_3, int *param_4)
{
  char cVar1;
  int iVar2;
  intptr_t iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_01 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_02 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_03 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_04 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int **ppiVar11;
  undefined4 *puVar12;
  int *piVar13;
  int **ppiVar14;
  int iStack_b8;
  int **ppiStack_b0;
  char acStack_94 [8];
  int *apiStack_8c [26];
  
  if ((int)(param_3 | param_2) < 0) {
    return '\0';
  }
  iVar2 = this->getBackPack();
  cVar1 = '\0';
  if (iVar2 == 0) {
    return '\0';
  }
  iVar3 = stub_BackPack_getGridItem(iVar2,param_2);
  iVar4 = stub_BackPack_getGridItem(iVar2,param_3);
  if (iVar4 == 0) {
    return '\0';
  }
  if (iVar3 == 0) {
    return '\0';
  }
  iVar5 = stub_BackPack_getGridEnchantNum(iVar2,param_3);
  if (iVar5 < 1) {
    return '\0';
  }
  puVar12 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0093e154);
  iVar3 = stub_DefManager_getItemDef(*puVar12,iVar3,0);
  piVar6 = (int *)stub_DefManager_getItemDef(*puVar12,iVar4,0);
  if (piVar6 == (int *)0x0) {
    return '\0';
  }
  if (iVar3 == 0) {
    return '\0';
  }
  if (*(int *)(iVar3 + 0x154) < 1) {
    return '\0';
  }
  if (*piVar6 != iRam0093e158) {
    if (*(int *)(iVar3 + 0x3c) != piVar6[0xf]) {
      return '\0';
    }
    if (*(int *)(iVar3 + 0x158) != piVar6[0x56]) {
      return '\0';
    }
  }
  iVar3 = 0;
  apiStack_8c[0] = (int *)0x0;
  apiStack_8c[1] = (int *)0x0;
  apiStack_8c[2] = (int *)0x0;
  apiStack_8c[3] = (int *)0x0;
  apiStack_8c[4] = (int *)0x0;
  do {
    iVar4 = stub_DefManager_getEnchantDef(*puVar12,*(undefined4 *)((int)(long)param_4 + iVar3));
    iVar5 = *(int *)((int)(long)param_4 + iVar3);
    *(int *)((int)(long)apiStack_8c + iVar3) = iVar4;
    if (((uint)(iVar4 == 0) & (uint)((iVar5 >> 0x1f) - iVar5) >> 0x1f) != 0) {
      return '\0';
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0x14);
  iVar10 = 4;
  iVar4 = 2;
  iVar3 = 3;
  iVar5 = 1;
  piVar6 = apiStack_8c[0];
  ppiStack_b0 = apiStack_8c;
  if (apiStack_8c[0] == (int *)0x0) goto LAB_0093dfa2;
  while (iVar5 != 5) {
    piVar13 = apiStack_8c[iVar5];
    if (piVar13 != (int *)0x0) {
      if (*piVar6 == *piVar13) {
        return '\0';
      }
      if ((0 < piVar6[0x17]) && (piVar6[0x17] == piVar13[0x17])) {
        return '\0';
      }
    }
    if (iVar4 != 5) {
      piVar13 = apiStack_8c[iVar4];
      if (piVar13 != (int *)0x0) {
        if (*piVar6 == *piVar13) {
          return '\0';
        }
        if ((0 < piVar6[0x17]) && (piVar6[0x17] == piVar13[0x17])) {
          return '\0';
        }
      }
      if (iVar3 != 5) {
        piVar13 = apiStack_8c[iVar3];
        if (piVar13 != (int *)0x0) {
          if (*piVar6 == *piVar13) {
            return '\0';
          }
          if ((0 < piVar6[0x17]) && (piVar6[0x17] == piVar13[0x17])) {
            return '\0';
          }
        }
        if ((iVar10 != 5) && (piVar13 = apiStack_8c[iVar10], piVar13 != (int *)0x0)) {
          if (*piVar6 == *piVar13) {
            return '\0';
          }
          if ((0 < piVar6[0x17]) && (piVar6[0x17] == piVar13[0x17])) {
            return '\0';
          }
        }
      }
    }
    while( true ) {
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 1;
      ppiStack_b0 = ppiStack_b0 + 1;
      iVar3 = iVar3 + 1;
      iVar10 = iVar10 + 1;
      piVar6 = *ppiStack_b0;
      if (piVar6 != (int *)0x0) break;
LAB_0093dfa2:
      if (iVar5 == 5) goto LAB_0093dfa6;
    }
  }
LAB_0093dfa6:
  ppiVar14 = apiStack_8c + 5;
  func_0x0064240c(ppiVar14,0,0x50);
  iVar3 = stub_BackPack_getGridEnchantNum(iVar2,param_2);
  if (iVar3 < 1) {
    iStack_b8 = stub_BackPack_getGridEnchantNum(iVar2,param_3);
    iVar4 = 0;
    if (iStack_b8 < 1) goto LAB_0093e15e;
LAB_0093e052:
    iVar3 = 0;
    do {
      piVar6 = (int *)stub_BackPack_getGridEnchantId(iVar2,param_3,iVar3);
      if (iVar4 == 0) {
LAB_0093e0a8:
        ppiVar14[iVar4] = piVar6;
        iVar4 = iVar4 + 1;
      }
      else {
        iVar5 = __aeabi_idiv(piVar6,100);
        piVar13 = apiStack_8c[5];
        iVar10 = __aeabi_idiv(apiStack_8c[5],100);
        ppiVar11 = apiStack_8c + 6;
        iVar9 = 0;
        if (iVar5 == iVar10) {
          iVar9 = 0;
        }
        else {
          do {
            iVar9 = iVar9 + 1;
            if (iVar9 == iVar4) goto LAB_0093e0a8;
            piVar13 = *ppiVar11;
            ppiVar11 = ppiVar11 + 1;
            iVar10 = __aeabi_idiv(piVar13,100);
          } while (iVar10 != iVar5);
        }
        __aeabi_idivmod(piVar6,100);
        __aeabi_idivmod(piVar13,100);
        if (extraout_r1_01 == extraout_r1_02) {
          ppiVar14[iVar9] = (int *)((uintptr_t)piVar6 + 1);
        }
        else {
          if ((int)(long)piVar13 < (int)(long)piVar6) {
            piVar13 = piVar6;
          }
          ppiVar14[iVar9] = piVar13;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_b8);
  }
  else {
    iVar5 = 0;
    iVar4 = 0;
    do {
      piVar6 = (int *)stub_BackPack_getGridEnchantId(iVar2,param_2,iVar5);
      if (iVar4 == 0) {
LAB_0093e022:
        ppiVar14[iVar4] = piVar6;
        iVar4 = iVar4 + 1;
      }
      else {
        iVar10 = __aeabi_idiv(piVar6,100);
        piVar13 = apiStack_8c[5];
        iVar9 = __aeabi_idiv(apiStack_8c[5],100);
        ppiVar11 = apiStack_8c + 6;
        iVar8 = 0;
        if (iVar10 == iVar9) {
          iVar8 = 0;
        }
        else {
          do {
            iVar8 = iVar8 + 1;
            if (iVar8 == iVar4) goto LAB_0093e022;
            piVar13 = *ppiVar11;
            ppiVar11 = ppiVar11 + 1;
            iVar9 = __aeabi_idiv(piVar13,100);
          } while (iVar9 != iVar10);
        }
        __aeabi_idivmod(piVar6,100);
        __aeabi_idivmod(piVar13,100);
        if (extraout_r1_03 == extraout_r1_04) {
          ppiVar14[iVar8] = (int *)((uintptr_t)piVar6 + 1);
        }
        else {
          if ((int)(long)piVar13 < (int)(long)piVar6) {
            piVar13 = piVar6;
          }
          ppiVar14[iVar8] = piVar13;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar3);
    iStack_b8 = stub_BackPack_getGridEnchantNum(iVar2,param_3);
    if (0 < iStack_b8) goto LAB_0093e052;
  }
  iVar2 = 0;
  do {
    piVar6 = *ppiVar14;
    __aeabi_idivmod(piVar6,100);
    iVar3 = extraout_r1;
    while( true ) {
      if (iVar3 < 1) {
        return '\0';
      }
      iVar3 = stub_DefManager_getEnchantDef(*puVar12,piVar6);
      if (iVar3 != 0) break;
      piVar6 = (int *)((uintptr_t)piVar6 + -1);
      __aeabi_idivmod(piVar6,100);
      iVar3 = extraout_r1_00;
    }
    iVar2 = iVar2 + 1;
    *ppiVar14 = piVar6;
    ppiVar14 = ppiVar14 + 1;
  } while (iVar2 != iVar4);
LAB_0093e15e:
  acStack_94[0] = '\0';
  acStack_94[1] = '\0';
  acStack_94[2] = '\0';
  acStack_94[3] = '\0';
  acStack_94[4] = '\0';
  iVar2 = 0;
  do {
    if ((int *)(intptr_t)*param_4 == (int *)0x0) {
LAB_0093e1d2:
      acStack_94[iVar2] = '\x01';
    }
    else if (0 < iVar4) {
      iVar3 = 0;
      ppiVar14 = apiStack_8c + 6;
      piVar6 = apiStack_8c[5];
      while ((int *)(intptr_t)*param_4 != piVar6) {
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar4) goto LAB_0093e19c;
        piVar6 = *ppiVar14;
        ppiVar14 = ppiVar14 + 1;
      }
      goto LAB_0093e1d2;
    }
LAB_0093e19c:
    iVar2 = iVar2 + 1;
    param_4 = param_4 + 1;
    if (iVar2 == 5) {
      cVar7 = cVar1;
      if ((((acStack_94[0] != '\0') && (acStack_94[1] != '\0')) && (acStack_94[2] != '\0')) &&
         ((acStack_94[3] != '\0' && (cVar7 = acStack_94[4], acStack_94[4] == '\0')))) {
        cVar7 = cVar1;
      }
      return cVar7;
    }
  } while( true );
}
//@END

//@FUNC 0x93e20c calcEnchantCost
int ClientPlayer::calcEnchantCost(int param_2, int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 auStack_3c [4];
  undefined4 uStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  if ((-1 < param_2) && (iVar1 = this->getBackPack(), iVar1 != 0)) {
    puVar8 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0093e3f4);
    uVar10 = *puVar8;
    uVar2 = stub_BackPack_getGridItem(iVar1,param_2);
    iVar3 = stub_DefManager_getItemDef(uVar10,uVar2,0);
    if ((iVar3 != 0) &&
       (iVar3 = stub_DefManager_getEnchantMentDef(*puVar8,*(undefined4 *)(iVar3 + 0x158)), iVar3 != 0))
    {
      iVar4 = stub_BackPack_getGridEnchantNum(iVar1,param_2);
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          uVar2 = stub_BackPack_getGridEnchantId(iVar1,param_2,iVar5);
          iVar12 = iVar5 + 1;
          auStack_3c[iVar5] = uVar2;
          iVar5 = iVar12;
        } while (iVar12 != iVar4);
      }
      iVar1 = __aeabi_idiv(auStack_3c[0],100);
      iVar5 = __aeabi_idiv(auStack_3c[1],100);
      iVar12 = __aeabi_idiv(auStack_3c[2],100);
      iVar6 = __aeabi_idiv(auStack_3c[3],100);
      iVar7 = __aeabi_idiv(uStack_2c,100);
      piVar13 = param_3 + 5;
      iVar9 = 0;
      do {
        iVar11 = *param_3;
        if (0 < iVar11) {
          __aeabi_idivmod(iVar11,100);
          if (iVar4 < 1) {
LAB_0093e336:
            if ((extraout_r1 != 0) &&
               ((((iVar9 = iVar9 + *(int *)(iVar3 + 0x48), extraout_r1 != 1 &&
                  (iVar9 = iVar9 + *(int *)(iVar3 + 0x4c), extraout_r1 != 2)) &&
                 (iVar9 = iVar9 + *(int *)(iVar3 + 0x50), extraout_r1 != 3)) &&
                (iVar9 = iVar9 + *(int *)(iVar3 + 0x54), extraout_r1 != 4)))) {
              iVar9 = iVar9 + *(int *)(iVar3 + 0x58);
            }
          }
          else {
            iVar11 = __aeabi_idiv(iVar11,100);
            if (iVar1 == iVar11) {
              uVar2 = auStack_3c[0];
            }
            else {
              if (iVar4 == 1) goto LAB_0093e336;
              if (iVar5 == iVar11) {
                uVar2 = auStack_3c[1];
              }
              else {
                if (iVar4 == 2) goto LAB_0093e336;
                if (iVar12 == iVar11) {
                  uVar2 = auStack_3c[2];
                }
                else {
                  if (iVar4 == 3) goto LAB_0093e336;
                  if (iVar6 == iVar11) {
                    uVar2 = auStack_3c[3];
                  }
                  else {
                    if ((iVar4 == 4) || (iVar7 != iVar11)) goto LAB_0093e336;
                    uVar2 = uStack_2c;
                  }
                }
              }
            }
            __aeabi_idivmod(uVar2,100);
            if (extraout_r1 < extraout_r1_00) {
              return -1;
            }
            if ((((extraout_r1 != extraout_r1_00) && (extraout_r1_00 < extraout_r1)) &&
                ((iVar9 = iVar9 + *(int *)((extraout_r1_00 + 0x12) * 4 + iVar3),
                 extraout_r1_00 + 1 < extraout_r1 &&
                 ((iVar9 = iVar9 + *(int *)((extraout_r1_00 + 0x13) * 4 + iVar3),
                  extraout_r1_00 + 2 < extraout_r1 &&
                  (iVar9 = iVar9 + *(int *)((extraout_r1_00 + 0x14) * 4 + iVar3),
                  extraout_r1_00 + 3 < extraout_r1)))))) &&
               (iVar9 = iVar9 + *(int *)((extraout_r1_00 + 0x15) * 4 + iVar3),
               extraout_r1_00 + 4 < extraout_r1)) {
              iVar9 = iVar9 + *(int *)((extraout_r1_00 + 0x16) * 4 + iVar3);
            }
          }
        }
        param_3 = param_3 + 1;
        if (param_3 == piVar13) {
          return iVar9;
        }
      } while( true );
    }
  }
  return -1;
}
//@END

//@FUNC 0x93e3f8 calcRepairCost
int ClientPlayer::calcRepairCost(int param_2, int param_3, int param_4)
{
  int iVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = this->getBackPack();
  if ((iVar1 != 0) && (iVar2 = stub_BackPack_getGridToolType(iVar1,param_2), -1 < iVar2)) {
    uVar3 = stub_BackPack_getGridItem(iVar1,param_2);
    iVar2 = stub_DefManager_getToolDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093e4c4),uVar3);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x74) == param_3) {
        iVar4 = 0;
      }
      else if (*(int *)(iVar2 + 0x78) == param_3) {
        iVar4 = 1;
      }
      else if (*(int *)(iVar2 + 0x7c) == param_3) {
        iVar4 = 2;
      }
      else if (*(int *)(iVar2 + 0x80) == param_3) {
        iVar4 = 3;
      }
      else if (*(int *)(iVar2 + 0x84) == param_3) {
        iVar4 = 4;
      }
      else {
        iVar4 = 5;
        if (*(int *)(iVar2 + 0x88) != param_3) {
          return -1;
        }
      }
      iVar4 = *(int *)(iVar2 + (iVar4 + 0x22) * 4 + 4);
      if (0 < iVar4) {
        iVar5 = *(int *)(iVar2 + 0x70);
        iVar4 = iVar4 * param_4;
        iVar2 = stub_BackPack_getGridMaxDuration(iVar1,param_2);
        iVar1 = stub_BackPack_getGridDuration(iVar1,param_2);
        if (iVar4 < iVar2 - iVar1) {
          iVar1 = __aeabi_idiv(iVar4 + 99,100);
          return iVar1 + iVar5;
        }
        iVar1 = __aeabi_idiv((iVar2 - iVar1) + 99,100);
        return iVar1 + iVar5;
      }
    }
  }
  return -1;
}
//@END

//@FUNC 0x93e4c8 setUserDataStr
void ClientPlayer::setUserDataStr(undefined4 param_2, undefined4 param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = this->getBackPack();
  iVar2 = stub_BackPack_index2Grid(uVar1,param_2);
  if (iVar2 != 0) {
    func_0x01871e84(iVar2 + 0x34,param_3);
    iVar2 = this->hasUIControl();
    if (iVar2 != 0) {
      ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093e508)))->postBackpackChange((int)(param_2));
    }
  }
  return;
}
//@END

//@FUNC 0x93e50c getCurShortcut
undefined4 ClientPlayer::getCurShortcut(void)
{
  undefined4 uVar1;
  
  if (BASE->f_00b0 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(uintptr_t)(BASE->f_00b0 + 0xc0);
  }
  return uVar1;
}
//@END

//@FUNC 0x93e520 getShortcutStartIndex
undefined4 ClientPlayer::getShortcutStartIndex(void)
{
  return 0;
}
//@END

//@FUNC 0x93e540 getCurShortcutItemNum
int ClientPlayer::getCurShortcutItemNum(void)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = this->getCurShortcut();
  iVar2 = this->getShortcutStartIndex();
  uVar3 = this->getBackPack();
  return stub_BackPack_getGridNum(uVar3,iVar1 + iVar2);
}
//@END

//@FUNC 0x93e560 addCurToolDuration
void ClientPlayer::addCurToolDuration(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  intptr_t iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = this->getBackPack();
  iVar2 = stub_m_getCurShortcut(param_1);
  iVar3 = stub_m_getShortcutStartIndex(param_1);
  iVar2 = stub_BackPack_index2Grid(uVar1,iVar2 + iVar3);
  puVar4 = *(undefined4 **)(iVar2 + 0x24);
  if (((puVar4 != (undefined4 *)0x0) &&
      (iVar2 = stub_DefManager_getToolDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093e5b0),*puVar4,puVar4,
                          *(undefined4 **)(uintptr_t)((uintptr_t)iRam0093e5b0),param_4), iVar2 != 0)) &&
     (0 < *(int *)(iVar2 + 100))) {
    stub_PlayerAttrib_onCurToolUsed(*(undefined4 *)(param_1 + 0xb0),param_2,0);
  }
  return;
}
//@END

//@FUNC 0x93e5b4 removeBackpackItem
void ClientPlayer::removeBackpackItem(int param_2, int param_3)
{
  int iVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  intptr_t iVar8;
  uint uVar9;
  int iVar10;
  
  iVar1 = this->getBackPack();
  if (iVar1 != 0) {
    iVar2 = stub_BackPack_getContainer(iVar1,0);
    uVar3 = this->getShortcutStartIndex();
    iVar4 = stub_BackPack_getContainer(iVar1,uVar3);
    iVar7 = *(int *)(iVar2 + 0xc);
    iVar6 = *(int *)(iVar2 + 0x10);
    if ((iVar6 - iVar7 >> 2) * 0x11111111 == 0) {
      iVar10 = 0;
    }
    else {
      uVar9 = 0;
      iVar10 = 0;
      do {
        iVar8 = iVar7 + uVar9 * 0x3c;
        if ((*(int **)(iVar8 + 0x24) != (int *)0x0) && (**(int **)(iVar8 + 0x24) == param_2)) {
          iVar6 = ((BackPackGrid*)(uintptr_t)(iVar8))->getNum();
          if (0 < (iVar6 - param_3) + iVar10) goto LAB_0093e67c;
          iVar6 = ((BackPackGrid*)(uintptr_t)(iVar8))->getNum();
          iVar10 = iVar10 + iVar6;
          uVar3 = ((BackPackGrid*)(uintptr_t)(iVar8))->getIndex();
          uVar5 = ((BackPackGrid*)(uintptr_t)(iVar8))->getNum();
          stub_BackPack_removeItem(iVar1,uVar3,uVar5);
          uVar3 = ((BackPackGrid*)(uintptr_t)(iVar8))->getIndex();
          stub_BackPack_afterChangeGrid(iVar1,uVar3);
          iVar7 = *(int *)(iVar2 + 0xc);
          iVar6 = *(int *)(iVar2 + 0x10);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((iVar6 - iVar7 >> 2) * -0x11111111));
    }
    if (iVar10 < param_3) {
      iVar6 = *(int *)(iVar4 + 0xc);
      iVar2 = *(int *)(iVar4 + 0x10);
      if ((iVar2 - iVar6 >> 2) * 0x11111111 != 0) {
        uVar9 = 0;
        do {
          iVar8 = iVar6 + uVar9 * 0x3c;
          if ((*(int **)(iVar8 + 0x24) != (int *)0x0) && (**(int **)(iVar8 + 0x24) == param_2)) {
            iVar2 = ((BackPackGrid*)(uintptr_t)(iVar8))->getNum();
            if (0 < (iVar2 - param_3) + iVar10) {
LAB_0093e67c:
              stub_BackPackGrid_setNum(iVar8);
              uVar3 = ((BackPackGrid*)(uintptr_t)(iVar8))->getIndex();
              stub_BackPack_afterChangeGrid(iVar1,uVar3);
              return;
            }
            iVar2 = stub_BackPackGrid_getNum();
            iVar10 = iVar10 + iVar2;
            uVar3 = ((BackPackGrid*)(uintptr_t)(iVar8))->getIndex();
            uVar5 = ((BackPackGrid*)(uintptr_t)(iVar8))->getNum();
            stub_BackPack_removeItem(iVar1,uVar3,uVar5);
            uVar3 = ((BackPackGrid*)(uintptr_t)(iVar8))->getIndex();
            stub_BackPack_afterChangeGrid(iVar1,uVar3);
            iVar6 = *(int *)(iVar4 + 0xc);
            iVar2 = *(int *)(iVar4 + 0x10);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)((iVar2 - iVar6 >> 2) * -0x11111111));
      }
    }
  }
  return;
}
//@END

//@FUNC 0x93e734 npcTrade
void ClientPlayer::npcTrade(int param_2, int param_3, bool param_4, int param_5)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  intptr_t iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  intptr_t iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  piVar12 = param_1 + 0x8e;
  iVar10 = (uintptr_t)iRam0093ea24;
  if (*piVar12 == 0 && BASE->f_023c == 0) {
    return;
  }
  uVar14 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
  iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar14))->findActorByWID((int)((ulonglong)uVar14 >> 0x20), *piVar12, BASE->f_023c);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)__dynamic_cast(iVar1,*(undefined4 *)(iVar10 + iRam0093ea28),
                                     *(undefined4 *)(iVar10 + iRam0093ea2c),0), piVar2 == (int *)0x0
     )) {
    *piVar12 = 0;
    BASE->f_023c = 0;
    return;
  }
  if (param_2 == 0) {
    stub_ActorTrader_resetItems(piVar2,0);
    if (param_4 == 0) {
      stub_PlayerAttrib_addExp(BASE->f_00b0,param_3 * -100);
      return;
    }
    return;
  }
  if (param_2 != 1) {
    return;
  }
  iVar13 = (param_3 / 2) * 2;
  iVar1 = (**(code **)(intptr_t)(*piVar2 + 0x314))(piVar2,iVar13);
  iVar13 = iVar13 + 1;
  iVar3 = (**(code **)(intptr_t)(*piVar2 + 0x314))(piVar2,iVar13);
  if (iVar1 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x24) == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x24) == 0) {
    return;
  }
  iVar4 = stub_BackPackGrid_getDuration();
  if (iVar4 < 1) {
    return;
  }
  iVar4 = **(int **)(iVar1 + 0x24);
  if (iVar4 == iRam0093ea30) {
    if (param_4 == 0) {
      iVar9 = *(int *)(iVar1 + 0x28);
      iVar4 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
      stub_PlayerAttrib_addExp(BASE->f_00b0,(iVar4 * 0x3fffffe7 + iVar9 * -0x1900) * 4);
LAB_0093e9c8:
      param_5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
      goto LAB_0093e818;
    }
  }
  else if (param_4 == 0) {
    uVar5 = ((BackPackGrid*)(uintptr_t)(iVar1))->getNum();
    this->removeBackpackItem(iVar4, uVar5);
    goto LAB_0093e9c8;
  }
  ((BackPackGrid*)(uintptr_t)(iVar3))->getNum();
LAB_0093e818:
  if (**(int **)(iVar3 + 0x24) == iRam0093ea30) {
    stub_PlayerAttrib_addExp(BASE->f_00b0,param_5 * 100);
    puVar11 = *(undefined4 **)(iVar10 + iRam0093ea34);
  }
  else {
    uVar5 = ((BackPackGrid*)(uintptr_t)(iVar3))->getDuration();
    puVar11 = *(undefined4 **)(iVar10 + iRam0093ea34);
    iVar10 = stub_DefManager_getToolDef(*puVar11,**(undefined4 **)(iVar3 + 0x24));
    if (iVar10 == 0) {
      ((BackPackGrid*)(uintptr_t)(iVar3))->setDuration((int)(0xffffffff));
    }
    else {
      ((BackPackGrid*)(uintptr_t)(iVar3))->setDuration((int)(*(undefined4 *)(iVar10 + 100)));
      iVar10 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNumEnchant();
      iVar4 = 0;
      if (0 < iVar10) {
        for (; iVar10 = ((BackPackGrid*)(uintptr_t)(iVar3))->getNumEnchant(), iVar4 < iVar10; iVar4 = iVar4 + 1) {
          uVar7 = *puVar11;
          uVar6 = ((BackPackGrid*)(uintptr_t)(iVar3))->getIthEnchant((int)(iVar4));
          iVar10 = stub_DefManager_getEnchantDef(uVar7,uVar6);
          if ((iVar10 != 0) && (*(int *)(iVar10 + 0x44) == 8)) {
            stub_BackPackGrid_onEnchantChange(iVar3,0);
            break;
          }
        }
      }
    }
    pcVar8 = *(code **)(intptr_t)(*param_1 + 0x3d0);
    uVar6 = ((BackPackGrid*)(uintptr_t)(iVar3))->getIndex();
    (*pcVar8)(param_1,uVar6,param_5,1,0);
    ((BackPackGrid*)(uintptr_t)(iVar3))->setDuration((int)(uVar5));
    if (**(int **)(iVar3 + 0x24) == 0x2b40) {
      (**(code **)(intptr_t)(*piVar2 + 0x128))(piVar2,(uintptr_t)iRam0093ea3c,1);
    }
  }
  ((BackPackGrid*)(uintptr_t)(iVar3))->addDuration((int)(0xffffffff),(bool)(0));
  (**(code **)(intptr_t)(*piVar2 + 0x304))(piVar2,iVar13);
  this->addAchievement((int)(1), (ACHIEVEMENT_TYPE)(0x24), (int)(*(undefined4 *)(intptr_t)piVar2[0x84]), (int)(1));
  iVar10 = stub_DefManager_getExtremityScoreDef(*puVar11,0x24,*(undefined4 *)(intptr_t)piVar2[0x84]);
  if (iVar10 != 0) {
    (**(code **)(intptr_t)(*param_1 + 0x2f0))(param_1,*(undefined4 *)(iVar10 + 0x50));
  }
  if ((((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
      (iVar10 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar10 == 0)) && (param_4 == 0)) {
    iVar10 = (uintptr_t)iRam0093ea38;
    func_0x00642448(auStack_4c,iVar10,*(undefined4 *)(intptr_t)piVar2[0x84]);
    func_0x00642448(auStack_40,iVar10,**(undefined4 **)(iVar3 + 0x24));
    func_0x00642448(auStack_34,iVar10,**(undefined4 **)(iVar1 + 0x24));
  }
  return;
}
//@END

//@FUNC 0x93ea40 repair
int ClientPlayer::repair(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  intptr_t iVar5;
  int iVar6;
  intptr_t iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  iVar1 = this->getBackPack();
  if (iVar1 != 0) {
    iVar2 = stub_BackPack_getContainer(iVar1,0);
    uVar3 = this->getShortcutStartIndex();
    iVar4 = stub_BackPack_getContainer(iVar1,uVar3);
    if ((((iVar4 != 0) && (iVar2 != 0)) && (iVar5 = stub_BackPack_index2Grid(iVar1,param_2), iVar5 != 0)
        ) && ((*(int **)(iVar5 + 0x24) != (int *)0x0 && (**(int **)(iVar5 + 0x24) != 0)))) {
      iVar6 = stub_BackPackGrid_getDuration();
      iVar5 = stub_BackPackGrid_getMaxDuration(iVar5);
      if ((iVar6 < iVar5) &&
         (iVar5 = this->canRepair((int)(param_2), (int)(param_3), (int)(param_4)), iVar5 != 0)) {
        iVar5 = (**(code **)(uintptr_t)(*param_1 + iRam0093ed2c))(param_1,param_2,param_3,param_4);
        if ((BASE->f_00b0 != 0) &&
           (iVar6 = __dynamic_cast(BASE->f_00b0,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093ed30),
                                   *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093ed34),0), iVar6 != 0)) {
          uVar3 = stub_PlayerAttrib_getExp(iVar6);
          iVar7 = __aeabi_idiv(uVar3,100);
          if ((iVar5 <= iVar7) && (iVar7 = stub_BackPack_getGridToolType(iVar1,param_2), -1 < iVar7)) {
            uVar3 = stub_BackPack_getGridItem(iVar1,param_2);
            iVar7 = stub_DefManager_getToolDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093ed38),uVar3);
            if (iVar7 != 0) {
              if (*(int *)(iVar7 + 0x74) == param_3) {
                iVar11 = 0;
              }
              else if (*(int *)(iVar7 + 0x78) == param_3) {
                iVar11 = 1;
              }
              else if (*(int *)(iVar7 + 0x7c) == param_3) {
                iVar11 = 2;
              }
              else if (*(int *)(iVar7 + 0x80) == param_3) {
                iVar11 = 3;
              }
              else if (*(int *)(iVar7 + 0x84) == param_3) {
                iVar11 = 4;
              }
              else {
                if (*(int *)(iVar7 + 0x88) != param_3) {
                  return -1;
                }
                iVar11 = 5;
              }
              iVar7 = iVar7 + iVar11 * 4;
              if (0 < *(int *)(iVar7 + 0x8c)) {
                iVar11 = stub_BackPack_getGridMaxDuration(iVar1,param_2);
                iVar8 = stub_BackPack_getGridDuration(iVar1,param_2);
                iVar11 = iVar11 - iVar8;
                if (0 < iVar11) {
                  stub_PlayerAttrib_addExp(iVar6,iVar5 * -100);
                  uVar12 = 0;
                  iVar5 = *(int *)(iVar7 + 0x8c);
                  do {
                    iVar11 = iVar11 - iVar5;
                    uVar12 = uVar12 + 1;
                  } while (0 < iVar11);
                  if ((int)(long)param_4 < (int)(long)uVar12) {
                    uVar12 = param_4;
                  }
                  iVar5 = uVar12 * iVar5;
                  iVar7 = *(int *)(iVar2 + 0xc);
                  iVar6 = *(int *)(iVar2 + 0x10) - iVar7 >> 2;
                  uVar10 = uVar12 - 1;
                  iVar11 = -((int)(uVar10 | uVar12) >> 0x1f);
                  if ((iVar11 == 0) && (iVar6 * 0x11111111 != 0)) {
                    uVar13 = 0;
                    while( true ) {
                      iVar7 = iVar7 + uVar13 * 0x3c;
                      iVar11 = ((BackPackGrid*)(uintptr_t)(iVar7))->getIndex();
                      if (((param_2 != iVar11) && (*(int **)(iVar7 + 0x24) != (int *)0x0)) &&
                         (**(int **)(iVar7 + 0x24) == param_3)) {
                        iVar11 = ((BackPackGrid*)(uintptr_t)(iVar7))->getNum();
                        if ((int)(long)uVar12 <= iVar11) goto LAB_0093ec6e;
                        iVar11 = ((BackPackGrid*)(uintptr_t)(iVar7))->getNum();
                        uVar12 = uVar12 - iVar11;
                        uVar3 = ((BackPackGrid*)(uintptr_t)(iVar7))->getIndex();
                        uVar9 = ((BackPackGrid*)(uintptr_t)(iVar7))->getNum();
                        stub_BackPack_removeItem(iVar1,uVar3,uVar9);
                        uVar10 = uVar12 - 1;
                      }
                      uVar13 = uVar13 + 1;
                      iVar7 = (int)(uVar10 | uVar12) >> 0x1f;
                      iVar11 = -iVar7;
                      if ((iVar11 != 0) ||
                         (iVar7 * -2 + (uint)((uint)(iVar6 * -0x11111111) <= uVar13) != 0)) break;
                      iVar7 = *(int *)(iVar2 + 0xc);
                    }
                  }
                  iVar7 = *(int *)(iVar4 + 0xc);
                  iVar2 = *(int *)(iVar4 + 0x10) - iVar7 >> 2;
                  if ((iVar11 == 0) && (iVar2 * 0x11111111 != 0)) {
                    uVar13 = 0;
                    while( true ) {
                      iVar7 = iVar7 + uVar13 * 0x3c;
                      iVar6 = ((BackPackGrid*)(uintptr_t)(iVar7))->getIndex();
                      if (((param_2 != iVar6) && (*(int **)(iVar7 + 0x24) != (int *)0x0)) &&
                         (**(int **)(iVar7 + 0x24) == param_3)) {
                        iVar6 = ((BackPackGrid*)(uintptr_t)(iVar7))->getNum();
                        if ((int)(long)uVar12 <= iVar6) goto LAB_0093ec6e;
                        iVar6 = ((BackPackGrid*)(uintptr_t)(iVar7))->getNum();
                        uVar12 = uVar12 - iVar6;
                        uVar3 = ((BackPackGrid*)(uintptr_t)(iVar7))->getIndex();
                        uVar9 = ((BackPackGrid*)(uintptr_t)(iVar7))->getNum();
                        stub_BackPack_removeItem(iVar1,uVar3,uVar9);
                        uVar10 = uVar12 - 1;
                      }
                      uVar13 = uVar13 + 1;
                      if (((int)(uVar10 | uVar12) < 0) ||
                         (((int)(uVar10 | uVar12) >> 0x1f) * -2 +
                          (uint)((uint)(iVar2 * -0x11111111) <= uVar13) != 0)) break;
                      iVar7 = *(int *)(iVar4 + 0xc);
                    }
                  }
                  goto LAB_0093ec7e;
                }
              }
            }
          }
        }
      }
    }
  }
  return -1;
LAB_0093ec6e:
  uVar3 = ((BackPackGrid*)(uintptr_t)(iVar7))->getIndex();
  stub_BackPack_removeItem(iVar1,uVar3,uVar12);
LAB_0093ec7e:
  stub_BackPack_mendItem(iVar1,param_2,iVar5);
  return param_2;
}
//@END

//@FUNC 0x93ed3c canRepair
uint ClientPlayer::canRepair(int param_2, int param_3, int param_4)
{
  intptr_t iVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = this->getBackPack();
  if (iVar1 != 0) {
    iVar2 = stub_BackPack_getContainer(iVar1,0);
    uVar3 = this->getShortcutStartIndex();
    iVar4 = stub_BackPack_getContainer(iVar1,uVar3);
    if (((iVar4 != 0) && (iVar2 != 0)) &&
       (iVar5 = stub_BackPack_getGridToolType(iVar1,param_2), -1 < iVar5)) {
      uVar3 = stub_BackPack_getGridItem(iVar1,param_2);
      iVar1 = stub_DefManager_getToolDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093eeb8),uVar3);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x74) == param_3) {
          iVar5 = 0;
        }
        else if (*(int *)(iVar1 + 0x78) == param_3) {
          iVar5 = 1;
        }
        else if (*(int *)(iVar1 + 0x7c) == param_3) {
          iVar5 = 2;
        }
        else if (*(int *)(iVar1 + 0x80) == param_3) {
          iVar5 = 3;
        }
        else if (*(int *)(iVar1 + 0x84) == param_3) {
          iVar5 = 4;
        }
        else {
          if (*(int *)(iVar1 + 0x88) != param_3) {
            return 0;
          }
          iVar5 = 5;
        }
        if (0 < *(int *)(iVar1 + (iVar5 + 0x22) * 4 + 4)) {
          iVar1 = *(int *)(iVar2 + 0xc);
          iVar5 = *(int *)(iVar2 + 0x10) - iVar1 >> 2;
          if ((iVar5 * 0x11111111 != 0) && (uVar7 = param_4 - 1, 0 < (int)(long)param_4)) {
            uVar8 = 0;
            while( true ) {
              piVar6 = *(int **)(iVar1 + uVar8 * 0x3c + 0x24);
              if ((piVar6 != (int *)0x0) && (*piVar6 == param_3)) {
                iVar1 = stub_BackPackGrid_getNum();
                param_4 = param_4 - iVar1;
                uVar7 = param_4 - 1;
              }
              uVar8 = uVar8 + 1;
              if (((int)(param_4 | uVar7) < 0) ||
                 (((int)(param_4 | uVar7) >> 0x1f) * -2 +
                  (uint)((uint)(iVar5 * -0x11111111) <= uVar8) != 0)) break;
              iVar1 = *(int *)(iVar2 + 0xc);
            }
          }
          iVar2 = *(int *)(iVar4 + 0xc);
          iVar5 = *(int *)(iVar4 + 0x10) - iVar2 >> 2;
          iVar1 = iVar5 * -0x11111111;
          if (iVar5 * 0x11111111 != 0) {
            iVar5 = 0;
            if ((int)(long)param_4 < 1) {
              return 1;
            }
            do {
              while ((piVar6 = *(int **)(iVar2 + iVar5 * 0x3c + 0x24), piVar6 != (int *)0x0 &&
                     (*piVar6 == param_3))) {
                iVar2 = stub_BackPackGrid_getNum();
                iVar5 = iVar5 + 1;
                param_4 = param_4 - iVar2;
                if (iVar5 == iVar1) goto LAB_0093ee98;
                if ((int)(long)param_4 < 1) {
                  return 1;
                }
                iVar2 = *(int *)(iVar4 + 0xc);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar1);
          }
LAB_0093ee98:
          return (param_4 - 1 | param_4) >> 0x1f;
        }
      }
    }
  }
  return 0;
}
//@END

//@FUNC 0x93eebc shortcutItemUsed
void ClientPlayer::shortcutItemUsed(bool param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  uint uVar2;
  intptr_t iVar3;
  undefined4 *puVar4;
  
  iVar3 = (uintptr_t)iRam0093efac;
  if ((**(int **)(iVar3 + iRam0093efb0) == 0) ||
     (iVar1 = stub_HomeLandMgr_IsHomeLandWorld(), iVar1 == 0)) {
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00b0 + 0x38))((int *)(uintptr_t)BASE->f_00b0,5);
    if (iVar1 < 1) {
      return;
    }
    this->addAchievement((int)(3), (ACHIEVEMENT_TYPE)(4), (int)(iVar1), (int)(1));
    iVar3 = stub_DefManager_getItemDef(**(undefined4 **)(iVar3 + iRam0093efb4),iVar1,0);
  }
  else {
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00b0 + 0x38))((int *)(uintptr_t)BASE->f_00b0,5);
    if (iVar1 < 1) {
      return;
    }
    puVar4 = *(undefined4 **)(iVar3 + iRam0093efb4);
    uVar2 = stub_DefManager_findHomeItemDefFunctionId(*puVar4,iVar1,0x13);
    if ((iVar1 + iRam0093efb8 != 0) <= uVar2) {
      return;
    }
    this->addAchievement((int)(3), (ACHIEVEMENT_TYPE)(4), (int)(iVar1), (int)(1));
    iVar3 = stub_DefManager_getItemDef(*puVar4,iVar1,0);
  }
  if (iVar3 == 0) {
    iVar3 = BASE->f_00b0;
  }
  else {
    (**(code **)(intptr_t)(*param_1 + 0x2f0))(param_1,*(undefined4 *)(iVar3 + 0x168));
    iVar3 = BASE->f_00b0;
  }
  if (param_2 == 0) {
    stub_PlayerAttrib_onCurToolUsed(iVar3,0xffffffff,0);
  }
  else {
    stub_PlayerAttrib_onCurToolUsed(iVar3,0,1);
  }
  return;
}
//@END

//@FUNC 0x93efbc shortcutItemAllUsed
void ClientPlayer::shortcutItemAllUsed(int param_2)
{
  /* 原库取当前快捷栏物品数, 与传入数量取小, 再逐个把快捷物品置为已用. */
  int n = getCurShortcutItemNum();
  if (param_2 < n) n = param_2;
  for (int i = 0; i < n; i++) {
    shortcutItemUsed(true);
  }
}
//@END

//@FUNC 0x93efe4 removeItemInNormalPack
void ClientPlayer::removeItemInNormalPack(int param_2, int param_3)
{
  undefined4 uVar1;
  
  uVar1 = this->getBackPack();
  stub_BackPack_stub_m_removeItemInNormalPack(uVar1,param_2,param_3);
  return;
}
//@END

//@FUNC 0x93eff8 getUin
undefined4 ClientPlayer::getUin(void) const
{
  return BASE->f_00e0;
}
//@END

//@FUNC 0x93f000 closeContainer
void ClientPlayer::closeContainer(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  intptr_t iVar6;
  undefined8 uVar7;
  
  piVar5 = (int *)((char *)param_1 + 0x238);
  iVar6 = (uintptr_t)iRam0093f16c;
  if ((BASE->f_023c < 1) && ((BASE->f_023c != 0 || (*piVar5 == 0)))) {
    if (-1 < BASE->f_022c) {
      if (BASE->f_0248 == 0 && BASE->f_024c == 0) {
        if ((*(int **)((char *)param_1 + 0x90) == (int *)0x0) ||
           (iVar6 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa4))(), iVar6 == 0))
        goto LAB_0093f07a;
        iVar6 = 0xa4;
        iVar1 = **(int **)((char *)param_1 + 0x90);
      }
      else {
        uVar7 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
        iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar7))->findActorByWID((int)((ulonglong)uVar7 >> 0x20), BASE->f_0248, BASE->f_024c);
        if (((iVar1 == 0) ||
            (iVar6 = __dynamic_cast(iVar1,*(undefined4 *)(iVar6 + iRam0093f170),
                                    *(undefined4 *)(iVar6 + iRam0093f178),0,
                                    *(undefined4 *)(iVar6 + iRam0093f170),
                                    *(undefined4 *)(iVar6 + iRam0093f178)), iVar6 == 0)) ||
           (*(int **)(iVar6 + iRam0093f17c) == (int *)0x0)) goto LAB_0093f07a;
        iVar1 = 0xa4;
        iVar6 = **(int **)(iVar6 + iRam0093f17c);
      }
      piVar3 = (int *)(intptr_t)(**(code **)(iVar1 + iVar6))();
      piVar3 = (int *)(intptr_t)(**(code **)(intptr_t)(*piVar3 + 0x18))(piVar3,param_1 + 0x228);
      if (piVar3 != (int *)0x0) {
        pcVar4 = *(code **)(intptr_t)(*piVar3 + 0x84);
        uVar2 = this->getUin();
        (*pcVar4)(piVar3,uVar2);
        iVar6 = (**(code **)(intptr_t)(*piVar3 + 0x140))(piVar3);
        if (0 < iVar6) {
          uVar2 = this->getBackPack();
          stub_BackPack_detachContainer(uVar2,piVar3);
        }
      }
    }
  }
  else {
    uVar7 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar7))->findActorByWID((int)((ulonglong)uVar7 >> 0x20), *piVar5, BASE->f_023c);
    if ((iVar1 != 0) &&
       (iVar6 = __dynamic_cast(iVar1,*(undefined4 *)(iVar6 + iRam0093f170),
                               *(undefined4 *)(iVar6 + iRam0093f174),0,
                               *(undefined4 *)(iVar6 + iRam0093f170),
                               *(undefined4 *)(iVar6 + iRam0093f174)), iVar6 != 0)) {
      uVar2 = this->getUin();
      ((ActorContainerMob*)(uintptr_t)(iVar6))->removeOpenUIN((int)(uVar2));
      iVar1 = this->getBackPack();
      if (iVar1 != 0) {
        uVar2 = this->getBackPack();
        stub_BackPack_detachContainer(uVar2,iVar6 + 0x2cc);
      }
    }
  }
LAB_0093f07a:
  *piVar5 = 0;
  BASE->f_023c = 0;
  BASE->f_022c = 0xffffffff;
  BASE->f_0240 = 0;
  BASE->f_0248 = 0;
  BASE->f_024c = 0;
  return;
}
//@END

//@FUNC 0x93f180 closePlotDialogue
void ClientPlayer::closePlotDialogue(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  piVar3 = param_1 + 0xbc;
  if (iVar1 == 0) {
    uVar4 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
    iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar4))->findActorByWID((int)((ulonglong)uVar4 >> 0x20), *piVar3, SELF->f_007c);
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0093f22c),
                               *(undefined4 *)(uintptr_t)((uintptr_t)iRam0093f230),0), iVar1 != 0)) {
      uVar2 = this->getUin();
      stub_ClientMob_removeOpenDialogueUIN(iVar1,uVar2);
    }
    (**(code **)(intptr_t)(*param_1 + 0x128))(param_1,(uintptr_t)iRam0093f234,1);
  }
  iVar1 = this->hasUIControl();
  if ((iVar1 != 0) && ((0 < SELF->f_007c || ((SELF->f_007c == 0 && (*piVar3 != 0)))))) {
    uVar2 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_setUserTypePointer(uVar2,(uintptr_t)iRam0093f224,(uintptr_t)iRam0093f228,0);
  }
  *piVar3 = 0;
  SELF->f_007c = 0;
  return;
}
//@END

//@FUNC 0x93f238 newActorBody
uint32_t ClientPlayer::newActorBody(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = stub_operator_new(0x31c);
  stub_ActorBody_ActorBody(iVar1,param_1);
  stub_ActorBody_initPlayer(iVar1,*(undefined4 *)(uintptr_t)(BASE->f_0070 + 0x110),0,
             SELF->f_02a0,0);
  if (*(int *)(uintptr_t)(SELF->f_02a0 + -0xc) != 0) {
    *(undefined4 *)(iVar1 + 0x1b8) = 3;
    stub_ActorBody_addAvatarPartModel(iVar1,2,1);
    stub_ActorBody_addAvatarPartModel(iVar1,3,4);
    stub_ActorBody_addAvatarPartModel(iVar1,4,6);
    uVar2 = stub_Ogre_ScriptVM_game();
    uVar3 = this->getUin();
    stub_Ogre_ScriptVM_callFunction(uVar2,(uintptr_t)iRam0093f2c8,(uintptr_t)iRam0093f2cc,uVar3,
               SELF->f_02a0);
  }
  return iVar1;
}
//@END

//@FUNC 0x93f2d0 beHurtOnTrigger
void ClientPlayer::beHurtOnTrigger(float param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar3;
  int iVar4;
  int aiStack_f0 [55];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam0093f354) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0093f354) + 0x18) != 0)) {
    iVar1 = this->getUin();
    piVar3 = (int *)(uintptr_t)((uintptr_t)iRam0093f358);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar4 = *piVar3;
    aiStack_f0[0] = iVar4 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,0,0);
    uVar2 = __aeabi_f2iz(param_2);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Hurt((int)(uVar2));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093f35c),(uintptr_t)iRam0093f360,aiStack_f0);
    aiStack_f0[0] = iVar4 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x93f364 moveOneBlockSizeOnTrigger
void ClientPlayer::moveOneBlockSizeOnTrigger(void)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_e8 [54];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam0093f3e4) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0093f3e4) + 0x18) != 0)) {
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam0093f3e8);
    stub_ObserverEvent_ObserverEvent(aiStack_e8);
    iVar3 = *piVar2;
    aiStack_e8[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_e8,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_e8,extraout_r1_00,0xffffffff,0xffffffff);
    ((ObserverEvent*)(uintptr_t)(aiStack_e8))->SetData_Hurt((int)(0));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0093f3ec),(uintptr_t)iRam0093f3f0,aiStack_e8);
    aiStack_e8[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_e8);
  }
  return;
}
//@END

//@FUNC 0x93f3f4 setOPWay
void ClientPlayer::setOPWay(int arg0)
{
  auto_0093f3f4((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x93f8c4 setUin
void ClientPlayer::setUin(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  **(undefined4 **)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0093f8d8) + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0xe0) = param_3;
  *(undefined4 *)(param_1 + 0xe4) = param_4;
  return;
}
//@END

//@FUNC 0x93f8dc getNickname
undefined4 ClientPlayer::getNickname(void)
{
  return SELF->f_00ec;
}
//@END

//@FUNC 0x93f9a0 writeBlueprint
undefined4 ClientPlayer::writeBlueprint(undefined4 param_2, int *param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  intptr_t iVar8;
  bool bVar9;
  int *piVar10;
  int iStack_e8;
  int iStack_e4;
  int *piStack_e0;
  intptr_t aiStack_dc [8];
  undefined1 auStack_bc [8];
  intptr_t iStack_b4 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int aiStack_b0 [35];
  
  iVar8 = iRam0093fc90;
  func_0x0185d264(aiStack_dc,0x10);
  iVar8 = iVar8 + 0x93f9c6;
  uVar1 = this->getBackPack();
  iVar2 = stub_BackPack_index2Grid(uVar1,param_2);
  if ((iVar2 == 0) || (iVar3 = stub_BackPackGrid_getItemID(), iVar3 != 0x428)) {
    uVar1 = 0;
    piVar6 = *(int **)(iVar8 + iRam0093fc94);
    goto LAB_0093f9e6;
  }
  uVar1 = this->getUin();
  piVar6 = (int *)func_0x0185af7c(aiStack_dc,uVar1);
  func_0x0185a8a0(piVar6,(uintptr_t)iRam0093fcac,1);
  iVar3 = this->getNickname();
  if (iVar3 == 0) {
    iVar3 = *(int *)(intptr_t)(*piVar6 + -0xc) + (int)(long)piVar6;
    func_0x018455bc(iVar3,*(uint *)(iVar3 + 0x14) | 1);
  }
  else {
    uVar1 = func_0x00642430();
    func_0x0185a8a0(piVar6,iVar3,uVar1);
  }
  func_0x0185a8a0(piVar6,(uintptr_t)iRam0093fcb0,1);
  func_0x0185a8a0(piVar6,*param_3,*(undefined4 *)(intptr_t)(*param_3 + -0xc));
  iVar3 = iVar2 + 0x34;
  if (*(int *)(intptr_t)(*(int *)(iVar2 + 0x34) + -0xc) == 0) {
LAB_0093fab0:
    if (*(int *)(intptr_t)(*param_3 + -0xc) == 0) {
      func_0x0187157c(iVar3,(uintptr_t)iRam0093fcb4,0);
    }
    else {
      func_0x0185c90c(&piStack_e0,aiStack_dc + 1);
      func_0x01870a48(iVar3,&piStack_e0);
      piVar6 = piStack_e0 + -3;
      if ((piVar6 != *(int **)(iVar8 + iRam0093fc94)) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(piStack_e0 + -1),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        func_0x01871148(piVar6,&iStack_e4);
      }
    }
    iVar2 = this->hasUIControl();
    if (iVar2 != 0) {
      ((GameEventQue*)(uintptr_t)(**(undefined4 **)(iVar8 + iRam0093fcb8)))->postBackpackChange((int)(param_2));
    }
    uVar1 = 1;
    piVar6 = *(int **)(iVar8 + iRam0093fc94);
  }
  else {
    piVar6 = *(int **)(iVar8 + iRam0093fc94);
    piStack_e0 = piVar6 + 3;
    uVar1 = func_0x01870b58(iVar3,0x7c,0);
    piVar10 = &iStack_e8;
    func_0x01871f40(piVar10,iVar3,0,uVar1);
    func_0x01870a48(&piStack_e0,piVar10);
    if (((int *)(intptr_t)(iStack_e8 + -0xc) != piVar6) &&
       (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_e8 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      func_0x01871148((int *)(intptr_t)(iStack_e8 + -0xc),&iStack_e4);
    }
    iVar4 = this->getUin();
    iVar5 = func_0x0064243c(piStack_e0);
    if (iVar4 == iVar5) {
      func_0x0185c90c(&iStack_e4,aiStack_dc + 1);
      bVar9 = false;
      piVar7 = (int *)(intptr_t)(iStack_e4 + -0xc);
      if (*piVar7 == *(int *)(intptr_t)(*(int *)(iVar2 + 0x34) + -0xc)) {
        iVar2 = func_0x006423b8(iStack_e4);
        bVar9 = iVar2 == 0;
      }
      if ((piVar7 != piVar6) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_e4 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        func_0x01871148(piVar7,piVar10);
      }
      if (!bVar9) {
        if (piStack_e0 + -3 != piVar6) {
          func_0x00939808(piStack_e0 + -3,&iStack_e4);
        }
        goto LAB_0093fab0;
      }
    }
    piVar10 = piStack_e0 + -3;
    if ((piVar10 == piVar6) || (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(piStack_e0 + -1),-1,__ATOMIC_SEQ_CST), 0 < iVar2)) {
      uVar1 = 0;
    }
    else {
      func_0x01871148(piVar10,&iStack_e4);
      uVar1 = 0;
    }
  }
LAB_0093f9e6:
  aiStack_b0[0] = *(int *)(iVar8 + iRam0093fc98) + 0x20;
  aiStack_dc[0] = *(int *)(iVar8 + iRam0093fc98) + 0xc;
  aiStack_dc[1] = *(int *)(iVar8 + iRam0093fc9c) + 8;
  if (((int *)(iStack_b4 + -0xc) != piVar6) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_b4 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    func_0x01871148((int *)(iStack_b4 + -0xc),&piStack_e0);
  }
  aiStack_dc[1] = *(int *)(iVar8 + iRam0093fca0) + 8;
  func_0x01857af0(auStack_bc);
  aiStack_dc[0] = *(int *)(intptr_t)(*(int *)(iVar8 + iRam0093fca4) + 4);
  *(undefined4 *)((uintptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) =
       *(undefined4 *)(intptr_t)(*(int *)(iVar8 + iRam0093fca4) + 8);
  aiStack_b0[0] = *(int *)(iVar8 + iRam0093fca8) + 8;
  func_0x01845910(aiStack_b0);
  return uVar1;
}
//@END

//@FUNC 0x93fcbc getCurDorsumID
void ClientPlayer::getCurDorsumID(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(intptr_t)(**(int **)(param_1 + 0xb0) + 0x38);
  (*pcVar1)(*(int **)(param_1 + 0xb0),4,param_3,pcVar1,param_4);
  return;
}
//@END

//@FUNC 0x93fccc GotoTeamPos
void ClientPlayer::GotoTeamPos(int param_2)
{
  /* 原库: 团队准备点/出生点/初始点三级回退得到目标格, 规则 0x17 非 0 时先跳块, 再向追踪条目同步移动. */
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == nullptr) {
    return;
  }
  int32_t point[3] = {0, 0, 0};
  stub_WorldManager_getTeamPrePoint(reinterpret_cast<uintptr_t>(point),
                                    reinterpret_cast<uintptr_t>(wm),
                                    reinterpret_cast<uintptr_t>(this), param_2);
  GameMakerManager *const gmm = reinterpret_cast<GameMakerManager *>(
      static_cast<uintptr_t>(wm->fld_0x18_u32()));
  bool needInitial = false;
  if (point[1] < 0) {
    if (gmm == nullptr) {
      int32_t spawn[3] = {0, 0, 0};
      stub_WorldManager_getTeamSpawnPoint(reinterpret_cast<uintptr_t>(spawn),
                                          reinterpret_cast<uintptr_t>(wm),
                                          reinterpret_cast<uintptr_t>(this), param_2);
      return;
    }
    needInitial = true;
  } else {
    if (gmm == nullptr) {
      return;
    }
    needInitial = (gmm->f0060_u32 == 3);
  }
  if (needInitial) {
    if (stub_GameMakerManager_hasInitialPoint(reinterpret_cast<uintptr_t>(gmm), param_2) == 0) {
      int32_t spawn[3] = {0, 0, 0};
      stub_WorldManager_getTeamSpawnPoint(reinterpret_cast<uintptr_t>(spawn),
                                          reinterpret_cast<uintptr_t>(wm),
                                          reinterpret_cast<uintptr_t>(this), param_2);
      point[0] = spawn[0];
      point[1] = spawn[1];
      point[2] = spawn[2];
      if (gmm == nullptr) {
        return;
      }
    } else {
      int32_t check[3] = {0, 0, 0};
      stub_GameMakerManager_getInitialPoint(reinterpret_cast<uintptr_t>(check),
                                            reinterpret_cast<uintptr_t>(gmm), param_2);
      int32_t initial[3] = {0, 0, 0};
      stub_GameMakerManager_getInitialPoint(reinterpret_cast<uintptr_t>(initial),
                                            reinterpret_cast<uintptr_t>(gmm),
                                            check[1] < 0 ? 0 : param_2);
      point[0] = initial[0];
      point[1] = initial[1];
      point[2] = initial[2];
    }
  }
  uint32_t const ruleVal = static_cast<uint32_t>(
      stub_GameMakerManager_getRuleOptionVal(reinterpret_cast<uintptr_t>(gmm), 0x17));
  if (__aeabi_fcmpeq(ruleVal, 0) != 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(BASE->f_0090));
  this->gotoBlockPos(reinterpret_cast<int *>(world), point, 0);
  MpActorManager *const manager = reinterpret_cast<MpActorManager *>(
      static_cast<uintptr_t>(world->fld_0x5b8_u32()));
  intptr_t const entry = stub_MpActorManager_getTrackerEntry(
      reinterpret_cast<uintptr_t>(manager), 0u,
      static_cast<uint32_t>(BASE->f_00e0), static_cast<uint32_t>(BASE->f_00e4));
  if (entry == 0) {
    return;
  }
  uintptr_t const uin = static_cast<uintptr_t>(this->getUin());
  uintptr_t const loco = static_cast<uintptr_t>(BASE->f_00a8);
  stub_MpActorTrackerEntry_sendActorMovementToClient(
      static_cast<uintptr_t>(entry), uin, reinterpret_cast<uintptr_t>(this),
      *reinterpret_cast<uint32_t *>(loco + 0xc),
      *reinterpret_cast<uint32_t *>(loco + 0x10));
}
//@END

//@FUNC 0x93fde8 setCustomModel
void ClientPlayer::setCustomModel(int param_1)
{
  func_0x01871e84(param_1 + iRam0093fdf8);
  return;
}
//@END

//@FUNC 0x93fdfc getCustomModel
undefined4 ClientPlayer::getCustomModel(undefined4 param_1, int param_2)
{
  func_0x01871e10(param_1,param_2 + iRam0093fe10);
  return param_1;
}
//@END

//@FUNC 0x93fe14 updateBodyByFullyCustomModel
void ClientPlayer::updateBodyByFullyCustomModel(void)
{
  ClientActor::updateBodyByFullyCustomModel();
}
//@END

//@FUNC 0x93ff44 updateBodyByImportModel
void ClientPlayer::updateBodyByImportModel(void)
{
  ClientActor::updateBodyByImportModel();
}
//@END

//@FUNC 0x940070 setBaseModel
void ClientPlayer::setBaseModel(int arg0)
{
  auto_00940070((int *)((uintptr_t)this), (uint)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x9401b8 parsePlayerBaseModelID
void ClientPlayer::parsePlayerBaseModelID(int *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  
  iVar1 = func_0x01870b58(param_2,0x5f,0);
  if ((0 < iVar1) && (iVar1 < *(int *)(intptr_t)(*param_2 + -0xc))) {
    func_0x01871f40(aiStack_24,param_2,0,iVar1);
    func_0x01870a48(param_3,aiStack_24);
    iVar3 = *(int *)(uintptr_t)((uintptr_t)iRam0094029c);
    iVar4 = aiStack_24[0] + -0xc;
    if ((iVar4 != iVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_24[0] + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      func_0x01871148(iVar4,auStack_28);
    }
    if (*(uint *)(intptr_t)(*param_2 + -0xc) < iVar1 + 1U) {
      func_0x018702cc((uintptr_t)iRam009402a0,(uintptr_t)iRam009402a4);
      iVar1 = aiStack_24[0] + -0xc;
      if (iVar1 != iVar3) goto LAB_00940294;
      do {
        do {
          __cxa_end_cleanup();
          iVar1 = aiStack_24[0] + -0xc;
        } while (iVar1 == *(int *)(uintptr_t)((uintptr_t)iRam009402a8));
LAB_00940294:
        func_0x00939808(iVar1,auStack_28);
      } while( true );
    }
    func_0x01871f40(aiStack_24,param_2,iVar1 + 1U,0xffffffff);
    func_0x01870a48(param_4,aiStack_24);
    if ((aiStack_24[0] + -0xc != iVar3) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_24[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
    }
  }
  return;
}
//@END

//@FUNC 0x9402ac changeBaseModel
void ClientPlayer::changeBaseModel(uintptr_t p1, float p2)
{
  undefined4 *param_2 = (undefined4 *)p1;
  undefined4 param_3 = *(undefined4 *)&p2;
}
//@END

//@FUNC 0x940658 isFlying
uint ClientPlayer::isFlying(void)
{
  return (BASE->f_0098 & 0xf) >> 3;
}
//@END

//@FUNC 0x940664 createEnderEye
void ClientPlayer::createEnderEye(void)
{
  int *param_1 = (int *)this;
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam0094068c, 0x3f800000, 0x3f800000, 3);
  stub_ActorDungeonEye_create(BASE->f_0090,param_1);
  return;
}
//@END

//@FUNC 0x940690 createFirework
void ClientPlayer::createFirework(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  stub_ActorFirework_create(*(undefined4 *)(param_1 + 0x90),param_1,param_2,param_3,param_4);
  return;
}
//@END

//@FUNC 0x9406a8 throwBall
void ClientPlayer::throwBall(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(intptr_t)(*param_1 + 0x2c8);
  (*pcVar1)(param_1,0,*param_1,pcVar1,param_4);
  return;
}
//@END

//@FUNC 0x9406b8 getRealLandingPoint
undefined4 * ClientPlayer::getRealLandingPoint(undefined4 *param_1,intptr_t param_2,int param_3,undefined4 param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  intptr_t iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  piVar10 = *(int **)(uintptr_t)((uintptr_t)iRam009407f0);
  puVar1 = (undefined4 *)stub_WorldManager_stub_m_getLandingPoint(*piVar10,param_3);
  *param_1 = *puVar1;
  iVar5 = puVar1[1];
  param_1[1] = iVar5;
  param_1[2] = puVar1[2];
  if (iVar5 < 0) {
    if (param_3 == 0) {
      iVar5 = *piVar10;
      *param_1 = *(undefined4 *)(iVar5 + 0xfc);
      uVar6 = *(undefined4 *)(iVar5 + 0x104);
      param_1[1] = *(undefined4 *)(iVar5 + 0x100);
      param_1[2] = uVar6;
    }
    else {
      stub_World_createSpawnPoint(&uStack_30,param_4);
      iVar5 = *piVar10;
      *param_1 = uStack_30;
      param_1[1] = uStack_2c;
      param_1[2] = uStack_28;
    }
    ((WorldManager*)(uintptr_t)(iVar5))->addLandingPoint((int)(param_3),(uintptr_t)(param_1));
  }
  iVar5 = param_3 * 0xc + param_2;
  if (0 < *(int *)(iVar5 + 0x2cc)) {
    uVar6 = *(undefined4 *)(iVar5 + 0x2c8);
    param_1[1] = *(int *)(iVar5 + 0x2cc);
    uVar7 = *(undefined4 *)(iVar5 + 0x2d0);
    *param_1 = uVar6;
    param_1[2] = uVar7;
  }
  param_1[1] = *(undefined4 *)(intptr_t)(*(int *)(intptr_t)(*piVar10 + 0x48) + 500);
  iVar5 = (**(code **)(intptr_t)(**(int **)(param_2 + 0x90) + 0xac))();
  piVar10 = (int *)((ClientActor *)(uintptr_t)(param_2))->getPosition();
  iVar11 = *piVar10;
  iVar2 = __aeabi_idiv(iVar11,100);
  iVar8 = piVar10[1];
  iVar3 = __aeabi_idiv(iVar8,100);
  iVar9 = piVar10[2];
  iVar4 = __aeabi_idiv(iVar9,100);
  piVar10 = (int *)(iVar5 * 0xc + 0x2c8 + param_2);
  piVar10[2] = iVar4 + (iVar4 * -100 + iVar9 >> 0x1f);
  *piVar10 = iVar2 + (iVar11 + iVar2 * -100 >> 0x1f);
  piVar10[1] = iVar3 + (iVar3 * -100 + iVar8 >> 0x1f);
  return param_1;
}
//@END

//@FUNC 0x9407f4 teleportRidingRocket
void ClientPlayer::teleportRidingRocket(int arg0)
{
  auto_009407f4((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x9408f4 teleportByRocket
void ClientPlayer::teleportByRocket(int param_2)
{
  int *param_1 = (int *)this;
  (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,1,0xffffffff);
  (**(code **)(intptr_t)(*param_1 + 0x60))(param_1,param_2);
  SELF->f_02b0 = 1;
  return;
}
//@END

//@FUNC 0x940920 getGeniusType
undefined4 ClientPlayer::getGeniusType(void)
{
  intptr_t iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(uintptr_t)(BASE->f_0070 + 0x110);
  iVar1 = stub_DefManager_getRoleDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00940974),uVar3 & 0xf,(int)(long)uVar3 >> 4 & 0xf);
  if (iVar1 == 0) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00940978,uRam0094097c,2);
    uVar3 = *(uint *)(uintptr_t)(BASE->f_0070 + 0x110);
    stub_Ogre_LogMessage((uintptr_t)iRam00940980,uVar3 & 0xf,(int)(long)uVar3 >> 4 & 0xf);
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x38c);
  }
  return uVar2;
}
//@END

//@FUNC 0x940984 getGeniusValue
undefined4 ClientPlayer::getGeniusValue(int param_2, undefined4 *param_3)
{
  intptr_t iVar1;
  uint uVar2;
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam00940a30) == 0) ||
     (iVar1 = ((WorldManager*)(uintptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00940a30)))->getPlayerPermit((int)(0x8000),(int)(0xffffffff)),
     iVar1 != 0)) {
    uVar2 = *(uint *)(uintptr_t)(BASE->f_0070 + 0x110);
    iVar1 = stub_DefManager_getRoleDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00940a34),uVar2 & 0xf,(int)(long)uVar2 >> 4 & 0xf)
    ;
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam((uintptr_t)iRam00940a38,uRam00940a3c,2);
      uVar2 = *(uint *)(uintptr_t)(BASE->f_0070 + 0x110);
      stub_Ogre_LogMessage((uintptr_t)iRam00940a40,uVar2 & 0xf,(int)(long)uVar2 >> 4 & 0xf);
      return 0;
    }
    if (*(int *)(iVar1 + 0x38c) == param_2) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + 0x394);
        param_3[1] = *(undefined4 *)(iVar1 + 0x398);
      }
      return *(undefined4 *)(iVar1 + 0x390);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0;
}
//@END

//@FUNC 0x940a44 getOxygenUseInterval
uint32_t ClientPlayer::getOxygenUseInterval(void)
{
  undefined4 uVar1;
  undefined4 auStack_18 [5];
  
  this->getGeniusValue(0x1f, auStack_18);
  uVar1 = __aeabi_fadd(auStack_18[0],0x3f800000);
  __aeabi_fmul(uVar1,uRam00940a68);
  return (uint32_t)__aeabi_f2iz();
}
//@END

//@FUNC 0x940a6c doActualAttack
void ClientPlayer::doActualAttack(uintptr_t param_2)
{
  (void)param_2;
}
//@END

//@FUNC 0x940c54 getFallHurtSubtract
uint32_t ClientPlayer::getFallHurtSubtract(void)
{
  /* 原库 98 字节, 反编译缺失, 暂返回 0 */
  return 0;
}
//@END

//@FUNC 0x940cb8 reStoreRoleData
void ClientPlayer::reStoreRoleData(intptr_t param_2)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int *piVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = (uintptr_t)iRam00940e0c;
  if (*(int *)(param_2 + 0x5c) == 0) {
    restoreBuff(*(undefined4 *)(intptr_t)(**(int **)(iVar4 + iRam00940e1c) + 0x5c),
                BASE->f_00b0);
    iVar3 = *(int *)(param_2 + 0x54);
  }
  else {
    restoreBuff(*(int *)(param_2 + 0x5c),BASE->f_00b0);
    iVar3 = *(int *)(param_2 + 0x54);
  }
  if (iVar3 == 0) {
    restoreDir(*(undefined4 *)(intptr_t)(**(int **)(iVar4 + iRam00940e1c) + 0x54),
               BASE->f_00a8);
    iVar3 = BASE->f_00b0;
  }
  else {
    restoreDir(iVar3,BASE->f_00a8);
    iVar3 = BASE->f_00b0;
  }
  if (iVar3 == 0) {
    restoreAttr(param_2,0);
    iVar3 = *(int *)(param_2 + 0x58);
  }
  else {
    uVar1 = __dynamic_cast(iVar3,*(undefined4 *)(iVar4 + iRam00940e10),
                           *(undefined4 *)(iVar4 + iRam00940e14),0,
                           *(undefined4 *)(iVar4 + iRam00940e10),
                           *(undefined4 *)(iVar4 + iRam00940e14));
    restoreAttr(param_2,uVar1);
    iVar3 = *(int *)(param_2 + 0x58);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(intptr_t)(**(int **)(iVar4 + iRam00940e1c) + 0x58);
  }
  uVar1 = this->getBackPack();
  restorePak(iVar3,uVar1,param_1);
  iVar3 = *(int *)(param_2 + 0x50);
  if (iVar3 == 0) {
    iVar3 = *(int *)(intptr_t)(**(int **)(iVar4 + iRam00940e1c) + 0x50);
  }
  uStack_24 = *(undefined4 *)(iVar3 + 0x10);
  uStack_20 = *(undefined4 *)(iVar3 + 0x14);
  uStack_1c = *(undefined4 *)(iVar3 + 0x18);
  BASE->f_0094 = (short)*(undefined4 *)(iVar3 + 0x1c);
  piVar2 = *(int **)((char *)param_1 + 0xa8);
  (**(code **)(intptr_t)(*piVar2 + 0x14))(piVar2,&uStack_24,piVar2[3],piVar2[4]);
  SELF->f_0138 = *(int *)(param_2 + 0x3c) + 1;
  iVar3 = *(int *)(param_2 + 0x58);
  if (iVar3 == 0) {
    iVar3 = *(int *)(intptr_t)(**(int **)(iVar4 + iRam00940e1c) + 0x58);
  }
  iVar3 = *(int *)(iVar3 + 0x1c);
  if (iVar3 == 0) {
    iVar3 = *(int *)(intptr_t)(**(int **)(iVar4 + iRam00940e18) + 0x1c);
  }
  SELF->f_0110 = *(undefined4 *)(iVar3 + 0x10);
  SELF->f_0114 = *(undefined4 *)(iVar3 + 0x14);
  SELF->f_0118 = *(undefined4 *)(iVar3 + 0x18);
  BASE->f_0098 = *(undefined4 *)(param_2 + 0x44);
  BASE->f_0024 = *(undefined4 *)(param_2 + 0x40);
  BASE->f_0004 = *(undefined4 *)(param_2 + 0x68);
  uVar1 = *(undefined4 *)(param_2 + 0x4c);
  BASE->f_0038 = *(undefined4 *)(param_2 + 0x48);
  BASE->f_003c = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 100);
  BASE->f_0060 = *(undefined4 *)(param_2 + 0x60);
  BASE->f_0064 = uVar1;
  return;
}
//@END

//@FUNC 0x940e20 getOWID
undefined8 ClientPlayer::getOWID(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  
  iVar3 = BASE->f_0090;
  if (iVar3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
  }
  return CONCAT44(uVar2,uVar1);
}
//@END

//@FUNC 0x940e34 changeRoleData
void ClientPlayer::changeRoleData(int param_1,intptr_t param_2,undefined4 param_3,undefined4 param_4)
{
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r2 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar5;
  undefined8 uVar6;
  
  uVar4 = *(uint *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0x5c);
  *(uint *)(param_2 + 8) = uVar4 | 0x40000;
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x40);
    stub_game_common_PB_ActorBuffList_PB_ActorBuffList();
    *(int *)(param_2 + 0x5c) = iVar1;
    uVar4 = extraout_r2;
  }
  storeBuff(iVar1,*(undefined4 *)(intptr_t)(param_1 + 0xb0),uVar4,0xb0,param_4);
  iVar1 = *(int *)(param_2 + 0x54);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x1c);
    stub_game_common_PB_BodyDir_PB_BodyDir();
    *(int *)(param_2 + 0x54) = iVar1;
  }
  storeDir(iVar1,*(undefined4 *)(intptr_t)(param_1 + 0xa8));
  if (*(int *)(intptr_t)(param_1 + 0xb0) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __dynamic_cast(*(int *)(intptr_t)(param_1 + 0xb0),*(undefined4 *)(uintptr_t)((uintptr_t)iRam009410d0),
                           *(undefined4 *)(uintptr_t)((uintptr_t)iRam009410d4),0);
  }
  storeAttr(param_2,uVar3);
  uVar3 = func_0x0064249c(0);
  uVar4 = *(uint *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(uint *)(param_2 + 8) = uVar4 | 0x200;
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(intptr_t)(param_1 + 0x3b0);
  *(uint *)(param_2 + 8) = uVar4 | 0x600;
  uVar6 = stub_m_getOWID(param_1);
  *(undefined8 *)(param_2 + 0x10) = uVar6;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  uVar3 = stub_m_getUin(param_1);
  uVar4 = uRam009410d8;
  iVar1 = *(int *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(uint *)(param_2 + 8) = uVar4 | *(uint *)(param_2 + 8);
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x20);
    stub_game_common_PB_RolePackage_PB_RolePackage();
    *(int *)(param_2 + 0x58) = iVar1;
  }
  uVar3 = stub_m_getBackPack(param_1);
  uVar2 = stub_m_getCurShortcut(param_1);
  storePak(iVar1,uVar3,uVar2);
  iVar1 = *(int *)(param_2 + 0x50);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x20);
    stub_game_common_PB_Pos_PB_Pos();
    *(int *)(param_2 + 0x50) = iVar1;
  }
  storePos(iVar1,*(undefined4 *)(intptr_t)(param_1 + 0xa8));
  iVar1 = *(int *)(param_2 + 0x50);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x20);
    stub_game_common_PB_Pos_PB_Pos();
    *(int *)(param_2 + 0x50) = iVar1;
  }
  *(uint *)(iVar1 + 0x1c) = (uint)*(ushort *)(intptr_t)(param_1 + 0x94);
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 8;
  iVar1 = *(int *)(param_2 + 0x58);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20000;
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x20);
    stub_game_common_PB_RolePackage_PB_RolePackage();
    *(int *)(param_2 + 0x58) = iVar1;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 8;
    iVar5 = *(int *)(iVar1 + 0x1c);
  }
  else {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 8;
    iVar5 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar5 == 0) {
    iVar5 = stub_operator_new(0x20);
    stub_game_common_PB_Pos_PB_Pos();
    *(int *)(iVar1 + 0x1c) = iVar5;
  }
  uVar4 = *(uint *)(iVar5 + 8);
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(intptr_t)(param_1 + 0x388);
  *(uint *)(iVar5 + 8) = uVar4 | 1;
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(intptr_t)(param_1 + 0x38c);
  *(uint *)(iVar5 + 8) = uVar4 | 3;
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(intptr_t)(param_1 + 0x390);
  *(uint *)(iVar5 + 8) = uVar4 | 7;
  iVar1 = *(int *)(param_2 + 0x58);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20000;
  if (iVar1 == 0) {
    iVar1 = stub_operator_new(0x20);
    stub_game_common_PB_RolePackage_PB_RolePackage();
    *(int *)(param_2 + 0x58) = iVar1;
    iVar5 = *(int *)(iVar1 + 0x1c);
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 8;
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x1c);
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 8;
  }
  if (iVar5 == 0) {
    iVar5 = stub_operator_new(0x20);
    stub_game_common_PB_Pos_PB_Pos();
    *(int *)(iVar1 + 0x1c) = iVar5;
  }
  *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 8;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(intptr_t)(param_1 + 0x98);
  uVar4 = *(uint *)(param_2 + 8);
  *(uint *)(param_2 + 8) = uVar4 | 0x1000;
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(intptr_t)(param_1 + 0x24);
  *(uint *)(param_2 + 8) = uVar4 | 0x1800;
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(intptr_t)(param_1 + 4);
  *(uint *)(param_2 + 8) = uVar4 | 0x3800;
  uVar3 = *(undefined4 *)(intptr_t)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(intptr_t)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x4c) = uVar3;
  *(uint *)(param_2 + 8) = uVar4 | 0x7800;
  uVar3 = *(undefined4 *)(intptr_t)(param_1 + 100);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(intptr_t)(param_1 + 0x60);
  *(undefined4 *)(param_2 + 100) = uVar3;
  *(uint *)(param_2 + 8) = uVar4 | uRam009410dc;
  return;
}
//@END

//@FUNC 0x9410e0 updateChunkView
void ClientPlayer::updateChunkView(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (BASE->f_0090 != 0) {
    uVar1 = this->getUin();
    SELF->f_0190 = uVar1;
    uVar3 = BASE->f_0090;
    uVar1 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
    uVar2 = this->getCurViewRange();
    stub_ChunkViewer_stub_m_updateChunkView((char *)param_1 + 0x3f0,uVar3,uVar1,uVar2);
  }
  return;
}
//@END

//@FUNC 0x941118 addMoveStats
void ClientPlayer::addMoveStats(undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (BASE->f_0038 == 0 && BASE->f_003c == 0) {
    if (*(char *)(uintptr_t)(BASE->f_00a8 + 0xa9) == '\0') {
      if (*(char *)(uintptr_t)(BASE->f_00a8 + 0xa8) != '\0') {
        uVar3 = __aeabi_i2d(*param_2);
        uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
        uVar4 = __aeabi_i2d(param_2[2]);
        uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar3 = __aeabi_dmul((int)(long)uVar3,uVar1,(int)(long)uVar3,uVar1);
        uVar3 = __aeabi_dadd((int)(long)uVar3,(int)((ulonglong)uVar3 >> 0x20),uRam00941250,uRam00941254);
        uVar4 = __aeabi_dmul((int)(long)uVar4,uVar2,(int)(long)uVar4,uVar2);
        __aeabi_dadd((int)(long)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)(long)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
        func_0x00642538();
        uVar1 = __aeabi_d2f();
        uVar1 = __aeabi_fdiv(uVar1,uRam00941258);
        if (BASE->f_0098 << 0x19 < 0) {
          stub_PlayerAttrib_useStamina(BASE->f_00b0,1,uVar1);
        }
        else {
          stub_PlayerAttrib_useStamina(BASE->f_00b0,0,uVar1);
        }
      }
    }
    else {
      uVar3 = __aeabi_i2d(*param_2);
      uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar4 = __aeabi_i2d(param_2[1]);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar5 = __aeabi_i2d(param_2[2]);
      uVar3 = __aeabi_dmul((int)(long)uVar3,uVar1,(int)(long)uVar3,uVar1);
      uVar4 = __aeabi_dmul((int)(long)uVar4,uVar2,(int)(long)uVar4,uVar2);
      uVar3 = __aeabi_dadd((int)(long)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)(long)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20));
      uVar4 = __aeabi_dmul((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      __aeabi_dadd((int)(long)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)(long)uVar4,
                   (int)((ulonglong)uVar4 >> 0x20));
      func_0x00642538();
      uVar2 = BASE->f_00b0;
      uVar1 = __aeabi_d2f();
      uVar1 = __aeabi_fdiv(uVar1,uRam00941258);
      stub_PlayerAttrib_useStamina(uVar2,2,uVar1);
    }
  }
  return;
}
//@END

//@FUNC 0x941260 getGameResults
undefined4 ClientPlayer::getGameResults(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (**(int **)(uintptr_t)((uintptr_t)iRam009412c4) != 0) {
    iVar3 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009412c4) + 0x18);
    if ((0 < *(int *)(param_1 + 0x1c4)) && (iVar3 != 0)) {
      uVar1 = stub_GameMakerManager_getRuleOptionVal(iVar3,0x1f,param_3,*(int *)(param_1 + 0x1c4),param_4);
      iVar2 = __aeabi_fcmpgt(uVar1,0);
      if (iVar2 != 0) {
        uVar1 = stub_GameMakerManager_getRuleOptionVal(iVar3,0x27);
        iVar2 = __aeabi_fcmpeq(uVar1,0);
        if (iVar2 != 0) {
          return *(undefined4 *)(param_1 + 600);
        }
      }
      uVar1 = stub_GameMakerManager_getTeamResults(iVar3,*(undefined4 *)(param_1 + 0x1c4));
      return uVar1;
    }
  }
  return *(undefined4 *)(param_1 + 600);
}
//@END

//@FUNC 0x9412c8 applyEquips
void ClientPlayer::applyEquips(int param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  stub_LivingAttrib_stub_m_applyEquips(BASE->f_00b0,BASE->f_0070,param_2);
  iVar1 = BASE->f_01d4;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1cc) != 0)) {
    stub_LivingAttrib_stub_m_applyEquips(BASE->f_00b0,iVar1,param_2);
  }
  if (param_2 - 5U < 2) {
    this->changeOPWay();
  }
  uVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00b0 + 0x38))((int *)(uintptr_t)BASE->f_00b0,param_2);
  if ((param_1 == (int *)(uintptr_t)**(undefined4 **)(uintptr_t)((uintptr_t)iRam00941350)) && (param_2 == 5)) {
    piVar2 = *(int **)(uintptr_t)((uintptr_t)iRam00941354);
    iVar1 = *piVar2;
    if (((int)(long)uVar3 + iRam00941358 != 0) && (iVar1 != 0)) {
      stub_VehicleMgr_clearVehicleEndLink(iVar1,(int)((ulonglong)uVar3 >> 0x20),0,0);
      stub_VehicleMgr_clearWorkshopEndLink(*piVar2);
    }
  }
  return;
}
//@END

//@FUNC 0x94135c changePlayerModel
void ClientPlayer::changePlayerModel(int *param_1, int param_2, int param_3, char *param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined4 param_9, undefined4 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined4 param_14, undefined1 param_15, undefined1 param_16)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  code *pcVar12;
  int extraout_r2 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int extraout_r3 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar16;
  code *pcVar17;
  int extraout_r3_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar18;
  intptr_t iVar19;
  intptr_t iVar20;
  int iVar21;
  undefined1 *puVar22;
  undefined1 uStack00000000;
  undefined1 uStack00000048;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  undefined1 uStack000000dc;
  intptr_t aiStack_7ffffffc [536870902];
  
  iVar9 = iRam009416a4;
  iVar19 = param_1[0x1c];
  iVar20 = (uintptr_t)iRam009416a4;
  iVar16 = (uintptr_t)iRam009416a4;
  iVar21 = (uintptr_t)iRam009416a4;
  iVar1 = (uintptr_t)iRam009416a4;
  iVar2 = (uintptr_t)iRam009416a4;
  iVar3 = (uintptr_t)iRam009416a4;
  iVar4 = (uintptr_t)iRam009416a4;
  iVar5 = (uintptr_t)iRam009416a4;
  iVar6 = (uintptr_t)iRam009416a4;
  iVar7 = (uintptr_t)iRam009416a4;
  iVar8 = (uintptr_t)iRam009416a4;
  iVar18 = (uintptr_t)iRam009416a8;
  *(int *)((uintptr_t)aiStack_7ffffffc + (uintptr_t)iRam009416a4) = param_2;
  if (iVar19 == 0) {
    return;
  }
  iVar13 = *(int *)(iVar19 + 0x110);
  *(int *)(&param_7 + iRam009416a4) = iVar13;
  if ((iVar13 == param_2) && (*(int *)(iVar19 + 0x118) == param_3)) {
    iVar13 = *(int *)(iVar19 + 0x11c);
    if (param_4 == (char *)0x0) {
      iVar13 = func_0x00941f02();
    }
    if (iVar13 == 0) {
      iVar13 = func_0x00941f02();
    }
    iVar13 = func_0x00642454(iVar13,param_4);
    if ((iVar13 == 0) && (*(int *)((uintptr_t)register0x00000054 + iVar9 + 0x204) == 0)) {
      stub_RecordPkgManager_getInstance();
      iVar16 = stub_RecordPkgManager_isRecordStarted();
      if (iVar16 == 0) {
        return;
      }
      uVar15 = stub_Ogre_ScriptVM_game();
      uVar11 = stub_m_getUin(param_1);
      *(int *)((int)(long)aiStack_7ffffffc + iVar20) = param_1[0x146];
      stub_Ogre_ScriptVM_callFunction(uVar15,(uintptr_t)iRam00941aac,(uintptr_t)iRam00941ab0,uVar11);
      return;
    }
  }
  if (*(int *)(iVar19 + 0x238) < 0) {
    *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec) = *(undefined4 *)(iVar19 + 0x158);
  }
  else {
    *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec) = 0xffffffff;
  }
  *(uint *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0) =
       *(uint *)(iVar19 + 0x148) & (int)(long)~*(uint *)(iVar19 + 0x148) >> 0x1f;
  stub_ActorBody_onLeaveWorld(iVar19);
  if (*(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) < 1) {
    *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = 1;
  }
  iVar20 = param_1[0x1c];
  if (iVar20 != 0) {
    stub_ActorBody_dtorActorBody(iVar20);
    stub_operator_delete(iVar20);
    param_1[0x1c] = 0;
  }
  iVar20 = param_1[0x75];
  if (iVar20 == 0) {
    *(undefined4 *)(&param_5 + iVar9) = 0;
    *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8) = 0;
  }
  else {
    *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8) = *(undefined4 *)(iVar20 + 0x1cc);
    *(undefined4 *)(&param_5 + iVar9) = *(undefined4 *)(iVar20 + 0x1d0);
    stub_ActorBody_dtorActorBody(iVar20);
    stub_operator_delete(iVar20);
    param_1[0x75] = 0;
  }
  func_0x0185d3c8(&param_13 + iVar9,0x18);
  iVar19 = stub_operator_new(0x31c);
  stub_ActorBody_ActorBody(iVar19,param_1);
  iVar20 = iRam009416ac;
  param_1[0x1c] = iVar19;
  puVar14 = *(undefined4 **)(iVar18 + iVar20);
  *(undefined4 **)(&param_6 + iVar9) = puVar14;
  uVar15 = *puVar14;
  *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = uVar15;
  piVar10 = (int *)stub_DefManager_getMonsterDef(uVar15,param_3,0);
  if (piVar10 == (int *)0x0) {
    if ((*(char **)((uintptr_t)register0x00000054 + iVar9 + 0x204) == (char *)0x0) ||
       (**(char **)((uintptr_t)register0x00000054 + iVar9 + 0x204) == '\0')) {
LAB_00941470:
      if (*(int *)((uintptr_t)register0x00000054 + iVar9 + 0x208) < 1) {
        *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar21) = 0;
        stub_ActorBody_initPlayer(param_1[0x1c],*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4),param_3
                   ,param_4);
        this->initCusMotion();
        if ((*(uint *)(intptr_t)(param_1[0x1c] + 0x110) & 0xffff) >> 8 == 0) {
          if ((*(uint *)(intptr_t)(param_1[0x1c] + 0x110) & 0xf) != 0) {
            func_0x0185a8a0(&param_15 + iVar9,(uintptr_t)iRam00942080,5);
            func_0x0185af7c(&param_15 + iVar9,*(uint *)(intptr_t)(param_1[0x1c] + 0x110) & 0xf);
          }
        }
        else {
          func_0x0185a8a0(&param_15 + iVar9,(uintptr_t)iRam00941ad4,5);
          func_0x0185af7c(&param_15 + iVar9,*(undefined1 *)(intptr_t)(param_1[0x1c] + 0x111));
        }
      }
      else {
        uVar15 = stub_ClientItem_getRealModelItemId(*(int *)((uintptr_t)register0x00000054 + iVar9 + 0x208));
        uVar11 = **(undefined4 **)(&param_6 + iVar9);
        *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = uVar11;
        iVar20 = stub_DefManager_getItemDef(uVar11,uVar15,0);
        if (iVar20 == 0) {
          func_0x00941f7c();
        }
        uVar15 = stub_ChangeModelMgr_GetInstancePtr();
        stub_ChangeModelMgr_changeItemModelActor(uVar15,param_1[0x1c],*(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x208),
                   0x3f800000);
        *(undefined4 *)(intptr_t)(param_1[0x1c] + 0x110) =
             *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
        if (*(int *)(iVar20 + 0x18) == 1) {
          if (*(int *)(iVar20 + 0xe8) == 0) {
            func_0x00941e5c();
          }
          func_0x00642448(&uStack000000dc + iVar9,(uintptr_t)iRam009416bc,
                          *(undefined4 *)(iVar20 + 0xec));
          stub_ActorBody_setCustomDiffuseTexture(param_1[0x1c],&uStack000000dc + iVar9);
        }
        func_0x0185a8a0(&param_15 + iVar9,(uintptr_t)iRam009416c0,5);
        func_0x0185af7c(&param_15 + iVar9,*(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x208));
      }
    }
    else {
LAB_00941a72:
      *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar2) =
           *(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x204);
      uVar11 = *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
      stub_ActorBody_stub_m_setCustomModel(param_1[0x1c],uVar11,param_3,param_4);
      uVar15 = *(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x204);
      *(undefined4 *)(intptr_t)(param_1[0x1c] + 0x110) = uVar11;
      *(int *)(intptr_t)(param_1[0x1c] + 0x118) = param_3;
      uVar15 = func_0x00642430(uVar15);
      func_0x0185a8a0(&param_15 + iVar9,*(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x204),
                      uVar15);
    }
  }
  else {
    iVar20 = piVar10[7];
    if (iVar20 == iRam009416b0) {
      iVar20 = param_1[0x1c];
      func_0x01871e10(&param_8 + iVar9,piVar10 + 6);
      *(undefined4 *)((int)(long)aiStack_7ffffffc + iVar16) = 0xffffffff;
      stub_ActorBody_initCustomActor(iVar20,0,&param_8 + iVar9,0x3f800000);
      iVar20 = *(int *)(&param_8 + iVar9);
      iVar16 = *(int *)(iVar18 + iRam00941ab4);
      *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = iVar16;
      if (iVar20 + -0xc != iVar16) {
        func_0x00941fea();
      }
      *(undefined4 *)(intptr_t)(param_1[0x1c] + 0x110) =
           *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
      *(int *)(intptr_t)(param_1[0x1c] + 0x118) = param_3;
      func_0x0185a8a0(&param_15 + iVar9,(uintptr_t)iRam00941ab8,7);
      func_0x0185a8a0(&param_15 + iVar9,piVar10[6],*(undefined4 *)(intptr_t)(piVar10[6] + -0xc));
    }
    else {
      if (iVar20 == iRam009416b4) {
        func_0x00941d08();
        iVar20 = extraout_r3;
      }
      if (iVar20 == iRam009416b8) {
        func_0x00941dce();
      }
      if ((*(char **)((uintptr_t)register0x00000054 + iVar9 + 0x204) != (char *)0x0) &&
         (**(char **)((uintptr_t)register0x00000054 + iVar9 + 0x204) != '\0')) goto LAB_00941a72;
      if (param_3 < 1) goto LAB_00941470;
      *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar3) = 0;
      stub_ActorBody_initPlayer(param_1[0x1c],*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4),param_3,
                 param_4);
      if (0 < piVar10[3]) {
        puVar22 = &uStack000000dc + iVar9;
        func_0x00642448(puVar22,(uintptr_t)iRam00941e74,piVar10[6]);
        iVar20 = stub_Ogre_FileManager_isFileExistLocal(**(undefined4 **)(iVar18 + iRam00941e78),puVar22);
        if (iVar20 != 0) {
          stub_ActorBody_setCustomDiffuseTexture(param_1[0x1c],puVar22);
        }
      }
      iVar20 = *piVar10;
      if ((uint)(iVar20 + iRam00941e7c) < 5) {
        iVar20 = 0;
        *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = (uintptr_t)iRam00941e80;
        do {
          iVar20 = iVar20 + 1;
          func_0x00642448(&uStack000000dc + iVar9,
                          *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4),iVar20);
          stub_ActorBody_showSkin(param_1[0x1c],&uStack000000dc + iVar9,
                              (*piVar10 - iVar20) + iRam00941e84 == 0);
        } while (iVar20 != 5);
        stub_ActorBody_setNeedUpdateSkin(param_1[0x1c],1);
        iVar20 = *piVar10;
      }
      if (((uint)(iVar20 + iRam00941e88) < 4) || (iVar20 + iRam00941e8c == 0)) {
        stub_ActorBody_showNecklace(param_1[0x1c],0);
        stub_ActorBody_showSaddle(param_1[0x1c],0);
LAB_00941f1e:
        stub_ActorBody_setNeedUpdateSkin(param_1[0x1c],1);
      }
      else if (((iVar20 + iRam00941e94 == 0 || iVar20 + iRam00941e90 == 0) ||
                iVar20 + iRam00941e98 == 0) || ((uint)(iVar20 + iRam00941e9c) < 2)) {
        stub_ActorBody_showNecklace(param_1[0x1c],0);
        stub_ActorBody_showSaddle(param_1[0x1c],1);
        goto LAB_00941f1e;
      }
      this->initCusMotion();
      func_0x0185a8a0(&param_15 + iVar9,(uintptr_t)iRam00941ea0,4);
      func_0x0185af7c(&param_15 + iVar9,param_3);
    }
  }
  func_0x0185c90c(&param_11 + iVar9,&param_16 + iVar9);
  func_0x01870a48(param_1 + 0x52,&param_11 + iVar9);
  iVar20 = *(int *)(&param_11 + iVar9);
  iVar16 = *(int *)(iVar18 + iRam00941ab4);
  iVar21 = iVar20 + -0xc;
  *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) = iVar16;
  if ((iVar21 != iVar16) && (iVar20 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar20 + -4),-1,__ATOMIC_SEQ_CST), iVar20 < 1)) {
    func_0x01871148(iVar21,&uStack000000dc + iVar9);
  }
  stub_m_ChangeNameObjHeight(param_1);
  pcVar17 = *(code **)(intptr_t)(*param_1 + 0x440);
  pcVar12 = *(code **)(iVar18 + iRam00941abc);
  *(code **)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = pcVar12;
  if (pcVar17 == pcVar12) {
    iVar20 = param_1[0xbe];
  }
  else {
    iVar20 = (*pcVar17)(param_1);
  }
  if (iVar20 == 1) {
LAB_00941a08:
    *(undefined1 *)(intptr_t)(param_1[0x1c] + 0x146) = 1;
  }
  else {
    if (*(code **)(intptr_t)(*param_1 + 0x440) == *(code **)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4)) {
      iVar20 = param_1[0xbe];
    }
    else {
      iVar20 = this->getOPWay();
    }
    if (iVar20 == 3) goto LAB_00941a08;
  }
  iVar20 = param_1[0x1c];
  uVar15 = this->hasUIControl();
  ((ActorBody*)(uintptr_t)(iVar20))->setNeedUpdateAnim((bool)(uVar15));
  if (-1 < *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec)) {
    stub_ActorBody_playAnimCheck(param_1[0x1c],*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec),0xffffffff)
    ;
  }
  if (*(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0) != 0) {
    stub_ActorBody_setCurAnim(param_1[0x1c],*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0),0);
  }
  if (param_1[0x24] != 0) {
    stub_ActorBody_onEnterWorld(param_1[0x1c]);
  }
  if (param_4 != (char *)0x0) {
    uVar15 = func_0x00642430(param_4);
    func_0x0187157c(param_1 + 0x146,param_4,uVar15);
  }
  iVar20 = stub_operator_new(0x31c);
  stub_ActorBody_ActorBody(iVar20,param_1);
  param_1[0x75] = iVar20;
  if (piVar10 == (int *)0x0) {
LAB_009418e0:
    if (0 < *(int *)((uintptr_t)register0x00000054 + iVar9 + 0x208)) {
      iVar20 = stub_DefManager_getItemDef(**(undefined4 **)(&param_6 + iVar9),
                          *(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x208),0);
      if (iVar20 == 0) {
        iVar20 = param_1[0x75];
        uVar15 = *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
        *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar7) = 0;
        stub_ActorBody_initPlayer(iVar20,uVar15,param_3,param_4);
      }
      else {
        uVar15 = stub_ChangeModelMgr_GetInstancePtr();
        stub_ChangeModelMgr_changeItemModelActor(uVar15,param_1[0x75],*(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x208),
                   0x3f800000);
        if (*(int *)(iVar20 + 0x18) == 1) {
          if (*(int *)(iVar20 + 0xe8) == 0) {
            puVar22 = &uStack000000dc + iVar9;
            func_0x00642448(puVar22,(uintptr_t)iRam0094207c,*(undefined4 *)(iVar20 + 0xec));
          }
          else {
            puVar22 = &uStack000000dc + iVar9;
            func_0x00642448(puVar22,(uintptr_t)iRam00941eb4,*(undefined4 *)(iVar20 + 0xec));
          }
          stub_ActorBody_setCustomDiffuseTexture(param_1[0x75],puVar22);
        }
      }
      goto LAB_0094191a;
    }
    if (*(int *)((uintptr_t)register0x00000054 + iVar9 + 0x204) == 0) {
      *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar8) =
           *(undefined4 *)((uintptr_t)register0x00000054 + iVar9 + 0x204);
      stub_ActorBody_initPlayer(iVar20,*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4),param_3,param_4)
      ;
      goto LAB_0094191a;
    }
    *(int *)((uintptr_t)aiStack_7ffffffc + iVar1) = *(int *)((uintptr_t)register0x00000054 + iVar9 + 0x204);
    uVar15 = *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
    stub_ActorBody_stub_m_setCustomModel(iVar20,uVar15,param_3,param_4);
    iVar20 = param_1[0x75];
  }
  else {
    if (piVar10[7] == iRam00941ac0) {
      func_0x01871e10(&param_12 + iVar9,piVar10 + 6);
      *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar5) = 0xffffffff;
      stub_ActorBody_initCustomActor(iVar20,0,&param_12 + iVar9,0x3f800000);
      iVar20 = *(int *)(&param_12 + iVar9) + -0xc;
      if ((iVar20 != *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8)) &&
         (iVar16 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(&param_12 + iVar9) + -4),-1,__ATOMIC_SEQ_CST), iVar16 < 1)) {
        func_0x01871148(iVar20,&uStack000000dc + iVar9);
      }
    }
    else {
      if (piVar10[7] != iRam00941ac4) goto LAB_009418e0;
      func_0x01871e10(&uStack000000dc + iVar9,piVar10 + 6);
      *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar6) = 0;
      *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = 0x3f800000;
      stub_ActorBody_initFullyCustomActor(iVar20,0,0,&uStack000000dc + iVar9);
      iVar20 = *(int *)(&uStack000000dc + iVar9) + -0xc;
      if ((iVar20 != *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8)) &&
         (iVar16 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(&uStack000000dc + iVar9) + -4),-1,__ATOMIC_SEQ_CST), iVar16 < 1))
      {
        func_0x01871148(iVar20,&param_12 + iVar9);
      }
    }
    iVar20 = param_1[0x75];
    uVar15 = *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
  }
  *(undefined4 *)(iVar20 + 0x110) = uVar15;
  *(int *)(intptr_t)(param_1[0x75] + 0x118) = param_3;
LAB_0094191a:
  if (*(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8) != 0) {
    stub_ActorLiving_attachUIModelView(param_1,*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
               *(undefined4 *)(&param_5 + iVar9));
  }
  if (((param_4 != (char *)0x0) && (param_3 == 0)) && (*param_4 != '\0')) {
    stub_RecordPkgManager_getInstance();
    iVar20 = stub_RecordPkgManager_isRecordPlaying();
    if (iVar20 == 0) {
      *(undefined4 *)(intptr_t)(param_1[0x75] + 0x1b8) = 3;
      stub_ActorBody_addAvatarPartModel(param_1[0x75],2,1);
      stub_ActorBody_addAvatarPartModel(param_1[0x75],3,4);
      stub_ActorBody_addAvatarPartModel(param_1[0x75],4,6);
      *(undefined4 *)(intptr_t)(param_1[0x1c] + 0x1b8) = 3;
      stub_ActorBody_addAvatarPartModel(param_1[0x1c],2,1);
      stub_ActorBody_addAvatarPartModel(param_1[0x1c],3,4);
      stub_ActorBody_addAvatarPartModel(param_1[0x1c],4,6);
      uVar15 = stub_Ogre_ScriptVM_game();
      uVar11 = stub_m_getUin(param_1);
      *(char **)((uintptr_t)aiStack_7ffffffc + iVar4) = param_4;
      stub_Ogre_ScriptVM_callFunction(uVar15,(uintptr_t)iRam00941ea4,(uintptr_t)iRam00941ea8,uVar11);
    }
  }
  if (piVar10 != (int *)0x0) {
    iVar20 = piVar10[0x118];
    if (((iVar20 == 0) || ((char *)(intptr_t)piVar10[6] == (char *)0x0)) || (*(char *)(intptr_t)piVar10[6] != 'a')) {
      if (0 < piVar10[3]) {
        puVar22 = &uStack000000dc + iVar9;
        func_0x00642448(puVar22,(uintptr_t)iRam00941ac8);
        iVar20 = stub_Ogre_FileManager_isFileExistLocal(**(undefined4 **)(iVar18 + iRam00941acc),puVar22);
        if (iVar20 != 0) {
          stub_ActorBody_setCustomDiffuseTexture(param_1[0x75],puVar22);
        }
      }
      iVar16 = piVar10[0x126];
      iVar20 = __aeabi_fcmpgt(iVar16,uRam00941ad0);
      if (iVar20 != 0) {
        stub_ActorBody_stub_m_setScale(param_1[0x75],iVar16);
        stub_ActorBody_setRealScale(param_1[0x75],piVar10[0x126]);
      }
    }
    else {
      iVar16 = *(int *)(iVar20 + iRam00941ebc);
      iVar20 = iVar20 + 0x460;
      if (iVar16 != 0) {
        do {
          do {
            piVar10 = (int *)(iVar16 + 0x10);
            if (*piVar10 < param_3) {
              iVar16 = *(int *)(iVar16 + 0xc);
            }
            else {
              iVar16 = *(int *)(iVar16 + 8);
            }
          } while (iVar16 != 0);
          func_0x009414fe(*piVar10,iVar20);
          iVar20 = extraout_r1;
          param_3 = extraout_r2;
          iVar16 = extraout_r3_00;
        } while( true );
      }
    }
  }
  iVar20 = 0;
  do {
    stub_m_applyEquips(param_1,iVar20);
    iVar20 = iVar20 + 1;
  } while (iVar20 != 6);
  stub_LivingAttrib_execSpecialEffect(param_1[0x2c],0x410);
  stub_LivingAttrib_execSpecialEffect(param_1[0x2c],uRam009416c4);
  stub_LivingAttrib_execSpecialEffect(param_1[0x2c],uRam009416c8);
  *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8) =
       *(undefined4 *)(iVar18 + iRam009416cc);
  uVar15 = *(undefined4 *)(iVar18 + iRam009416d0);
  *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec) = uVar15;
  iVar20 = __dynamic_cast(param_1,*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),uVar15
                          ,0);
  if (iVar20 != 0) {
    stub_PlayerControl_setPlayerCamera(iVar20,*(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4),param_3,param_4);
  }
  uVar15 = stub_Ogre_ScriptVM_game();
  uVar11 = stub_m_getUin(param_1);
  stub_Ogre_ScriptVM_callFunction(uVar15,(uintptr_t)iRam009416d4,(uintptr_t)iRam009416d8,uVar11);
  if (((int *)(intptr_t)param_1[0x24] != (int *)0x0) &&
     (iVar20 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))(), iVar20 == 0)) {
    ((ClientActor *)(uintptr_t)(param_1))->getRidingActor();
    iVar20 = this->isShapeShift();
    if ((iVar20 != 0) &&
       ((param_1[0x1c] != 0 &&
        ((*(int *)(&param_7 + iVar9) >> 8 & 0xffU) != (*(int *)(intptr_t)(param_1[0x1c] + 0x110) >> 8 & 0xffU)
        )))) {
      (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,0,0xffffffff);
    }
  }
  iVar20 = this->hasUIControl();
  if (iVar20 != 0) {
    uVar15 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar15,(uintptr_t)iRam009416dc,(uintptr_t)iRam009416e0);
  }
  iVar20 = *(int *)(iVar18 + iRam009416e4);
  *(int *)(&param_13 + iVar9) = iVar20 + 0xc;
  *(int *)(&param_15 + iVar9) = iVar20 + 0x20;
  *(int *)(&uStack00000054 + iVar9) = iVar20 + 0x34;
  iVar16 = *(int *)(iVar18 + iRam009416e8);
  iVar20 = *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8);
  *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = iVar16;
  *(int *)(&param_16 + iVar9) = iVar16 + 8;
  iVar16 = *(int *)(&uStack00000050 + iVar9) + -0xc;
  if ((iVar16 != iVar20) &&
     (iVar20 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(&uStack00000050 + iVar9) + -4),-1,__ATOMIC_SEQ_CST), iVar20 < 1)) {
    func_0x01871148(iVar16,&uStack000000dc + iVar9);
  }
  iVar20 = *(int *)(iVar18 + iRam009416ec);
  *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = iVar20;
  *(int *)(&param_16 + iVar9) = iVar20 + 8;
  func_0x01857af0(&uStack00000048 + iVar9);
  iVar16 = *(int *)(iVar18 + iRam009416f0);
  iVar20 = *(int *)(iVar16 + 4);
  uVar15 = *(undefined4 *)(iVar16 + 0x18);
  *(int *)(&param_13 + iVar9) = iVar20;
  *(undefined4 *)(&param_13 + *(int *)(iVar20 + -0xc) + iVar9) = uVar15;
  iVar20 = *(int *)(iVar16 + 0x10);
  uVar15 = *(undefined4 *)(iVar16 + 0x14);
  *(int *)(&param_15 + iVar9) = iVar20;
  *(undefined4 *)(&param_15 + *(int *)(iVar20 + -0xc) + iVar9) = uVar15;
  iVar20 = *(int *)(iVar16 + 8);
  uVar15 = *(undefined4 *)(iVar16 + 0xc);
  *(int *)(&param_13 + iVar9) = iVar20;
  iVar20 = *(int *)(iVar20 + -0xc);
  *(undefined4 *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = uVar15;
  *(undefined4 *)(&param_13 + iVar20 + iVar9) = uVar15;
  iVar20 = *(int *)(iVar18 + iRam009416f4);
  *(int *)((uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = iVar20;
  *(int *)(&uStack00000054 + iVar9) = iVar20 + 8;
  func_0x01845910(&uStack00000054 + iVar9);
  return;
}
//@END

//@FUNC 0x942090 onDisApplyEquips
void ClientPlayer::onDisApplyEquips(intptr_t param_1)
{
  if (**(int **)(uintptr_t)((uintptr_t)iRam009420a8) != 0) {
    stub_LivingAttrib_removeEquipBuff(*(undefined4 *)(param_1 + 0xb0));
  }
  return;
}
//@END

//@FUNC 0x9420ac onSendChat
void ClientPlayer::onSendChat(undefined4 param_2)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [55];
  
  iVar1 = this->getUin();
  piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00942110);
  stub_ObserverEvent_ObserverEvent(aiStack_f0);
  iVar3 = *piVar2;
  aiStack_f0[0] = iVar3 + 8;
  stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
  stub_ObserverEvent_SetData_Content(aiStack_f0,param_2);
  stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00942114),(uintptr_t)iRam00942118,aiStack_f0);
  aiStack_f0[0] = iVar3 + 8;
  stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  return;
}
//@END

//@FUNC 0x94211c setCheckBoxScale
void ClientPlayer::setCheckBoxScale(int param_2)
{
  int *param_1 = (int *)this;
  if (param_2 < 1) {
    param_2 = 1;
  }
  *(int *)((char *)param_1 + iRam0094212c) = param_2;
  return;
}
//@END

//@FUNC 0x942130 openBoxByPos
undefined4 ClientPlayer::openBoxByPos(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar6;
  int iVar7;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int aiStack_100 [55];
  
  piVar1 = *(int **)((char *)param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
    uStack_118 = param_2;
    uStack_114 = param_3;
    uStack_110 = param_4;
    piVar1 = (int *)(intptr_t)(**(code **)(intptr_t)(*piVar1 + 0x30))(piVar1,&uStack_118);
    if ((piVar1 != (int *)0x0) && ((uint)(piVar1[2] + iRam00942278) < 2)) {
      uStack_10c = __aeabi_i2f(param_2);
      uStack_108 = __aeabi_i2f(param_3);
      uStack_104 = __aeabi_i2f(param_4);
      iVar2 = ((World*)(uintptr_t)(BASE->f_0090))->CheckBlockSettingEnable((uintptr_t)(piVar1),(int)(2));
      if ((0 < iVar2) &&
         (((iVar2 = (**(code **)(intptr_t)(*piVar1 + 0xa8))
                              (piVar1,BASE->f_0090,&uStack_118,3,param_1,
                               &uStack_10c), iVar2 != 0 && (*(int **)((char *)param_1 + 0x90) != (int *)0x0)
           ) && (iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))(), iVar2 == 0)))) {
        iVar2 = this->getUin();
        uVar5 = uStack_110;
        uVar4 = uStack_114;
        uVar3 = uStack_118;
        iVar7 = piVar1[2];
        piVar1 = (int *)(uintptr_t)((uintptr_t)iRam0094227c);
        stub_ObserverEvent_ObserverEvent(aiStack_100);
        iVar6 = *piVar1;
        aiStack_100[0] = iVar6 + 8;
        stub_ObserverEvent_SetData_EventObj(aiStack_100,extraout_r1,iVar2,iVar2 >> 0x1f);
        ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Block((int)(iVar7));
        uVar3 = __aeabi_i2f(uVar3);
        uVar4 = __aeabi_i2f(uVar4);
        uVar5 = __aeabi_i2f(uVar5);
        stub_ObserverEvent_SetData_Position(aiStack_100,uVar3,uVar4,uVar5);
        stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00942280),(uintptr_t)iRam00942284,aiStack_100);
        aiStack_100[0] = iVar6 + 8;
        stub_ObserverEvent_dtorObserverEvent(aiStack_100);
      }
      return 1;
    }
  }
  return 0;
}
//@END

//@FUNC 0x942308 isHaveRoleFile
byte ClientPlayer::isHaveRoleFile(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  intptr_t iVar4;
  undefined1 auStack_128 [4];
  int iStack_124;
  int iStack_120;
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [256];
  
  iVar4 = iRam0094240c;
  func_0x018722e4(&iStack_124,(uintptr_t)iRam00942408,auStack_118);
  if (param_6 == 1) {
    func_0x01871b44(&iStack_124,(uintptr_t)iRam0094241c,0x1a);
  }
  func_0x00642448(auStack_118,(uintptr_t)iRam00942410,iStack_124,param_5,param_3,param_4,param_5);
  iVar3 = *(int *)(iVar4 + 0x94232e + iRam00942414);
  iStack_120 = iVar3 + 0xc;
  stub_Ogre_FileManager_gamePath2StdioPath(**(undefined4 **)(iVar4 + 0x94232e + iRam00942418),&iStack_120,auStack_118);
  stub_FileAutoClose_FileAutoClose(auStack_11c,&iStack_120,0);
  bVar1 = stub_FileAutoClose_isNull(auStack_11c);
  stub_FileAutoClose_dtorFileAutoClose(auStack_11c);
  iVar4 = iStack_120 + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_120 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    func_0x01871148(iVar4,auStack_128);
  }
  if ((iStack_124 + -0xc != iVar3) &&
     (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_124 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iStack_124 + -0xc,&iStack_120);
  }
  return bVar1 ^ 1;
}
//@END

//@FUNC 0x942420 SetLevelMode
undefined4 ClientPlayer::SetLevelMode(int param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  
  if ((BASE->f_00b0 != 0) &&
     (puVar1 = *(undefined4 **)(uintptr_t)(BASE->f_00b0 + 0xc4), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
  }
  return 1;
}
//@END

//@FUNC 0x942438 UpgradeForTrigger
void ClientPlayer::UpgradeForTrigger(void)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_e8 [54];
  
  iVar1 = this->getUin();
  piVar2 = (int *)(uintptr_t)((uintptr_t)iRam009424a4);
  stub_ObserverEvent_ObserverEvent(aiStack_e8);
  iVar3 = *piVar2;
  aiStack_e8[0] = iVar3 + 8;
  stub_ObserverEvent_SetData_EventObj(aiStack_e8,extraout_r1,iVar1,iVar1 >> 0x1f);
  stub_ObserverEvent_SetData_ToObj(aiStack_e8,extraout_r1_00,0xffffffff,0xffffffff);
  ((ObserverEvent*)(uintptr_t)(aiStack_e8))->SetData_Hurt((int)(0));
  stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009424a8),(uintptr_t)iRam009424ac,aiStack_e8);
  aiStack_e8[0] = iVar3 + 8;
  stub_ObserverEvent_dtorObserverEvent(aiStack_e8);
  return;
}
//@END

//@FUNC 0x9424b0 setOperate
void ClientPlayer::setOperate(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6)
{
  *(undefined4 *)(param_1 + 0x3b8) = param_2;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = param_3;
  *(undefined4 *)(param_1 + 0x3c0) = param_4;
  *(undefined4 *)(param_1 + 0x3c8) = param_5;
  *(undefined4 *)(param_1 + 0x3cc) = param_6;
  return;
}
//@END

//@FUNC 0x9424e0 kickBall
void ClientPlayer::kickBall(undefined4 param_2, undefined4 param_3, int param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  
  if ((param_4 != 0) &&
     (iVar1 = __dynamic_cast(param_4,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00942560),
                             *(undefined4 *)(uintptr_t)((uintptr_t)iRam00942564),0), iVar1 != 0)) {
    stub_ActorBall_kickedByPlayer(iVar1,param_2,param_3,param_1);
  }
  stub_m_setOperate(param_1,0,0,0,0,0);
  stub_ActorBody_stopEffect(BASE->f_0070,0x26);
  uVar2 = __aeabi_i2f(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00942568) + 0x48) + 0x168))
  ;
  iVar1 = __aeabi_fcmpge(param_3,uVar2);
  if (iVar1 != 0) {
    stub_ActorBody_playEffect(BASE->f_0070,0x27);
  }
  return;
}
//@END

//@FUNC 0x94256c kickBasketBall
void ClientPlayer::kickBasketBall(undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  
  if ((param_5 != 0) &&
     (iVar1 = __dynamic_cast(param_5,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00942604),
                             *(undefined4 *)(uintptr_t)((uintptr_t)iRam00942608),0), iVar1 != 0)) {
    stub_ActorBasketBall_doBallPath(iVar1,param_2,param_3,param_4,param_1,param_7,param_6,param_9,param_8);
  }
  stub_m_setOperate(param_1,0,0,0,0,0);
  stub_ActorBody_stopEffect(BASE->f_0070,0x2b);
  uVar2 = __aeabi_i2f(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0094260c) + 0x48) + 0x168))
  ;
  iVar1 = __aeabi_fcmpge(param_4,uVar2);
  if (iVar1 != 0) {
    stub_ActorBody_playEffect(BASE->f_0070,0x27);
  }
  return;
}
//@END

//@FUNC 0x942610 throwGravityActor
void ClientPlayer::throwGravityActor(undefined4 param_2, undefined4 param_3, int *param_4)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  intptr_t iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = (uintptr_t)iRam00942854;
  if ((((param_4 == (int *)0x0) || (param_4[0x2a] == 0)) ||
      (iVar1 = __dynamic_cast(param_4[0x2a],*(undefined4 *)(iVar9 + iRam00942858),
                              *(undefined4 *)(iVar9 + iRam0094285c),0), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0xf4) == 0)) {
    piVar6 = *(int **)(iVar9 + iRam00942870);
  }
  else {
    this->doPutGravityActor((int *)(param_4));
    __aeabi_fmul(*(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc),uRam00942860);
    uVar10 = __aeabi_f2d();
    uVar11 = func_0x0064255c();
    uVar10 = func_0x00642568((int)(long)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar4 = __aeabi_fmul(param_3,uRam00942864);
    uVar4 = __aeabi_fadd(uVar4,uRam00942868);
    iVar2 = __aeabi_d2f((int)(long)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar3 = __aeabi_fmul(uVar4,iVar2 + -0x80000000);
    *(undefined4 *)(iVar1 + 0x7c) = uVar3;
    *(undefined4 *)(iVar1 + 0x80) = uRam0094286c;
    iVar2 = __aeabi_d2f((int)(long)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar4 = __aeabi_fmul(uVar4,iVar2 + -0x80000000);
    *(undefined4 *)(iVar1 + 0x84) = uVar4;
    piVar7 = *(int **)(iVar1 + 0xf4);
    pcVar5 = *(code **)(intptr_t)(*piVar7 + 4);
    piVar6 = *(int **)(iVar9 + iRam00942870);
    iVar2 = *(int *)(intptr_t)(*piVar6 + 0x48);
    uVar4 = __aeabi_i2f(*(undefined4 *)(iVar2 + 0x170));
    uVar3 = __aeabi_i2f(*(undefined4 *)(iVar2 + 0x174));
    uStack_34 = __aeabi_i2f(*(undefined4 *)(iVar2 + 0x16c));
    uStack_30 = uVar4;
    uStack_2c = uVar3;
    (*pcVar5)(piVar7,&uStack_34);
    puVar8 = *(undefined4 **)(iVar1 + 0xf4);
    pcVar5 = *(code **)*(void **)puVar8;
    uVar4 = __aeabi_fmul(*(undefined4 *)(iVar1 + 0x80),uRam00942874);
    uVar3 = __aeabi_fmul(*(undefined4 *)(iVar1 + 0x84),uRam00942874);
    uStack_34 = __aeabi_fmul(*(undefined4 *)(iVar1 + 0x7c),uRam00942874);
    uStack_30 = uVar4;
    uStack_2c = uVar3;
    (*pcVar5)(puVar8,&uStack_34);
    uVar4 = __aeabi_i2f(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(*piVar6 + 0x48) + 0x168));
    iVar1 = __aeabi_fcmpge(param_3,uVar4);
    if (iVar1 == 0) {
      iVar9 = __dynamic_cast(param_4,*(undefined4 *)(iVar9 + iRam00942878),
                             *(undefined4 *)(iVar9 + iRam0094287c),0);
      if (iVar9 == 0) {
        (**(code **)(intptr_t)(*param_4 + 0x124))(param_4,(uintptr_t)iRam00942888,1);
      }
      else {
        stub_ClientActorProjectile_playMotion(iVar9,(uintptr_t)iRam00942880,1,0);
      }
    }
    else {
      iVar9 = __dynamic_cast(param_4,*(undefined4 *)(iVar9 + iRam00942878),
                             *(undefined4 *)(iVar9 + iRam0094287c),0);
      if (iVar9 == 0) {
        (**(code **)(intptr_t)(*param_4 + 0x124))(param_4,(uintptr_t)iRam0094288c,1);
      }
      else {
        stub_ClientActorProjectile_playMotion(iVar9,(uintptr_t)iRam00942884,1,0);
      }
    }
  }
  stub_m_setOperate(param_1,0,0,0,0,0);
  stub_ActorBody_stopEffect(BASE->f_0070,0x26);
  uVar4 = __aeabi_i2f(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(*piVar6 + 0x48) + 0x168));
  iVar9 = __aeabi_fcmpge(param_3,uVar4);
  if (iVar9 != 0) {
    stub_ActorBody_playEffect(BASE->f_0070,0x27);
  }
  return;
}
//@END

//@FUNC 0x942890 onOperateEnded
void ClientPlayer::onOperateEnded(void)
{
  int *param_1 = (int *)this;
  this->setOperate(0, 0, 0, 0, 0, 0);
  return;
}
//@END

//@FUNC 0x9428a8 throwItem
void ClientPlayer::throwItem(intptr_t param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  
  iVar1 = ((BackPackGrid*)(uintptr_t)(param_2))->getItemID();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(intptr_t)(*param_1 + 0x15c))(param_1);
    uVar3 = ((ClientActor *)(uintptr_t)(param_1))->getActorMgr();
    piVar4 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
    iVar1 = *piVar4;
    uVar2 = __aeabi_i2f(uVar2);
    __aeabi_fmul(uVar2,uRam00942ac8);
    iStack_fc = __aeabi_f2iz();
    iStack_f8 = piVar4[2];
    iStack_fc = iStack_fc + piVar4[1];
    iStack_100 = iVar1;
    iVar1 = ((ClientActorMgr *)(uintptr_t)(uVar3))->spawnItem( (uintptr_t)(&iStack_100), param_2, 0);
    if (iVar1 != 0) {
      if ((*(int *)(param_2 + 0x24) != 0) && (0 < *(int *)(intptr_t)(*(int *)(param_2 + 0x24) + 0x200))) {
        uVar2 = stub_Ogre_ScriptVM_game();
        stub_Ogre_ScriptVM_callFunction(uVar2,(uintptr_t)iRam00942acc,(uintptr_t)iRam00942ad0);
      }
      *(undefined4 *)(iVar1 + 0x204) = 0x28;
      iVar5 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))();
      if (iVar5 != 0) {
        *(undefined4 *)(iVar1 + 4) = 0x12c0;
      }
      iVar6 = *(int *)(iVar1 + 0xa8);
      stub_ActorLocoMotion_getLookDir(&iStack_100,BASE->f_00a8);
      uVar3 = __aeabi_fmul(iStack_100,uRam00942ad4);
      iVar5 = iStack_fc;
      uVar2 = uRam00942ad4;
      *(undefined4 *)(iVar6 + 0x7c) = uVar3;
      uVar2 = __aeabi_fmul(iStack_f8,uVar2);
      *(undefined4 *)(iVar6 + 0x84) = uVar2;
      uVar2 = __aeabi_fmul(iVar5,uRam00942ad4);
      uVar2 = __aeabi_fadd(uVar2,uRam00942ad8);
      *(undefined4 *)(iVar6 + 0x80) = uVar2;
      uVar2 = GenRandomFloat();
      uVar2 = __aeabi_fadd(uVar2,uVar2);
      uVar3 = GenRandomFloat();
      uVar3 = __aeabi_fmul(uVar3,uRam00942adc);
      __aeabi_fmul(uVar3,uRam00942ae0);
      uVar9 = __aeabi_f2d();
      func_0x00642568();
      uVar3 = __aeabi_d2f();
      uVar3 = __aeabi_fmul(uVar2,uVar3);
      uVar3 = __aeabi_fadd(*(undefined4 *)(iVar6 + 0x7c),uVar3);
      *(undefined4 *)(iVar6 + 0x7c) = uVar3;
      func_0x0064255c((int)(long)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      uVar3 = __aeabi_d2f();
      uVar2 = __aeabi_fmul(uVar2,uVar3);
      uVar2 = __aeabi_fadd(*(undefined4 *)(iVar6 + 0x84),uVar2);
      *(undefined4 *)(iVar6 + 0x84) = uVar2;
      uVar2 = GenRandomFloat();
      uVar3 = GenRandomFloat();
      uVar2 = __fb(__asf(uVar2) - __asf(uVar3));
      uVar2 = __aeabi_fmul(uVar2,uRam00942ad8);
      uVar2 = __aeabi_fadd(*(undefined4 *)(iVar6 + 0x80),uVar2);
      *(undefined4 *)(iVar6 + 0x80) = uVar2;
      iVar5 = this->getUin();
      uVar2 = ((BackPackGrid*)(uintptr_t)(param_2))->getItemID();
      uVar3 = ((BackPackGrid*)(uintptr_t)(param_2))->getNum();
      uVar7 = *(undefined4 *)(iVar1 + 0xe0);
      uVar8 = *(undefined4 *)(iVar1 + 0xe4);
      piVar4 = (int *)(uintptr_t)((uintptr_t)iRam00942ae4);
      stub_ObserverEvent_ObserverEvent(&iStack_100);
      iVar1 = *piVar4;
      iStack_100 = iVar1 + 8;
      stub_ObserverEvent_SetData_EventObj(&iStack_100,extraout_r1,iVar5,iVar5 >> 0x1f);
      stub_ObserverEvent_SetData_ToObj(&iStack_100,extraout_r1_00,uVar7,uVar8);
      ((ObserverEvent*)(uintptr_t)(&iStack_100))->SetData_Item((int)(uVar2),(int)(uVar3),(int)(0xffffffff));
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00942ae8),(uintptr_t)iRam00942aec,&iStack_100);
      iStack_100 = iVar1 + 8;
      stub_ObserverEvent_dtorObserverEvent(&iStack_100);
    }
  }
  return;
}
//@END

//@FUNC 0x942af0 throwItem
void ClientPlayer::throwItem(int param_2, int param_3)
{
}
//@END

//@FUNC 0x942bac getPlaceDirToBlock
undefined4 ClientPlayer::getPlaceDirToBlock(int *param_2)
{
  int *param_1 = (int *)this;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *param_2;
  iVar5 = param_2[1];
  iVar6 = param_2[2];
  piVar1 = (int *)((ClientActor *)(uintptr_t)this)->getPosition();
  iVar4 = *piVar1 - (iVar4 * 100 + 0x32);
  uVar3 = iVar4 >> 0x1f;
  if (((int)(iVar4 + uVar3 ^ uVar3) < 200) &&
     (iVar4 = piVar1[2] - (iVar6 * 100 + 0x32), uVar3 = iVar4 >> 0x1f,
     (int)(iVar4 + uVar3 ^ uVar3) < 200)) {
    iVar4 = (piVar1[1] + 0xb6) - *(int *)(uintptr_t)(BASE->f_00a8 + 0x2c);
    if (200 < iVar4 + iVar5 * -100) {
      return 5;
    }
    if (0 < iVar5 * 100 - iVar4) {
      return 4;
    }
  }
  uVar2 = ((ClientActor *)(uintptr_t)(param_1))->getCurPlaceDir();
  return uVar2;
}
//@END

//@FUNC 0x942c18 getFreeStandPlaceDir
uint ClientPlayer::getFreeStandPlaceDir(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = __aeabi_fadd(*(undefined4 *)(intptr_t)(*(int *)(param_1 + 0xa8) + 0xc),uRam00942c48,param_3,
                       *(int *)(param_1 + 0xa8),param_4);
  uVar1 = __aeabi_fmul(uVar1,0x41800000);
  uVar1 = __aeabi_fdiv(uVar1,uRam00942c4c);
  __aeabi_fadd(uVar1,0x3f000000);
  uVar2 = __aeabi_f2iz();
  return uVar2 & 0xf;
}
//@END

//@FUNC 0x942c50 getSurviveDay
int ClientPlayer::getSurviveDay(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  intptr_t iVar2;
  
  iVar1 = param_2 + 1;
  if ((iVar1 == 0) && (iVar2 = **(int **)(uintptr_t)((uintptr_t)iRam00942c88), iVar1 = 0, iVar2 != 0)) {
    iVar1 = __aeabi_idiv(*(undefined4 *)(iVar2 + 0x134),uRam00942c84,0x134,iVar2,param_4);
    iVar1 = iVar1 + 1;
  }
  else {
    iVar1 = __aeabi_idiv(*(undefined4 *)(param_1 + (param_2 + 0xae) * 4 + 4),uRam00942c84,param_3,
                         iVar1,param_4);
  }
  return iVar1;
}
//@END

//@FUNC 0x942c8c setWorldTime
void ClientPlayer::setWorldTime(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  *(undefined4 *)((char *)param_1 + (param_2 + 0xae) * 4 + 4) = param_3;
  return;
}
//@END

//@FUNC 0x942c98 isHost
undefined4 ClientPlayer::isHost(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00942cc4) + 0xd4);
  if ((iVar2 == 0) || ((iVar2 == 3 && (iVar2 = this->hasUIControl(), iVar2 != 0)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
//@END

//@FUNC 0x942cc8 selectAllCacheMobsNum
int ClientPlayer::selectAllCacheMobsNum(int param_2, int param_3, int param_4)
{
  return 0;
}
//@END

//@FUNC 0x942f5c getCacheMob
undefined4 ClientPlayer::getCacheMob(intptr_t param_2)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  
  if (param_2 < SELF->f_01d0 - *(int *)((char *)param_1 + iRam00942f78) >> 2) {
    uVar1 = *(undefined4 *)(param_2 * 4 + *(int *)((char *)param_1 + iRam00942f78));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
//@END

//@FUNC 0x942f7c composePlayerIndex
uint ClientPlayer::composePlayerIndex(int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  
  if (0xe < param_2 - 1) {
    param_2 = 1;
  }
  uVar2 = 0;
  if (param_3 < 0x10) {
    uVar2 = param_3 << 4;
  }
  uVar1 = 0;
  if (param_4 < 0x100) {
    uVar1 = param_4 << 8;
  }
  return uVar1 | param_2 | uVar2;
}
//@END

//@FUNC 0x942f9c setGunInfo
void ClientPlayer::setGunInfo(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = this->getGunLogical();
  if (iVar1 != 0) {
    uVar2 = this->getGunLogical();
    uStack_24 = *param_5;
    uStack_20 = param_5[1];
    uStack_1c = param_5[2];
    stub_GunLogical_stub_m_setGunInfo(uVar2,param_2,param_3,param_4,&uStack_24);
  }
  return;
}
//@END

//@FUNC 0x942fe0 resetCheckClientInputVariable
void ClientPlayer::resetCheckClientInputVariable(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  
  uVar1 = stub_Ogre_Timer_getSystemTick();
  *(undefined4 *)((char *)param_1 + iRam00943010) = uVar1;
  SELF->f_0280 = 0;
  *(undefined4 *)((char *)param_1 + iRam00943014) = 0;
  SELF->f_0288 = 0;
  *(undefined1 *)((char *)param_1 + iRam00943018) = 1;
  *(undefined1 *)((char *)param_1 + iRam0094301c) = 0;
  *(undefined4 *)((char *)param_1 + iRam00943020) = 0;
  return;
}
//@END

//@FUNC 0x943024 checkClientInputMotion
undefined4 ClientPlayer::checkClientInputMotion(void)
{
  return 1;
}
//@END

//@FUNC 0x943028 isPlayerControl
bool ClientPlayer::isPlayerControl(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = __dynamic_cast(param_1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0094304c),
                           *(undefined4 *)(uintptr_t)((uintptr_t)iRam00943050),0,param_4);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
//@END

//@FUNC 0x943054 setGameResults
int ClientPlayer::setGameResults(int param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (BASE->f_0258 != param_2) {
    BASE->f_0258 = param_2;
    iVar2 = stub_m_isPlayerControl();
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      uVar1 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_callFunction(uVar1,(uintptr_t)iRam00943084,(uintptr_t)iRam00943088);
    }
  }
  return iVar2;
}
//@END

//@FUNC 0x94308c moveItemInner
void ClientPlayer::moveItemInner(int param_2, int param_3, int param_4)
{
  undefined4 uVar1;
  
  if (param_4 < 1) {
    uVar1 = this->getBackPack();
    stub_BackPack_shiftMoveItem(uVar1,param_2,param_3);
  }
  else {
    uVar1 = this->getBackPack();
    stub_BackPack_moveItem(uVar1,param_2,param_3,param_4);
  }
  return;
}
//@END

//@FUNC 0x9430b4 getToSpectatorPlayer
int ClientPlayer::getToSpectatorPlayer(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  intptr_t iVar2;
  
  iVar2 = iRam009430e4;
  if (*(int *)((char *)param_1 + iRam009430e4) != 0) {
    uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar2 = (intptr_t)((ClientActorMgr *)(uintptr_t)(uVar1))->findPlayerByUin(*(undefined4 *)((char *)param_1 + iVar2));
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x460) == 0)) {
      return iVar2;
    }
  }
  return 0;
}
//@END

//@FUNC 0x9430e8 getCurToolID
undefined4 ClientPlayer::getCurToolID(void)
{
  return 0;
}
//@END

//@FUNC 0x943144 endCurOperate
void ClientPlayer::endCurOperate(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = SELF->f_0140;
  if (iVar2 == 1) {
    pcVar3 = *(code **)(intptr_t)(*param_1 + 0x3c0);
    uVar1 = this->getCurToolID();
    (*pcVar3)(param_1,uVar1,1,0);
  }
  else if (iVar2 == 3) {
    this->digBlock((void *)(param_1 + 0x97), (int)(0), (int)(2), (int)(0));
  }
  else if (iVar2 == 2) {
    pcVar3 = *(code **)(intptr_t)(*param_1 + 0x3c0);
    uVar1 = this->getCurToolID();
    (*pcVar3)(param_1,uVar1,2,0);
  }
  return;
}
//@END

//@FUNC 0x9431ac playDigAnim
void ClientPlayer::playDigAnim(int param_2)
{
  undefined4 uVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  
  uVar3 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam009431f0);
  uVar1 = this->getCurToolID();
  iVar2 = stub_DefManager_getToolDef(uVar3,uVar1);
  if (iVar2 != 0) {
    if (param_2 == 0) {
      iVar2 = *(int *)(iVar2 + 0x15c);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x164);
    }
    if (iVar2 != 0) goto LAB_009431da;
  }
  iVar2 = iRam009431f4;
LAB_009431da:
  stub_ActorBody_playAnimBySeqId(BASE->f_0070,iVar2,0xffffffff);
  return;
}
//@END

//@FUNC 0x9431f8 tickOperate
void ClientPlayer::tickOperate(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int *piVar2;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uVar3;
  int extraout_r1_01 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar4;
  undefined4 *puVar5;
  int iVar6;
  intptr_t iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar4 = SELF->f_0140;
  iVar7 = (uintptr_t)iRam00943450;
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 - 1U < 2) {
    iVar4 = this->getCurToolID();
    if (iVar4 != SELF->f_0148) {
      stub_m_setOperate(param_1,0,0,0,0,0);
      return;
    }
    iVar4 = SELF->f_0140;
    iVar6 = BASE->f_0268 + 1;
    BASE->f_0268 = iVar6;
    if (iVar4 == 2) {
      uVar8 = **(undefined4 **)(iVar7 + iRam00943458);
      uVar1 = this->getCurToolID();
      piVar2 = (int *)stub_DefManager_getFoodDef(uVar8,uVar1);
      if (piVar2 == (int *)0x0) {
        return;
      }
      __aeabi_idivmod(BASE->f_0268,10);
      if (extraout_r1_01 != 1) {
        return;
      }
      if (*piVar2 == iRam0094345c) {
        ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam0094346c, 0x3f800000, 0x3f800000, 3);
        return;
      }
      ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00943460, 0x3f800000, 0x3f800000, 3);
      return;
    }
  }
  else {
    iVar6 = BASE->f_0268 + 1;
    BASE->f_0268 = iVar6;
  }
  if (iVar4 != 3) {
    if (1 < iVar4 - 6U) {
      return;
    }
    if ((iVar6 != 10) &&
       (uVar3 = *(uint *)(intptr_t)(*(int *)(intptr_t)(**(int **)(iVar7 + iRam00943454) + 0x48) + 0x164),
       ((((int)(long)uVar3 >> 0x1f) - ((int)(long)SELF->f_0148 >> 0x1f)) +
        (uint)(SELF->f_0148 <= uVar3) & 0xff) == 0)) {
      return;
    }
    uVar9 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar4 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar9))->findActorByWID((int)((ulonglong)uVar9 >> 0x20), SELF->f_0150, SELF->f_0154);
    if (iVar4 == 0) {
      return;
    }
    uVar8 = SELF->f_0140;
    uVar1 = __aeabi_i2f(SELF->f_0148);
    this->kickBall(uVar8, uVar1, iVar4);
    return;
  }
  iVar4 = SELF->f_0148;
  if ((iVar4 != 2) && (__aeabi_idivmod(iVar6,10), extraout_r1 == 0)) {
    this->playDigAnim(iVar4);
    iVar6 = BASE->f_0268;
  }
  __aeabi_idivmod(iVar6 + 1,5);
  if (extraout_r1_00 != 0) goto LAB_00943260;
  iStack_24 = BASE->f_025c * 100 + 0x32;
  iStack_20 = BASE->f_0260 * 100 + 0x32;
  iStack_1c = BASE->f_0264 * 100 + 0x32;
  puVar5 = *(undefined4 **)(iVar7 + iRam00943458);
  uVar8 = *puVar5;
  uVar1 = this->getCurToolID();
  iVar4 = stub_DefManager_getToolDef(uVar8,uVar1);
  if (iVar4 == 0) {
LAB_009433ca:
    iVar4 = stub_DefManager_getBlockDef(*puVar5,BASE->f_0270,1);
    if (iVar4 == 0) goto LAB_00943260;
    if (*(char *)(iVar4 + 0xb8) == '\0') {
      iVar4 = (uintptr_t)iRam00943470;
    }
    else {
      iVar4 = iVar4 + 0xb8;
    }
  }
  else if (*(int *)(iVar4 + 0x44) == 1) {
    if (*(int *)(iVar4 + 0x48) != 5) goto LAB_009433ca;
    iVar4 = (uintptr_t)iRam00943464;
  }
  else {
    if ((*(int *)(iVar4 + 0x44) != 2) || (*(int *)(iVar4 + 0x48) != 5)) goto LAB_009433ca;
    iVar4 = (uintptr_t)iRam00943468;
  }
  uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  stub_EffectManager_playSound(uVar1,&iStack_24,iVar4,0,3);
LAB_00943260:
  if (BASE->f_026c < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = __aeabi_idiv(BASE->f_0268 * 10);
  }
  uVar8 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
  stub_EffectManager_playBlockCrackEffect(uVar8,param_1 + 0x25c,uVar1,BASE->f_00e0,
             BASE->f_00e0,BASE->f_00e4);
  return;
}
//@END

//@FUNC 0x943474 playCurToolSound
void ClientPlayer::playCurToolSound(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = this->getCurToolID();
  iVar2 = stub_DefManager_getToolDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009434a8),uVar1);
  if (iVar2 != 0) {
    ((ClientActor *)(uintptr_t)(param_1))->playSound(iVar2 + 0xf4, 0x3f800000, 0x3f800000, 3);
  }
  return;
}
//@END

//@FUNC 0x9434ac playToolEffect
void ClientPlayer::playToolEffect(int param_2, bool param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [36];
  
  if (param_3 != 0) {
    stub_ActorBody_stopMotion(BASE->f_0070,0x14);
  }
  if (param_2 < 0) {
    *(undefined4 *)((char *)param_1 + iRam00943534) = 0xffffffff;
  }
  else {
    uVar1 = this->getCurToolID();
    uVar4 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam0094352c);
    uVar2 = this->getCurToolID();
    iVar3 = stub_DefManager_getToolDef(uVar4,uVar2);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x44) == 6)) && (*(int *)(iVar3 + 0x48) == 5)) {
      uVar1 = uRam00943538;
    }
    func_0x00642448(auStack_38,(uintptr_t)iRam00943530,uVar1,param_2);
    stub_ActorBody_playMotion(BASE->f_0070,auStack_38,0x14,0);
    uVar1 = this->getCurToolID();
    *(undefined4 *)((char *)param_1 + iRam00943534) = uVar1;
  }
  return;
}
//@END

//@FUNC 0x94353c playToolSound
void ClientPlayer::playToolSound(int param_2, bool param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [32];
  
  if (param_3 != 0) {
    if (*(int **)((char *)param_1 + 0x3e4) != (int *)0x0) {
      (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x3e4) + 4))();
      SELF->f_016c = 0;
    }
    SELF->f_01d8 = 0xffffffff;
  }
  if (-1 < param_2) {
    uVar1 = this->getCurToolID();
    uVar4 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam00943604);
    uVar2 = this->getCurToolID();
    iVar3 = stub_DefManager_getToolDef(uVar4,uVar2);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x44) == 6)) && (*(int *)(iVar3 + 0x48) == 5)) {
      uVar1 = uRam0094360c;
    }
    func_0x00642448(auStack_38,(uintptr_t)iRam00943608,uVar1,param_2);
    if (param_3 == 0) {
      ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)(auStack_38), __asf(0x3f800000u), __asf(0x3f800000u), 0);
    }
    else {
      uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
      uVar2 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
      uVar1 = stub_EffectManager_playLoopSound(uVar1,uVar2,auStack_38,0x3f800000,0x3f800000);
      SELF->f_016c = uVar1;
      uVar1 = this->getCurToolID();
      SELF->f_01d8 = uVar1;
    }
  }
  return;
}
//@END

//@FUNC 0x943610 onSetCurShortcut
void ClientPlayer::onSetCurShortcut(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  
  iVar3 = *(int *)(param_1 + 0xb0);
  *(undefined4 *)(iVar3 + 0xc0) = param_2;
  stub_m_applyEquips(param_1,5,iVar3,0xc0,param_4);
  (**(code **)(intptr_t)(**(int **)(param_1 + 0xb0) + 0x4c))
            (*(int **)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0x70));
  if (*(int *)(param_1 + 0x1d4) != 0) {
    (**(code **)(intptr_t)(**(int **)(param_1 + 0xb0) + 0x4c))();
  }
  uVar1 = stub_Ogre_ScriptVM_game();
  uVar2 = stub_m_getCurToolID(param_1);
  stub_Ogre_ScriptVM_callFunction(uVar1,(uintptr_t)iRam0094365c,(uintptr_t)iRam00943660,uVar2);
  return;
}
//@END

//@FUNC 0x943664 getCurItemSkillID
undefined4 ClientPlayer::getCurItemSkillID(void)
{
  return 0;
}
//@END

//@FUNC 0x9436a4 playItemSkillLoopSound
void ClientPlayer::playItemSkillLoopSound(bool param_2)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam00943720;
  if (param_2 == 0) {
    uVar3 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam00943728);
    uVar1 = this->getCurItemSkillID();
    iVar2 = stub_DefManager_getItemSkillDef(uVar3,uVar1);
    if (*(int *)(intptr_t)(*(int *)(iVar2 + 0x5c) + -0xc) != 0) {
      uVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x20))();
      uVar3 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
      uVar1 = stub_EffectManager_playLoopSound(uVar1,uVar3,*(undefined4 *)(iVar2 + 0x5c),0x3f800000,0x3f800000);
      *(undefined4 *)((char *)param_1 + iRam00943720) = uVar1;
      *(undefined4 *)((char *)param_1 + iRam00943724) = SELF->f_01f8;
    }
  }
  else {
    if (*(int **)((char *)param_1 + iRam00943720) != (int *)0x0) {
      (**(code **)(intptr_t)(**(int **)((char *)param_1 + iRam00943720) + 4))();
      *(undefined4 *)((char *)param_1 + iVar2) = 0;
    }
    *(undefined4 *)((char *)param_1 + iRam00943724) = 0xffffffff;
  }
  return;
}
//@END

//@FUNC 0x94372c setMainPlayerAttrib
void ClientPlayer::setMainPlayerAttrib(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  intptr_t iVar1;
  undefined4 uVar2;
  
  if (param_1 == **(int **)(uintptr_t)((uintptr_t)iRam00943788)) {
    iVar1 = stub_m_getToSpectatorPlayer();
    if ((iVar1 == 0) || (*(int *)(param_1 + iRam0094378c) != 1)) {
      uVar2 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_setUserTypePointer(uVar2,(uintptr_t)iRam0094379c,(uintptr_t)iRam009437a0,
                 *(undefined4 *)(param_1 + 0xb0),param_4);
    }
    else {
      uVar2 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_setUserTypePointer(uVar2,(uintptr_t)iRam00943790,(uintptr_t)iRam00943794,*(undefined4 *)(iVar1 + 0xb0)
                 ,param_4);
    }
    ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00943798)))->postPlayerAttrChange();
  }
  return;
}
//@END

//@FUNC 0x9437a4 setSpectatorType
void ClientPlayer::setSpectatorType(undefined4 param_2)
{
  int *param_1 = (int *)this;
  *(undefined4 *)((char *)param_1 + iRam009437b0) = param_2;
  stub_m_setMainPlayerAttrib();
  return;
}
//@END

//@FUNC 0x9437b4 canShowShotTip
undefined4 ClientPlayer::canShowShotTip(void)
{
  return 0;
}
//@END

//@FUNC 0x9437f8 doPick
void ClientPlayer::doPick(undefined4 *param_2, undefined4 *param_3)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 auStack_c8 [43];
  
  uStack_cc = uRam00943930;
  iVar1 = __aeabi_f2iz(param_2[1]);
  iVar2 = __aeabi_f2iz(param_2[2]);
  iStack_e4 = __aeabi_f2iz(*param_2);
  uStack_d8 = *param_3;
  iStack_e4 = iStack_e4 * 10;
  uStack_d4 = param_3[1];
  iStack_e0 = iVar1 * 10;
  uStack_d0 = param_3[2];
  iStack_dc = iVar2 * 10;
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))();
  uVar3 = uRam00943944;
  uVar4 = uRam00943934;
  if (iVar1 == 0) {
    iVar1 = this->getCurItemSkillID();
  }
  else {
    iVar1 = this->getCurItemSkillID();
    uVar4 = uVar3;
  }
  if (iVar1 != 0) {
    uVar5 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam00943948);
    uVar3 = this->getCurItemSkillID();
    iVar1 = stub_DefManager_getItemSkillDef(uVar5,uVar3);
    uVar3 = *(undefined4 *)(iVar1 + 0x24);
    iVar1 = __aeabi_fcmpgt(uVar3,uRam0094394c);
    if (iVar1 != 0) {
      uVar4 = uVar3;
    }
  }
  if (*(code **)(intptr_t)(*param_1 + 0x440) == *(code **)(uintptr_t)((uintptr_t)iRam00943938)) {
    iVar1 = SELF->f_0080;
  }
  else {
    iVar1 = this->getOPWay();
  }
  if (iVar1 == 1) {
    uVar4 = *(undefined4 *)(intptr_t)(*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00943950) + 0x48) + 0xf8);
  }
  if ((*(int *)((uintptr_t)param_1 + iRam0094393c) - SELF->f_0258 >> 2) * -0x55555555 != 0) {
    *(int *)((uintptr_t)param_1 + iRam0094393c) = SELF->f_0258;
  }
  SELF->f_0208 = 0;
  *(undefined1 *)((uintptr_t)param_1 + iRam00943940) = 0;
  auStack_c8[0] = 0;
  uStack_cc = uVar4;
  stub_ActorExcludes_addActorWithRiding(auStack_c8,param_1);
  ((World*)(uintptr_t)(BASE->f_0090))->pickAll((uintptr_t)(&iStack_e4),(uintptr_t)(param_1 + 0x120),(uintptr_t)(auStack_c8),(uintptr_t)(0),(int)(0));
  return;
}
//@END

//@FUNC 0x943954 onChangeTeam
void ClientPlayer::onChangeTeam(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  intptr_t iVar2;
  code *pcVar3;
  undefined1 auStack_118 [260];
  
  iVar2 = *param_1;
  pcVar3 = *(code **)(uintptr_t)((uintptr_t)iRam009439d4);
  if (*(code **)(iVar2 + 0x440) == pcVar3) {
    iVar1 = SELF->f_0080;
  }
  else {
    iVar1 = (**(code **)(iVar2 + 0x440))(param_1);
    iVar2 = *param_1;
  }
  if (iVar1 != 1) {
    if (*(code **)(iVar2 + 0x440) == pcVar3) {
      iVar2 = SELF->f_0080;
    }
    else {
      iVar2 = (**(code **)(iVar2 + 0x440))(param_1);
    }
    if (iVar2 != 3) {
      return;
    }
    iVar2 = *param_1;
  }
  iVar2 = (**(code **)(iVar2 + 0x330))(param_1);
  if (iVar2 == 0) {
    func_0x00642448(auStack_118,(uintptr_t)iRam009439d8,(uintptr_t)iRam009439dc,param_2);
    stub_ActorBody_stopMotion(BASE->f_0070,auStack_118);
    *(undefined1 *)(uintptr_t)(BASE->f_0070 + 0x146) = 1;
  }
  return;
}
//@END

//@FUNC 0x9439e0 setTeam
void ClientPlayer::setTeam(int param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  
  if (BASE->f_01c4 != param_2) {
    stub_m_onChangeTeam();
  }
  BASE->f_01c4 = param_2;
  BASE->f_0208 = 1;
  if (((0 < SELF->f_01a4) ||
      ((SELF->f_01a4 == 0 && (SELF->f_01a0 != 0)))) &&
     (*(int **)((char *)param_1 + 0x90) != (int *)0x0)) {
    uVar7 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar7))->findActorByWID((int)((ulonglong)uVar7 >> 0x20), SELF->f_01a0, SELF->f_01a4);
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00943ad0),
                               *(undefined4 *)(uintptr_t)((uintptr_t)iRam00943ad4),0), iVar1 != 0)) {
      stub_ActorLiving_setHPProgressDirty();
    }
  }
  puVar5 = (undefined4 *)(uintptr_t)((uintptr_t)iRam00943ad8);
  stub_m_applyDisplayName(param_1);
  piVar6 = (int *)*(void **)puVar5;
  if ((((*piVar6 != 0) && (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 != 0)) &&
      (iVar1 = *(int *)(intptr_t)(*piVar6 + 0x20), iVar1 != 0)) &&
     (iVar2 = stub_BaseSettingManager_getTeamEnable(iVar1,param_2), iVar2 != 0)) {
    uVar3 = stub_BaseSettingManager_getPermitStatesValue(iVar1,param_2);
    BASE->f_013c = uVar3 & uRam00943adc;
    if (BASE->f_00b0 != 0) {
      stub_PlayerAttrib_initPlayerBaseAttr(BASE->f_00b0,param_2);
    }
    this->setBaseModel(param_2);
    iVar1 = *(int *)(intptr_t)(*piVar6 + 0x18);
    if (iVar1 != 0) {
      uVar4 = this->getShortcutStartIndex();
      stub_GameMakerManager_initPlayerBaseItem(iVar1,param_1,uVar4,param_2);
      stub_GameMakerManager_initPlayerBaseItem(iVar1,param_1,0,param_2);
    }
  }
  return;
}
//@END

//@FUNC 0x943ae0 setLandingPoint
void ClientPlayer::setLandingPoint(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
  if (param_2 < 3) {
    param_1 = param_1 + param_2 * 0xc;
    *(undefined4 *)(param_1 + 0x2cc) = param_4;
    *(undefined4 *)(param_1 + 0x2c8) = param_3;
    *(undefined4 *)(param_1 + 0x2d0) = param_5;
  }
  return;
}
//@END

//@FUNC 0x943b08 getLandingPoint
void ClientPlayer::getLandingPoint(undefined4 *param_1,intptr_t param_2,int param_3)
{
  if (param_3 < 3) {
    param_2 = param_2 + param_3 * 0xc;
    *param_1 = *(undefined4 *)(param_2 + 0x2c8);
    param_1[1] = *(undefined4 *)(param_2 + 0x2cc);
    param_1[2] = *(undefined4 *)(param_2 + 0x2d0);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0xffffffff;
    param_1[2] = 0;
  }
  return;
}
//@END

//@FUNC 0x943b38 isOwnCreateWorld
undefined4 ClientPlayer::isOwnCreateWorld(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)((char *)param_1 + 0x90);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2);
    if (iVar1 != 0) {
      return 0;
    }
    if ((((*(int **)((char *)param_1 + 0x90) != (int *)0x0) &&
         (iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))(), iVar1 == 0)) &&
        (iVar1 = stub_ClientAccountMgr_getCurWorldDesc(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00943b88)),
        iVar1 != 0)) && (iVar3 = *(int *)(iVar1 + 0x1c), iVar1 = this->getUin(), iVar3 == iVar1)) {
      return 1;
    }
  }
  return 0;
}
//@END

//@FUNC 0x943b8c hasTask
undefined4 ClientPlayer::hasTask(int param_2)
{
  /* 原库: ldr r0,[r0,#0x2ec]; cmp r0,#0; beq ->0; bl PlayerTaskManager::hasTask
     r0 是 this 里的任务管理器, r1 起是调用方透传的实参 */
  int iVar1 = (int)SELF->f_0074;
  if (iVar1 == 0) {
    return 0;
  }
  return stub_PlayerTaskManager_stub_m_hasTask(iVar1, param_2);
}
//@END

//@FUNC 0x943ba4 getTaskState
undefined4 ClientPlayer::getTaskState(intptr_t param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2ec) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_PlayerTaskManager_stub_m_getTaskState();
  }
  return uVar1;
}
//@END

//@FUNC 0x943bbc getTaskNum
undefined4 ClientPlayer::getTaskNum(void)
{
  /* 原库: ldr r0,[r0,#0x2ec]; cmp r0,#0; beq ->0; bl PlayerTaskManager::getTaskNum */
  int iVar1 = (int)SELF->f_0074;
  if (iVar1 == 0) {
    return 0;
  }
  return stub_PlayerTaskManager_stub_m_getTaskNum(iVar1);
}
//@END

//@FUNC 0x943bd4 getTaskInfo
undefined4 ClientPlayer::getTaskInfo(intptr_t param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2ec) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_PlayerTaskManager_stub_m_getTaskInfo();
  }
  return uVar1;
}
//@END

//@FUNC 0x943bec getTaskInfoByPlot
undefined4 ClientPlayer::getTaskInfoByPlot(undefined4 param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  *param_3 = 0;
  if (SELF->f_0074 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_PlayerTaskManager_stub_m_getTaskInfoByPlot();
  }
  return uVar1;
}
//@END

//@FUNC 0x943c08 canShowInteract
uint ClientPlayer::canShowInteract(int param_2, int param_3, bool param_4)
{
  return 0;
}
//@END

//@FUNC 0x943dd0 getTaskInfoByIndex
undefined4 ClientPlayer::getTaskInfoByIndex(undefined4 param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  *param_3 = 0;
  if (SELF->f_0074 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_PlayerTaskManager_stub_m_getTaskInfoByIndex();
  }
  return uVar1;
}
//@END

//@FUNC 0x943dec syncTaskByEnterWorld
void ClientPlayer::syncTaskByEnterWorld(intptr_t param_1)
{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    stub_PlayerTaskManager_stub_m_syncTaskByEnterWorld();
  }
  return;
}
//@END

//@FUNC 0x943e00 updateNpcShopItemChange
undefined4 ClientPlayer::updateNpcShopItemChange(int param_2, int param_3, int param_4)
{
  return 0;
}
//@END

//@FUNC 0x9440cc updatePackGiftItemChange
undefined4 ClientPlayer::updatePackGiftItemChange(undefined4 param_2,int param_3,undefined4 param_4,intptr_t param_5)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  
  uVar1 = this->getBackPack();
  iVar2 = stub_BackPack_getGridItem(uVar1,param_2);
  if (0 < iVar2) {
    iVar3 = this->getUin();
    piVar6 = (int *)(uintptr_t)((uintptr_t)iRam00944308);
    stub_ObserverEvent_ObserverEvent(&iStack_100);
    iVar7 = *piVar6;
    iStack_100 = iVar7 + 8;
    stub_ObserverEvent_SetData_EventObj(&iStack_100,extraout_r1,iVar3,iVar3 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(&iStack_100,extraout_r1_00,0xffffffff,0xffffffff);
    ((ObserverEvent*)(uintptr_t)(&iStack_100))->SetData_Item((int)(iVar2),(int)(1),(int)(0xffffffff));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094430c),(uintptr_t)iRam00944310,&iStack_100);
    iStack_100 = iVar7 + 8;
    stub_ObserverEvent_dtorObserverEvent(&iStack_100);
  }
  uVar1 = this->getBackPack();
  stub_BackPack_removeItem(uVar1,param_2,1);
  if (0 < param_3) {
    this->removeBackpackItem(param_3, param_4);
  }
  iVar2 = *(int *)(param_5 + 0xc);
  do {
    if (iVar2 == param_5 + 4) {
      return 0;
    }
    while( true ) {
      uVar8 = *(undefined4 *)(iVar2 + 0x10);
      iVar7 = *(int *)(iVar2 + 0x14);
      uVar1 = this->getBackPack();
      iVar3 = stub_BackPack_addItem(uVar1,uVar8,iVar7,1);
      if (iVar7 <= iVar3) break;
      uVar1 = (**(code **)(intptr_t)(*param_1 + 0x15c))(param_1);
      uVar4 = ((ClientActor *)(uintptr_t)(param_1))->getActorMgr();
      piVar6 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
      iVar5 = *piVar6;
      uVar1 = __aeabi_i2f(uVar1);
      __aeabi_fmul(uVar1,uRam00944314);
      iStack_fc = __aeabi_f2iz();
      iStack_f8 = piVar6[2];
      iStack_fc = iStack_fc + piVar6[1];
      iStack_100 = iVar5;
      iVar3 = ((ClientActorMgr *)(uintptr_t)(uVar4))->spawnItem( (uintptr_t)(&iStack_100), uVar8, iVar7 - iVar3, 0);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar3 = *(int *)(iVar3 + 0xa8);
      PitchYaw2Direction(&iStack_100,*(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc),
                         *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x10));
      uVar1 = __aeabi_fmul(iStack_100,uRam00944318);
      *(undefined4 *)(iVar3 + 0x7c) = uVar1;
      uVar1 = __aeabi_fmul(iStack_f8,uRam00944318);
      *(undefined4 *)(iVar3 + 0x84) = uVar1;
      uVar1 = __aeabi_fmul(iStack_fc,uRam00944318);
      uVar1 = __aeabi_fadd(uVar1,uRam0094431c);
      *(undefined4 *)(iVar3 + 0x80) = uVar1;
      uVar1 = GenRandomFloat();
      uVar1 = __aeabi_fadd(uVar1,uVar1);
      uVar8 = GenRandomFloat();
      uVar8 = __aeabi_fmul(uVar8,uRam00944320);
      __aeabi_fmul(uVar8,uRam00944324);
      uVar9 = __aeabi_f2d();
      func_0x00642568();
      uVar8 = __aeabi_d2f();
      uVar8 = __aeabi_fmul(uVar1,uVar8);
      uVar8 = __aeabi_fadd(*(undefined4 *)(iVar3 + 0x7c),uVar8);
      *(undefined4 *)(iVar3 + 0x7c) = uVar8;
      func_0x0064255c((int)(long)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      uVar8 = __aeabi_d2f();
      uVar1 = __aeabi_fmul(uVar1,uVar8);
      uVar1 = __aeabi_fadd(*(undefined4 *)(iVar3 + 0x84),uVar1);
      *(undefined4 *)(iVar3 + 0x84) = uVar1;
      uVar1 = GenRandomFloat();
      uVar8 = GenRandomFloat();
      uVar1 = __fb(__asf(uVar1) - __asf(uVar8));
      uVar1 = __aeabi_fmul(uVar1,uRam0094431c);
      uVar1 = __aeabi_fadd(*(undefined4 *)(iVar3 + 0x80),uVar1);
      *(undefined4 *)(iVar3 + 0x80) = uVar1;
      iVar2 = func_0x0185eb44(iVar2);
      if (iVar2 == param_5 + 4) {
        return 0;
      }
    }
    iVar2 = func_0x0185eb44(iVar2);
  } while( true );
}
//@END

//@FUNC 0x944328 setColor
void ClientPlayer::setColor(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  iVar1 = param_1[0x1c];
  if (iVar1 != 0) {
    stub_ActorBody_setBodyColor(iVar1,param_2,0,iVar1,param_4);
    iVar1 = this->hasUIControl();
    if (iVar1 != 0) {
      iVar1 = *(int *)(uintptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00944364) + iRam00944368);
      if (iVar1 != 0) {
        stub_CameraModel_applyBodyColor(iVar1,param_2);
      }
    }
  }
  return;
}
//@END

//@FUNC 0x944370 gradualChangeColor
void ClientPlayer::gradualChangeColor(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  intptr_t iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar2 = iRam009444c4;
  iVar5 = BASE->f_0070;
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x111) == '\"')) {
    uVar8 = *(uint *)((char *)param_1 + iRam009444c0);
    if ((*(uint *)(iVar5 + 0x1c8) != uVar8) && (uVar8 != 0)) {
      uVar10 = __aeabi_f2d(*(undefined4 *)((char *)param_1 + iRam009444c4));
      __aeabi_dadd((int)(long)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam009444b8,uRam009444bc);
      uVar1 = __aeabi_d2f();
      *(undefined4 *)((char *)param_1 + iVar2) = uVar1;
      uVar9 = SELF->f_02d8;
      iVar2 = __aeabi_fcmpgt(uVar1,0x3f800000);
      if (iVar2 != 0) {
        uVar1 = 0x3f800000;
      }
      uVar6 = (uVar9 & 0xffff) >> 8;
      uVar7 = (uVar9 & 0xffffff) >> 0x10;
      uVar3 = __aeabi_i2f(uVar7);
      uVar4 = __aeabi_i2f(((uVar8 & 0xffffff) >> 0x10) - uVar7);
      uVar4 = __aeabi_fmul(uVar1,uVar4);
      __aeabi_fadd(uVar3,uVar4);
      uVar7 = __aeabi_f2uiz();
      uVar3 = __aeabi_i2f(uVar6);
      uVar4 = __aeabi_i2f(((uVar8 & 0xffff) >> 8) - uVar6);
      uVar4 = __aeabi_fmul(uVar1,uVar4);
      __aeabi_fadd(uVar3,uVar4);
      uVar6 = __aeabi_f2uiz();
      uVar3 = __aeabi_i2f(uVar9 >> 0x18);
      uVar4 = __aeabi_i2f((uVar8 >> 0x18) - (uVar9 >> 0x18));
      uVar4 = __aeabi_fmul(uVar1,uVar4);
      __aeabi_fadd(uVar3,uVar4);
      iVar2 = __aeabi_f2uiz();
      uVar3 = __aeabi_i2f(uVar9 & 0xff);
      uVar4 = __aeabi_i2f((uVar8 & 0xff) - (uVar9 & 0xff));
      uVar1 = __aeabi_fmul(uVar1,uVar4);
      __aeabi_fadd(uVar3,uVar1);
      uVar8 = __aeabi_f2uiz();
      stub_m_setColor(param_1,uVar8 & 0xff | (uVar6 & 0xff) << 8 | (uVar7 & 0xff) << 0x10 | iVar2 << 0x18);
    }
  }
  return;
}
//@END

//@FUNC 0x9444c8 useMagicWand
undefined4 ClientPlayer::useMagicWand(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  intptr_t iVar8;
  int *piVar9;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar10;
  int iVar11;
  undefined4 uStack_118;
  undefined4 uStack_114 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_110 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_f8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  stub_ActorLocoMotion_getLookDir(&uStack_118,BASE->f_00a8);
  uVar3 = uStack_110;
  uVar2 = uStack_114;
  uVar1 = __aeabi_fmul(uStack_118,uStack_118);
  uVar2 = __aeabi_fmul(uVar2,uVar2);
  uVar2 = __aeabi_fadd(uVar1,uVar2);
  uVar3 = __aeabi_fmul(uVar3,uVar3);
  __aeabi_fadd(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar4 = __aeabi_fcmpgt(uVar2,uRam00944748);
  if (iVar4 == 0) {
    uStack_110 = 0;
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = __aeabi_fdiv(0x3f800000,uVar2);
    uVar2 = __aeabi_fmul(uVar1,uStack_118);
    uVar2 = __aeabi_fmul(uVar2,uRam0094475c);
    uVar3 = __aeabi_fmul(uVar1,uStack_114);
    uVar3 = __aeabi_fmul(uVar3,uRam0094475c);
    uVar1 = __aeabi_fmul(uVar1,uStack_110);
    uStack_110 = __aeabi_fmul(uVar1,uRam0094475c);
  }
  uStack_118 = uVar2;
  uStack_114 = uVar3;
  (**(code **)(intptr_t)(*param_1 + 0xd4))(&iStack_100,param_1);
  iVar4 = __aeabi_f2iz(uStack_118);
  iVar4 = iVar4 + iStack_100;
  iVar5 = __aeabi_f2iz(uStack_114);
  iVar5 = iVar5 + iStack_fc;
  iVar6 = __aeabi_f2iz(uStack_110);
  iVar6 = iVar6 + iStack_f8;
  iVar7 = __aeabi_idiv(iVar4,100);
  iVar8 = __aeabi_idiv(iVar5,100);
  iStack_104 = __aeabi_idiv(iVar6,100);
  iStack_104 = iStack_104 + (iVar6 + iStack_104 * -100 >> 0x1f);
  iStack_10c = iVar7 + (iVar4 + iVar7 * -100 >> 0x1f);
  iStack_108 = iVar8 + (iVar5 + iVar8 * -100 >> 0x1f);
  iVar7 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x3c))((int *)(uintptr_t)BASE->f_0090,&iStack_10c);
  if ((iVar7 == 0) &&
     (piVar9 = (int *)stub_BlockMaterialMgr_getMaterial(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094474c),0x76)
     , piVar9 != (int *)0x0)) {
    iVar8 = *piVar9;
    iVar7 = BASE->f_0090;
    uVar2 = __aeabi_i2f(iVar4);
    uVar3 = __aeabi_i2f(iVar5);
    uVar1 = __aeabi_i2f(iVar6);
    iVar4 = (**(code **)(iVar8 + 0x9c))(piVar9,iVar7,&iStack_10c,5,uVar2,uVar3,uVar1,0);
    if (-1 < iVar4) {
      (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x44))((int *)(uintptr_t)BASE->f_0090,&iStack_10c,0x76,iVar4,3,0);
      iVar4 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x3c))((int *)(uintptr_t)BASE->f_0090,&iStack_10c);
      if (iVar4 == 0x76) {
        (**(code **)(intptr_t)(*piVar9 + 0xa0))(piVar9,BASE->f_0090,&iStack_10c,param_1);
        iVar6 = iStack_104;
        iVar5 = iStack_108;
        iVar4 = iStack_10c;
        iVar7 = piVar9[2];
        iVar10 = BASE->f_00e4;
        iVar8 = BASE->f_00e0;
        piVar9 = (int *)(uintptr_t)((uintptr_t)iRam00944750);
        stub_ObserverEvent_ObserverEvent(&iStack_100);
        iVar11 = *piVar9;
        iStack_100 = iVar11 + 8;
        stub_ObserverEvent_SetData_EventObj(&iStack_100,extraout_r1,iVar8,iVar10);
        ((ObserverEvent*)(uintptr_t)(&iStack_100))->SetData_Block((int)(iVar7));
        uVar2 = __aeabi_i2f(iVar4);
        uVar3 = __aeabi_i2f(iVar5);
        uVar1 = __aeabi_i2f(iVar6);
        stub_ObserverEvent_SetData_Position(&iStack_100,uVar2,uVar3,uVar1);
        stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00944754),(uintptr_t)iRam00944758,&iStack_100);
        iStack_100 = iVar11 + 8;
        stub_ObserverEvent_dtorObserverEvent(&iStack_100);
        return 1;
      }
      return 1;
    }
  }
  return 0;
}
//@END

//@FUNC 0x944760 useTriggerAreaTool
undefined4 ClientPlayer::useTriggerAreaTool(void)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uStack_38;
  undefined4 uStack_34 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_2c;
  int iStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_24 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  piVar10 = *(int **)(uintptr_t)((uintptr_t)iRam009448f8);
  if ((*piVar10 == 0) || (piVar11 = *(int **)(uintptr_t)((uintptr_t)iRam009448fc), *piVar11 == 0)) {
    uVar9 = 0;
  }
  else {
    stub_ActorLocoMotion_getLookDir(&uStack_38,BASE->f_00a8);
    uVar2 = uStack_30;
    uVar9 = uStack_34;
    uVar1 = __aeabi_fmul(uStack_38,uStack_38);
    uVar9 = __aeabi_fmul(uVar9,uVar9);
    uVar9 = __aeabi_fadd(uVar1,uVar9);
    uVar2 = __aeabi_fmul(uVar2,uVar2);
    __aeabi_fadd(uVar9,uVar2);
    uVar9 = func_0x00642544();
    iVar3 = __aeabi_fcmpgt(uVar9,uRam00944900);
    if (iVar3 == 0) {
      uStack_30 = 0;
      uVar1 = 0;
      uVar2 = 0;
    }
    else {
      uVar9 = __aeabi_fdiv(0x3f800000,uVar9);
      uVar2 = __aeabi_fmul(uVar9,uStack_38);
      uVar2 = __aeabi_fmul(uVar2,uRam00944904);
      uVar1 = __aeabi_fmul(uVar9,uStack_34);
      uVar1 = __aeabi_fmul(uVar1,uRam00944904);
      uVar9 = __aeabi_fmul(uVar9,uStack_30);
      uStack_30 = __aeabi_fmul(uVar9,uRam00944904);
    }
    uStack_38 = uVar2;
    uStack_34 = uVar1;
    (**(code **)(intptr_t)(*param_1 + 0xd4))(&iStack_2c,param_1);
    iVar3 = __aeabi_f2iz(uStack_38);
    iVar4 = __aeabi_f2iz(uStack_34);
    iVar5 = __aeabi_f2iz(uStack_30);
    iVar6 = __aeabi_idiv(iVar3 + iStack_2c,100);
    iVar7 = __aeabi_idiv(iStack_28 + iVar4,100);
    iVar8 = __aeabi_idiv(iStack_24 + iVar5,100);
    iStack_24 = iVar8 + (iVar8 * -100 + iStack_24 + iVar5 >> 0x1f);
    iStack_2c = iVar6 + (iVar3 + iStack_2c + iVar6 * -100 >> 0x1f);
    iStack_28 = iVar7 + (iVar7 * -100 + iStack_28 + iVar4 >> 0x1f);
    iVar3 = ((WorldManager*)(uintptr_t)(*piVar10))->isAreaToolMode();
    if (iVar3 == 0) {
      iVar3 = ((WorldManager*)(uintptr_t)(*piVar10))->isPositionToolMode();
      if (iVar3 == 0) {
        ((WorldManager*)(uintptr_t)(*piVar10))->isActorToolMode();
      }
      else {
        stub_CTriggerObjLibManager_CreatePosition(*piVar11,&iStack_2c);
      }
    }
    else {
      stub_CTriggerObjLibManager_CreateAreaPoint(*piVar11,&iStack_2c);
    }
    uVar9 = 1;
  }
  return uVar9;
}
//@END

//@FUNC 0x944908 gotoBlockPos
void ClientPlayer::gotoBlockPos(intptr_t param_1)
{
  stub_m_gotoPos(param_1,*(undefined4 *)(param_1 + 0x90));
  return;
}
//@END

//@FUNC 0x944940 needHandleWeaponMotionForView
undefined4 ClientPlayer::needHandleWeaponMotionForView(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0 || param_3 == (uintptr_t)iRam00944a48) {
    return 0;
  }
  if (param_4 == 0) {
    iVar1 = this->getCurToolID();
    if (iVar1 == iRam00944a4c) {
LAB_0094499a:
      *(int *)((char *)param_1 + iRam00944a50) = param_2;
      uVar2 = func_0x00642430(param_3);
      func_0x0187157c((char *)param_1 + 0x570,param_3,uVar2);
      iVar1 = __dynamic_cast(param_1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00944a58),
                             *(undefined4 *)(uintptr_t)((uintptr_t)iRam00944a5c),0);
      if (iVar1 != 0) {
        if ((*(int *)(iVar1 + 0x610) == 0) && (iVar1 = *(int *)(iVar1 + iRam00944a60), iVar1 != 0))
        {
          if (param_2 == 1) {
            stub_CameraModel_playItemMotion(iVar1,(uintptr_t)iRam00944a68,1,0x1e,0x3f800000);
            return 1;
          }
          if (param_2 == 2) {
            stub_CameraModel_playItemMotion(iVar1,(uintptr_t)iRam00944a6c,1,0x1e,0x3f800000);
            return 1;
          }
          if (param_2 == 3) {
            stub_CameraModel_playItemMotion(iVar1,(uintptr_t)iRam00944a64,1,0x1e,0x3f800000);
            return 1;
          }
          return 1;
        }
        stub_ActorBody_stopMotion(BASE->f_0070,0x1e);
        stub_ActorBody_playMotion(BASE->f_0070,param_3,0x1e,1);
      }
      return 1;
    }
  }
  else {
    stub_ActorBody_stopMotion(BASE->f_0070,0x1e);
    iVar1 = this->getCurToolID();
    if (iVar1 == iRam00944a4c) goto LAB_0094499a;
  }
  iVar1 = iRam00944a54;
  *(undefined4 *)((char *)param_1 + iRam00944a50) = 0;
  func_0x0187157c((char *)param_1 + 0x570,iVar1 + 0x94497e);
  return 0;
}
//@END

//@FUNC 0x944a70 playItemSkillLoopEffect
void ClientPlayer::playItemSkillLoopEffect(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  intptr_t iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    uVar4 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam00944adc);
    uVar1 = stub_m_getCurItemSkillID();
    iVar2 = stub_DefManager_getItemSkillDef(uVar4,uVar1);
    if (*(int *)(intptr_t)(*(int *)(iVar2 + 0x68) + -0xc) != 0) {
      iVar3 = stub_m_needHandleWeaponMotionForView(param_1,2,*(int *)(iVar2 + 0x68),0);
      if (iVar3 == 0) {
        stub_ActorBody_playMotion(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(iVar2 + 0x68),0x1e,1);
      }
      *(undefined4 *)(param_1 + 0x478) = *(undefined4 *)(param_1 + 0x470);
    }
  }
  else {
    stub_ActorBody_stopMotion(*(undefined4 *)(param_1 + 0x70),0x1e,param_3,param_4,param_4);
    *(undefined4 *)(param_1 + 0x478) = 0xffffffff;
  }
  return;
}
//@END

//@FUNC 0x944ae0 ReportSurviveDay
void ClientPlayer::ReportSurviveDay(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)((char *)param_1 + 0x90);
  if ((((piVar3 != (int *)0x0) && (piVar4 = *(int **)(uintptr_t)((uintptr_t)iRam00944b44), *piVar4 != 0)) &&
      (iVar1 = (**(code **)(intptr_t)(*piVar3 + 8))(piVar3), iVar1 == 0)) &&
     ((iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xac))(), iVar1 == 0 &&
      (iVar1 = ((World*)(uintptr_t)(BASE->f_0090))->isExtremityMode(), iVar1 != 0)))) {
    if (*(int *)(intptr_t)(*piVar4 + 0xd4) == 0) {
      uVar2 = stub_m_getSurviveDay(param_1,0xffffffff);
      ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00944b48)))->postArchievement_SurviveDay((int)(uVar2));
    }
  }
  return;
}
//@END

//@FUNC 0x944b50 ReportKillBoss
void ClientPlayer::ReportKillBoss(undefined4 param_1,intptr_t param_2,undefined4 param_3,int param_4,int param_5,int param_6,int param_7)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int extraout_r2 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uVar3;
  
  __aeabi_idivmod(param_5 + param_6 + param_7,uRam00944bc0);
  __aeabi_ldivmod(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),uRam00944bb8,
                  uRam00944bbc);
  uVar3 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam00944bc4);
  uVar1 = ((World*)(uintptr_t)(param_2))->isSurviveMode();
  uVar2 = ((World*)(uintptr_t)(param_2))->isExtremityMode();
  ((GameEventQue*)(uintptr_t)(uVar3))->postArchievement_KillDungeon((bool)(uVar1),(bool)(uVar2),(int)(extraout_r1 + param_4 + extraout_r2),(long)(param_3));
  return;
}
//@END

//@FUNC 0x944bc8 checkCanOpenBackpack
undefined4 ClientPlayer::checkCanOpenBackpack(void)
{
  return 1;
}
//@END

//@FUNC 0x944bcc checkDeveloperHandleForActor
undefined1 ClientPlayer::checkDeveloperHandleForActor(undefined4 param_2, int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = this->getCurToolID();
  if (param_3 != (int *)0x0 && iVar1 + iRam00944c8c == 0) {
    iVar1 = (**(code **)(intptr_t)(*param_3 + 0x140))(param_3);
    iVar5 = param_3[0x38];
    uVar2 = (**(code **)(intptr_t)(*param_3 + 0x240))(param_3);
    if ((((param_3[0x2a] == 0) ||
         (iVar3 = __dynamic_cast(param_3[0x2a],*(undefined4 *)(uintptr_t)((uintptr_t)iRam00944c90),
                                 *(undefined4 *)(uintptr_t)((uintptr_t)iRam00944c94),0), iVar3 == 0)) ||
        (*(int *)(iVar3 + 0xf4) == 0)) &&
       ((iVar1 != 0x14 &&
        (iVar3 = __dynamic_cast(param_3,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00944c98),
                                *(undefined4 *)(uintptr_t)((uintptr_t)iRam00944c9c),0), iVar3 != 0)))) {
      uVar6 = *(undefined4 *)(iVar3 + 0x1c4);
      uVar4 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam00944ca0,(uintptr_t)iRam00944ca4,param_2,iVar1,iVar5,uVar2,
                 uVar6);
      return 1;
    }
  }
  return 0;
}
//@END

//@FUNC 0x944ca8 checkDeveloperHandleForBlock
undefined4 ClientPlayer::checkDeveloperHandleForBlock(bool param_2, int param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = this->getCurToolID();
  if ((((iVar1 == iRam00944d10) && (BASE->f_0090 != 0)) &&
      (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00944d14) + 0xd4) == 0)) &&
     (iVar1 = stub_DefManager_getBlockDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00944d18),param_3,1),
     iVar1 != 0)) {
    uVar2 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar2,(uintptr_t)iRam00944d1c,(uintptr_t)iRam00944d20,iVar1,param_4,param_5,param_6);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
//@END

//@FUNC 0x944d24 getRidingVehicle
undefined8 ClientPlayer::getRidingVehicle(void)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = BASE->f_0038;
  iVar2 = BASE->f_003c;
  if (iVar3 != 0 || iVar2 != 0) {
    uVar4 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    piVar1 = (int *)(intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar4))->findActorByWID((int)((ulonglong)uVar4 >> 0x20), BASE->f_0038, BASE->f_003c);
    if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(intptr_t)(*piVar1 + 0x140))(), iVar2 != 0x31)) {
      iVar3 = 0;
      iVar2 = 0;
    }
    else {
      iVar3 = BASE->f_0038;
      iVar2 = BASE->f_003c;
    }
  }
  return CONCAT44(iVar2,iVar3);
}
//@END

//@FUNC 0x944d68 setMotionState
void ClientPlayer::setMotionState(int param_1)
{
  reinterpret_cast<PlayerStateManager *>((uintptr_t)param_1 + 0x5b8)->setStateReal((PLAYERST_TYPE)param_1, false);
  return;
}
//@END

//@FUNC 0x944d78 isEquipByResID
undefined4 ClientPlayer::isEquipByResID(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 extraout_r2 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      pcVar2 = *(code **)(intptr_t)(**(int **)(param_1 + 0xb0) + 0x38);
      iVar1 = (*pcVar2)(*(int **)(param_1 + 0xb0),iVar3,param_3,pcVar2,param_4);
      if (param_2 == iVar1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      param_3 = extraout_r2;
    } while (iVar3 != 5);
  }
  return 0;
}
//@END

//@FUNC 0x944da4 defeatActorOnTrigger
void ClientPlayer::defeatActorOnTrigger(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam00944e3c) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00944e3c) + 0x18) != 0)) {
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00944e40);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,param_3,param_4);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Hurt((int)(0));
    if (0 < param_5) {
      ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_TargetActorID((int)(param_5));
    }
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00944e44),(uintptr_t)iRam00944e48,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x944e4c attackOnTrigger
void ClientPlayer::attackOnTrigger(void)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_e8 [54];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam00944ecc) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00944ecc) + 0x18) != 0)) {
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00944ed0);
    stub_ObserverEvent_ObserverEvent(aiStack_e8);
    iVar3 = *piVar2;
    aiStack_e8[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_e8,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_e8,extraout_r1_00,0xffffffff,0xffffffff);
    ((ObserverEvent*)(uintptr_t)(aiStack_e8))->SetData_Hurt((int)(0));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00944ed4),(uintptr_t)iRam00944ed8,aiStack_e8);
    aiStack_e8[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_e8);
  }
  return;
}
//@END

//@FUNC 0x944edc attackHitOnTrigger
void ClientPlayer::attackHitOnTrigger(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam00944f74) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00944f74) + 0x18) != 0)) {
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00944f78);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,param_3,param_4);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Hurt((int)(0));
    if (0 < param_5) {
      ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_TargetActorID((int)(param_5));
    }
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00944f7c),(uintptr_t)iRam00944f80,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x944f84 damageActorToTrigger
void ClientPlayer::damageActorToTrigger(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar3;
  int iVar4;
  int aiStack_f8 [55];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam00945030) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00945030) + 0x18) != 0)) {
    iVar1 = this->getUin();
    uVar2 = __aeabi_i2f(param_6);
    piVar3 = (int *)(uintptr_t)((uintptr_t)iRam00945034);
    stub_ObserverEvent_ObserverEvent(aiStack_f8);
    iVar4 = *piVar3;
    aiStack_f8[0] = iVar4 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f8,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f8,extraout_r1_00,param_3,param_4);
    uVar2 = __aeabi_f2iz(uVar2);
    ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Hurt((int)(uVar2));
    if (0 < param_5) {
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_TargetActorID((int)(param_5));
    }
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00945038),(uintptr_t)iRam0094503c,aiStack_f8);
    aiStack_f8[0] = iVar4 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f8);
  }
  return;
}
//@END

//@FUNC 0x945040 useItemOnTrigger
void ClientPlayer::useItemOnTrigger(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [55];
  
  piVar2 = *(int **)((char *)param_1 + 0x90);
  if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2), iVar1 == 0)) {
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam009450cc);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,0xffffffff,0xffffffff);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Item((int)(param_2),(int)(1),(int)(0xffffffff));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009450d0),(uintptr_t)iRam009450d4,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x9450d8 doGunFire
void ClientPlayer::doGunFire(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_ProjectileFactory_throwItemByActor(BASE->f_0090,param_1,0x3f800000,param_2,0,0);
    uVar2 = this->getCurToolID();
    this->useItemOnTrigger(uVar2);
  }
  return;
}
//@END

//@FUNC 0x945114 attackRangedFree
undefined4 ClientPlayer::attackRangedFree(int param_2)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int *piVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar1 = stub_LivingAttrib_getEquipEnchantValue(BASE->f_00b0,5,0xf,0xffffffff,0xffffffff,0);
  if (param_2 == 0) {
    uVar6 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam009452f0);
    uVar5 = this->getCurToolID();
    piVar2 = (int *)stub_DefManager_getToolDef(uVar6,uVar5);
    if ((((piVar2 != (int *)0x0) &&
         (iVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))(), iVar3 == 0)) &&
        (iVar3 = __aeabi_fcmpgt(uVar1,0), iVar3 == 0)) && (piVar2[0x11] != 0x18)) {
      uVar1 = this->getBackPack();
      iVar3 = piVar2[0x2b];
      if (iVar3 == -1) {
        iVar3 = *piVar2;
      }
      iVar3 = stub_BackPack_getItemCountInNormalPack(uVar1,iVar3);
      if (iVar3 < piVar2[0x2c]) {
        return 0;
      }
    }
    stub_ActorLiving_setAtkingTarget(param_1,0);
    BASE->f_01cc = 1;
    if (*(code **)(intptr_t)(*param_1 + 700) == (code *)(uintptr_t)((uintptr_t)iRam009452f4)) {
      iVar3 = iRam009452f8;
    }
    else {
      iVar3 = this->getAttackAnimTicks((uintptr_t)(1));
    }
    BASE->f_01c8 = iVar3;
    uVar1 = this->getCurToolID();
    stub_m_setOperate(param_1,1,iRam009452f8,uVar1,0,0);
    stub_m_notifyOperate2Tracking(param_1,SELF->f_0140,0,BASE->f_026c);
    uVar1 = this->getCurToolID();
    this->useItemOnTrigger(uVar1);
  }
  else {
    if ((BASE->f_01cc == 1) && (0 < BASE->f_01c8)) {
      puVar7 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam009452fc);
      BASE->f_0274 = 0x3f800000;
      uVar5 = *puVar7;
      uVar1 = this->getCurToolID();
      iVar3 = stub_DefManager_getToolDef(uVar5,uVar1);
      if (iVar3 != 0) {
        uVar5 = *puVar7;
        uVar1 = this->getCurToolID();
        iVar4 = stub_DefManager_getItemDef(uVar5,uVar1,0);
        if (*(int *)(iVar4 + 0x130) != 3) {
          uVar1 = *(undefined4 *)(iVar3 + 0x134);
          iVar3 = __aeabi_fcmple(uVar1,0);
          if (iVar3 == 0) {
            uVar5 = __aeabi_i2f(BASE->f_0268);
            uVar1 = __aeabi_fmul(uVar1,uRam00945300);
            iVar3 = __aeabi_fdiv(uVar5,uVar1);
            BASE->f_0274 = iVar3;
          }
          else {
            BASE->f_0274 = 0x3f800000;
          }
        }
      }
      this->doActualRangeAttack((uintptr_t)(0));
      BASE->f_01c8 = -1;
      BASE->f_01cc = -1;
    }
    stub_m_notifyOperate2Tracking(param_1,SELF->f_0140,param_2,BASE->f_026c);
    this->onOperateEnded();
  }
  return 1;
}
//@END

//@FUNC 0x945304 eatFood
undefined4 ClientPlayer::eatFood(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar3;
  int iVar4;
  int aiStack_f8 [55];
  
  if (param_3 == 0) {
    iVar1 = stub_DefManager_getFoodDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00945478));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      stub_m_setOperate(param_1,2,*(undefined4 *)(iVar1 + 4),param_2,0,0);
      stub_m_notifyOperate2Tracking(param_1,SELF->f_0140,0,BASE->f_026c);
      this->useItemOnTrigger(param_2);
      uVar2 = 1;
    }
  }
  else {
    if (param_3 == 1) {
      if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
         (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar1 == 0)) {
        stub_PlayerAttrib_stub_m_eatFood(BASE->f_00b0,param_2,1);
        this->addAchievement((int)(3), (ACHIEVEMENT_TYPE)(4), (int)(param_2), (int)(1));
        if (param_2 == iRam00945464) {
          (**(code **)(intptr_t)(*param_1 + 0x2f4))(param_1,0x13,(uintptr_t)iRam0094547c);
        }
        iVar1 = this->getUin();
        piVar3 = (int *)(uintptr_t)((uintptr_t)iRam00945468);
        stub_ObserverEvent_ObserverEvent(aiStack_f8);
        iVar4 = *piVar3;
        aiStack_f8[0] = iVar4 + 8;
        stub_ObserverEvent_SetData_EventObj(aiStack_f8,extraout_r1,iVar1,iVar1 >> 0x1f);
        stub_ObserverEvent_SetData_ToObj(aiStack_f8,extraout_r1_00,0xffffffff,0xffffffff);
        ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Item((int)(param_2),(int)(1),(int)(0xffffffff));
        stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094546c),(uintptr_t)iRam00945470,aiStack_f8);
        aiStack_f8[0] = iVar4 + 8;
        stub_ObserverEvent_dtorObserverEvent(aiStack_f8);
      }
      ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00945474, 0x3f800000, 0x3f800000, 3);
    }
    stub_m_notifyOperate2Tracking(param_1,SELF->f_0140,param_3,BASE->f_026c);
    this->onOperateEnded();
    uVar2 = 1;
  }
  return uVar2;
}
//@END

//@FUNC 0x945480 mountActorOnTrigger
void ClientPlayer::mountActorOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if ((((**(int **)(uintptr_t)((uintptr_t)iRam00945530) != 0) &&
       (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00945530) + 0x18) != 0)) &&
      (piVar2 = *(int **)(param_1 + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2), iVar1 == 0)) {
    iVar1 = stub_m_getUin(param_1);
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00945534);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,param_3,param_4);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Hurt((int)(0));
    if (0 < param_5) {
      ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_TargetActorID((int)(param_5));
    }
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00945538),(uintptr_t)iRam0094553c,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x945540 dismountActorOnTrigger
void ClientPlayer::dismountActorOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if ((((**(int **)(uintptr_t)((uintptr_t)iRam009455f0) != 0) &&
       (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009455f0) + 0x18) != 0)) &&
      (piVar2 = *(int **)(param_1 + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2), iVar1 == 0)) {
    iVar1 = stub_m_getUin(param_1);
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam009455f4);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,param_3,param_4);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Hurt((int)(0));
    if (0 < param_5) {
      ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_TargetActorID((int)(param_5));
    }
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009455f8),(uintptr_t)iRam009455fc,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x945600 pickUpItemOnTrigger
void ClientPlayer::pickUpItemOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if ((((**(int **)(uintptr_t)((uintptr_t)iRam009456a8) != 0) &&
       (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009456a8) + 0x18) != 0)) &&
      (piVar2 = *(int **)(param_1 + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2), iVar1 == 0)) {
    iVar1 = stub_m_getUin(param_1);
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam009456ac);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,param_3,param_4);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Item((int)(param_5),(int)(param_6),(int)(0xffffffff));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009456b0),(uintptr_t)iRam009456b4,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x9456b8 consumeItemOnTrigger
void ClientPlayer::consumeItemOnTrigger(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if ((((**(int **)(uintptr_t)((uintptr_t)iRam00945764) != 0) &&
       (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00945764) + 0x18) != 0)) &&
      (piVar2 = *(int **)((char *)param_1 + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2), iVar1 == 0)) {
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00945768);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,0xffffffff,0xffffffff);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Item((int)(param_2),(int)(param_3),(int)(0xffffffff));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094576c),(uintptr_t)iRam00945770,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x945774 gridChangeOnTrigger
void ClientPlayer::gridChangeOnTrigger(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar2;
  intptr_t iVar3;
  int *piVar4;
  int aiStack_f8 [54];
  
  iVar3 = (uintptr_t)iRam00945878;
  if ((((**(int **)(iVar3 + iRam0094587c) != 0) &&
       (*(int *)(intptr_t)(**(int **)(iVar3 + iRam0094587c) + 0x18) != 0)) &&
      (piVar4 = *(int **)((char *)param_1 + 0x90), piVar4 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar4 + 8))(piVar4), iVar1 == 0)) {
    iVar1 = this->getUin();
    stub_ObserverEvent_ObserverEvent(aiStack_f8);
    iVar2 = *(int *)(iVar3 + iRam00945880);
    aiStack_f8[0] = iVar2 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f8,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(aiStack_f8,extraout_r1_00,0xffffffff,0xffffffff);
    ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Item((int)(param_3),(int)(param_4),(int)(param_2));
    if (param_2 + iRam00945884 < 5) {
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(iVar3 + iRam0094588c),(uintptr_t)iRam00945894,aiStack_f8);
    }
    else if (uRam00945888 < param_2) {
      iVar1 = this->getShortcutStartIndex();
      if ((iVar1 <= (int)(long)param_2) &&
         (iVar1 = this->getShortcutStartIndex(), (int)(long)param_2 <= (int)(iVar1 + uRam00945888))) {
        stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(iVar3 + iRam0094588c),(uintptr_t)iRam00945898,aiStack_f8);
      }
    }
    else {
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(iVar3 + iRam0094588c),(uintptr_t)iRam00945890,aiStack_f8);
    }
    aiStack_f8[0] = iVar2 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f8);
  }
  return;
}
//@END

//@FUNC 0x94589c onDisApplyEquips
void ClientPlayer::onDisApplyEquips(int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f8 [55];
  
  this->gridChangeOnTrigger(param_2, param_4, param_5);
  iVar1 = this->getUin();
  piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00945930);
  stub_ObserverEvent_ObserverEvent(aiStack_f8);
  iVar3 = *piVar2;
  aiStack_f8[0] = iVar3 + 8;
  stub_ObserverEvent_SetData_EventObj(aiStack_f8,extraout_r1,iVar1,iVar1 >> 0x1f);
  stub_ObserverEvent_SetData_ToObj(aiStack_f8,extraout_r1_00,0xffffffff,0xffffffff);
  ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Item((int)(param_4),(int)(1),(int)(param_2));
  stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00945934),(uintptr_t)iRam00945938,aiStack_f8);
  this->onDisApplyEquips(param_4);
  aiStack_f8[0] = iVar3 + 8;
  stub_ObserverEvent_dtorObserverEvent(aiStack_f8);
  return;
}
//@END

//@FUNC 0x94593c setTriggerRevivePoint
void ClientPlayer::setTriggerRevivePoint(int param_2, int param_3, int param_4)
{
  SELF->f_011c = param_2;
  SELF->f_0120 = param_3;
  SELF->f_0124 = param_4;
  return;
}
//@END

//@FUNC 0x945954 setRevivePoint
void ClientPlayer::setRevivePoint(void)
{
  stub_m_setTriggerRevivePoint();
  return;
}
//@END

//@FUNC 0x94595c getMaxLifeNum
int ClientPlayer::getMaxLifeNum(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = SELF->f_0320;
  if (iVar1 < 1) {
    piVar2 = *(int **)(uintptr_t)((uintptr_t)iRam00945998);
    if (((*piVar2 != 0) && (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 != 0)) &&
       (iVar1 = *(int *)(intptr_t)(*piVar2 + 0x18), iVar1 != 0)) {
      stub_GameMakerManager_getRuleOptionVal(iVar1,0x1f);
      iVar1 = __aeabi_f2iz();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
//@END

//@FUNC 0x94599c setLeftLiftNum
void ClientPlayer::setLeftLiftNum(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  
  iVar1 = stub_GameMakerManager_getTeamDieTimes(*(undefined4 *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009459c0) + 0x18),
                     *(undefined4 *)(param_1 + 0x1c4),param_3,0x1c4,param_4);
  *(int *)(param_1 + 0x598) = iVar1 + param_2;
  return;
}
//@END

//@FUNC 0x9459c4 getAimPos
undefined4 ClientPlayer::getAimPos(undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 param_5, char param_6)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  intptr_t iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  int iStack_164 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_160 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined1 uStack_13f;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_c8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  uStack_144 = uRam00945c64;
  (**(code **)(intptr_t)(*param_1 + 0xd4))(&iStack_168,param_1);
  stub_ActorLocoMotion_getLookDir(&uStack_d0,BASE->f_00a8);
  uVar4 = uStack_c8;
  uVar3 = uStack_cc;
  uVar2 = __aeabi_fmul(uStack_d0,uStack_d0);
  uVar3 = __aeabi_fmul(uVar3,uVar3);
  uVar3 = __aeabi_fadd(uVar2,uVar3);
  uVar4 = __aeabi_fmul(uVar4,uVar4);
  __aeabi_fadd(uVar3,uVar4);
  uVar3 = func_0x00642544();
  iVar5 = __aeabi_fcmpgt(uVar3,uRam00945c68);
  if (iVar5 == 0) {
    uStack_148 = 0;
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = __aeabi_fdiv(0x3f800000,uVar3);
    uVar3 = __aeabi_fmul(uVar2,uStack_d0);
    uVar4 = __aeabi_fmul(uVar2,uStack_cc);
    uStack_148 = __aeabi_fmul(uVar2,uStack_c8);
  }
  uStack_150 = uVar3;
  uStack_14c = uVar4;
  lVar19 = this->getRidingVehicle();
  if (lVar19 != 0) {
    uVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
    uVar20 = this->getRidingVehicle();
    uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar5 = (intptr_t)((ClientActorMgr *)(uintptr_t)(uVar3))->findActorByWID(uVar4, (int)(long)uVar20, uVar4);
    if (iVar5 != 0) {
      stub_ActorBody_getBodyDir(&uStack_d0,BASE->f_0070);
      uStack_150 = uStack_d0;
      uStack_148 = uStack_c8;
      uStack_14c = uStack_cc;
      uVar3 = __aeabi_fmul(uStack_d0,uStack_d0);
      uVar4 = __aeabi_fmul(uStack_cc,uStack_cc);
      uVar3 = __aeabi_fadd(uVar3,uVar4);
      uVar4 = __aeabi_fmul(uStack_c8,uStack_c8);
      __aeabi_fadd(uVar3,uVar4);
      uVar3 = func_0x00642544();
      iVar5 = __aeabi_fcmpgt(uVar3,uRam00945c68);
      if (iVar5 == 0) {
        uStack_150 = 0;
        uStack_14c = 0;
        uStack_148 = 0;
      }
      else {
        uVar3 = __aeabi_fdiv(0x3f800000,uVar3);
        uStack_150 = __aeabi_fmul(uVar3,uStack_150);
        uStack_14c = __aeabi_fmul(uVar3,uStack_14c);
        uStack_148 = __aeabi_fmul(uVar3,uStack_148);
      }
    }
  }
  iStack_15c = iStack_168 * 10;
  iStack_158 = iStack_164 * 10;
  iStack_154 = iStack_160 * 10;
  uVar3 = __aeabi_i2f(param_5);
  uStack_144 = __aeabi_fmul(uVar3,uRam00945c6c);
  uStack_d0 = 0;
  stub_ActorExcludes_addActorWithRiding(&uStack_d0,param_1);
  uStack_140 = 1;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_13f = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  iStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  iStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  if (BASE->f_0090 == 0) {
    uVar3 = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    goto LAB_00945b8e;
  }
  iVar5 = ((World*)(uintptr_t)(BASE->f_0090))->pickAll((uintptr_t)(&iStack_15c),(uintptr_t)(&uStack_140),(uintptr_t)(&uStack_d0),(uintptr_t)(0),(int)(0));
  if (iVar5 == 2) {
    *param_2 = uStack_e4;
    *param_3 = uStack_e0;
    *param_4 = uStack_dc;
  }
  else {
    uVar4 = __aeabi_i2f(iStack_168);
    uVar2 = __aeabi_i2f(iStack_164);
    uVar6 = __aeabi_i2f(iStack_160);
    uVar3 = uStack_144;
    if (iVar5 == 1) {
      if (param_6 == '\0') {
        uVar3 = uRam00945fac;
      }
      else {
        uVar3 = uRam00945fb0;
      }
      uVar7 = __aeabi_i2f(uStack_13c);
      uVar8 = __aeabi_fmul(uVar3,uVar7);
      uVar7 = __aeabi_i2f(uStack_138);
      uVar9 = __aeabi_fmul(uVar3,uVar7);
      uVar7 = __aeabi_i2f(uStack_134);
      uVar10 = __aeabi_fmul(uVar3,uVar7);
      uVar11 = __aeabi_fadd(uVar8,uRam00945fac);
      uVar12 = __aeabi_fadd(uVar9,uRam00945fac);
      uVar13 = __aeabi_fadd(uVar10,uRam00945fac);
      uVar3 = uStack_150;
      iVar5 = __aeabi_fcmpgt(uStack_150,0);
      uVar7 = uStack_14c;
      uVar18 = uVar8;
      if (iVar5 == 0) {
        uVar18 = uVar11;
      }
      iVar5 = __aeabi_fcmpgt(uStack_14c,0);
      uVar1 = uStack_148;
      uStack_170 = uVar9;
      if (iVar5 == 0) {
        uStack_170 = uVar12;
      }
      iVar5 = __aeabi_fcmpgt(uStack_148,0);
      uStack_16c = uVar10;
      if (iVar5 == 0) {
        uStack_16c = uVar13;
      }
      iVar5 = __aeabi_fcmpeq(uVar3,0);
      if (iVar5 == 0) {
        uVar14 = __fb(__asf(uVar18) - __asf(uVar4));
        uVar14 = __aeabi_fdiv(uVar14,uVar3);
        iVar5 = __aeabi_fcmpge(uVar14,0);
        if (iVar5 == 0) goto LAB_00945df6;
        uVar15 = __aeabi_fmul(uVar7,uVar14);
        uVar15 = __aeabi_fadd(uVar15,uVar2);
        uVar14 = __aeabi_fmul(uVar1,uVar14);
        uVar14 = __aeabi_fadd(uVar14,uVar6);
        iVar5 = __aeabi_fcmpge(uVar15,uVar9);
        iVar16 = __aeabi_fcmple(uVar15,uVar12);
        iVar17 = __aeabi_fcmpge(uVar14,uVar10);
        if (((iVar5 == 0 || iVar16 == 0) || iVar17 == 0) ||
           (iVar5 = __aeabi_fcmple(uVar14,uVar13), iVar5 == 0)) goto LAB_00945df6;
      }
      else {
LAB_00945df6:
        iVar5 = __aeabi_fcmpeq(uVar7,0);
        if (iVar5 == 0) {
          uVar18 = __fb(__asf(uStack_170) - __asf(uVar2));
          uVar14 = __aeabi_fdiv(uVar18,uVar7);
          iVar5 = __aeabi_fcmpge(uVar14,0);
          if (iVar5 != 0) {
            uVar18 = __aeabi_fmul(uVar3,uVar14);
            uVar18 = __aeabi_fadd(uVar18,uVar4);
            uVar14 = __aeabi_fmul(uVar1,uVar14);
            uVar14 = __aeabi_fadd(uVar14,uVar6);
            iVar5 = __aeabi_fcmpge(uVar18,uVar8);
            iVar16 = __aeabi_fcmple(uVar18,uVar11);
            iVar17 = __aeabi_fcmpge(uVar14,uVar10);
            if (((iVar16 != 0 && iVar5 != 0) && iVar17 != 0) &&
               (iVar5 = __aeabi_fcmple(uVar14,uVar13), uVar15 = uStack_170, iVar5 != 0))
            goto LAB_00945da2;
          }
        }
        iVar5 = __aeabi_fcmpeq(uVar1,0);
        if (iVar5 == 0) {
          uVar6 = __fb(__asf(uStack_16c) - __asf(uVar6));
          uVar6 = __aeabi_fdiv(uVar6,uVar1);
          iVar5 = __aeabi_fcmpge(uVar6,0);
          if (iVar5 != 0) {
            uVar3 = __aeabi_fmul(uVar3,uVar6);
            uVar18 = __aeabi_fadd(uVar3,uVar4);
            uVar3 = __aeabi_fmul(uVar7,uVar6);
            uVar15 = __aeabi_fadd(uVar3,uVar2);
            iVar5 = __aeabi_fcmpge(uVar18,uVar8);
            iVar16 = __aeabi_fcmple(uVar18,uVar11);
            iVar17 = __aeabi_fcmpge(uVar15,uVar9);
            if (((iVar16 != 0 && iVar5 != 0) && iVar17 != 0) &&
               (iVar5 = __aeabi_fcmple(uVar15,uVar12), uVar14 = uStack_16c, iVar5 != 0))
            goto LAB_00945da2;
          }
        }
        uVar3 = __aeabi_fadd(uVar8,uVar11);
        uVar4 = __aeabi_fadd(uVar9,uVar12);
        uVar2 = __aeabi_fadd(uVar10,uVar13);
        uVar18 = __aeabi_fmul(uVar3,0x3f000000);
        uVar15 = __aeabi_fmul(uVar4,0x3f000000);
        uVar14 = __aeabi_fmul(uVar2,0x3f000000);
      }
LAB_00945da2:
      uVar3 = __aeabi_f2iz(uVar18);
      *param_2 = uVar3;
      uVar3 = __aeabi_f2iz(uVar15);
      *param_3 = uVar3;
      uVar3 = __aeabi_f2iz(uVar14);
      *param_4 = uVar3;
    }
    else {
      uVar7 = __aeabi_fmul(uStack_144,uStack_14c);
      uVar2 = __aeabi_fadd(uVar2,uVar7);
      uVar7 = __aeabi_fmul(uVar3,uStack_148);
      uVar6 = __aeabi_fadd(uVar6,uVar7);
      uVar3 = __aeabi_fmul(uVar3,uStack_150);
      __aeabi_fadd(uVar4,uVar3);
      uVar3 = __aeabi_f2iz();
      *param_2 = uVar3;
      uVar3 = __aeabi_f2iz(uVar2);
      *param_3 = uVar3;
      uVar3 = __aeabi_f2iz(uVar6);
      *param_4 = uVar3;
    }
  }
  uVar3 = 1;
  uStack_12c = 0;
  uStack_128 = 0;
  if (iStack_f0 != 0) {
    stub_operator_delete();
  }
LAB_00945b8e:
  if (iStack_124 != 0) {
    stub_operator_delete();
  }
  return uVar3;
}
//@END

//@FUNC 0x945fb4 getCurOperatePos
int * ClientPlayer::getCurOperatePos(int *param_1,intptr_t param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_24 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iVar3 = stub_m_getAimPos(param_2,&iStack_38,&iStack_34,&iStack_30,param_3,0);
  stub_ActorLocoMotion_getLookDir(&uStack_2c,*(undefined4 *)(param_2 + 0xa8));
  uVar4 = __aeabi_fmul(uStack_2c,uStack_2c);
  uVar5 = __aeabi_fmul(uStack_28,uStack_28);
  uVar4 = __aeabi_fadd(uVar4,uVar5);
  uVar5 = __aeabi_fmul(uStack_24,uStack_24);
  __aeabi_fadd(uVar4,uVar5);
  func_0x00642544();
  iVar1 = iStack_38;
  if (iVar3 == 0) {
    *param_1 = 0;
    param_1[1] = -1;
    param_1[2] = 0;
  }
  else {
    iVar6 = __aeabi_idiv(iStack_38,100);
    iVar3 = iStack_34;
    iVar7 = __aeabi_idiv(iStack_34,100);
    iVar2 = iStack_30;
    iVar8 = __aeabi_idiv(iStack_30,100);
    *param_1 = iVar6 + (iVar1 + iVar6 * -100 >> 0x1f);
    param_1[1] = iVar7 + (iVar7 * -100 + iVar3 >> 0x1f);
    param_1[2] = iVar8 + (iVar2 + iVar8 * -100 >> 0x1f);
  }
  return param_1;
}
//@END

//@FUNC 0x9460a0 applyEquipsOnTrigger
void ClientPlayer::applyEquipsOnTrigger(undefined4 param_2, int param_3)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  iVar1 = this->getUin();
  piVar2 = (int *)(uintptr_t)((uintptr_t)iRam00946120);
  stub_ObserverEvent_ObserverEvent(aiStack_f0);
  iVar3 = *piVar2;
  aiStack_f0[0] = iVar3 + 8;
  stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
  stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,0xffffffff,0xffffffff);
  ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Item((int)(param_2),(int)(1),(int)(param_3 + 8000));
  stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00946124),(uintptr_t)iRam00946128,aiStack_f0);
  aiStack_f0[0] = iVar3 + 8;
  stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  return;
}
//@END

//@FUNC 0x94612c onApplyEquips
void ClientPlayer::onApplyEquips(int param_2)
{
  intptr_t iVar1;
  uint uVar2;
  
  if (**(int **)(uintptr_t)((uintptr_t)iRam0094618c) == 0) {
    return;
  }
  iVar1 = stub_DefManager_getToolDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00946190));
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x44);
  if (iVar1 == 0x10) {
    uVar2 = 4;
    iVar1 = iRam00946194;
  }
  else {
    uVar2 = iVar1 - 8;
    if (4 < uVar2) goto LAB_0094615c;
    iVar1 = iVar1 + iRam00946198;
  }
  this->gridChangeOnTrigger(iVar1, param_2, 1);
  this->applyEquipsOnTrigger(param_2, uVar2);
LAB_0094615c:
  stub_LivingAttrib_addEquipBuff(BASE->f_00b0,param_2);
  return;
}
//@END

//@FUNC 0x94619c updateEquips
void ClientPlayer::updateEquips(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 extraout_r2 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r2_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pcVar2 = *(code **)(intptr_t)(**(int **)(param_1 + 0xb0) + 0x38);
    iVar1 = (*pcVar2)(*(int **)(param_1 + 0xb0),iVar3,param_3,pcVar2,param_4);
    param_3 = extraout_r2;
    if (0 < iVar1) {
      stub_m_applyEquips(param_1,iVar3);
      stub_m_onApplyEquips(param_1,iVar1);
      param_3 = extraout_r2_00;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 5);
  return;
}
//@END

//@FUNC 0x9461cc mountActorForTrigger
undefined4 ClientPlayer::mountActorForTrigger(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  intptr_t uVar1;
  undefined8 uVar2;
  
  uVar1 = param_4;
  uVar2 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 0xa8))();
  uVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)(uVar2))->findActorByWID(param_3, param_4, uVar1);
  (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,uVar1,0,0xffffffff);
  return 1;
}
//@END

//@FUNC 0x946200 SetPickItemLastIndex
void ClientPlayer::SetPickItemLastIndex(int param_2)
{
  SELF->f_0010 = param_2;
  return;
}
//@END

//@FUNC 0x946208 GetPickItemLastIndex
undefined4 ClientPlayer::GetPickItemLastIndex(void)
{
  return SELF->f_0010;
}
//@END

//@FUNC 0x946210 isCloudRoomServerOwner
bool ClientPlayer::isCloudRoomServerOwner(void)
{
  intptr_t iVar1;
  int iVar2;
  
  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = stub_GameNetManager_getInstance();
    iVar1 = *(int *)(iVar1 + 0x8c);
  }
  iVar2 = this->getUin();
  return iVar1 == iVar2;
}
//@END

//@FUNC 0x946238 setSpeedUpTimes
void ClientPlayer::setSpeedUpTimes(undefined4 param_2)
{
  int *param_1 = (int *)this;
  *(undefined4 *)((char *)param_1 + iRam00946240) = param_2;
  return;
}
//@END

//@FUNC 0x946244 getSpeedUpTimes
undefined1 ClientPlayer::getSpeedUpTimes(void)
{
  int *param_1 = (int *)this;
  return *(undefined1 *)((char *)param_1 + iRam0094624c);
}
//@END

//@FUNC 0x946250 onBuffAppend
void ClientPlayer::onBuffAppend(int param_2, int param_3)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if (BASE->f_0090 != 0) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam009462e4,uRam009462e8,2);
    stub_Ogre_LogMessage((uintptr_t)iRam009462ec,param_2,param_3);
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam009462f0);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Buff((int)(param_2),(int)(param_3));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009462f4),(uintptr_t)iRam009462f8,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x946308 onBuffRemove
void ClientPlayer::onBuffRemove(int param_2, int param_3)
{
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  int aiStack_f0 [54];
  
  if (BASE->f_0090 != 0) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam0094639c,uRam009463a0,2);
    stub_Ogre_LogMessage((uintptr_t)iRam009463a4,param_2,param_3);
    iVar1 = this->getUin();
    piVar2 = (int *)(uintptr_t)((uintptr_t)iRam009463a8);
    stub_ObserverEvent_ObserverEvent(aiStack_f0);
    iVar3 = *piVar2;
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar1,iVar1 >> 0x1f);
    ((ObserverEvent*)(uintptr_t)(aiStack_f0))->SetData_Buff((int)(param_2),(int)(param_3));
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009463ac),(uintptr_t)iRam009463b0,aiStack_f0);
    aiStack_f0[0] = iVar3 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
  }
  return;
}
//@END

//@FUNC 0x9463c0 isHomeLandGameMakerMode
bool ClientPlayer::isHomeLandGameMakerMode(void)
{
  int iVar1;
  bool bVar2;
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam009463ec) == 0) ||
     (iVar1 = stub_HomeLandMgr_IsHomeLandWorld(), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009463f0) + 0x60) == 4;
  }
  return bVar2;
}
//@END

//@FUNC 0x9463f4 setCurSummonPetID
void ClientPlayer::setCurSummonPetID(int param_1)
{
  func_0x01871e84(param_1 + 0x5f0);
  return;
}
//@END

//@FUNC 0x946404 setCurSummonPetInfo
void ClientPlayer::setCurSummonPetInfo(int param_2, int param_3, int param_4, int param_5)
{
  int *param_1 = (int *)this;
  *(undefined4 *)((char *)param_1 + iRam00946420) = param_2;
  SELF->f_0380 = param_3;
  *(undefined4 *)((char *)param_1 + iRam00946424) = param_4;
  SELF->f_0388 = param_5;
  return;
}
//@END

//@FUNC 0x946428 summonPet
void ClientPlayer::summonPet(int arg0, undefined4 * arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4)
{
  auto_00946428((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}
//@END

//@FUNC 0x948204 loadFileByToggleGameMakerMode
int ClientPlayer::loadFileByToggleGameMakerMode(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6, int param_7)
{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  intptr_t iVar5;
  intptr_t iVar6;
  ushort uVar7;
  uint uVar8;
  intptr_t iVar9;
  undefined4 uVar10;
  intptr_t iVar11;
  uint uVar12;
  int extraout_r3 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  ushort *puVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  undefined1 auStack_14c [4];
  int iStack_148;
  uint uStack_144;
  int *piStack_140;
  intptr_t iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar11 = (uintptr_t)iRam009483ec;
  func_0x018722e4(&iStack_148,(uintptr_t)iRam009483e8,auStack_128);
  if (param_7 == 1) {
    func_0x01871b44(&iStack_148,(uintptr_t)iRam009483fc,0x1a);
    param_7 = extraout_r3;
  }
  func_0x00642448(auStack_128,(uintptr_t)iRam009483f0,iStack_148,param_7,param_3,param_4,param_5);
  uStack_144 = 0;
  piVar2 = (int *)(intptr_t)ReadWholeFile(auStack_128,&uStack_144);
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
    goto LAB_009482d0;
  }
  uStack_138 = 0;
  uStack_130 = 0;
  iStack_13c = (int)(long)piVar2 + uStack_144;
  uStack_134 = 0x40;
  uStack_12c = uRam009483f4;
  piStack_140 = piVar2;
  if ((((3 < uStack_144) && (piVar2 <= (int *)(iStack_13c - 4U))) &&
      (iVar3 = stub_FBSave_ActorPlayer_Verify((int)(long)piVar2 + *piVar2), iVar3 != 0)) &&
     (piVar19 = (int *)((uintptr_t)piVar2 + *piVar2), piVar19 != (int *)0x0)) {
    if (param_6 != '\0') {
      iVar6 = param_1[0x2c];
      if ((*(ushort *)((uintptr_t)piVar19 - *piVar19) < 0xf) ||
         (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[7], uVar12 == 0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)((uintptr_t)piVar19 + uVar12);
      }
      *(undefined4 *)(iVar6 + 0xa4) = uVar10;
      if ((*(ushort *)((uintptr_t)piVar19 - *piVar19) < 0x11) ||
         (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[8], uVar12 == 0)) {
        *(undefined4 *)(iVar6 + 0xa8) = 0;
        puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
        if (0x12 < *puVar17) goto LAB_0094834e;
      }
      else {
        *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)((uintptr_t)piVar19 + uVar12);
        puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
        if (0x12 < *puVar17) {
LAB_0094834e:
          if (puVar17[9] != 0) {
            uVar10 = *(undefined4 *)((uintptr_t)piVar19 + (uint)(long)puVar17[9]);
            goto LAB_00948358;
          }
        }
      }
      uVar10 = 0;
LAB_00948358:
      uVar4 = stub_ActorAttrib_getMaxHP(iVar6);
      iVar5 = __aeabi_fcmpgt(uVar10,uVar4);
      if (iVar5 == 0) {
        *(undefined4 *)(iVar6 + 8) = uVar10;
      }
      else {
        uVar10 = stub_ActorAttrib_getMaxHP(iVar6);
        *(undefined4 *)(iVar6 + 8) = uVar10;
      }
      if ((*(ushort *)((uintptr_t)piVar19 - *piVar19) < 0x15) ||
         (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[10], uVar12 == 0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)((uintptr_t)piVar19 + uVar12);
      }
      *(undefined4 *)(iVar6 + 0x3c) = uVar10;
      uVar10 = 0;
      if ((0x18 < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
         (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0xc], uVar12 != 0)) {
        uVar10 = *(undefined4 *)((uintptr_t)piVar19 + uVar12);
      }
      stub_PlayerAttrib_setExp(iVar6,uVar10);
      iVar5 = 0;
      uVar12 = 0;
      do {
        if (*(ushort *)((uintptr_t)piVar19 - *piVar19) < 0x1b) {
LAB_009483de:
                    /* WARNING: Does not return */
          pcVar1 = (code *)(intptr_t)software_udf(0xff,0x9483e2);
          (*pcVar1)();
        }
        uVar8 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0xd];
        piVar13 = (int *)((uintptr_t)piVar19 + uVar8);
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)(intptr_t)software_udf(0xff,0x9483e6);
          (*pcVar1)();
        }
        puVar14 = (uint *)((uintptr_t)piVar13 + *piVar13);
        if (*puVar14 <= uVar12) {
          uVar10 = stub_m_getBackPack(param_1);
          iVar5 = 0;
          if ((0x1c < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
             (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0xe],
             piVar13 = (int *)((uintptr_t)piVar19 + uVar12), uVar12 != 0)) {
            iVar5 = (int)(long)piVar13 + *piVar13;
          }
          LoadPackContainer(uVar10,8000,iVar5);
          uVar10 = stub_m_getBackPack(param_1);
          iVar5 = 0;
          if ((0x1e < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
             (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0xf],
             piVar13 = (int *)((uintptr_t)piVar19 + uVar12), uVar12 != 0)) {
            iVar5 = (int)(long)piVar13 + *piVar13;
          }
          LoadPackContainer(uVar10,0,iVar5);
          uVar10 = stub_m_getBackPack(param_1);
          iVar5 = 0;
          if ((0x20 < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
             (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0x10],
             piVar13 = (int *)((uintptr_t)piVar19 + uVar12), uVar12 != 0)) {
            iVar5 = (int)(long)piVar13 + *piVar13;
          }
          LoadPackContainer(uVar10,1000,iVar5);
          uVar10 = stub_m_getBackPack(param_1);
          iVar5 = 0;
          if ((0x50 < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
             (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0x28],
             piVar13 = (int *)((uintptr_t)piVar19 + uVar12), uVar12 != 0)) {
            iVar5 = (int)(long)piVar13 + *piVar13;
          }
          LoadPackContainer(uVar10,uRam009487a0,iVar5);
          iVar5 = 0;
          if ((0x22 < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
             (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0x11], uVar12 != 0)) {
            iVar5 = (int)*(char *)((uintptr_t)piVar19 + uVar12);
          }
          (**(code **)(intptr_t)(*param_1 + 0x2e8))(param_1,iVar5);
          stub_m_applyEquips(param_1,6);
          if ((*(ushort *)((uintptr_t)piVar19 - *piVar19) < 0xd) ||
             (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[6],
             piVar13 = (int *)((uintptr_t)piVar19 + uVar12), uVar12 == 0)) goto LAB_009483de;
          iVar5 = piVar13[1];
          iVar9 = piVar13[2];
          param_1[0xe2] = *piVar13;
          param_1[0xe3] = iVar5;
          param_1[0xe4] = iVar9;
          puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
          uVar7 = *puVar17;
          if (uVar7 < 0x3b) {
LAB_0094854a:
            if (0x3e < uVar7) goto LAB_00948634;
LAB_0094854e:
            iVar5 = **(int **)(iVar11 + iRam009487a4);
          }
          else {
            if (puVar17[0x1d] != 0) {
              piVar13 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x1d]);
              iVar5 = piVar13[1];
              iVar9 = piVar13[2];
              param_1[0xe8] = *piVar13;
              param_1[0xe9] = iVar5;
              param_1[0xea] = iVar9;
              puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
              uVar7 = *puVar17;
            }
            if (uVar7 < 0x43) goto LAB_0094854a;
            if (puVar17[0x21] != 0) {
              piVar13 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x21]);
              iVar5 = piVar13[1];
              iVar9 = piVar13[2];
              param_1[0xe5] = *piVar13;
              param_1[0xe6] = iVar5;
              param_1[0xe7] = iVar9;
              puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
              uVar7 = *puVar17;
              goto LAB_0094854a;
            }
LAB_00948634:
            piVar13 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x1f]);
            if ((puVar17[0x1f] == 0) || ((int)(long)piVar13 + *piVar13 == 0)) goto LAB_0094854e;
            uVar12 = stub_LivingAttrib_hasStatusEffect(iVar6,uRam009487a8);
            puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
            uVar7 = *puVar17;
            if ((uVar7 < 0x3f) ||
               (piVar13 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x1f]), puVar17[0x1f] == 0))
            goto LAB_009483de;
            piVar13 = (int *)((uintptr_t)piVar13 + *piVar13);
            if ((*(ushort *)((uintptr_t)piVar13 - *piVar13) < 5) ||
               (uVar8 = (uint)((ushort *)((uintptr_t)piVar13 - *piVar13))[2], uVar8 == 0)) {
LAB_00948784:
              piVar13 = *(int **)(iVar11 + iRam009487a4);
              iVar5 = *piVar13;
              if (iVar5 != 0) {
                iVar9 = *(int *)(iVar5 + 0x18);
                if (iVar9 != 0) goto LAB_009486d2;
                goto LAB_0094870c;
              }
            }
            else {
              uVar10 = *(undefined4 *)((uintptr_t)piVar13 + uVar8);
              iVar5 = __aeabi_fcmpgt(uVar10,0);
              if ((iVar5 != 0) <= uVar12) goto LAB_00948784;
              (**(code **)(intptr_t)(*param_1 + 300))(param_1,uVar10);
              piVar13 = *(int **)(iVar11 + iRam009487a4);
              puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
              iVar5 = *piVar13;
              uVar7 = *puVar17;
              if ((iVar5 != 0) && (iVar9 = *(int *)(iVar5 + 0x18), iVar9 != 0)) {
                if (uVar7 < 0x3f) goto LAB_009483de;
LAB_009486d2:
                piVar18 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x1f]);
                if (puVar17[0x1f] == 0) goto LAB_009483de;
                piVar18 = (int *)((uintptr_t)piVar18 + *piVar18);
                bVar20 = false;
                if ((6 < *(ushort *)((uintptr_t)piVar18 - *piVar18)) &&
                   (uVar8 = (uint)((ushort *)((uintptr_t)piVar18 - *piVar18))[3], uVar8 != 0)) {
                  bVar20 = *(char *)((uintptr_t)piVar18 + uVar8) != '\0';
                }
                *(bool *)(iVar9 + iRam009487ac) = bVar20;
                puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
                uVar7 = *puVar17;
              }
LAB_0094870c:
              if (uVar7 < 0x3f) goto LAB_009483de;
            }
            piVar18 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x1f]);
            if (puVar17[0x1f] == 0) goto LAB_009483de;
            piVar18 = (int *)((uintptr_t)piVar18 + *piVar18);
            if ((8 < *(ushort *)((uintptr_t)piVar18 - *piVar18)) &&
               (uVar8 = (uint)((ushort *)((uintptr_t)piVar18 - *piVar18))[4], uVar8 != 0)) {
              uVar10 = *(undefined4 *)((uintptr_t)piVar18 + uVar8);
              iVar9 = __aeabi_fcmpgt(uVar10,0);
              if (uVar12 < (iVar9 != 0)) {
                (**(code **)(intptr_t)(*param_1 + 0x138))(param_1,uVar10);
                iVar5 = *piVar13;
              }
            }
          }
          if ((iVar5 == 0) || (*(int *)(iVar5 + 0x18) == 0)) goto LAB_009485ca;
          uVar10 = stub_GameMakerManager_getRuleOptionVal(*(int *)(iVar5 + 0x18),0x17);
          iVar5 = __aeabi_fcmpeq(uVar10,0x3f800000);
          if (iVar5 != 0) goto LAB_009485ca;
          puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
          uVar7 = *puVar17;
          if (0x40 < uVar7) goto code_r0x00948580;
          goto LAB_0094860e;
        }
        puVar15 = (undefined4 *)((int)(long)puVar14 + iVar5 + 4);
        stub_LivingAttrib_addBuffOnLoad(iVar6,*puVar15,*(undefined2 *)(puVar15 + 1),puVar15[2]);
        iVar5 = iVar5 + 0xc;
        uVar12 = uVar12 + 1;
      } while( true );
    }
    iVar3 = 0;
    iVar6 = 0;
    if ((0x28 < *(ushort *)((uintptr_t)piVar19 - *piVar19)) &&
       (uVar12 = (uint)((ushort *)((uintptr_t)piVar19 - *piVar19))[0x14], uVar12 != 0)) {
      piVar19 = (int *)((uintptr_t)piVar19 + uVar12);
      iVar3 = *piVar19;
      iVar6 = piVar19[1];
    }
    param_1[0x106] = iVar3;
    param_1[0x107] = iVar6;
  }
  func_0x006424a8(piVar2);
  iVar3 = 0;
LAB_009482d0:
  if ((iStack_148 + -0xc != *(int *)(iVar11 + iRam009483f8)) &&
     (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_148 + -4),-1,__ATOMIC_SEQ_CST), iVar11 < 1)) {
    func_0x01871148(iStack_148 + -0xc,auStack_14c);
  }
  return iVar3;
code_r0x00948580:
  piVar13 = (int *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x20]);
  if (((puVar17[0x20] != 0) && (piVar13 = (int *)(intptr_t)(*piVar13 + (int)(long)piVar13), piVar13 != (int *)0x0))
     && (0 < *piVar13)) {
    iVar5 = 0;
    piVar18 = piVar13;
    do {
      piVar18 = piVar18 + 1;
      stub_PlayerAttrib_addItemAttAction(iVar6,*piVar18);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *piVar13);
LAB_009485ca:
    puVar17 = (ushort *)((uintptr_t)piVar19 - *piVar19);
    uVar7 = *puVar17;
  }
  if (uVar7 < 0x49) {
LAB_0094860e:
    uVar10 = 0;
LAB_00948610:
    uVar4 = 0;
    uVar16 = 0;
  }
  else {
    uVar10 = 0;
    if (puVar17[0x24] != 0) {
      uVar10 = *(undefined4 *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x24]);
    }
    if (uVar7 < 0x4b) goto LAB_00948610;
    uVar4 = 0;
    if (puVar17[0x25] != 0) {
      uVar4 = *(undefined4 *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x25]);
    }
    uVar16 = 0;
    if ((0x4c < uVar7) && (puVar17[0x26] != 0)) {
      uVar16 = *(undefined4 *)((uintptr_t)piVar19 + (uint)(long)puVar17[0x26]);
    }
  }
  stub_m_SetLevelMode(param_1,uVar10,uVar4,uVar16);
  func_0x006424a8(piVar2);
  goto LAB_009482d0;
}
//@END

//@FUNC 0x94a03c addUnlockItem
void ClientPlayer::addUnlockItem(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  iVar1 = stub_m_isUnlockItem();
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)((char *)param_1 + 0x2b4);
    if (puVar2 == *(undefined4 **)((char *)param_1 + 0x2b8)) {
      func_0x006a8958((char *)param_1 + 0x2b0,&uStack_c);
    }
    else {
      iVar1 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uStack_c;
        iVar1 = SELF->f_003c;
      }
      SELF->f_003c = iVar1 + 4;
    }
  }
  return;
}
//@END

//@FUNC 0x94b1f8 doPickBlockByItemSkill
undefined4 * ClientPlayer::doPickBlockByItemSkill(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 *param_4, int *param_5)
{
  return 0;
}
//@END

//@FUNC 0x94be28 findPlaceSplitDisguise
void ClientPlayer::findPlaceSplitDisguise(int *param_2, int param_3)
{
  int *param_1 = (int *)this;
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  intptr_t aiStack_60 [4];
  intptr_t aiStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (BASE->f_0090 == 0) {
    return;
  }
  piVar2 = (int *)((ClientActor *)(uintptr_t)this)->getPosition();
  iVar11 = *piVar2;
  iVar8 = piVar2[1];
  iVar9 = piVar2[2];
  iVar3 = __aeabi_idiv(iVar11,100);
  iVar4 = __aeabi_idiv(iVar8 + -100,100);
  iVar5 = __aeabi_idiv(iVar9,100);
  aiStack_60[0] = *(int *)(uintptr_t)((uintptr_t)iRam0094c194);
  aiStack_60[1] = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094c194);
  aiStack_60[2] = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094c194);
  aiStack_60[3] = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094c194);
  aiStack_50[0] = *(int *)(uintptr_t)((uintptr_t)iRam0094c198);
  aiStack_50[1] = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094c198);
  aiStack_50[2] = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094c198);
  aiStack_50[3] = *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094c198);
  SELF->f_00b4 = SELF->f_00b0;
  iVar13 = 0;
LAB_0094beec:
  iStack_70 = *(int *)((uintptr_t)aiStack_50 + iVar13) + iVar5 + (iVar9 + iVar5 * -100 >> 0x1f);
  iStack_78 = *(int *)((uintptr_t)aiStack_60 + iVar13) + iVar3 + (iVar11 + iVar3 * -100 >> 0x1f);
  iStack_74 = iVar4 + (iVar8 + -100 + iVar4 * -100 >> 0x1f);
  puVar6 = (ushort *)(intptr_t)
           (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x34))(*(int **)((char *)param_1 + 0x90),&iStack_78);
  if (puVar6 == (ushort *)0x0) goto LAB_0094bf98;
  puVar10 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0094c19c);
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar10,*puVar6 & 0xfff);
  if (piVar2 != (int *)0x0) {
    iVar12 = (**(code **)(intptr_t)(*piVar2 + 0x44))();
    if (iVar12 == 0) {
      if (((*puVar6 & 0xfff) == 0) ||
         ((iVar12 = (**(code **)(intptr_t)(*piVar2 + 0x48))(piVar2), iVar12 == 0 &&
          (*(int *)(intptr_t)(piVar2[3] + 0x14) == 0)))) goto LAB_0094bfb4;
      goto LAB_0094bf90;
    }
    iVar12 = 5;
    while( true ) {
      iStack_74 = iStack_74 + 1;
      puVar6 = (ushort *)(intptr_t)
               (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x34))
                         (*(int **)((char *)param_1 + 0x90),&iStack_78);
      if (((puVar6 != (ushort *)0x0) &&
          (piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar10,*puVar6 & 0xfff),
          piVar2 != (int *)0x0)) &&
         (((*puVar6 & 0xfff) == 0 ||
          ((iVar7 = (**(code **)(intptr_t)(*piVar2 + 0x48))(), iVar7 == 0 && (*(int *)(intptr_t)(piVar2[3] + 0x14) == 0)
           ))))) break;
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) goto LAB_0094bf90;
    }
    uStack_40 = 0;
    iStack_6c = 0;
    uStack_3c = 0;
    iStack_68 = 0;
    uStack_64 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    (**(code **)(intptr_t)(*piVar2 + 0x40))(piVar2,&uStack_40,BASE->f_0090,&iStack_78);
    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x7c))
              (*(int **)((char *)param_1 + 0x90),&iStack_6c,&uStack_40,0xffffffff,0);
    if ((iStack_68 - iStack_6c >> 2 == 0) || (param_3 != 0)) {
      piVar2 = *(int **)((char *)param_1 + 0x32c);
      if (piVar2 != *(int **)((char *)param_1 + 0x330)) goto LAB_0094c0f2;
      func_0x006e4f48((char *)param_1 + 0x328,&iStack_78);
      goto LAB_0094c174;
    }
    goto LAB_0094c0be;
  }
  if ((*puVar6 & 0xfff) == 0) {
LAB_0094bfb4:
    iVar12 = 5;
    do {
      iStack_74 = iStack_74 + -1;
      puVar6 = (ushort *)(intptr_t)
               (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x34))
                         (*(int **)((char *)param_1 + 0x90),&iStack_78);
      if ((puVar6 != (ushort *)0x0) &&
         (piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar10,*puVar6 & 0xfff),
         piVar2 != (int *)0x0)) {
        iVar7 = (**(code **)(intptr_t)(*piVar2 + 0x44))();
        if ((iVar7 == 0) || (*(int *)(intptr_t)(piVar2[3] + 0x14) == 0)) {
          iVar7 = (**(code **)(intptr_t)(*piVar2 + 0x44))(piVar2);
          if ((iVar7 == 0) && ((*puVar6 & 0xfff) != 0)) goto LAB_0094bf98;
        }
        else {
          iStack_74 = iStack_74 + 1;
          puVar6 = (ushort *)(intptr_t)
                   (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x34))
                             (*(int **)((char *)param_1 + 0x90),&iStack_78);
          if ((puVar6 != (ushort *)0x0) &&
             (piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar10,*puVar6 & 0xfff),
             piVar2 != (int *)0x0)) goto LAB_0094c10e;
        }
      }
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
    } while( true );
  }
  goto LAB_0094bf90;
LAB_0094c10e:
  uStack_40 = 0;
  iStack_6c = 0;
  uStack_3c = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  (**(code **)(intptr_t)(*piVar2 + 0x40))(piVar2,&uStack_40,BASE->f_0090,&iStack_78);
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x7c))
            (*(int **)((char *)param_1 + 0x90),&iStack_6c,&uStack_40,0xffffffff,0);
  if ((iStack_68 - iStack_6c >> 2 == 0) || (param_3 != 0)) {
    piVar2 = *(int **)((char *)param_1 + 0x32c);
    if (piVar2 == *(int **)((char *)param_1 + 0x330)) {
      func_0x006e4f48((char *)param_1 + 0x328,&iStack_78);
LAB_0094c174:
      bVar1 = true;
    }
    else {
LAB_0094c0f2:
      iVar12 = 0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = iStack_78;
        piVar2[1] = iStack_74;
        piVar2[2] = iStack_70;
        iVar12 = SELF->f_00b4;
      }
      SELF->f_00b4 = iVar12 + 0xc;
      bVar1 = true;
    }
  }
  else {
LAB_0094c0be:
    bVar1 = false;
    *param_2 = 2;
  }
  if (iStack_6c != 0) {
    stub_operator_delete();
  }
  if (!bVar1) {
LAB_0094bf90:
    if (*param_2 != 0) {
      return;
    }
LAB_0094bf98:
    *param_2 = 1;
    return;
  }
  iVar13 = iVar13 + 4;
  if (iVar13 == 0x10) {
    return;
  }
  goto LAB_0094beec;
}
//@END

//@FUNC 0x94c1a0 trySplitDisguise
undefined4 ClientPlayer::trySplitDisguise(short param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_30 = this->isDead();
  if ((iStack_30 == 0) &&
     (iVar1 = ((DefManager*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094c320)))->getRoleSkinDef((int)(param_2)),
     iVar1 != 0)) {
    piVar2 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
    iVar10 = *piVar2;
    iVar9 = piVar2[1];
    iVar7 = piVar2[2];
    iStack_2c = iVar10;
    iStack_28 = iVar9;
    iVar3 = __aeabi_idiv(iVar10,100);
    iVar9 = iVar9 + -100;
    iVar4 = __aeabi_idiv(iVar9,100);
    iStack_24 = __aeabi_idiv(iVar7,100);
    iStack_24 = iStack_24 + (iStack_24 * -100 + iVar7 >> 0x1f);
    iStack_2c = iVar3 + (iVar10 + iVar3 * -100 >> 0x1f);
    iStack_28 = iVar4 + (iVar9 + iVar4 * -100 >> 0x1f);
    puVar5 = (ushort *)(intptr_t)(**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x34))((int *)(uintptr_t)BASE->f_0090,&iStack_2c);
    if (puVar5 != (ushort *)0x0) {
      if ((*puVar5 & 0xfff) == 0) {
        iStack_30 = 1;
        iVar1 = iRam0094c324;
      }
      else {
        iVar3 = ((ActorLocoMotion*)(uintptr_t)(BASE->f_00a8))->isInSpaceAirBlock();
        if ((iVar3 == 0) && (iVar3 = ((ClientActor *)(uintptr_t)(param_1))->isInWater(), iVar3 == 0)) {
          uVar8 = -(((int)*(short *)(iVar1 + iRam0094c330) >> 0x1f) -
                    (int)*(short *)(iVar1 + iRam0094c330) >> 0x1f);
          uVar6 = uVar8 + 1;
          if (*(short *)(iVar1 + iRam0094c334) < 1) {
            uVar6 = uVar8;
          }
          uVar8 = uVar6 + 1;
          if (*(short *)(iVar1 + iRam0094c338) < 1) {
            uVar8 = uVar6;
          }
          uVar6 = uVar8 + 1;
          if (*(short *)(iVar1 + iRam0094c33c) < 1) {
            uVar6 = uVar8;
          }
          uVar8 = uVar6 + 1;
          if (*(short *)(iVar1 + iRam0094c340) < 1) {
            uVar8 = uVar6;
          }
          iStack_30 = (uint)(uVar8 < 2) << 2;
          this->findPlaceSplitDisguise(&iStack_30, 0);
          if (iStack_30 != 0) {
            if (iStack_30 == 4) {
              return 0;
            }
            if (iStack_30 < 4) {
              iVar1 = iStack_30 + iRam0094c344;
              goto LAB_0094c270;
            }
          }
          return 1;
        }
        iStack_30 = 3;
        iVar1 = iRam0094c32c;
      }
LAB_0094c270:
      stub_GameEventQue_stub_m_postInfoTips(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094c328),iVar1,0);
      return 0;
    }
  }
  return 0;
}
//@END

//@FUNC 0x94c37c getSkillCD
undefined4 ClientPlayer::getSkillCD(int param_2)
{
  return 0;
}
//@END

//@FUNC 0x94c494 getTotalSkillCD
undefined4 ClientPlayer::getTotalSkillCD(int param_2)
{
  intptr_t iVar1;
  undefined4 uVar2;
  int iVar3;
  intptr_t iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  puVar5 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0094c55c);
  iVar1 = stub_DefManager_getItemDef(*puVar5,param_2,0);
  if ((iVar1 != 0) && (iVar4 = *(int *)(iVar1 + 0x204), 3 < *(int *)(iVar1 + 0x208) - iVar4)) {
    iVar6 = 0;
    uVar7 = 0;
    do {
      iVar4 = stub_DefManager_getItemSkillDef(*puVar5,*(undefined4 *)(iVar4 + iVar6 * 4));
      if (iVar4 != 0) {
        uVar2 = this->getSkillCD(*(int *)(intptr_t)(*(int *)(iVar1 + 0x204) + iVar6 * 4) + iRam0094c560);
        iVar3 = __aeabi_fcmpgt(uVar2,0);
        if (iVar3 != 0) {
          uVar2 = *(undefined4 *)(iVar4 + 0x20);
          iVar4 = __aeabi_fcmpgt(uVar2,uVar7);
          if (iVar4 != 0) {
            uVar7 = uVar2;
          }
        }
      }
      iVar4 = *(int *)(iVar1 + 0x204);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar1 + 0x208) - iVar4 >> 2);
    iVar1 = __aeabi_fcmpgt(uVar7,0);
    if (iVar1 != 0) {
      return uVar7;
    }
  }
  iVar1 = stub_DefManager_getToolDef(*puVar5,param_2);
  if (iVar1 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar1 + 0x4c);
  }
  return uVar7;
}
//@END

//@FUNC 0x94c638 summonShapeShiftHorse
int * ClientPlayer::summonShapeShiftHorse(int param_2)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int *piVar2;
  intptr_t iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == iRam0094c888) {
    this->hideSpecailTryShapeAnim();
  }
  piVar4 = param_1 + 0x106;
  if (*piVar4 == 0 && SELF->f_01a4 == 0) {
LAB_0094c666:
    iVar3 = BASE->f_00a8;
    if (iVar3 == 0) goto LAB_0094c82a;
LAB_0094c672:
    uVar9 = *(undefined4 *)(iVar3 + 0xc);
    uVar8 = *(undefined4 *)(iVar3 + 0x10);
  }
  else {
    uVar10 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
    iVar3 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar10))->findActorByWID((int)((ulonglong)uVar10 >> 0x20), *piVar4, SELF->f_01a4);
    if (iVar3 == 0) goto LAB_0094c666;
    ((ClientActor *)(uintptr_t)(iVar3))->setNeedClear(0);
    iVar3 = BASE->f_00a8;
    if (iVar3 != 0) goto LAB_0094c672;
LAB_0094c82a:
    uVar8 = 0;
    uVar9 = 0;
  }
  piVar1 = (int *)stub_operator_new(0x440);
  stub_ActorShapeShiftHorse_ActorShapeShiftHorse();
  iVar3 = (**(code **)(intptr_t)(*piVar1 + 0x2d4))(piVar1,param_2);
  if (iVar3 == 0) {
    ((ClientActor *)(uintptr_t)(piVar1))->release();
    return (int *)0x0;
  }
  stub_ActorShapeShiftHorse_initRotateYaw(piVar1,uVar9);
  stub_ActorShapeShiftHorse_initRotatePitch(piVar1,uVar8);
  piVar5 = *(int **)((uintptr_t)param_1 + iRam0094c88c);
  piVar2 = (int *)(uintptr_t)SELF->f_0198;
  iVar3 = ((int)(long)piVar2 - (int)(long)piVar5 >> 3) * -0x55555555;
  if (iVar3 != 0) {
    if (*piVar5 == param_2) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      do {
        piVar5 = piVar5 + 6;
        iVar7 = iVar7 + 1;
        if (iVar7 == iVar3) goto LAB_0094c6f4;
      } while (*piVar5 != param_2);
    }
    piVar2 = (int *)(intptr_t)piVar1[0x2c];
    iVar6 = piVar5[1];
    iVar3 = __aeabi_fcmpgt(iVar6,0);
    if (iVar3 != 0) {
      iVar3 = *piVar2;
      uVar8 = __fb(__asf(iVar6) - __asf(piVar2[2]));
      (**(code **)(iVar3 + 0x28))(piVar2,uVar8);
    }
    if (0 < piVar5[4]) {
      stub_ActorHorse_equipSaddle(piVar1);
    }
    if (piVar5[5] < 1) {
      piVar2 = (int *)(uintptr_t)SELF->f_0198;
      iVar3 = (int)(long)piVar2 - *(int *)((uintptr_t)param_1 + iRam0094c88c);
    }
    else {
      stub_ActorHorse_equipSaddle(piVar1);
      piVar2 = (int *)(uintptr_t)SELF->f_0198;
      iVar3 = (int)(long)piVar2 - *(int *)((uintptr_t)param_1 + iRam0094c88c);
    }
    if (iVar7 != (iVar3 >> 3) * -0x55555555) goto LAB_0094c7a0;
  }
LAB_0094c6f4:
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_3c = *(int *)(intptr_t)(piVar1[0x2c] + 8);
  iVar3 = iRam0094c88c + (int)(long)param_1;
  iStack_40 = param_2;
  if (piVar2 == *(int **)(iVar3 + 8)) {
    func_0x0094c564(iVar3,&iStack_40);
  }
  else {
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_2;
      piVar2[1] = iStack_3c;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
    }
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 0x18;
  }
LAB_0094c7a0:
  uVar8 = this->getUin();
  stub_ActorHorse_setAccountBind(piVar1,uVar8);
  piVar2 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
  iStack_40 = *piVar2;
  iStack_3c = piVar2[1];
  iStack_38 = piVar2[2];
  uVar8 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
  ((ClientActorMgr *)(uintptr_t)(uVar8))->spawnActor((uintptr_t)(piVar1), (uintptr_t)(&iStack_40), __asf(uVar9), __asf(0u));
  iVar3 = piVar1[0x39];
  *piVar4 = piVar1[0x38];
  SELF->f_01a4 = iVar3;
  return piVar1;
}
//@END

//@FUNC 0x94c890 resetAccountHorseLiveTick
void ClientPlayer::resetAccountHorseLiveTick(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int aiStack_30 [3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = *(int **)((char *)param_1 + 0x410);
  piVar2 = *(int **)((char *)param_1 + iRam0094c928);
  iVar3 = ((int)(long)piVar1 - (int)(long)piVar2 >> 3) * -0x55555555;
  if (iVar3 == 0) {
LAB_0094c8dc:
    param_1 = param_1 + iRam0094c928;
    aiStack_30[1] = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    if (*(int **)((char *)param_1 + 8) == piVar1) {
      aiStack_30[0] = param_2;
      aiStack_30[2] = param_3;
      func_0x0094c564(param_1,aiStack_30);
    }
    else {
      if (piVar1 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        *piVar1 = param_2;
        piVar1[1] = 0;
        piVar1[2] = param_3;
        piVar1[3] = 0;
        piVar1[4] = 0;
        piVar1[5] = 0;
        iVar3 = BASE->f_0004;
      }
      BASE->f_0004 = iVar3 + 0x18;
    }
  }
  else {
    if (*piVar2 != param_2) {
      iVar4 = 0;
      do {
        piVar2 = piVar2 + 6;
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar3) goto LAB_0094c8dc;
      } while (*piVar2 != param_2);
    }
    piVar2[2] = param_3;
  }
  return;
}
//@END

//@FUNC 0x94c92c summonAccountHorse
void ClientPlayer::summonAccountHorse(int arg0)
{
  auto_0094c92c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x94cc00 getFacedActors
void ClientPlayer::getFacedActors(intptr_t param_2,undefined4 *param_3,int param_4,int param_5)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  intptr_t iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [7];
  
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x18))(*(int **)((char *)param_1 + 0xa8),aiStack_40);
  iStack_4c = 0;
  aiStack_40[0] = aiStack_40[0] - param_4;
  aiStack_40[2] = aiStack_40[2] - param_4;
  iStack_48 = 0;
  aiStack_40[3] = aiStack_40[3] + param_4 * 2;
  uStack_44 = 0;
  aiStack_40[5] = param_4 * 2 + aiStack_40[5];
  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x7c))
            (*(int **)((char *)param_1 + 0x90),&iStack_4c,aiStack_40,0xffffffff,0);
  piVar1 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
  iVar10 = *piVar1;
  iVar11 = piVar1[1];
  iVar12 = piVar1[2];
  iVar8 = iStack_4c;
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar14 = 0;
    iVar17 = iStack_48;
    do {
      while ((iVar16 = *(int *)(iVar8 + uVar14 * 4), iStack_50 = iVar16, iVar16 != 0 &&
             (iVar2 = __dynamic_cast(iVar16,*(undefined4 *)(uintptr_t)((uintptr_t)iRam0094ce64),
                                     *(undefined4 *)(uintptr_t)((uintptr_t)iRam0094ce68),0), iVar2 != 0))) {
        piVar1 = *(int **)(param_2 + 4);
        if (piVar1 == *(int **)(param_2 + 8)) {
LAB_0094ce46:
          func_0x006a7628(param_2,&iStack_50);
          goto LAB_0094ce4e;
        }
        iVar2 = 0;
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar16;
          iVar2 = *(int *)(param_2 + 4);
          iVar8 = iStack_4c;
          iVar17 = iStack_48;
        }
        *(int *)(param_2 + 4) = iVar2 + 4;
LAB_0094ccd4:
        uVar14 = uVar14 + 1;
        if ((uint)(iVar17 - iVar8 >> 2) <= uVar14) goto LAB_0094ce2e;
      }
      piVar1 = (int *)((ClientActor *)(uintptr_t)(iVar16))->getPosition();
      uVar3 = __aeabi_i2f(*piVar1 - iVar10);
      uVar4 = __aeabi_i2f(piVar1[1] - iVar11);
      uVar5 = __aeabi_i2f(piVar1[2] - iVar12);
      uVar15 = *param_3;
      uVar9 = param_3[2];
      uVar13 = param_3[1];
      uVar6 = __aeabi_fmul(uVar3,uVar15);
      uVar7 = __aeabi_fmul(uVar4,uVar13);
      uVar6 = __aeabi_fadd(uVar6,uVar7);
      uVar7 = __aeabi_fmul(uVar5,uVar9);
      uVar6 = __aeabi_fadd(uVar6,uVar7);
      iVar8 = __aeabi_fcmpgt(uVar6,0);
      if (iVar8 == 0) {
LAB_0094ce4e:
        iVar8 = iStack_4c;
        iVar17 = iStack_48;
        goto LAB_0094ccd4;
      }
      uVar7 = __aeabi_i2f(param_4);
      iVar8 = __aeabi_fcmpgt(uVar7,uVar6);
      if (iVar8 == 0) goto LAB_0094ce4e;
      uVar6 = __aeabi_fmul(uVar4,uVar9);
      uVar7 = __aeabi_fmul(uVar5,uVar13);
      uVar6 = __fb(__asf(uVar6) - __asf(uVar7));
      uVar5 = __aeabi_fmul(uVar5,uVar15);
      uVar7 = __aeabi_fmul(uVar3,uVar9);
      uVar5 = __fb(__asf(uVar5) - __asf(uVar7));
      uVar3 = __aeabi_fmul(uVar3,uVar13);
      uVar4 = __aeabi_fmul(uVar4,uVar15);
      uVar3 = __fb(__asf(uVar3) - __asf(uVar4));
      uVar4 = __aeabi_i2f(param_5 * param_5);
      uVar6 = __aeabi_fmul(uVar6,uVar6);
      uVar5 = __aeabi_fmul(uVar5,uVar5);
      uVar5 = __aeabi_fadd(uVar6,uVar5);
      uVar3 = __aeabi_fmul(uVar3,uVar3);
      uVar3 = __aeabi_fadd(uVar5,uVar3);
      iVar8 = __aeabi_fcmpgt(uVar4,uVar3);
      if (iVar8 == 0) goto LAB_0094ce4e;
      piVar1 = *(int **)(param_2 + 4);
      if (piVar1 == *(int **)(param_2 + 8)) goto LAB_0094ce46;
      iVar8 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iStack_50;
        iVar8 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar8 + 4;
      uVar14 = uVar14 + 1;
      iVar8 = iStack_4c;
      iVar17 = iStack_48;
    } while (uVar14 < (uint)(iStack_48 - iStack_4c >> 2));
  }
LAB_0094ce2e:
  if (iVar8 != 0) {
    stub_operator_delete(iVar8);
  }
  return;
}
//@END

//@FUNC 0x94e110 writeInstruction
undefined4 ClientPlayer::writeInstruction(undefined4 param_2, int *param_3)
{
  return 0;
}
//@END

//@FUNC 0x94f100 doPickActorByItemSkill
undefined4 * ClientPlayer::doPickActorByItemSkill(undefined4 *param_1,intptr_t param_2,undefined4 param_3,int *param_4,undefined4 *param_5,int *param_6)
{
  intptr_t iVar1;
  uint uVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  intptr_t iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uintptr_t uVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_e4;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_78 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_74;
  undefined4 uStack_70 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_6c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = stub_DefManager_getItemSkillDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0094f2f0),param_3);
  if (iVar1 == 0) {
    return param_1;
  }
  if (*(short *)(iVar1 + 0x30) == 0) {
    if (*(short *)(iVar1 + 0xe) == 0) {
      iVar3 = stub_m_doPick(param_2,param_5,param_6);
      if (iVar3 != 2) {
        return param_1;
      }
      piVar22 = *(int **)(param_2 + iRam0094f878);
      if (piVar22 == (int *)0x0) {
        return param_1;
      }
      uVar20 = *(undefined4 *)(iVar1 + 0x24);
      uVar25 = __aeabi_f2d(uVar20);
      iVar1 = __aeabi_dcmplt((int)(long)uVar25,(int)((ulonglong)uVar25 >> 0x20),uRam0094f870,uRam0094f874)
      ;
      if (iVar1 == 0) {
        __aeabi_fmul(uVar20,uVar20);
        uVar25 = __aeabi_f2d();
        uVar26 = ((ClientActor *)(uintptr_t)(param_2))->getSquareDistToActor((uintptr_t)(piVar22));
        iVar1 = __aeabi_dcmpgt((int)(long)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)(long)uVar26,
                               (int)((ulonglong)uVar26 >> 0x20));
        if (iVar1 == 0) {
          return param_1;
        }
        piVar22 = *(int **)(param_2 + iRam0094f9d0);
      }
      iVar1 = (**(code **)(intptr_t)(*piVar22 + 0x238))(piVar22,param_3,param_2);
      if (iVar1 == 0) {
        return param_1;
      }
      param_2 = *(int *)(param_2 + iRam0094f878);
    }
    else if (*(short *)(iVar1 + 0xe) != 1) {
      return param_1;
    }
    iStack_40 = *(int *)(param_2 + 0xe0);
    iStack_3c = *(int *)(param_2 + 0xe4);
    piVar22 = (int *)(uintptr_t)param_1[1];
    if (piVar22 == (int *)(uintptr_t)param_1[2]) {
      func_0x0094f050(param_1,&iStack_40);
      return param_1;
    }
    iVar1 = 0;
    if (piVar22 != (int *)0x0) {
      *piVar22 = iStack_40;
      piVar22[1] = iStack_3c;
      iVar1 = param_1[1];
    }
    param_1[1] = iVar1 + 8;
    return param_1;
  }
  if (*(short *)(iVar1 + 0x30) != 1) {
    uVar20 = __aeabi_i2f((int)*(short *)(iVar1 + 0x32));
    uVar4 = __aeabi_fmul(uVar20,0x3f000000);
    uVar20 = __aeabi_i2f((int)*(short *)(iVar1 + 0x34));
    uVar5 = __aeabi_fmul(uVar20,0x3f000000);
    uVar20 = __aeabi_i2f((int)*(short *)(iVar1 + 0x36));
    uVar15 = __aeabi_fmul(uVar20,0x3f000000);
    iVar3 = __aeabi_fcmplt(uVar4,uVar5);
    uVar20 = uVar5;
    if (iVar3 == 0) {
      uVar20 = uVar4;
    }
    iVar3 = __aeabi_fcmpgt(uVar15,uVar20);
    uStack_e4 = uVar15;
    if (iVar3 == 0) {
      uStack_e4 = uVar20;
    }
    iStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    iStack_44 = 0;
    if (*(short *)(iVar1 + 0xe) == 0) {
      iVar3 = stub_m_doPick(param_2,param_5,param_6);
      if (iVar3 != 2) {
        return param_1;
      }
      iVar3 = *(int *)(param_2 + iRam0094f878);
      if (iVar3 == 0) {
        return param_1;
      }
      uVar20 = *(undefined4 *)(iVar1 + 0x24);
      uVar25 = __aeabi_f2d(uVar20);
      iVar1 = __aeabi_dcmpgt((int)(long)uVar25,(int)((ulonglong)uVar25 >> 0x20),uRam0094f870,uRam0094f874)
      ;
      if (iVar1 != 0) {
        __aeabi_fmul(uVar20,uVar20);
        uVar25 = __aeabi_f2d();
        uVar26 = ((ClientActor *)(uintptr_t)(param_2))->getSquareDistToActor(iVar3);
        iVar1 = __aeabi_dcmplt((int)(long)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)(long)uVar26,
                               (int)((ulonglong)uVar26 >> 0x20));
        if (iVar1 != 0) {
          return param_1;
        }
        iVar3 = *(int *)(param_2 + iRam0094f9d0);
      }
    }
    else {
      iVar3 = param_2;
    }
    (**(code **)(intptr_t)(**(int **)(iVar3 + 0xa8) + 0x18))(*(int **)(iVar3 + 0xa8),&iStack_58);
    iVar7 = iStack_44;
    iVar6 = iStack_48;
    iVar18 = iStack_4c;
    iVar17 = iStack_50;
    iVar3 = iStack_54;
    iVar1 = iStack_58;
    *param_4 = iStack_4c / 2 + iStack_58;
    param_4[1] = iStack_48 / 2 + iStack_54;
    param_4[2] = iStack_44 / 2 + iStack_50;
    iStack_98 = *param_6;
    iStack_94 = param_6[1];
    iStack_90 = param_6[2];
    __aeabi_fmul(uStack_e4,0x3fc00000);
    iStack_44 = __aeabi_f2iz();
    iStack_58 = iVar1 - iStack_44;
    iStack_54 = iVar3 - iStack_44;
    iStack_50 = iVar17 - iStack_44;
    iStack_44 = iStack_44 * 2;
    iStack_4c = iVar18 + iStack_44;
    iStack_48 = iVar6 + iStack_44;
    iStack_44 = iVar7 + iStack_44;
    iStack_88 = 0;
    uStack_84 = 0;
    iStack_8c = 0;
    (**(code **)(intptr_t)(**(int **)(param_2 + 0x90) + 0x7c))
              (*(int **)(param_2 + 0x90),&iStack_8c,&iStack_58,0xffffffff,0);
    Direction2PitchYaw(&uStack_a8,&uStack_a4,&iStack_98);
    uStack_5c = 0x3f800000;
    iStack_68 = 0;
    iStack_64 = 0;
    uStack_60 = 0;
    stub_Ogre_Quaternion_setEulerAngle(&iStack_68,uStack_a8,uStack_a4);
    stub_Ogre_Quaternion_getAxisX(&iStack_40,&iStack_68);
    iStack_98 = iStack_40;
    iStack_94 = iStack_3c;
    iStack_90 = iStack_38;
    stub_Ogre_Quaternion_getAxisY(&uStack_80,&iStack_68);
    stub_Ogre_Quaternion_getAxisZ(&uStack_74,&iStack_68);
    iVar1 = iStack_8c;
    if (iStack_88 - iStack_8c >> 2 != 0) {
      uVar21 = 0;
      do {
        while( true ) {
          piVar22 = *(int **)(uVar21 * 4 + iStack_8c);
          iVar1 = (**(code **)(intptr_t)(*piVar22 + 0x238))(piVar22,param_3,param_2);
          if (iVar1 != 0) break;
LAB_0094f2f4:
          uVar21 = uVar21 + 1;
          iVar1 = iStack_8c;
          if ((uint)(iStack_88 - iStack_8c >> 2) <= uVar21) goto LAB_0094f500;
        }
        iStack_40 = 0;
        iStack_3c = 0;
        iStack_38 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        iStack_2c = 0;
        (**(code **)(intptr_t)(*(int *)(intptr_t)piVar22[0x2a] + 0x1c))((int *)(intptr_t)piVar22[0x2a],&iStack_40);
        iVar23 = iStack_2c;
        iVar9 = iStack_30;
        iVar7 = iStack_38;
        iVar6 = iStack_3c;
        iVar18 = iStack_44;
        iVar17 = iStack_48;
        iVar3 = iStack_50;
        iVar1 = iStack_54;
        iVar24 = piVar22[0x38];
        iVar19 = piVar22[0x39];
        if ((*(int *)(param_2 + 0xe0) == iVar24) && (*(int *)(param_2 + 0xe4) == iVar19))
        goto LAB_0094f2f4;
        uVar20 = __aeabi_i2f((iStack_40 + iStack_34 / 2) - (iStack_4c / 2 + iStack_58));
        uVar16 = __aeabi_i2f((iVar9 / 2 + iVar6) - (iVar17 / 2 + iVar1));
        uVar10 = __aeabi_i2f((iVar23 / 2 + iVar7) - (iVar18 / 2 + iVar3));
        uVar11 = __aeabi_fmul(uVar20,iStack_98);
        uVar12 = __aeabi_fmul(uVar16,iStack_94);
        uVar11 = __aeabi_fadd(uVar11,uVar12);
        uVar12 = __aeabi_fmul(uVar10,iStack_90);
        uVar2 = __aeabi_fadd(uVar11,uVar12);
        iVar1 = __aeabi_fcmpeq(uVar2,0);
        if ((iVar1 != 0) || (iVar1 = __aeabi_fcmplt(uVar4,uVar2 & 0x7fffffff), iVar1 != 0))
        goto LAB_0094f2f4;
        uVar11 = __aeabi_fmul(uVar20,uStack_80);
        uVar12 = __aeabi_fmul(uVar16,uStack_7c);
        uVar11 = __aeabi_fadd(uVar11,uVar12);
        uVar12 = __aeabi_fmul(uVar10,uStack_78);
        uVar2 = __aeabi_fadd(uVar11,uVar12);
        iVar1 = __aeabi_fcmpeq(uVar2,0);
        if ((iVar1 != 0) || (iVar1 = __aeabi_fcmplt(uVar5,uVar2 & 0x7fffffff), iVar1 != 0))
        goto LAB_0094f2f4;
        uVar20 = __aeabi_fmul(uVar20,uStack_74);
        uVar16 = __aeabi_fmul(uVar16,uStack_70);
        uVar20 = __aeabi_fadd(uVar20,uVar16);
        uVar16 = __aeabi_fmul(uVar10,uStack_6c);
        uVar2 = __aeabi_fadd(uVar20,uVar16);
        iVar1 = __aeabi_fcmpeq(uVar2,0);
        if ((iVar1 != 0) || (iVar1 = __aeabi_fcmplt(uVar15,uVar2 & 0x7fffffff), iVar1 != 0))
        goto LAB_0094f2f4;
        piVar22 = (int *)(uintptr_t)param_1[1];
        iStack_a0 = iVar24;
        iStack_9c = iVar19;
        if (piVar22 == (int *)(uintptr_t)param_1[2]) {
          func_0x0094f050(param_1,&iStack_a0);
          goto LAB_0094f2f4;
        }
        iVar1 = 0;
        if (piVar22 != (int *)0x0) {
          *piVar22 = iVar24;
          piVar22[1] = iVar19;
          iVar1 = param_1[1];
        }
        param_1[1] = iVar1 + 8;
        uVar21 = uVar21 + 1;
        iVar1 = iStack_8c;
      } while (uVar21 < (uint)(iStack_88 - iStack_8c >> 2));
    }
    goto LAB_0094f500;
  }
  iVar3 = stub_m_doPick(param_2,param_5,param_6);
  if ((iVar3 == 2) && (iVar3 = *(int *)(param_2 + iRam0094f9d0), iVar3 != 0)) {
    uVar25 = __aeabi_i2d((int)*(short *)(iVar1 + 0x32) * (int)*(short *)(iVar1 + 0x32));
    uVar26 = ((ClientActor *)(uintptr_t)(param_2))->getSquareDistToActor(iVar3);
    iVar3 = __aeabi_dcmpgt((int)(long)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)(long)uVar26,
                           (int)((ulonglong)uVar26 >> 0x20));
    if ((iVar3 == 0) ||
       (iVar3 = (**(code **)(intptr_t)(**(int **)(param_2 + iRam0094f9d0) + 0x238))
                          (*(int **)(param_2 + iRam0094f9d0),param_3,param_2), iVar3 == 0))
    goto LAB_0094f5e8;
    iStack_40 = *(int *)(intptr_t)(*(int *)(param_2 + iRam0094f9d0) + 0xe0);
    iStack_3c = *(int *)(intptr_t)(*(int *)(param_2 + iRam0094f9d0) + 0xe4);
    piVar22 = (int *)(uintptr_t)param_1[1];
    if (piVar22 == (int *)(uintptr_t)param_1[2]) {
      func_0x0094f050(param_1,&iStack_40);
    }
    else {
      iVar3 = 0;
      if (piVar22 != (int *)0x0) {
        *piVar22 = iStack_40;
        piVar22[1] = iStack_3c;
        iVar3 = param_1[1];
      }
      param_1[1] = iVar3 + 8;
    }
    iStack_b8 = *(int *)(intptr_t)(*(int *)(param_2 + iRam0094f9d0) + 0xe0);
    iStack_b4 = *(int *)(intptr_t)(*(int *)(param_2 + iRam0094f9d0) + 0xe4);
  }
  else {
LAB_0094f5e8:
    iStack_b8 = 0;
    iStack_b4 = 0;
  }
  uVar4 = __aeabi_i2f((int)*(short *)(iVar1 + 0x32));
  uVar20 = __aeabi_i2f((int)*(short *)(iVar1 + 0x34));
  uVar5 = __aeabi_fmul(uVar20,0x3f000000);
  iVar1 = __aeabi_fcmplt(uVar4,uVar5);
  uVar20 = uVar5;
  if (iVar1 == 0) {
    uVar20 = uVar4;
  }
  iVar1 = __aeabi_f2iz(uVar20);
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  (**(code **)(intptr_t)(**(int **)(param_2 + 0xa8) + 0x18))(*(int **)(param_2 + 0xa8),&iStack_40);
  iStack_40 = iStack_40 - iVar1;
  iStack_3c = iStack_3c - iVar1;
  iStack_38 = iStack_38 - iVar1;
  iVar1 = iVar1 * 2;
  iStack_34 = iStack_34 + iVar1;
  iStack_30 = iVar1 + iStack_30;
  iStack_2c = iVar1 + iStack_2c;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  (**(code **)(intptr_t)(**(int **)(param_2 + 0x90) + 0x7c))
            (*(int **)(param_2 + 0x90),&iStack_58,&iStack_40,0xffffffff,0);
  uVar20 = *param_5;
  uVar15 = param_5[1];
  uVar16 = param_5[2];
  iVar3 = *param_6;
  iVar17 = param_6[1];
  iVar18 = param_6[2];
  iVar1 = iStack_58;
  if (iStack_54 - iStack_58 >> 2 != 0) {
    uVar21 = 0;
    do {
      piVar22 = *(int **)(uVar21 * 4 + iStack_58);
      iVar1 = (**(code **)(intptr_t)(*piVar22 + 0x238))(piVar22,param_3,param_2);
      if (iVar1 != 0) {
        iVar1 = __aeabi_f2iz(uVar20);
        iVar6 = __aeabi_f2iz(uVar15);
        iVar7 = __aeabi_f2iz(uVar16);
        piVar8 = (int *)((ClientActor *)(uintptr_t)(piVar22))->getPosition();
        iVar24 = *piVar8;
        iVar9 = ((ClientActor *)(uintptr_t)(piVar22))->getPosition();
        iVar23 = *(int *)(iVar9 + 4);
        iVar9 = ((ClientActor *)(uintptr_t)(piVar22))->getPosition();
        uVar10 = __aeabi_i2f(iVar24 - iVar1);
        uVar11 = __aeabi_i2f((iVar23 + 0x32) - iVar6);
        uVar12 = __aeabi_i2f(*(int *)(iVar9 + 8) - iVar7);
        uVar13 = __aeabi_fmul(iVar3,uVar10);
        uVar14 = __aeabi_fmul(iVar17,uVar11);
        uVar13 = __aeabi_fadd(uVar13,uVar14);
        uVar14 = __aeabi_fmul(iVar18,uVar12);
        uVar13 = __aeabi_fadd(uVar13,uVar14);
        iVar1 = __aeabi_fcmpgt(uVar13,0);
        if (iVar1 != 0) {
          iVar1 = __aeabi_fcmpgt(uVar4,uVar13);
          if (iVar1 != 0) {
            uVar13 = __aeabi_fmul(iVar18,uVar11);
            uVar14 = __aeabi_fmul(iVar17,uVar12);
            uVar13 = __fb(__asf(uVar13) - __asf(uVar14));
            uVar12 = __aeabi_fmul(iVar3,uVar12);
            uVar14 = __aeabi_fmul(iVar18,uVar10);
            uVar12 = __fb(__asf(uVar12) - __asf(uVar14));
            uVar10 = __aeabi_fmul(iVar17,uVar10);
            uVar11 = __aeabi_fmul(iVar3,uVar11);
            uVar10 = __fb(__asf(uVar10) - __asf(uVar11));
            uVar11 = __aeabi_fmul(uVar5);
            uVar13 = __aeabi_fmul(uVar13,uVar13);
            uVar12 = __aeabi_fmul(uVar12,uVar12);
            uVar12 = __aeabi_fadd(uVar13,uVar12);
            uVar10 = __aeabi_fmul(uVar10,uVar10);
            uVar10 = __aeabi_fadd(uVar12,uVar10);
            iVar1 = __aeabi_fcmpgt(uVar11,uVar10);
            if (iVar1 != 0) {
              iVar6 = piVar22[0x38];
              iVar1 = piVar22[0x39];
              if ((*(int *)(param_2 + 0xe4) != iVar1 || *(int *)(param_2 + 0xe0) != iVar6) &&
                 (iStack_b4 != iVar1 || iStack_b8 != iVar6)) {
                piVar22 = (int *)(uintptr_t)param_1[1];
                iStack_68 = iVar6;
                iStack_64 = iVar1;
                if (piVar22 == (int *)(uintptr_t)param_1[2]) {
                  func_0x0094f050(param_1,&iStack_68);
                }
                else {
                  iVar7 = 0;
                  if (piVar22 != (int *)0x0) {
                    piVar22[1] = iVar1;
                    *piVar22 = iVar6;
                    iVar7 = param_1[1];
                  }
                  param_1[1] = iVar7 + 8;
                }
              }
            }
          }
        }
      }
      uVar21 = uVar21 + 1;
      iVar1 = iStack_58;
    } while (uVar21 < (uint)(iStack_54 - iStack_58 >> 2));
  }
LAB_0094f500:
  if (iVar1 != 0) {
    stub_operator_delete();
  }
  return param_1;
}
//@END

//@FUNC 0x94f9d8 doPickPhysicsActorByItemSkill
undefined4 * ClientPlayer::doPickPhysicsActorByItemSkill(undefined4 *param_1, int param_2, undefined4 param_3, int *param_4, undefined4 *param_5, int *param_6)
{
  return 0;
}
//@END

//@FUNC 0x9505d0 setSkillCD
void ClientPlayer::setSkillCD(int param_2, float param_3)
{
  std::map<int, float>* const cds = reinterpret_cast<std::map<int, float>*>(reinterpret_cast<char*>(this) + 0x298);
  (*cds)[param_2] = param_3;
}
//@END

//@FUNC 0x950744 setItemSkillCD
void ClientPlayer::setItemSkillCD(int param_2, float param_3)
{
  std::map<int, float>* const cds = reinterpret_cast<std::map<int, float>*>(reinterpret_cast<char*>(this) + 0x298);
  (*cds)[param_2 + 0xf4240] = param_3;
}
//@END

//@FUNC 0x950794 loadFromFileReal
int ClientPlayer::loadFromFileReal(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6, int param_7)
{
  return 0;
}
//@END

//@FUNC 0x9516c0 loadFromFile
void ClientPlayer::loadFromFile(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined1 param_6,undefined4 param_7)
{
  byte bVar1;
  
  bVar1 = stub_m_loadFromFileReal(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(byte *)(param_1 + 0x5e0) = bVar1 ^ 1;
  return;
}
//@END

//@FUNC 0x951e4c ClientPlayer
ClientPlayer::ClientPlayer(void)
{
}
//@END

//@FUNC 0x952914 ~ClientPlayer
ClientPlayer::~ClientPlayer(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_24 [4];
  
  *param_1 = *(int *)(uintptr_t)((uintptr_t)iRam00952c3c) + 8;
  iVar7 = SELF->f_01f0;
  if ((((iVar7 == 0) || (piVar6 = *(int **)(uintptr_t)((uintptr_t)iRam00952c40), *piVar6 == 0)) ||
      (iVar1 = this->getUin(), iVar7 != iVar1)) || (*(int *)(intptr_t)(*piVar6 + 0xb0) == 0)) {
    uVar2 = stub_Ogre_ScriptVM_game();
    uVar3 = this->getUin();
    iVar7 = (uintptr_t)iRam00952c44;
    iVar1 = (uintptr_t)iRam00952c48;
  }
  else {
    uVar3 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_setUserTypePointer(uVar3,(uintptr_t)iRam00952c68,(uintptr_t)iRam00952c6c,*(undefined4 *)(intptr_t)(*piVar6 + 0xb0)
              );
    uVar2 = stub_Ogre_ScriptVM_game();
    uVar3 = this->getUin();
    iVar7 = (uintptr_t)iRam00952c70;
    iVar1 = (uintptr_t)iRam00952c74;
  }
  stub_Ogre_ScriptVM_callFunction(uVar2,iVar7,iVar1,uVar3);
  iVar7 = SELF->f_0144;
  if (iVar7 != 0) {
    stub_GunLogical_dtorGunLogical(iVar7);
    stub_operator_delete(iVar7);
    SELF->f_0144 = 0;
  }
  iVar7 = SELF->f_0164;
  if (SELF->f_0160 != iVar7) {
    piVar6 = (int *)(uintptr_t)(SELF->f_0160 + 4);
    do {
      if ((int *)(intptr_t)*piVar6 != (int *)0x0) {
        (**(code **)(intptr_t)(*(int *)(intptr_t)*piVar6 + 4))();
        *piVar6 = 0;
      }
      piVar5 = piVar6 + 1;
      piVar6 = piVar6 + 2;
    } while ((int *)(uintptr_t)SELF->f_0164 != piVar5);
    iVar7 = SELF->f_0160;
  }
  SELF->f_0164 = iVar7;
  iVar7 = SELF->f_0074;
  if (iVar7 != 0) {
    stub_PlayerTaskManager_dtorPlayerTaskManager(iVar7);
    stub_operator_delete(iVar7);
    SELF->f_0074 = 0;
  }
  if ((int *)(uintptr_t)SELF->f_0174 != (int *)0x0) {
    (**(code **)(intptr_t)(*(int *)(uintptr_t)SELF->f_0174 + 4))();
    SELF->f_0174 = 0;
  }
  iVar7 = *(int *)(uintptr_t)((uintptr_t)iRam00952c4c);
  iVar1 = SELF->f_0378 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_0378 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  stub_PlayerStateManager_dtorPlayerStateManager(param_1 + 0x16e);
  stub_MotionControl_dtorMotionControl((int)(long)param_1 + iRam00952c50);
  iVar1 = SELF->f_02f8 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_02f8 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  iVar1 = iRam00952c54;
  uVar8 = 0;
  if (*(int *)((uintptr_t)param_1 + iRam00952c54 + 8) != 0) {
    do {
      piVar6 = (int *)(uintptr_t)(*(int *)((uintptr_t)param_1 + iVar1 + 4) + uVar8 * 4);
      iVar4 = *piVar6;
      if (iVar4 != 0) {
        do {
          iVar4 = *(int *)(intptr_t)(iVar4 + 0x14);
          stub_operator_delete();
        } while (iVar4 != 0);
        piVar6 = (int *)(uintptr_t)(*(int *)((uintptr_t)param_1 + iVar1 + 4) + uVar8 * 4);
      }
      *piVar6 = 0;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((uintptr_t)param_1 + iVar1 + 8));
  }
  *(undefined4 *)((uintptr_t)param_1 + iVar1 + 0xc) = 0;
  if (*(int *)((uintptr_t)param_1 + iVar1 + 4) != 0) {
    delete__();
  }
  iVar1 = *(int *)((uintptr_t)param_1 + iRam00952c58) + -0xc;
  if ((iVar1 != iVar7) &&
     (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)((uintptr_t)param_1 + iRam00952c58) + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  iVar1 = SELF->f_02a0 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_02a0 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  SELF->f_021c = 0;
  SELF->f_0220 = 0;
  if (SELF->f_0258 != 0) {
    stub_operator_delete();
  }
  if (*(int *)((uintptr_t)param_1 + iRam00952c5c) != 0) {
    stub_operator_delete();
  }
  if (*(int *)((uintptr_t)param_1 + iRam00952c60) != 0) {
    stub_operator_delete();
  }
  if (*(int *)((uintptr_t)param_1 + iRam00952c64) != 0) {
    stub_operator_delete();
  }
  stub_ChunkViewer_dtorChunkViewer(param_1 + 0xfc);
  if (SELF->f_0160 != 0) {
    stub_operator_delete();
  }
  iVar1 = SELF->f_00ec + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_00ec + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  iVar1 = SELF->f_00e0 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_00e0 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  if (SELF->f_00d4 != 0) {
    stub_operator_delete();
  }
  iVar1 = SELF->f_00d0 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_00d0 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  iVar1 = SELF->f_00cc + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_00cc + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  iVar1 = SELF->f_00c8 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_00c8 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  iVar1 = SELF->f_00c4 + -0xc;
  if ((iVar1 != iVar7) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(SELF->f_00c4 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
    func_0x01871148(iVar1,auStack_24);
  }
  if (SELF->f_00b0 != 0) {
    stub_operator_delete();
  }
  if (SELF->f_00a4 != 0) {
    stub_operator_delete();
  }
  if (SELF->f_0098 != 0) {
    stub_operator_delete();
  }
  if (SELF->f_0038 != 0) {
    stub_operator_delete();
  }
  iVar7 = SELF->f_0028;
  while (iVar7 != 0) {
    func_0x0094b1d8(param_1 + 0xa6,*(undefined4 *)(intptr_t)(iVar7 + 0xc));
    iVar1 = *(int *)(intptr_t)(iVar7 + 8);
    stub_operator_delete(iVar7);
    iVar7 = iVar1;
  }
  iVar7 = BASE->f_0218;
  while (iVar7 != 0) {
    func_0x006bb0d0(param_1 + 0x84,*(undefined4 *)(intptr_t)(iVar7 + 0xc));
    iVar1 = *(int *)(intptr_t)(iVar7 + 8);
    stub_operator_delete(iVar7);
    iVar7 = iVar1;
  }
  stub_ActorLiving_dtorActorLiving(param_1);
}
//@END

//@FUNC 0x952d78 showSpecailTryShapeAnim
void ClientPlayer::showSpecailTryShapeAnim()
{
  auto_00952d78((int *)((uintptr_t)this));
}
//@END

//@FUNC 0x952e30 hideSpecailTryShapeAnim
void ClientPlayer::hideSpecailTryShapeAnim()
{
  auto_00952e30((int *)((uintptr_t)this));
}
//@END

//@FUNC 0x952ee4 enterWorld
void ClientPlayer::enterWorld(uintptr_t p1)
{
  int *param_2 = (int *)p1;
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  stub_ClientActor_stub_m_enterWorld();
  uVar1 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
  uVar2 = this->getCurViewRange();
  stub_ChunkViewer_stub_m_enterWorld((char *)param_1 + 0xfc,param_2,uVar1,uVar2);
  stub_m_setOperate(param_1,0,0,0,0,0);
  SELF->f_015c = 0;
  if (((**(int **)(uintptr_t)((uintptr_t)iRam00953134) != 0) &&
      (iVar3 = stub_HomeLandMgr_IsHomeLandWorld(), iVar3 != 0)) && (BASE->f_00b0 != 0)) {
    stub_ActorAttrib_setImmuneType(BASE->f_00b0,0xffffffff,1);
  }
  iVar3 = BASE->f_0070;
  if (iVar3 != 0) {
    stub_RecordPkgManager_getInstance();
    iVar4 = stub_RecordPkgManager_isRecordPlaying();
    uVar1 = 0;
    if (iVar4 == 0) {
      uVar1 = (**(code **)(intptr_t)(*param_1 + 0x300))(param_1,0);
    }
    ((ActorBody*)(uintptr_t)(iVar3))->setNeedUpdateAnim((bool)(uVar1));
  }
  iVar3 = (**(code **)(intptr_t)(*param_2 + 8))(param_2);
  if (iVar3 == 0) {
    ((ClientActor *)(uintptr_t)(param_1))->playParticles((uintptr_t)iRam00953140, 100, 0, 1);
  }
  SELF->f_0100 = 0;
  SELF->f_0104 = -1;
  SELF->f_0108 = 0;
  stub_m_applyDisplayName(param_1);
  this->changeOPWay();
  piVar5 = (int *)((ClientActor *)(uintptr_t)(param_1))->getRidingActor();
  iVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar3 == 0) {
    if (piVar5 == (int *)0x0) {
      if (BASE->f_0038 != 0 || BASE->f_003c != 0) {
        (**(code **)(intptr_t)(*param_1 + 0x1ec))(param_1,0);
      }
      iVar3 = this->hasUIControl();
      if (iVar3 != 0) goto LAB_00953008;
LAB_00952fe4:
      if (SELF->f_0074 != 0) {
        stub_PlayerTaskManager_notifyTaskByEnterWorld();
      }
      goto LAB_00952ff2;
    }
    iVar3 = (**(code **)(intptr_t)(*piVar5 + 0x1f0))(piVar5,0);
    if (((iVar3 < 0) && (iVar3 = ((ClientActor *)(uintptr_t)(piVar5))->findRiddenIndex((uintptr_t)(param_1)), iVar3 < 0)) ||
       (iVar3 = (**(code **)(intptr_t)(*piVar5 + 0x140))(piVar5), iVar3 == 0x38)) {
      (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,1,0xffffffff);
    }
    iVar3 = this->hasUIControl();
    if (iVar3 == 0) goto LAB_00952fe4;
  }
  else {
LAB_00952ff2:
    if (piVar5 == (int *)0x0) goto LAB_00953008;
  }
  iVar3 = (**(code **)(intptr_t)(*piVar5 + 0x140))(piVar5);
  if (((iVar3 == 0x38) && (BASE->f_0070 != 0)) &&
     (iVar3 = this->hasUIControl(), iVar3 == 0)) {
    stub_ActorBody_shareShift(BASE->f_0070,1);
  }
LAB_00953008:
  piVar5 = (int *)((ClientActor *)(uintptr_t)(param_1))->getRidingActor();
  if ((piVar5 == (int *)0x0) || (iVar3 = (**(code **)(intptr_t)(*piVar5 + 0x140))(), iVar3 != 0x31)) {
    stub_PlayerLocoMotion_attachPhysActor(BASE->f_00a8);
  }
  else {
    iVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
    if (((iVar3 == 0) && (piVar5[0x2a] != 0)) &&
       (iVar3 = __dynamic_cast(piVar5[0x2a],*(undefined4 *)(uintptr_t)((uintptr_t)iRam00953138),
                               *(undefined4 *)(uintptr_t)((uintptr_t)iRam0095313c),0), iVar3 != 0)) {
      stub_VehicleAssembleLocoMotion_setFocus();
    }
  }
  SELF->f_0084 = 1;
  uVar1 = (**(code **)(intptr_t)(*param_2 + 0xac))(param_2);
  iVar3 = stub_m_getSurviveDay(param_1,uVar1);
  SELF->f_01c0 = iVar3;
  this->ReportSurviveDay();
  return;
}
//@END

//@FUNC 0x953144 leaveWorld
void ClientPlayer::leaveWorld(bool param_1)
{
  ClientLiving::leaveWorld(param_1);
}
//@END

//@FUNC 0x953234 notifyInteractBlock2Tracking
void ClientPlayer::notifyInteractBlock2Tracking(undefined4 *param_2, undefined4 param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [8];
  uint uStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_28;
  undefined4 uStack_24;
  intptr_t iStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  
  iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar2 == 0) {
    stub_game_hc_PB_BlockInteractHC_PB_BlockInteractHC(auStack_38);
    uStack_28 = BASE->f_00e0;
    uStack_24 = BASE->f_00e4;
    uStack_30 = uStack_30 | 7;
    uStack_1c = param_3;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    *(undefined4 *)(iStack_20 + 0x10) = *param_2;
    *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 1;
    uStack_30 = uStack_30 | 4;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    *(undefined4 *)(iStack_20 + 0x14) = param_2[1];
    *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 2;
    uStack_30 = uStack_30 | 4;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    uVar1 = uRam00953324;
    *(undefined4 *)(iStack_20 + 0x18) = param_2[2];
    *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 4;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uVar1,auStack_38,param_1,0,3);
    stub_game_hc_PB_BlockInteractHC_dtorPB_BlockInteractHC(auStack_38);
  }
  return;
}
//@END

//@FUNC 0x953328 notifyPunchBlock2Tracking
void ClientPlayer::notifyPunchBlock2Tracking(undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  intptr_t iStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  
  iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar2 == 0) {
    stub_game_hc_PB_BlockPunchHC_PB_BlockPunchHC(auStack_40);
    uStack_30 = BASE->f_00e0;
    uStack_2c = BASE->f_00e4;
    uStack_1c = param_5;
    uStack_38 = uStack_38 | 0x1f;
    uStack_28 = param_4;
    uStack_24 = param_3;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    *(undefined4 *)(iStack_20 + 0x10) = *param_2;
    *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 1;
    uStack_38 = uStack_38 | 0x10;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    *(undefined4 *)(iStack_20 + 0x14) = param_2[1];
    *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 2;
    uStack_38 = uStack_38 | 0x10;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    uVar1 = uRam0095342c;
    *(undefined4 *)(iStack_20 + 0x18) = param_2[2];
    *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 4;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uVar1,auStack_40,param_1,0,3);
    stub_game_hc_PB_BlockPunchHC_dtorPB_BlockPunchHC(auStack_40);
  }
  return;
}
//@END

//@FUNC 0x953430 notifyUseItem2Tracking
void ClientPlayer::notifyUseItem2Tracking(int param_2, int param_3, bool param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_48 [8];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_ItemUseHC_PB_ItemUseHC(auStack_48);
    uStack_38 = BASE->f_00e0;
    uStack_34 = BASE->f_00e4;
    uStack_40 = uStack_40 | 0xf;
    uStack_30 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_4;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam009534b0,auStack_48,param_1,0,3
              );
    stub_game_hc_PB_ItemUseHC_dtorPB_ItemUseHC(auStack_48);
  }
  return;
}
//@END

//@FUNC 0x9534b4 notifyUseItemSkill2Tracking
void ClientPlayer::notifyUseItemSkill2Tracking(int param_2, int param_3, int param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_48 [8];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_ItemSkillUseHC_PB_ItemSkillUseHC(auStack_48);
    uStack_38 = BASE->f_00e0;
    uStack_34 = BASE->f_00e4;
    uStack_40 = uStack_40 | 0xf;
    uStack_30 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_4;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00953534,auStack_48,param_1,0,3
              );
    stub_game_hc_PB_ItemSkillUseHC_dtorPB_ItemSkillUseHC(auStack_48);
  }
  return;
}
//@END

//@FUNC 0x953538 notifyInteractActor2Tracking
void ClientPlayer::notifyInteractActor2Tracking(intptr_t param_2,undefined4 param_3,undefined4 param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_48 [8];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if ((iVar1 == 0) && (param_2 != 0)) {
    stub_game_hc_PB_ActorInteractHC_PB_ActorInteractHC(auStack_48);
    uStack_38 = BASE->f_00e0;
    uStack_34 = BASE->f_00e4;
    uStack_30 = *(undefined4 *)(param_2 + 0xe0);
    uStack_2c = *(undefined4 *)(param_2 + 0xe4);
    uStack_40 = uStack_40 | 0xf;
    uStack_28 = param_3;
    uStack_24 = param_4;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam009535c4,auStack_48,param_1,0,3
              );
    stub_game_hc_PB_ActorInteractHC_dtorPB_ActorInteractHC(auStack_48);
  }
  return;
}
//@END

//@FUNC 0x9535c8 notifyGameInfo2Self
void ClientPlayer::notifyGameInfo2Self(int param_2, int param_3, undefined4 param_4, char *param_5)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  intptr_t iVar5;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_30;
  int iStack_2c;
  int *piStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_24;
  
  iVar5 = (uintptr_t)iRam00953760;
  iVar2 = this->hasUIControl();
  if (iVar2 == 0) {
    stub_game_hc_PB_GameTipsHC_PB_GameTipsHC(auStack_40);
    iStack_30 = param_2;
    iStack_2c = param_3;
    uStack_24 = param_4;
    if (param_5 == (char *)0x0) {
      uStack_38 = uStack_38 | 0xf;
      if (piStack_28 == (int *)(intptr_t)**(int **)(iVar5 + iRam00953764)) {
        piStack_28 = (int *)stub_operator_new(4);
        *piStack_28 = *(int *)(iVar5 + iRam00953784) + 0xc;
      }
      func_0x0187157c(piStack_28,(uintptr_t)iRam00953778,0);
    }
    else {
      uStack_38 = uStack_38 | 0xf;
      if (piStack_28 == (int *)(intptr_t)**(int **)(iVar5 + iRam00953764)) {
        piStack_28 = (int *)stub_operator_new(4);
        *piStack_28 = *(int *)(iVar5 + iRam00953784) + 0xc;
      }
      piVar1 = piStack_28;
      uVar4 = func_0x00642430(param_5);
      func_0x0187157c(piVar1,param_5,uVar4);
    }
    uVar4 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar4,uVar3,uRam00953768,auStack_40,0,1,3,1,0);
    stub_game_hc_PB_GameTipsHC_dtorPB_GameTipsHC(auStack_40);
  }
  else if (param_2 == 0) {
    uVar4 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam00953770,(uintptr_t)iRam00953774,param_3,param_4,param_5);
  }
  else if (param_2 == 1) {
    if (((param_3 == 0) && (param_5 != (char *)0x0)) && (*param_5 != '\0')) {
      stub_GameEventQue_stub_m_postInfoTips(**(undefined4 **)(iVar5 + iRam0095376c),param_5);
    }
    else {
      stub_GameEventQue_stub_m_postInfoTips(**(undefined4 **)(iVar5 + iRam0095376c),param_3,param_4);
    }
  }
  else if (param_2 == 2) {
    uVar4 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095377c,(uintptr_t)iRam00953780,param_3,param_5);
  }
  else if (param_2 == 3) {
    if (param_3 == 0) {
      stub_GameEventQue_stub_m_postInfoTips(**(undefined4 **)(iVar5 + iRam0095376c),0xfb,0);
    }
  }
  else if (param_2 == 4) {
    uVar4 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam00953788,(uintptr_t)iRam0095378c,param_3,param_4);
  }
  return;
}
//@END

//@FUNC 0x953790 killedByActor
undefined4 ClientPlayer::killedByActor(int *param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  intptr_t iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  intptr_t iVar9;
  undefined8 uVar10;
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [256];
  
  uVar10 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xa8))();
  iVar2 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar10))->findActorByWID((int)((ulonglong)uVar10 >> 0x20), BASE->f_0050, BASE->f_0054);
  iVar9 = (uintptr_t)iRam00953a10;
  if (iVar2 != 0) {
    uVar5 = *(undefined4 *)(iVar9 + iRam00953a14);
    piVar3 = (int *)__dynamic_cast(iVar2,uVar5,*(undefined4 *)(iVar9 + iRam00953a18),0);
    iVar1 = iRam00953a1c;
    if (piVar3 != (int *)0x0) {
      if (param_1 != piVar3) {
        *(int *)((uintptr_t)piVar3 + iRam00953a1c) = *(int *)((uintptr_t)piVar3 + iRam00953a1c) + 1;
        (**(code **)(intptr_t)(*piVar3 + 0x29c))(piVar3,0x10,1);
        iVar2 = this->getUin();
        stub_m_defeatActorOnTrigger(piVar3,0,iVar2,iVar2 >> 0x1f,0);
        uVar5 = this->getUin();
        stub_m_notifyGameInfo2Self(piVar3,4,uVar5,*(undefined4 *)((uintptr_t)piVar3 + iVar1),0);
        if (param_2 != (int *)0x0) {
          iVar2 = stub_m_getUin(piVar3);
          *param_2 = iVar2;
          param_2[1] = iVar2 >> 0x1f;
        }
      }
      uVar5 = stub_GameMakerManager_getRuleOptionVal(*(undefined4 *)(intptr_t)(**(int **)(iVar9 + iRam00953a20) + 0x18),0x18);
      iVar2 = __aeabi_fcmpgt(uVar5,0);
      if (iVar2 != 0) {
        puVar6 = *(undefined4 **)(iVar9 + iRam00953a24);
        uVar5 = *puVar6;
        iVar2 = GenRandomInt(3);
        uVar5 = stub_DefManager_getStringDef(uVar5,iVar2 + 0xe5);
        func_0x0093f8e4(auStack_120,uVar5,piVar3,param_1);
        puVar7 = *(undefined4 **)(iVar9 + iRam00953a28);
        piVar4 = (int *)((ClientManager*)(uintptr_t)(*puVar7))->getCurGame();
        (**(code **)(intptr_t)(*piVar4 + 0x94))(piVar4,auStack_120,1,0,1);
        uVar5 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x20))();
        uVar8 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
        stub_EffectManager_playSound(uVar5,uVar8,(uintptr_t)iRam00953a2c,0x3f800000,0x3f800000,6,0xffffffff);
        iVar2 = *(int *)((uintptr_t)piVar3 + iRam00953a1c);
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        else {
          if (10 < iVar2) {
            iVar2 = 10;
          }
          uVar5 = stub_DefManager_getStringDef(*puVar6,iVar2 + 0xe6);
          func_0x0093f8e4(auStack_120,uVar5,piVar3,param_1);
          piVar4 = (int *)((ClientManager*)(uintptr_t)(*puVar7))->getCurGame();
          (**(code **)(intptr_t)(*piVar4 + 0x94))(piVar4,auStack_120,1,0,1);
          if (6 < iVar2) {
            iVar2 = 6;
          }
        }
        func_0x00642448(auStack_160,(uintptr_t)iRam00953a30,iVar2);
        uVar5 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x20))();
        uVar8 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
        stub_EffectManager_playSound(uVar5,uVar8,auStack_160,0x3f800000,0x3f800000,6,0xffffffff);
        iVar2 = *(int *)((uintptr_t)param_1 + iRam00953a1c);
        if (2 < iVar2) {
          if (10 < iVar2) {
            iVar2 = 10;
          }
          uVar5 = stub_DefManager_getStringDef(*puVar6,iVar2 + 0xf0);
          func_0x0093f8e4(auStack_120,uVar5,piVar3,param_1);
          piVar3 = (int *)((ClientManager*)(uintptr_t)(*puVar7))->getCurGame();
          (**(code **)(intptr_t)(*piVar3 + 0x94))(piVar3,auStack_120,1,0,1);
        }
      }
      return 1;
    }
    uVar8 = *(undefined4 *)(iVar9 + iRam00953a34);
    piVar3 = (int *)__dynamic_cast(iVar2,uVar5,uVar8,0);
    if ((piVar3 != (int *)0x0) ||
       (((piVar3 = (int *)__dynamic_cast(iVar2,uVar5,*(undefined4 *)(iVar9 + iRam00953a38),0),
         piVar3 != (int *)0x0 && (iVar2 = (**(code **)(intptr_t)(*piVar3 + 0x250))(), iVar2 != 0)) &&
        (piVar3 = (int *)__dynamic_cast(iVar2,uVar5,uVar8,0), piVar3 != (int *)0x0)))) {
      if (param_2 != (int *)0x0) {
        iVar2 = piVar3[0x39];
        *param_2 = piVar3[0x38];
        param_2[1] = iVar2;
      }
      (**(code **)(intptr_t)(*piVar3 + 0x29c))(piVar3,0x10,1);
      return 2;
    }
  }
  return 0;
}
//@END

//@FUNC 0x953a3c throwBackpackItem
void ClientPlayer::throwBackpackItem(int arg0, int arg1)
{
  auto_00953a3c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}
//@END

//@FUNC 0x953b5c openEditActorModelUI
void ClientPlayer::openEditActorModelUI(int *param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(intptr_t)(*param_2 + 0x134))(param_2);
    if (iVar1 == 0) {
      this->notifyGameInfo2Self(1, uRam00953be8, 0, 0);
    }
    else {
      BASE->f_0228 = param_2[10];
      BASE->f_022c = param_2[0xb];
      BASE->f_0230 = param_2[0xc];
      (**(code **)(intptr_t)(*param_2 + 0x58))(param_2,param_1);
      pcVar3 = *(code **)(intptr_t)(*param_2 + 0x80);
      uVar2 = this->getUin();
      (*pcVar3)(param_2,uVar2);
      iVar1 = this->hasUIControl();
      if (iVar1 != 0) {
        ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00953be4)))->postOpenEditActorModel();
      }
    }
  }
  return;
}
//@END

//@FUNC 0x953bec openFullyCustomModelUI
void ClientPlayer::openFullyCustomModelUI(int *param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  code *pcVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  iVar3 = (uintptr_t)iRam00953ce0;
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(intptr_t)(*param_2 + 0x138))(param_2);
    if (iVar1 == 0) {
      this->notifyGameInfo2Self(1, uRam00953cf4, 0, 0);
    }
    else {
      BASE->f_0228 = param_2[10];
      BASE->f_022c = param_2[0xb];
      BASE->f_0230 = param_2[0xc];
      pcVar4 = *(code **)(intptr_t)(*param_2 + 0x80);
      uVar2 = this->getUin();
      (*pcVar4)(param_2,uVar2);
      iVar1 = (**(code **)(intptr_t)(*param_2 + 0x5c))(param_2,param_1);
      if ((iVar1 != 0) && (iVar1 = this->hasUIControl(), iVar1 != 0)) {
        iVar1 = **(int **)(iVar3 + iRam00953ce4);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          func_0x018722e4(aiStack_1c,(uintptr_t)iRam00953ce8,auStack_24);
          uVar2 = stub_FullyCustomModelMgr_isEdited(iVar1,aiStack_1c);
          if ((aiStack_1c[0] + -0xc != *(int *)(iVar3 + iRam00953cec)) &&
             (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_1c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
            func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
          }
        }
        ((GameEventQue*)(uintptr_t)(**(undefined4 **)(iVar3 + iRam00953cf0)))->postOpenEditFullyCustomModel((bool)(uVar2));
      }
    }
  }
  return;
}
//@END

//@FUNC 0x953cf8 notifyAccountHorse2Self
void ClientPlayer::notifyAccountHorse2Self(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [8];
  uint uStack_24 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    stub_game_hc_PB_AccountHorseHC_PB_AccountHorseHC(auStack_2c);
    uStack_24 = uStack_24 | 3;
    uStack_18 = 3;
    uStack_1c = param_2;
    uStack_14 = this->getAccountHorseLiveAge(param_2);
    uStack_24 = uStack_24 | 4;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00953d74,auStack_2c,0,1,3,1,0);
    stub_game_hc_PB_AccountHorseHC_dtorPB_AccountHorseHC(auStack_2c);
  }
  return;
}
//@END

//@FUNC 0x953d78 updateAccountHorse
void ClientPlayer::updateAccountHorse(int param_2, float param_3, int param_4, int param_5)
{
  int *param_1 = (int *)this;
  int iVar1;
  int extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)((char *)param_1 + iRam00953df8);
  iVar1 = (SELF->f_0198 - (int)(long)piVar2 >> 3) * -0x55555555;
  if (iVar1 != 0) {
    if (*piVar2 != param_2) {
      iVar3 = 0;
      do {
        piVar2 = piVar2 + 6;
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar1) {
          return;
        }
      } while (*piVar2 != param_2);
    }
    piVar2[1] = param_3;
    piVar2[3] = param_5;
    if (param_4 < 0) {
      piVar2[2] = param_4;
      stub_m_notifyAccountHorse2Self();
    }
    else {
      iVar3 = piVar2[2];
      iVar1 = param_4 + iVar3;
      piVar2[2] = iVar1;
      __aeabi_idivmod(iVar1,0x14,iVar3,piVar2,param_4);
      if (extraout_r1 == 0) {
        this->notifyAccountHorse2Self(param_2);
      }
    }
  }
  return;
}
//@END

//@FUNC 0x953dfc clearAccountHorseLiveAge
void ClientPlayer::clearAccountHorseLiveAge(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((char *)param_1 + iRam00953e54);
  iVar1 = (SELF->f_0198 - (int)(long)piVar3 >> 3) * -0x55555555;
  if (iVar1 != 0) {
    if (*piVar3 != param_2) {
      iVar2 = 0;
      do {
        piVar3 = piVar3 + 6;
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar1) {
          return;
        }
      } while (*piVar3 != param_2);
    }
    piVar3[2] = 0;
    stub_m_notifyAccountHorse2Self();
  }
  return;
}
//@END

//@FUNC 0x953e58 accountHorseEgg
void ClientPlayer::accountHorseEgg(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  intptr_t iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (SELF->f_01a0 != 0 || SELF->f_01a4 != 0) {
    uVar12 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xa8))();
    iVar1 = (intptr_t)((ClientActorMgr *)(uintptr_t)((int)(long)uVar12))->findActorByWID((int)((ulonglong)uVar12 >> 0x20), SELF->f_01a0, SELF->f_01a4);
    if ((iVar1 != 0) &&
       (iVar1 = __dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam009541d0),
                               *(undefined4 *)(uintptr_t)((uintptr_t)iRam009541d4),0), iVar1 != 0)) {
      puVar8 = *(undefined4 **)(iVar1 + 0x3c0);
      if ((0 < (int)(long)puVar8[0xe]) &&
         ((0 < (int)(long)puVar8[0xd] &&
          (iVar2 = this->getAccountHorseLiveAge(*puVar8), iVar2 < (int)(long)puVar8[0xe])))) {
        this->notifyGameInfo2Self(1, 0x17e, 0, 0);
        return;
      }
      __aeabi_fmul(*(undefined4 *)(intptr_t)(*(int *)(iVar1 + 0xa8) + 0xc),uRam009541d8);
      uVar12 = __aeabi_f2d();
      uVar13 = func_0x0064255c();
      uVar12 = func_0x00642568((int)(long)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      piVar3 = (int *)((ClientActor *)(uintptr_t)(iVar1))->getPosition();
      iVar9 = *piVar3;
      iVar10 = piVar3[1];
      iVar11 = piVar3[2];
      iVar1 = __aeabi_d2f((int)(long)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      __aeabi_fmul(iVar1 + -0x80000000,uRam009541dc);
      iVar1 = __aeabi_f2iz();
      iVar1 = iVar9 - iVar1;
      iVar2 = iVar1;
      if (iVar9 < iVar1) {
        iVar2 = iVar9;
      }
      iVar4 = __aeabi_idiv(iVar2,100);
      iVar4 = iVar4 + (iVar4 * -100 + iVar2 >> 0x1f);
      iVar5 = __aeabi_idiv(iVar10,100);
      iVar2 = __aeabi_d2f((int)(long)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      __aeabi_fmul(iVar2 + -0x80000000,uRam009541dc);
      iVar2 = __aeabi_f2iz();
      iVar2 = iVar11 - iVar2;
      iVar7 = iVar2;
      if (iVar11 < iVar2) {
        iVar7 = iVar11;
      }
      iVar6 = __aeabi_idiv(iVar7,100);
      iVar6 = iVar6 + (iVar6 * -100 + iVar7 >> 0x1f);
      if (iVar1 < iVar9) {
        iVar1 = iVar9;
      }
      if (iVar2 < iVar11) {
        iVar2 = iVar11;
      }
      iVar9 = __aeabi_idiv(iVar1,100);
      iVar9 = iVar9 + (iVar9 * -100 + iVar1 >> 0x1f);
      iVar1 = __aeabi_idiv(iVar2,100);
      iVar1 = iVar1 + (iVar2 + iVar1 * -100 >> 0x1f);
      if (iVar6 <= iVar1) {
        do {
          if (iVar4 <= iVar9) {
            iVar11 = *(int *)(uintptr_t)((uintptr_t)iRam009541e0);
            iVar2 = iVar4;
            do {
              iStack_40 = iVar2;
              iStack_3c = iVar5 + (iVar5 * -100 + iVar10 >> 0x1f);
              iStack_38 = iVar6;
              iVar7 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x78))
                                (*(int **)((char *)param_1 + 0x90),&iStack_40);
              if (iVar7 == 0) {
                iStack_30 = iStack_3c + *(int *)(iVar11 + 0x34);
                iStack_2c = iStack_38 + *(int *)(iVar11 + 0x38);
                iStack_34 = iStack_40 + *(int *)(iVar11 + 0x30);
                iVar7 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x78))
                                  (*(int **)((char *)param_1 + 0x90),&iStack_34);
                if (iVar7 != 0) {
                  piVar3 = (int *)(intptr_t)(**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x30))
                                            (*(int **)((char *)param_1 + 0x90),&iStack_40);
                  iVar7 = (**(code **)(intptr_t)(*piVar3 + 0x50))();
                  if (iVar7 != 0) {
                    this->clearAccountHorseLiveAge(*puVar8);
                    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x44))
                              (*(int **)((char *)param_1 + 0x90),&iStack_40,puVar8[0xd],0,3,0);
                    goto LAB_009541b2;
                  }
                }
              }
              else {
                iStack_30 = iStack_3c + *(int *)(iVar11 + 0x40);
                iStack_2c = iStack_38 + *(int *)(iVar11 + 0x44);
                iStack_34 = *(int *)(iVar11 + 0x3c) + iStack_40;
                piVar3 = (int *)(intptr_t)(**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x30))
                                          (*(int **)((char *)param_1 + 0x90),&iStack_34);
                iVar7 = (**(code **)(intptr_t)(*piVar3 + 0x50))();
                if (iVar7 != 0) {
                  this->clearAccountHorseLiveAge(*puVar8);
                  iStack_30 = iStack_3c + *(int *)(iVar11 + 0x40);
                  iStack_2c = iStack_38 + *(int *)(iVar11 + 0x44);
                  iStack_34 = iStack_40 + *(int *)(iVar11 + 0x3c);
                  (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x44))
                            (*(int **)((char *)param_1 + 0x90),&iStack_34,puVar8[0xd],0,3,0);
LAB_009541b2:
                  this->notifyGameInfo2Self(1, 0x188, 0, 0);
                  return;
                }
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 <= iVar9);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar1);
      }
      this->notifyGameInfo2Self(1, 0x187, 0, 0);
      return;
    }
  }
  this->notifyGameInfo2Self(1, 0x182, 0, 0);
  return;
}
//@END

//@FUNC 0x9541e4 notifyOpenWindow2Self
void ClientPlayer::notifyOpenWindow2Self(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_14;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    stub_game_hc_PB_OpenWindowHC_PB_OpenWindowHC(auStack_24);
    uStack_1c = uStack_1c | 1;
    uStack_14 = param_2;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095425c,auStack_24,0,1,3,1,0);
    stub_game_hc_PB_OpenWindowHC_dtorPB_OpenWindowHC(auStack_24);
  }
  else {
    uVar2 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar2,(uintptr_t)iRam00954260,(uintptr_t)iRam00954264,param_2);
  }
  return;
}
//@END

//@FUNC 0x954268 forceOpenBoxUI
bool ClientPlayer::forceOpenBoxUI(int param_2)
{
  bool bVar1;
  
  bVar1 = (param_2 + iRam00954290 == 0 || param_2 + iRam00954294 == 0) ||
          param_2 + iRam00954298 == 0;
  if (bVar1) {
    stub_m_notifyOpenWindow2Self();
  }
  return bVar1;
}
//@END

//@FUNC 0x95429c teleportHome
void ClientPlayer::teleportHome(void)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 *puVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uStack_14;
  
  if (BASE->f_0038 != 0 || BASE->f_003c != 0) {
    (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,0,0xffffffff);
  }
  ((ClientActor *)(uintptr_t)(param_1))->playParticles((uintptr_t)iRam009543d8, 0x3c, 0, 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_28 = 0;
  (**(code **)(intptr_t)(*param_1 + 0x2e0))(param_1,0);
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    stub_game_hc_PB_ActorTeleportHC_PB_ActorTeleportHC(&uStack_30);
    iStack_20 = BASE->f_00e0;
    iStack_1c = BASE->f_00e4;
    uStack_14 = (uint)(long)BASE->f_0094;
    uStack_28 = uStack_28 | 7;
    if (iStack_18 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_18 = iVar1;
    }
    iVar1 = iStack_18;
    puVar2 = (undefined4 *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
    *(undefined4 *)(iVar1 + 0x10) = *puVar2;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    iVar3 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar3 + 4);
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 2;
    iVar3 = ((ClientActor *)(uintptr_t)(param_1))->getPosition();
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar3 + 8);
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
    uVar4 = stub_GameNetManager_getInstance();
    uVar5 = this->getUin();
    stub_GameNetManager_sendToClient(uVar4,uVar5,0x7d8,&uStack_30,0,1,3,1,0);
    stub_game_hc_PB_ActorTeleportHC_dtorPB_ActorTeleportHC(&uStack_30);
  }
  ((ClientActor *)(uintptr_t)(param_1))->playParticles((uintptr_t)iRam009543dc, 100, 0, 1);
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam009543e0, 0x3f800000, 0x3f800000, 3);
  return;
}
//@END

//@FUNC 0x9543e4 gotoPosEx
void ClientPlayer::gotoPosEx(undefined4 param_2, int param_3, undefined4 param_4, int param_5)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_30;
  int iStack_2c;
  intptr_t iStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uStack_24;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    iVar1 = __aeabi_idiv(param_3,0x640);
    iVar2 = __aeabi_idiv(param_5,0x640);
    stub_World_syncLoadChunk(param_2,iVar1 + (param_3 + iVar1 * -0x640 >> 0x1f),
               iVar2 + (iVar2 * -0x640 + param_5 >> 0x1f));
    stub_game_hc_PB_ActorTeleportHC_PB_ActorTeleportHC(&iStack_40);
    iStack_30 = BASE->f_00e0;
    iStack_2c = BASE->f_00e4;
    uStack_24 = (uint)(long)BASE->f_0094;
    uStack_38 = uStack_38 | 7;
    if (iStack_28 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_28 = iVar1;
    }
    *(int *)(iStack_28 + 0x10) = param_3;
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 1;
    uStack_38 = uStack_38 | 4;
    if (iStack_28 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_28 = iVar1;
    }
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 2;
    *(undefined4 *)(iStack_28 + 0x14) = param_4;
    uStack_38 = uStack_38 | 4;
    if (iStack_28 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_28 = iVar1;
    }
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 4;
    *(int *)(iStack_28 + 0x18) = param_5;
    uVar3 = stub_GameNetManager_getInstance();
    uVar4 = this->getUin();
    stub_GameNetManager_sendToClient(uVar3,uVar4,0x7d8,&iStack_40,0,1,3,1,0);
    stub_game_hc_PB_ActorTeleportHC_dtorPB_ActorTeleportHC(&iStack_40);
  }
  else {
    uStack_38 = param_5;
    iStack_40 = param_3;
    uStack_3c = param_4;
    stub_m_gotoPos(param_1,param_2);
  }
  return;
}
//@END

//@FUNC 0x954550 mountActor
int ClientPlayer::mountActor(ClientActor *p1, bool p2, int p3)
{
  int *param_2 = (int *)p1;
  undefined4 param_3 = (undefined4)p2;
  int param_4 = p3;
  return 0;
}
//@END

//@FUNC 0x9551d8 carryActor
void ClientPlayer::carryActor(ClientActor *in_actor, WCoord in_coord)
{
  /* 原库实参位型 (AAPCS, 12 字节按值): r0=this, r1=ClientActor*, r2/r3=WCoord 首两字,
     第三字在调用者栈上 (本函数体不读). 参考实现按自由函数形态把 r0 展开成 param_1,
     这里按寄存器位型还给旧名, 函数体保持逐字不变, 以免改写未验证的分支. */
  int *const param_1 = (int *)(uintptr_t)this;                        // r0
  intptr_t const param_2 = (intptr_t)in_actor;                        // r1
  undefined4 const param_3 = ((const undefined4 *)(const void *)&in_coord)[0];  // r2
  undefined4 const param_4 = ((const undefined4 *)(const void *)&in_coord)[1];  // r3
  intptr_t iVar1;
  int iVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  intptr_t iVar6;
  undefined4 unaff_r8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  code *UNRECOVERED_JUMPTABLE = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  ulonglong uVar7;
  int iStack_4c;
  int aiStack_48 [2];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = (uintptr_t)iRam0095541c;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1[0x18] == 0 && param_1[0x19] == 0) || (param_2 != 0)) {
    if ((param_1[0x18] == 0 && param_1[0x19] == 0) && (param_2 != 0)) {
      ((ClientActor *)(uintptr_t)(param_2))->setCarriedActor((uintptr_t)(param_1));
      ((ClientActor *)(uintptr_t)(param_1))->setCarryingActor(param_2);
      puVar3 = *(undefined4 **)(iVar6 + iRam00955420);
      iVar1 = stub_LuaInterface_get_lua_const(*puVar3);
      uVar4 = *(undefined4 *)(iVar1 + 0xcc);
      iVar1 = stub_LuaInterface_get_lua_const(*puVar3);
      stub_m_updateBound(param_1,uVar4,*(undefined4 *)(iVar1 + 0xd0));
      iVar1 = this->hasUIControl();
      if (iVar1 != 0) {
        ((GameEventQue*)(uintptr_t)(**(undefined4 **)(iVar6 + iRam00955424)))->postShapeShiftInfo((bool)(1));
        stub_PlayerControl_setViewMode(**(undefined4 **)(iVar6 + iRam00955428),1,0);
      }
    }
  }
  else {
    uVar7 = ((ClientActor *)(uintptr_t)this)->getCarringActor();
    iVar1 = (int)(long)uVar7;
    if (iVar1 == 0) {
      uVar7 = uVar7 & 0xffffffff00000000;
      goto LAB_00955274;
    }
    ((ClientActor *)(uintptr_t)(iVar1))->setCarriedActor(0);
    ((ClientActor *)(uintptr_t)(param_1))->setCarryingActor(0);
    iVar2 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))();
    if (iVar2 == 0) {
      ((ClientActor *)(uintptr_t)(iVar1))->setPosition( (uintptr_t)(&uStack_8));
    }
    stub_m_updateBound(param_1,0xb4,0x3c);
    iVar1 = this->hasUIControl();
    if (iVar1 != 0) {
      ((GameEventQue*)(uintptr_t)(**(undefined4 **)(iVar6 + iRam00955424)))->postShapeShiftInfo((bool)(0));
      piVar5 = *(int **)(iVar6 + iRam00955428);
      if ((*(int *)(intptr_t)(*piVar5 + 0x610) < 4) &&
         (iVar1 = this->isShapeShift(), iVar1 == 0)) {
        if (*(int *)(uintptr_t)(*piVar5 + iRam0095542c) != 0) {
          *(undefined4 *)(intptr_t)(*(int *)(uintptr_t)(*piVar5 + iRam0095542c) + 0x70) = 0x3f800000;
        }
        aiStack_48[0] = stub_Ogre_XMLData_getRootNode(**(undefined4 **)(iVar6 + iRam00955430));
        iStack_4c = stub_Ogre_XMLNode_getChild(aiStack_48,(uintptr_t)iRam00955434);
        if ((iStack_4c != 0) &&
           (aiStack_48[0] = stub_Ogre_XMLNode_getChild(&iStack_4c,(uintptr_t)iRam00955438),
           aiStack_48[0] != 0)) {
          iVar1 = stub_Ogre_XMLNode_attribToInt(aiStack_48,(uintptr_t)iRam0095543c);
          stub_PlayerControl_setViewMode(*piVar5,iVar1 + -1,0);
        }
      }
    }
  }
  if ((param_1[0x1c] != 0) && (param_1[0x2c] != 0)) {
    stub_LivingAttrib_stub_m_applyEquips(param_1[0x2c],param_1[0x1c],5);
  }
  uVar7 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))();
  if ((int)(long)uVar7 == 0) {
    stub_game_hc_PB_PlayerCarryActorHC_PB_PlayerCarryActorHC(aiStack_48);
    if (param_2 == 0) {
      uStack_38 = 0;
      uStack_34 = 0;
    }
    else {
      uStack_38 = *(undefined4 *)(param_2 + 0xe0);
      uStack_34 = *(undefined4 *)(param_2 + 0xe4);
    }
    uStack_40 = uStack_40 | 1;
    uStack_30 = stub_m_getUin(param_1);
    uStack_40 = uStack_40 | 2;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(intptr_t)(param_1[0x24] + 0x5b8),uRam00955440,aiStack_48,param_1,1,3);
    if ((param_2 != 0) &&
       (iVar6 = __dynamic_cast(param_2,*(undefined4 *)(iVar6 + iRam00955444),
                               *(undefined4 *)(iVar6 + iRam00955448),0), iVar6 != 0)) {
      stub_ClientMob_ResetBTree();
    }
    stub_game_hc_PB_PlayerCarryActorHC_dtorPB_PlayerCarryActorHC(aiStack_48);
    uVar7 = CONCAT44(extraout_r1,1);
  }
LAB_00955274:
                    /* WARNING: Could not recover jumptable at 0x00955282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)(long)uVar7,(int)(uVar7 >> 0x20),unaff_r8);
  return;
}
//@END

//@FUNC 0x95544c calFallMotion
void ClientPlayer::calFallMotion(float param_2, bool param_3)
{
  /* 0x95544c: 无 UI 控制直接返回; +0x90 对象虚槽 8 非零也返回; 否则转基类. */
  if (this->hasUIControl() == 0) {
    return;
  }
  int *const p = reinterpret_cast<int *>(static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
  if ((*(int (**)(int *))(*p + 8))(p) != 0) {
    return;
  }
  ClientActor::calFallMotion(param_2, param_3);
}
//@END

//@FUNC 0x955480 setCanControl
void ClientPlayer::setCanControl(bool param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined1 uStack_14;
  
  if (**(int **)(uintptr_t)((uintptr_t)iRam00955508) != 0) {
    iVar1 = this->hasUIControl();
    if (iVar1 != 0) {
      *(undefined1 *)((uintptr_t)param_1 + iRam00955510) = param_2;
    }
    if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
       (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar1 == 0)) {
      stub_game_hc_PB_PlayerCanControlHC_PB_PlayerCanControlHC(auStack_24);
      uStack_1c = uStack_1c | 1;
      uStack_14 = param_2;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095550c,auStack_24,0,1,3,1,0);
      stub_game_hc_PB_PlayerCanControlHC_dtorPB_PlayerCanControlHC(auStack_24);
    }
  }
  return;
}
//@END

//@FUNC 0x955514 setMotionChange
void ClientPlayer::setMotionChange(uintptr_t p1, bool p2, bool p3)
{
  intptr_t param_1 = (intptr_t)this;
  (void)p1;
  (void)p2;
  (void)p3;
  stub_ClientActor_stub_m_setMotionChange();
  *(undefined4 *)(param_1 + iRam00955528) = uRam00955524;
  return;
}
//@END

//@FUNC 0x95552c placeBlock
int ClientPlayer::placeBlock(int param_2, int param_3, int param_4, int param_5, int param_6, float param_7, float param_8, float param_9, bool param_10, bool param_11)
{
  int *param_1 = (int *)this;
  int *piVar1;
  ushort uVar2;
  int iVar3;
  intptr_t iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  intptr_t iVar19;
  uint uVar20;
  int iStack_128;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int aiStack_10c [4];
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  
  iVar19 = (uintptr_t)iRam0095585c;
  piVar18 = (int *)(uintptr_t)BASE->f_0090;
  if (piVar18 == (int *)0x0) {
    return 0;
  }
  iStack_110 = param_5;
  iStack_118 = param_3;
  iStack_114 = param_4;
  iVar4 = this->hasUIControl();
  piVar1 = aiStack_10c + 3;
  aiStack_10c[3] = param_7;
  iStack_fc = param_8;
  iStack_f8 = param_9;
  if (iVar4 == 0) {
    uVar20 = ((World*)(uintptr_t)(piVar18))->canPlaceActorOnSide((int)(param_2),(uintptr_t)(&iStack_118),(bool)(0),(int)(param_6),(uintptr_t)(0),(uintptr_t)(piVar1),(bool)(param_10));
  }
  else {
    iVar4 = ((World*)(uintptr_t)(piVar18))->canPlaceActorOnSide((int)(param_2),(uintptr_t)(&iStack_118),(bool)(0),(int)(param_6),(uintptr_t)(0),(uintptr_t)(piVar1),(bool)(param_10));
    uVar20 = 1;
    if (iVar4 == 0) {
      aiStack_10c[3] = param_7;
      iStack_fc = param_8;
      iStack_f8 = param_9;
      iVar8 = ((World*)(uintptr_t)(piVar18))->canPlaceActorOnSide((int)(param_2),(uintptr_t)(&iStack_118),(bool)(0),(int)(param_6),(uintptr_t)(param_1),(uintptr_t)(piVar1),(bool)(param_10));
      if ((iVar8 != 0) && (piVar14 = (int *)(uintptr_t)BASE->f_00a8, (char)(long)piVar14[0x2a] != '\0')) {
        aiStack_10c[3] = iVar4;
        iStack_fc = iVar4;
        iStack_f8 = iVar4;
        iStack_f4 = iVar4;
        iStack_f0 = iVar4;
        iStack_ec = iVar4;
        (**(code **)(intptr_t)(*piVar14 + 0x18))(piVar14,piVar1);
        iStack_fc = iStack_fc + 100;
        if ((((iStack_118 * 100 + 100 <= aiStack_10c[3]) ||
             (((iStack_114 * 100 + 100 <= iStack_fc || (iStack_110 * 100 + 100 <= iStack_f8)) ||
              (aiStack_10c[3] + iStack_f4 <= iStack_118 * 100)))) ||
            ((iStack_fc + iStack_f0 <= iStack_114 * 100 ||
             (iStack_f8 + iStack_ec <= iStack_110 * 100)))) &&
           (iVar4 = stub_World_checkNoCollisionBoundBox(piVar18,piVar1,param_1), iVar4 != 0)) {
          (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00a8 + 100))();
          if (*(code **)(intptr_t)(*param_1 + 0x224) == (code *)(uintptr_t)((uintptr_t)iRam00955870)) {
            ((ClientActor *)(uintptr_t)(param_1))->setMotionChange(BASE->f_00a8 + 0x7c, 0, 0);
            *(undefined4 *)((uintptr_t)param_1 + iRam00955874) = uRam00955878;
            uVar20 = 1;
          }
          else {
            (**(code **)(intptr_t)(*param_1 + 0x224))(param_1,BASE->f_00a8 + 0x7c,0,0);
            uVar20 = 1;
          }
          goto LAB_0095559a;
        }
      }
      uVar20 = 0;
    }
  }
LAB_0095559a:
  puVar5 = (undefined4 *)stub_MiniCodeManager_getInstance();
  iVar4 = (**(code **)*(void **)puVar5)();
  if (iVar4 != 0) {
    uVar20 = 1;
  }
  if (**(int **)(iVar19 + iRam00955860) != 0) {
    iVar4 = stub_WorldManager_isAreaToolMode();
    uVar20 = uVar20 & -(uint)(iVar4 == 0);
  }
  piVar14 = *(int **)(iVar19 + iRam00955864);
  if ((((*piVar14 == 0) || (iVar4 = stub_HomeLandMgr_IsHomeLandWorld(), iVar4 == 0)) ||
      (iVar4 = stub_HomeLandMgr_canEditBlock(*piVar14,BASE->f_0090,&iStack_118), iVar4 != 0)) &&
     (((uVar20 != 0 &&
       (piVar6 = (int *)stub_BlockMaterialMgr_getMaterial(**(undefined4 **)(iVar19 + iRam00955868),param_2),
       piVar6 != (int *)0x0)) &&
      (uVar20 = (**(code **)(intptr_t)(*piVar6 + 0x9c))
                          (piVar6,piVar18,&iStack_118,param_6,param_7,param_8,param_9,0),
      -1 < (int)(long)uVar20)))) {
    puVar5 = (undefined4 *)stub_MiniCodeManager_getInstance();
    iVar4 = (**(code **)*(void **)puVar5)();
    if (iVar4 == 0) {
      iStack_128 = 0;
      if (param_11 == '\0') {
        iStack_128 = (**(code **)(intptr_t)(*piVar18 + 0x44))(piVar18,&iStack_118,param_2,uVar20,3,0);
      }
    }
    else {
      puVar9 = (ushort *)(intptr_t)(**(code **)(intptr_t)(*piVar18 + 0x34))(piVar18,&iStack_118);
      uVar2 = *puVar9;
      if (param_11 == '\0') {
        (**(code **)(intptr_t)(*piVar18 + 0x44))(piVar18,&iStack_118,param_2,uVar20,3,0);
      }
      uVar10 = stub_UndoOperationManager_getInstance();
      stub_UndoOperationManager_saveSetBlockOperation(uVar10,iStack_118,iStack_114,iStack_110,uVar2 & 0xfff,(int)(uint)(long)uVar2 >> 0xc,
                 *puVar9 & 0xfff,(int)(uint)*puVar9 >> 0xc);
      iStack_128 = 0;
    }
    uVar7 = (**(code **)(intptr_t)(*piVar18 + 0x3c))(piVar18,&iStack_118);
    if (param_2 == uVar7) {
      uVar10 = (**(code **)(intptr_t)(*piVar6 + 0x14))(piVar6);
      iVar4 = func_0x00642454(uVar10,(uintptr_t)iRam00955ae8);
      if (iVar4 == 0) {
        aiStack_10c[3] = param_7;
        iStack_fc = param_8;
        iStack_f8 = param_9;
        (**(code **)(intptr_t)(*piVar6 + 0x58))(piVar6,piVar18,&iStack_118,param_1,piVar1,param_10,param_6);
      }
      else {
        (**(code **)(intptr_t)(*piVar6 + 0xa0))(piVar6,piVar18,&iStack_118,param_1);
      }
      iVar3 = iStack_110;
      iVar8 = iStack_114;
      iVar4 = iStack_118;
      iVar13 = BASE->f_00e0;
      iVar15 = BASE->f_00e4;
      iVar16 = piVar6[2];
      stub_ObserverEvent_ObserverEvent(piVar1);
      iVar17 = *(int *)(iVar19 + iRam00955aec);
      aiStack_10c[3] = iVar17 + 8;
      stub_ObserverEvent_SetData_EventObj(piVar1,extraout_r1,iVar13,iVar15);
      ((ObserverEvent*)(uintptr_t)(piVar1))->SetData_Block((int)(iVar16));
      uVar10 = __aeabi_i2f(iVar4);
      uVar11 = __aeabi_i2f(iVar8);
      uVar12 = __aeabi_i2f(iVar3);
      stub_ObserverEvent_SetData_Position(piVar1,uVar10,uVar11,uVar12);
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(iVar19 + iRam00955af0),(uintptr_t)iRam00955af4,piVar1);
      if (((param_2 & 0xfffffffb) + iRam00955af8 == 0) || (iRam00955afc + param_2 == 0)) {
        uVar10 = stub_Ogre_ScriptVM_game();
        stub_Ogre_ScriptVM_callFunction(uVar10,(uintptr_t)iRam00955b04,(uintptr_t)iRam00955b08,piVar6[2]);
      }
      aiStack_10c[1] = 0;
      aiStack_10c[2] = 0;
      aiStack_10c[0] = 0;
      func_0x006e4f48(aiStack_10c,&iStack_118);
      if (**(int **)(iVar19 + iRam00955b00) != 0) {
        stub_VehicleMgr_resetWorkshopConnectCoreBlock(**(int **)(iVar19 + iRam00955b00),aiStack_10c);
      }
      if (aiStack_10c[0] != 0) {
        stub_operator_delete();
      }
      aiStack_10c[3] = iVar17 + 8;
      stub_ObserverEvent_dtorObserverEvent(piVar1);
    }
    if (((*piVar14 == 0) || (iVar4 = stub_HomeLandMgr_IsHomeLandWorld(), iVar4 == 0)) ||
       (iStack_128 != 0)) {
      this->shortcutItemUsed(0);
    }
    if (((param_2 == 10) && (piVar18[2] == iRam00955ad8)) && (piVar18[3] == 0)) {
      puVar5 = *(undefined4 **)(iVar19 + iRam00955adc);
      iVar4 = stub_ClientAccountMgr_getCurGuideLevel(*puVar5);
      if ((iVar4 == 1) && (iVar4 = stub_ClientAccountMgr_getCurGuideStep(*puVar5), iVar4 == 0xe)) {
        (**(code **)(intptr_t)(*param_1 + 0x2f8))(param_1,1);
        uVar10 = stub_Ogre_ScriptVM_game();
        stub_Ogre_ScriptVM_callFunction(uVar10,(uintptr_t)iRam00955ae0,(uintptr_t)iRam00955ae4,iStack_118 * 100 + 0x32,
                   iStack_114 * 100 + 0x32,iStack_110 * 100 + 0x32);
      }
    }
    iVar19 = stub_DefManager_getBlockDef(**(undefined4 **)(iVar19 + iRam0095586c),param_2,1);
    if (iVar19 != 0) {
      if (1 < *(int *)(iVar19 + 0x50)) {
        iVar4 = 1;
        do {
          aiStack_10c[3] = iStack_118;
          iStack_fc = iVar4 + iStack_114;
          iVar4 = iVar4 + 1;
          iStack_f8 = iStack_110;
          (**(code **)(intptr_t)(*piVar18 + 0x44))(piVar18,piVar1,param_2,uVar20 | 8,3,0);
        } while (iVar4 < *(int *)(iVar19 + 0x50));
      }
      this->playBlockPlaceSound(param_2, iStack_118, iStack_114, iStack_110);
      puVar5 = (undefined4 *)stub_MiniCodeManager_getInstance();
      iVar19 = (**(code **)*(void **)puVar5)();
      if (iVar19 == 0) {
        return 1;
      }
      iVar4 = stub_MiniCodeManager_getInstance();
      *(undefined1 *)(iVar4 + 0x98) = 1;
      return iVar19;
    }
  }
  return 0;
}
//@END

//@FUNC 0x955b0c obstructActorCollision
void ClientPlayer::obstructActorCollision(ClientPlayer * arg0)
{
  auto_00955b0c((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}
//@END

//@FUNC 0x955c14 syncCustomScale
void ClientPlayer::syncCustomScale(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  int iStack_1c;
  
  if (BASE->f_0090 != 0) {
    stub_game_hc_PB_PlayerScaleHC_PB_PlayerScaleHC(auStack_30);
    if (*(code **)(intptr_t)(*param_1 + 0x13c) == *(code **)(uintptr_t)((uintptr_t)iRam00955cb4)) {
      iStack_1c = BASE->f_01f4;
    }
    else {
      iStack_1c = (**(code **)(intptr_t)(*param_1 + 0x13c))(param_1);
    }
    uStack_28 = uStack_28 | 2;
    uStack_20 = this->getUin();
    uStack_28 = uStack_28 | 1;
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
    if (iVar1 == 0) {
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendBroadCast(uVar2,uRam00955cbc,auStack_30,0,1,3);
    }
    else {
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar2,uRam00955cb8,auStack_30,0,3,1);
    }
    stub_game_hc_PB_PlayerScaleHC_dtorPB_PlayerScaleHC(auStack_30);
  }
  return;
}
//@END

//@FUNC 0x955cc0 onCollideWithPlayer
void ClientPlayer::onCollideWithPlayer(uintptr_t p1, uintptr_t p2, uintptr_t p3)
{
  int param_1 = (int)(intptr_t)this;
  intptr_t param_2 = (intptr_t)p1;
  undefined4 param_3 = (undefined4)p2;
  undefined4 param_4 = (undefined4)p3;
  stub_ClientActor_stub_m_onCollideWithPlayer();
  if ((*(int *)(intptr_t)(param_1 + 0x3b8) != 0x10) && (*(int *)(param_2 + 0x3b8) == 0x10)) {
    stub_m_obstructActorCollision(param_2,param_1,*(int *)(intptr_t)(param_1 + 0x3b8),0x10,param_4);
  }
  return;
}
//@END

//@FUNC 0x955ce4 setHookObj
void ClientPlayer::setHookObj(int *param_1, undefined4 param_2, int param_3, int param_4, undefined1 param_5)
{
  int iVar1;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  param_1[0x14c] = param_3;
  param_1[0x14d] = param_4;
  stub_m_applyEquips(param_1,5);
  if ((int *)(uintptr_t)**(undefined4 **)(uintptr_t)((uintptr_t)iRam00955d8c) == param_1) {
    (**(code **)(uintptr_t)(*param_1 + iRam00955d94))(param_1);
    param_5 = 0;
  }
  iVar1 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_SetHookHC_PB_SetHookHC(auStack_40);
    iStack_30 = param_1[0x38];
    iStack_2c = param_1[0x39];
    uStack_38 = uStack_38 | 3;
    iStack_28 = param_3;
    iStack_24 = param_4;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(intptr_t)(param_1[0x24] + 0x5b8),uRam00955d90,auStack_40,param_1,param_5,3);
    stub_game_hc_PB_SetHookHC_dtorPB_SetHookHC(auStack_40);
  }
  return;
}
//@END

//@FUNC 0x955d98 doKickBall
void ClientPlayer::doKickBall(int param_2,undefined4 param_3,intptr_t param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_48 [8];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_4 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_4 + 0xe0);
    uVar4 = *(undefined4 *)(param_4 + 0xe4);
  }
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_BallOperateHC_PB_BallOperateHC(auStack_48);
    uStack_40 = uStack_40 | 7;
    uStack_38 = uVar3;
    uStack_34 = uVar4;
    iStack_30 = param_2;
    uStack_2c = __aeabi_f2iz(param_3);
    uStack_28 = this->getUin();
    uStack_40 = uStack_40 | 8;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00955e90,auStack_48,param_1,0,3
              );
    stub_game_hc_PB_BallOperateHC_dtorPB_BallOperateHC(auStack_48);
  }
  if (param_4 == 0) {
    this->kickBall(param_2, param_3, 0);
  }
  else {
    if (param_2 == 6) {
      uVar2 = __aeabi_f2iz(param_3);
      stub_m_setOperate(param_1,6,100,uVar2,uVar3,uVar4);
    }
    else if (param_2 == 7) {
      uVar2 = __aeabi_f2iz(param_3);
      stub_m_setOperate(param_1,7,100,uVar2,uVar3,uVar4);
    }
    stub_ActorBody_playAnim(BASE->f_0070,0x2e);
  }
  return;
}
//@END

//@FUNC 0x955e94 endTackle
void ClientPlayer::endTackle(void)
{
  int *param_1 = (int *)this;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  stub_m_setOperate(param_1,0,0,0,0,0);
  iStack_24 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iStack_24 == 0) {
    stub_game_hc_PB_BallOperateHC_PB_BallOperateHC(auStack_40);
    uStack_28 = 9;
    uStack_38 = uStack_38 | 7;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_20 = this->getUin();
    uStack_38 = uStack_38 | 8;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00955f24,auStack_40,param_1,0,3
              );
    stub_game_hc_PB_BallOperateHC_dtorPB_BallOperateHC(auStack_40);
  }
  return;
}
//@END

//@FUNC 0x955f28 beginChargeKickBall
void ClientPlayer::beginChargeKickBall(void)
{
  int *param_1 = (int *)this;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  stub_ActorBody_playEffect(BASE->f_0070,0x26);
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00955fd4, 0x3f800000, 0x3f800000, 4);
  stub_m_setOperate(param_1,10,0,0,0,0);
  iStack_24 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iStack_24 == 0) {
    stub_game_hc_PB_BallOperateHC_PB_BallOperateHC(auStack_40);
    uStack_28 = 10;
    uStack_38 = uStack_38 | 7;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_20 = this->getUin();
    uStack_38 = uStack_38 | 8;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00955fd8,auStack_40,param_1,0,3
              );
    stub_game_hc_PB_BallOperateHC_dtorPB_BallOperateHC(auStack_40);
  }
  return;
}
//@END

//@FUNC 0x955fdc doCatchBall
undefined4 ClientPlayer::doCatchBall(int *param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  intptr_t iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  stub_ActorBody_playAttack(BASE->f_0070);
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    if (param_2 == (int *)0x0) {
      iStack_40 = 0;
      iStack_3c = 0;
    }
    else {
      iVar1 = ((ClientActor *)(uintptr_t)(param_2))->getBindingActor();
      if ((iVar1 != 0) &&
         (piVar2 = (int *)__dynamic_cast(iVar1,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00956168),
                                         *(undefined4 *)(uintptr_t)((uintptr_t)iRam0095616c),0),
         piVar2 != (int *)0x0)) {
        (**(code **)(intptr_t)(*piVar2 + 0x338))(piVar2,param_2);
      }
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      (**(code **)(intptr_t)(*param_2 + 0x228))
                (param_2,0,BASE->f_00e0,BASE->f_00e4,
                 &uStack_50,0);
      __aeabi_fmul(*(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc),uRam00956170);
      uVar8 = __aeabi_f2d();
      uVar9 = func_0x0064255c();
      uVar8 = func_0x00642568((int)(long)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      piVar2 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
      piVar6 = (int *)(intptr_t)param_2[0x2a];
      iVar7 = *piVar6;
      iVar1 = __aeabi_d2f((int)(long)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      __aeabi_fmul(iVar1 + -0x80000000,uRam00956174);
      iVar1 = __aeabi_f2iz();
      iVar4 = *piVar2;
      iVar5 = piVar2[1];
      iVar3 = __aeabi_d2f((int)(long)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      __aeabi_fmul(iVar3 + -0x80000000,uRam00956174);
      iVar3 = __aeabi_f2iz();
      (**(code **)(iVar7 + 0x20))(piVar6,iVar1 + iVar4,iVar5,iVar3 + piVar2[2]);
      iStack_40 = param_2[0x38];
      iStack_3c = param_2[0x39];
    }
    stub_game_hc_PB_BallOperateHC_PB_BallOperateHC(&uStack_50);
    uStack_38 = 5;
    uStack_48 = uStack_48 | 7;
    uStack_34 = 0;
    uStack_30 = this->getUin();
    uStack_48 = uStack_48 | 8;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00956178,&uStack_50,param_1,0,3
              );
    stub_game_hc_PB_BallOperateHC_dtorPB_BallOperateHC(&uStack_50);
  }
  return 1;
}
//@END

//@FUNC 0x95617c doTackle
undefined4 ClientPlayer::doTackle(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_50 [8];
  uint uStack_48 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_BallOperateHC_PB_BallOperateHC(auStack_50);
    uStack_38 = 8;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_48 = uStack_48 | 7;
    iStack_34 = iVar1;
    uStack_30 = this->getUin();
    uStack_48 = uStack_48 | 8;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam009562c8,auStack_50,param_1,0,3
              );
    stub_game_hc_PB_BallOperateHC_dtorPB_BallOperateHC(auStack_50);
  }
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam009562cc, 0x3f800000, 0x3f800000, 4);
  iVar4 = BASE->f_00a8;
  __aeabi_fmul(*(undefined4 *)(iVar4 + 0xc),uRam009562d0);
  uVar5 = __aeabi_f2d();
  uVar6 = func_0x0064255c();
  uVar5 = func_0x00642568((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar2 = __aeabi_i2f(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009562d4) + 0x48) + 0x178))
  ;
  iVar1 = __aeabi_d2f((int)(long)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar3 = __aeabi_fmul(uVar2,iVar1 + -0x80000000);
  iVar1 = __aeabi_d2f((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar2 = __aeabi_fmul(uVar2,iVar1 + -0x80000000);
  stub_ActorLocoMotion_addMotion(iVar4,uVar3,0,uVar2);
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x3c))(*(int **)((char *)param_1 + 0xa8),0);
  }
  stub_m_setOperate(param_1,8,0,0,0,0);
  return 1;
}
//@END

//@FUNC 0x9562d8 basketBallOPStart
undefined4 ClientPlayer::basketBallOPStart(int param_2,intptr_t param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_60 [8];
  uint uStack_58 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_3c;
  undefined4 uStack_34;
  
  if (param_3 == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_3 + 0xe0);
    uVar5 = *(undefined4 *)(param_3 + 0xe4);
  }
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_common_PB_BasketBallOperate_PB_BasketBallOperate(auStack_60);
    uStack_58 = uStack_58 | 0x13;
    uStack_50 = uVar4;
    uStack_4c = uVar5;
    iStack_48 = param_2;
    iStack_3c = iVar1;
    uStack_34 = this->getUin();
    uStack_58 = uStack_58 | 0x20;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam0095645c,auStack_60,param_1,0,3
              );
    stub_game_common_PB_BasketBallOperate_dtorPB_BasketBallOperate(auStack_60);
  }
  if (param_2 == 0xe) {
    stub_ActorBody_stopAnim(BASE->f_0070,0x4d);
    puVar2 = (undefined4 *)(uintptr_t)((uintptr_t)iRam00956464);
    ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00956460, 0x3f800000, 0x3f800000, 4);
    piVar3 = (int *)*(void **)puVar2;
    uVar4 = *(undefined4 *)(intptr_t)(*(int *)(intptr_t)(*piVar3 + 0x48) + 8);
    iVar1 = stub_ClientAccountMgr_getRoleModel(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00956468));
    if (iVar1 == 10) {
      uVar4 = *(undefined4 *)(intptr_t)(*(int *)(intptr_t)(*piVar3 + 0x48) + 0xc);
    }
    uVar5 = BASE->f_00a8;
    uVar4 = __aeabi_i2f(uVar4);
    uVar4 = stub_LivingLocoMotion_calGravityMotionY(uVar5,uVar4);
    stub_ActorLocoMotion_addMotion(BASE->f_00a8,0,uVar4,0);
    stub_ActorBody_playAnim(BASE->f_0070,0x4d);
    iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    if (iVar1 == 0) {
      (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x3c))(*(int **)((char *)param_1 + 0xa8),0);
    }
  }
  else if (param_2 == 0x10) {
    ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam0095646c, 0x3f800000, 0x3f800000, 4);
    stub_ActorBody_playEffect(BASE->f_0070,0x29);
  }
  else if (param_2 == 0x12) {
    stub_ActorBody_playEffect(BASE->f_0070,0x2c);
  }
  else {
    ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00956458, 0x3f800000, 0x3f800000, 4);
  }
  stub_m_setOperate(param_1,param_2,0,0,0,0);
  return 1;
}
//@END

//@FUNC 0x956470 basketBallOPEnd
void ClientPlayer::basketBallOPEnd(int param_2,intptr_t param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [8];
  uint uStack_58 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_3c;
  undefined4 uStack_34;
  
  stub_m_setOperate(param_1,0,0,0,0,0);
  if (param_3 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 0xe0);
    uVar3 = *(undefined4 *)(param_3 + 0xe4);
  }
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_common_PB_BasketBallOperate_PB_BasketBallOperate(auStack_60);
    uStack_58 = uStack_58 | 0x13;
    uStack_50 = uVar2;
    uStack_4c = uVar3;
    iStack_48 = param_2;
    iStack_3c = iVar1;
    uStack_34 = this->getUin();
    uStack_58 = uStack_58 | 0x20;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00956548,auStack_60,param_1,0,3
              );
    stub_game_common_PB_BasketBallOperate_dtorPB_BasketBallOperate(auStack_60);
  }
  if (param_2 == 0x11) {
    stub_ActorBody_stopEffect(BASE->f_0070,0x29);
  }
  else if (param_2 == 0x15) {
    stub_ActorBody_stopEffect(BASE->f_0070,0x2a);
  }
  else if (param_2 == 0x13) {
    stub_ActorBody_stopEffect(BASE->f_0070,0x2c);
  }
  return;
}
//@END

//@FUNC 0x95654c beginChargeThrowBall
void ClientPlayer::beginChargeThrowBall(void)
{
  int *param_1 = (int *)this;
  undefined1 auStack_58 [8];
  uint uStack_50 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined4 uStack_2c;
  
  stub_ActorBody_playEffect(BASE->f_0070,0x2b);
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam009565f8, 0x3f800000, 0x3f800000, 4);
  stub_m_setOperate(param_1,0x1a,0,0,0,0);
  iStack_34 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iStack_34 == 0) {
    stub_game_common_PB_BasketBallOperate_PB_BasketBallOperate(auStack_58);
    uStack_40 = 0x1a;
    uStack_50 = uStack_50 | 0x13;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_2c = this->getUin();
    uStack_50 = uStack_50 | 0x20;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam009565fc,auStack_58,param_1,0,3
              );
    stub_game_common_PB_BasketBallOperate_dtorPB_BasketBallOperate(auStack_58);
  }
  return;
}
//@END

//@FUNC 0x956600 doKickBasketBall
void ClientPlayer::doKickBasketBall(undefined4 arg0, undefined4 arg1, undefined4 arg2, int arg3, int * arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7)
{
  auto_00956600((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)arg4), (undefined4)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}
//@END

//@FUNC 0x956740 doRunDribbleRunBasketBall
undefined4 ClientPlayer::doRunDribbleRunBasketBall(intptr_t param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_60 [8];
  uint uStack_58 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_3c;
  undefined4 uStack_34;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_common_PB_BasketBallOperate_PB_BasketBallOperate(auStack_60);
    uStack_48 = 0x14;
    uStack_50 = *(undefined4 *)(param_2 + 0xe0);
    uStack_4c = *(undefined4 *)(param_2 + 0xe4);
    uStack_58 = uStack_58 | 0x13;
    iStack_3c = iVar1;
    uStack_34 = this->getUin();
    uStack_58 = uStack_58 | 0x20;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00956888,auStack_60,param_1,0,3
              );
    stub_game_common_PB_BasketBallOperate_dtorPB_BasketBallOperate(auStack_60);
  }
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam0095688c, 0x3f800000, 0x3f800000, 4);
  iVar4 = BASE->f_00a8;
  __aeabi_fmul(*(undefined4 *)(iVar4 + 0xc),uRam00956890);
  uVar5 = __aeabi_f2d();
  uVar6 = func_0x0064255c();
  uVar5 = func_0x00642568((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar2 = __aeabi_fmul(*(undefined4 *)(intptr_t)(*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00956894) + 0x48) + 0x50),
                       uRam00956898);
  iVar1 = __aeabi_d2f((int)(long)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar3 = __aeabi_fmul(uVar2,iVar1 + -0x80000000);
  iVar1 = __aeabi_d2f((int)(long)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar2 = __aeabi_fmul(uVar2,iVar1 + -0x80000000);
  stub_ActorLocoMotion_addMotion(iVar4,uVar3,uRam0095689c,uVar2);
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xa8) + 0x3c))(*(int **)((char *)param_1 + 0xa8),0);
  }
  stub_ActorBody_playEffect(BASE->f_0070,0x2a);
  stub_m_setOperate(param_1,0x14,0,0,0,0);
  return 1;
}
//@END

//@FUNC 0x9568a0 doThrowGravityActor
void ClientPlayer::doThrowGravityActor(undefined4 arg0, undefined4 arg1, int arg2)
{
  auto_009568a0((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}
//@END

//@FUNC 0x956954 beginChargeThrowGravityActor
void ClientPlayer::beginChargeThrowGravityActor(void)
{
  int *param_1 = (int *)this;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  stub_ActorBody_playEffect(BASE->f_0070,0x26);
  ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00956a00, 0x3f800000, 0x3f800000, 4);
  stub_m_setOperate(param_1,10,0,0,0,0);
  iStack_24 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iStack_24 == 0) {
    stub_game_hc_PB_GravityOperateHC_PB_GravityOperateHC(auStack_40);
    uStack_28 = 0xd;
    uStack_38 = uStack_38 | 7;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_20 = this->getUin();
    uStack_38 = uStack_38 | 8;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam00956a04,auStack_40,param_1,0,3
              );
    stub_game_hc_PB_GravityOperateHC_dtorPB_GravityOperateHC(auStack_40);
  }
  return;
}
//@END

//@FUNC 0x956a08 doCatchGravityActor
undefined4 ClientPlayer::doCatchGravityActor(int *param_2, int param_3, int param_4)
{
  return 0;
}
//@END

//@FUNC 0x956cc4 interactHorse
void ClientPlayer::interactHorse(intptr_t param_2,undefined4 param_3)
{
  int *param_1 = (int *)this;
  stub_ActorBody_playAttack(BASE->f_0070);
  if (*(char *)(param_2 + 0x260) != '\0') {
    ((ActorContainerMob*)(uintptr_t)(param_2))->interact((uintptr_t)(param_1),(bool)(param_3),(bool)(0));
  }
  return;
}
//@END

//@FUNC 0x956cec syncSkillCD
void ClientPlayer::syncSkillCD(int param_2, float param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar4 = *(int **)((char *)param_1 + 0x90);
  if ((piVar4 != (int *)0x0) && (iVar1 = (**(code **)(intptr_t)(*piVar4 + 8))(piVar4), iVar1 == 0)) {
    stub_game_hc_PB_SkillCDHC_PB_SkillCDHC(auStack_30);
    uStack_28 = uStack_28 | 3;
    uStack_20 = param_2;
    uStack_1c = param_3;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00956d5c,auStack_30,0,1,3,1,0);
    stub_game_hc_PB_SkillCDHC_dtorPB_SkillCDHC(auStack_30);
  }
  return;
}
//@END

//@FUNC 0x956d60 useItemSkillOper
void ClientPlayer::useItemSkillOper(undefined4 arg0, undefined4 arg1, undefined4 arg2, int * arg3, int * arg4, int * arg5, int * arg6)
{
  auto_00956d60((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int *)((uintptr_t)arg3), (int *)((uintptr_t)arg4), (int *)((uintptr_t)arg5), (int *)((uintptr_t)arg6));
}
//@END

//@FUNC 0x958578 rangeAttackWithPower
void ClientPlayer::rangeAttackWithPower(int param_2, float param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int *piVar2;
  intptr_t iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  intptr_t iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  intptr_t iVar12;
  bool bVar13;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_58;
  undefined4 uStack_54 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_50 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_4c;
  undefined4 uStack_48 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_44 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_30;
  int iStack_2c;
  
  uVar1 = GenRandomFloat();
  puVar11 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0095886c);
  piVar2 = (int *)stub_DefManager_getToolDef(*puVar11,param_2);
  if (piVar2 != (int *)0x0) {
    iVar3 = __aeabi_fcmpgt(param_3,0x3f800000);
    if (iVar3 == 0) {
      uStack_6c = param_3;
    }
    else {
      uStack_6c = 0x3f800000;
    }
    stub_LivingAttrib_getEquipEnchantValue(BASE->f_00b0,5,0xf,0xffffffff,0xffffffff,0);
    uVar4 = __aeabi_f2iz();
    iVar3 = piVar2[0x2b];
    if (iVar3 == -1) {
      iVar3 = *piVar2;
    }
    uVar5 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))();
    uStack_70 = 0;
    if ((uVar5 < (uint)(long)-((int)(uVar4 - 1 | uVar4) >> 0x1f)) && (piVar2[0x11] != 0x18)) {
      uVar6 = this->getBackPack();
      iVar7 = stub_BackPack_getItemCountInNormalPack(uVar6,iVar3);
      if (iVar7 < piVar2[0x2c]) {
        return;
      }
      iVar7 = stub_DefManager_getItemDef(*puVar11,param_2,0);
      uStack_70 = 1;
      if (*(int *)(iVar7 + 0x130) == 4) {
        uVar6 = this->getBackPack();
        stub_BackPack_stub_m_removeItemInNormalPack(uVar6,iVar3,piVar2[0x2c]);
        this->consumeItemOnTrigger(iVar3, piVar2[0x2c]);
      }
    }
    uVar1 = __aeabi_fmul(uVar1,uRam00958870);
    uVar1 = __aeabi_fadd(uVar1,uRam00958874);
    uVar1 = __aeabi_fdiv(0x3f800000,uVar1);
    uVar6 = __aeabi_fmul(param_3,0x3f000000);
    uVar1 = __aeabi_fadd(uVar1,uVar6);
    ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)(piVar2 + 0x2d), __asf(0x3f800000u), __asf(uVar1), 3);
    uVar1 = stub_LivingAttrib_getEquipEnchantValue(BASE->f_00b0,5,5,0xffffffff,0xffffffff,0);
    iVar7 = __aeabi_fcmpgt(uVar1,0);
    bVar13 = true;
    if (iVar7 == 0) {
      uVar1 = stub_LivingAttrib_getEquipEnchantValue(BASE->f_00b0,5,0x14,0xffffffff,0xffffffff,0);
      iVar7 = __aeabi_fcmpgt(uVar1,0);
      bVar13 = iVar7 != 0;
    }
    if (param_2 == iRam00958878) {
      iVar12 = BASE->f_00a8;
      iVar7 = BASE->f_0090;
      uVar1 = __fb(__asf(*(undefined4 *)(iVar12 + 0xc)) - __asf(uRam00958980));
      uVar6 = *(undefined4 *)(iVar12 + 0x10);
      (**(code **)(intptr_t)(*param_1 + 0xd4))(&uStack_58,param_1);
      stub_ProjectileFactory_throwItemByActorSpecifyTransform(iVar7,param_1,uVar1,uVar6,uStack_58,uStack_54,uStack_50,uStack_6c,iVar3,bVar13,
                 uStack_70);
      stub_ProjectileFactory_throwItemByActor(BASE->f_0090,param_1,uStack_6c,iVar3,bVar13,uStack_70);
      iVar12 = BASE->f_00a8;
      iVar7 = BASE->f_0090;
      uVar1 = __aeabi_fadd(*(undefined4 *)(iVar12 + 0xc),uRam00958980);
      uVar6 = *(undefined4 *)(iVar12 + 0x10);
      (**(code **)(intptr_t)(*param_1 + 0xd4))(&uStack_4c,param_1);
      stub_ProjectileFactory_throwItemByActorSpecifyTransform(iVar7,param_1,uVar1,uVar6,uStack_4c,uStack_48,uStack_44,uStack_6c,iVar3,bVar13,
                 uStack_70);
    }
    else {
      iVar7 = 0;
      if (0 < piVar2[0x2c]) {
        do {
          while( true ) {
            uVar1 = this->getBackPack();
            iVar12 = this->getCurShortcut();
            iVar8 = this->getShortcutStartIndex();
            uVar1 = stub_BackPack_index2Grid(uVar1,iVar8 + iVar12);
            uVar6 = stub_LivingAttrib_getEquipEnchantValue(BASE->f_00b0,5,5,0xffffffff,0xffffffff,0);
            iVar8 = BASE->f_0090;
            iVar12 = __aeabi_fcmpgt(uVar6,0);
            uVar6 = stub_ProjectileFactory_throwItemByActor(iVar8,param_1,uStack_6c,iVar3,iVar12 != 0,uStack_70);
            if (iVar3 != param_2) break;
            uVar9 = ((BackPackGrid*)(uintptr_t)(uVar1))->getDuration();
            uVar10 = ((BackPackGrid*)(uintptr_t)(uVar1))->getNumEnchant();
            uVar1 = ((BackPackGrid*)(uintptr_t)(uVar1))->getEnchants();
            stub_ClientActorProjectile_setProperty(uVar6,uVar9,uVar10,uVar1);
            iVar7 = iVar7 + 1;
            if (piVar2[0x2c] <= iVar7) goto LAB_00958734;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar2[0x2c]);
      }
    }
LAB_00958734:
    iVar7 = stub_DefManager_getItemDef(*puVar11,param_2,0);
    if (*(int *)(iVar7 + 0x130) == 9) {
      this->shortcutItemUsed(1);
    }
    iVar7 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))();
    if ((iVar7 == 0) &&
       ((iVar3 != param_2 ||
        (iVar3 = stub_DefManager_getItemDef(*puVar11,iVar3,0), *(int *)(iVar3 + 0x130) == 10)))) {
      iVar3 = -uVar4;
      if ((int)(long)uVar4 < 1) {
        iVar3 = -1;
      }
      stub_m_addCurToolDuration(param_1,iVar3);
    }
    if ((piVar2[0x11] == 0x18) &&
       (iVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))(), iVar3 == 0)) {
      iVar7 = piVar2[0x13];
      iVar3 = __aeabi_fcmpgt(iVar7,0);
      if (iVar3 != 0) {
        this->setSkillCD(*piVar2, iVar7);
        iVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
        if (iVar3 == 0) {
          stub_game_hc_PB_SkillCDHC_PB_SkillCDHC(auStack_40);
          iStack_30 = *piVar2;
          iStack_2c = piVar2[0x13];
          uStack_38 = uStack_38 | 3;
          uVar1 = stub_GameNetManager_getInstance();
          uVar6 = this->getUin();
          stub_GameNetManager_sendToClient(uVar1,uVar6,uRam0095887c,auStack_40,0,1,3,1,0);
          stub_game_hc_PB_SkillCDHC_dtorPB_SkillCDHC(auStack_40);
        }
      }
    }
  }
  return;
}
//@END

//@FUNC 0x958984 doActualRangeAttack
void ClientPlayer::doActualRangeAttack(uintptr_t param_1)
{
  int iVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  uint uVar4;
  intptr_t iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_4c [12];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = (uintptr_t)iRam00958c50;
  iVar1 = stub_m_getCurToolID();
  puVar6 = *(undefined4 **)(iVar5 + iRam00958c54);
  iVar2 = stub_DefManager_getToolDef(*puVar6,iVar1);
  if ((iVar2 == 0) || (iVar1 == 0)) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00958c68,uRam00958c6c,4);
    stub_Ogre_LogMessage((uintptr_t)iRam00958c70,iVar1);
    return;
  }
  iStack_40 = *(int *)(uintptr_t)((uintptr_t)iRam00958c58);
  iStack_3c = *(int *)(uintptr_t)((uintptr_t)iRam00958c58);
  iStack_38 = *(int *)(uintptr_t)((uintptr_t)iRam00958c58);
  iStack_34 = *(int *)(uintptr_t)((uintptr_t)iRam00958c58);
  iStack_30 = *(int *)(uintptr_t)((uintptr_t)iRam00958c58);
  iStack_2c = *(int *)(uintptr_t)((uintptr_t)iRam00958c58);
  if (iVar1 == iStack_40) {
    func_0x00642448(auStack_4c,(uintptr_t)iRam00958c78,iVar1);
    piVar7 = *(int **)(iVar5 + iRam00958c7c);
    if ((*piVar7 == 0) || (iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))(), iVar2 != 0))
    goto LAB_009589d6;
LAB_00958b1c:
    uVar9 = stub_m_getUin(*piVar7);
    iVar2 = *piVar7;
    uVar3 = ((PlayerControl*)(uintptr_t)(iVar2))->getCurWorldType();
    iVar8 = (uintptr_t)iRam00958c80;
    stub_PlayerControl_statisticToWorld(iVar2,uVar9,uRam00958c84,iVar8,uVar3,auStack_4c,iVar8,iVar8,iVar8,iVar8,iVar8,iVar8);
  }
  else {
LAB_009589d6:
    if (iVar1 == iStack_3c) {
      func_0x00642448(auStack_4c,(uintptr_t)iRam00958c88,iVar1);
      piVar7 = *(int **)(iVar5 + iRam00958c7c);
      if ((*piVar7 != 0) && (iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0))
      goto LAB_00958b1c;
    }
    if (iVar1 == iStack_38) {
      func_0x00642448(auStack_4c,(uintptr_t)iRam00958c8c,iVar1);
      piVar7 = *(int **)(iVar5 + iRam00958c7c);
      if ((*piVar7 != 0) && (iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0))
      goto LAB_00958b1c;
    }
    if (iVar1 == iStack_34) {
      func_0x00642448(auStack_4c,(uintptr_t)iRam00958c90,iVar1);
      piVar7 = *(int **)(iVar5 + iRam00958c7c);
      if ((*piVar7 != 0) && (iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0))
      goto LAB_00958b1c;
    }
    if (iVar1 == iStack_30) {
      func_0x00642448(auStack_4c,(uintptr_t)iRam00958c94,iVar1);
      piVar7 = *(int **)(iVar5 + iRam00958c7c);
      if ((*piVar7 != 0) && (iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0))
      goto LAB_00958b1c;
    }
    if (iVar1 == iStack_2c) {
      func_0x00642448(auStack_4c,(uintptr_t)iRam00958c98,iVar1);
      piVar7 = *(int **)(iVar5 + iRam00958c7c);
      if ((*piVar7 != 0) && (iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0))
      goto LAB_00958b1c;
    }
  }
  stub_ActorBody_playAnim(*(undefined4 *)(param_1 + 0x70),0x28);
  iVar2 = stub_DefManager_getItemDef(*puVar6,iVar1,0);
  if (*(int *)(iVar2 + 0x130) != 3) {
    uVar9 = *(undefined4 *)(param_1 + 0x274);
    iVar2 = __aeabi_fcmpgt(uVar9,0x3f800000);
    if (iVar2 == 0) {
      uVar3 = __aeabi_fadd(uVar9,uVar9);
      uVar9 = __aeabi_fmul(uVar9,uVar9);
      uVar9 = __aeabi_fadd(uVar3,uVar9);
      uVar9 = __aeabi_fdiv(uVar9,uRam00958c64);
      goto LAB_00958a36;
    }
  }
  uVar9 = 0x3f800000;
LAB_00958a36:
  puVar6 = *(undefined4 **)(iVar5 + iRam00958c5c);
  iVar2 = (**(code **)(intptr_t)(*(int *)*(void **)puVar6 + 0xc0))();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(intptr_t)(*(int *)*(void **)puVar6 + 0xbc))();
    if (iVar2 == 0) {
      return;
    }
    uVar4 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))();
    iVar2 = __aeabi_fcmpge(uVar9,uRam00958c74);
    if ((iVar2 != 0) <= uVar4) {
      return;
    }
  }
  else {
    uVar4 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))();
    iVar2 = __aeabi_fcmpge(uVar9,uRam00958c60);
    if ((iVar2 != 0) <= uVar4) {
      return;
    }
  }
  stub_m_rangeAttackWithPower(param_1,iVar1,uVar9);
  return;
}
//@END

//@FUNC 0x958c9c usePackingFCMItem
void ClientPlayer::usePackingFCMItem(int *param_1, undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar3;
  int iVar4;
  int iVar5;
  intptr_t iVar6;
  undefined4 unaff_r8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  code *UNRECOVERED_JUMPTABLE = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined8 uVar7;
  undefined1 auStack_40 [4];
  int aiStack_3c [2];
  uint uStack_34 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_2c;
  
  piVar3 = (int *)(intptr_t)param_1[0x24];
  iVar6 = (uintptr_t)iRam00958de4;
  if (piVar3 == (int *)0x0) {
    iVar6 = 0;
    uVar2 = param_2;
  }
  else {
    uVar7 = (**(code **)(intptr_t)(*piVar3 + 8))(piVar3);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)(long)uVar7 == 0) {
      (**(code **)(intptr_t)(*param_1 + 0x2ac))(param_1,2,0,0x7f);
      uVar7 = stub_DefManager_getItemDef(**(undefined4 **)(iVar6 + iRam00958de8),param_2,0);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)(long)uVar7 != 0) {
        piVar3 = *(int **)(iVar6 + iRam00958dec);
        iVar5 = *piVar3;
        if (iVar5 != 0) {
          iVar4 = param_1[0x24];
          func_0x01871e10(aiStack_3c,(int)(long)uVar7 + 0xec);
          uVar1 = stub_PackingFullyCustomModelMgr_packingFcmItem_OnUse(iVar5,param_1,iVar4,aiStack_3c);
          if ((aiStack_3c[0] + -0xc != *(int *)(iVar6 + iRam00958df0)) &&
             (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_3c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
            func_0x01871148(aiStack_3c[0] + -0xc,auStack_40);
          }
          iVar6 = this->hasUIControl();
          if (iVar6 != 0) {
            stub_PackingFullyCustomModelMgr_handlePackingFcmItemUseResult(*piVar3,uVar1);
            uVar2 = extraout_r1_00;
            goto LAB_00958ccc;
          }
          uVar7 = stub_GameNetManager_getInstance();
          uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if ((int)(long)uVar7 != 0) {
            stub_game_hc_PB_UsePackingFcmItemHC_PB_UsePackingFcmItemHC(aiStack_3c);
            uStack_34 = uStack_34 | 1;
            uStack_2c = uVar1;
            uVar2 = stub_GameNetManager_getInstance();
            uVar1 = stub_m_getUin(param_1);
            stub_GameNetManager_sendToClient(uVar2,uVar1,0x17a0,aiStack_3c,0,1,3,1,0);
            stub_game_hc_PB_UsePackingFcmItemHC_dtorPB_UsePackingFcmItemHC(aiStack_3c);
            uVar2 = extraout_r1;
          }
        }
      }
    }
    iVar6 = 1;
  }
LAB_00958ccc:
                    /* WARNING: Could not recover jumptable at 0x00958cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,uVar2,unaff_r8);
  return;
}
//@END

//@FUNC 0x958df4 starConvert
void ClientPlayer::starConvert(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  uint uStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_18;
  int iStack_14;
  
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    stub_PlayerAttrib_addExp(BASE->f_00b0,param_2 * 100);
    iVar1 = this->hasUIControl();
    if (iVar1 == 0) {
      stub_game_hc_PB_SpecialItemUseHC_PB_SpecialItemUseHC(auStack_28);
      iStack_18 = -param_2;
      uStack_20 = uStack_20 | 3;
      iStack_14 = param_2;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00958e7c,auStack_28,0,1,3,1,0);
      stub_game_hc_PB_SpecialItemUseHC_dtorPB_SpecialItemUseHC(auStack_28);
    }
  }
  return;
}
//@END

//@FUNC 0x958e80 doReload
void ClientPlayer::doReload(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [8];
  uint uStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_28;
  int iStack_24;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if ((((iVar1 == 0) &&
       (iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0xb0) + 0x48))(*(int **)((char *)param_1 + 0xb0),5),
       iVar1 != 0)) && (*(undefined4 **)(iVar1 + 0x24) != (undefined4 *)0x0)) &&
     (iVar2 = stub_DefManager_getGunDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00958f78),**(undefined4 **)(iVar1 + 0x24))
     , iVar2 != 0)) {
    iVar3 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x6c))();
    if ((iVar3 == 0) && (*(int *)(iVar2 + 0x80) != 0)) {
      uVar4 = this->getBackPack();
      iVar3 = stub_BackPack_stub_m_removeItemInNormalPack(uVar4,param_2,param_3);
      if (iVar3 == 0) {
        return;
      }
    }
    iVar3 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x6c))();
    if ((iVar3 == 0) && (*(int *)(iVar2 + 0x80) != 0)) {
      this->consumeItemOnTrigger(param_2, param_3);
    }
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + param_3;
    stub_game_hc_PB_GunDoReloadHC_PB_GunDoReloadHC(auStack_38);
    uStack_30 = uStack_30 | 3;
    uStack_28 = param_2;
    iStack_24 = param_3;
    uVar4 = stub_GameNetManager_getInstance();
    uVar5 = this->getUin();
    stub_GameNetManager_sendToClient(uVar4,uVar5,uRam00958f7c,auStack_38,0,1,3,1,0);
    stub_game_hc_PB_GunDoReloadHC_dtorPB_GunDoReloadHC(auStack_38);
  }
  return;
}
//@END

//@FUNC 0x958f80 openContainer
undefined4 ClientPlayer::openContainer(int *param_2)
{
  int *param_1 = (int *)this;
  int *piVar1;
  intptr_t iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uVar7;
  int *piVar8;
  code *pcVar9;
  intptr_t iVar10;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined1 auStack_78 [8];
  uint uStack_70 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iStack_68 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_50;
  undefined4 uStack_4c;
  intptr_t iStack_48 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined1 auStack_44 [20];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = (uintptr_t)iRam009592ec;
  iVar2 = this->hasUIControl();
  if (iVar2 == 0) {
    if ((param_2 != (int *)0x0) &&
       (iVar2 = __dynamic_cast(param_2,*(undefined4 *)(iVar10 + iRam009592f0),
                               *(undefined4 *)(iVar10 + iRam009592f4),0), iVar2 != 0)) {
      iVar3 = stub_m_getContainersPassword(param_1,param_2 + 10);
      if ((iVar3 != *(int *)(iVar2 + iRam009592f8)) || (*(int *)(iVar2 + iRam009592f8) == -1)) {
        stub_game_hc_PB_NeedContainerPasswordHC_PB_NeedContainerPasswordHC(auStack_78);
        uStack_70 = uStack_70 | 1;
        if (iStack_68 == 0) {
          iVar10 = stub_operator_new(0x1c);
          stub_game_common_PB_Vector3_PB_Vector3();
          iStack_68 = iVar10;
        }
        uVar7 = *(uint *)(iStack_68 + 8);
        *(int *)(iStack_68 + 0x10) = param_2[10];
        *(uint *)(iStack_68 + 8) = uVar7 | 1;
        *(int *)(iStack_68 + 0x14) = param_2[0xb];
        *(uint *)(iStack_68 + 8) = uVar7 | 3;
        *(int *)(iStack_68 + 0x18) = param_2[0xc];
        *(uint *)(iStack_68 + 8) = uVar7 | 7;
        if (*(int *)(iVar2 + iRam009592f8) == -1) {
          uStack_58 = 0;
        }
        else if (iVar3 == -1) {
          uStack_58 = 1;
        }
        else {
          uStack_58 = 2;
        }
        uStack_70 = uStack_70 | 2;
        this->setContainersPassword((int *)(param_2 + 10), (int)(0xffffffff));
        if ((param_2[9] != 0) && (iVar2 = *(int *)(uintptr_t)(param_2[9] + iRam009592fc), iVar2 != 0)) {
          uStack_60 = *(undefined4 *)(iVar2 + 0xe0);
          uStack_5c = *(undefined4 *)(iVar2 + 0xe4);
          uStack_70 = uStack_70 | 4;
        }
        uVar4 = stub_GameNetManager_getInstance();
        uVar6 = this->getUin();
        uVar4 = stub_GameNetManager_sendToClient(uVar4,uVar6,uRam00959300,auStack_78,0,0,3,1,0);
        stub_game_hc_PB_NeedContainerPasswordHC_dtorPB_NeedContainerPasswordHC(auStack_78);
        return uVar4;
      }
    }
    stub_game_hc_PB_OpenContainerHC_PB_OpenContainerHC(auStack_78);
    uStack_70 = uStack_70 | 0x20;
    if (iStack_48 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_48 = iVar2;
    }
    uVar7 = *(uint *)(iStack_48 + 8);
    *(int *)(iStack_48 + 0x10) = param_2[10];
    *(uint *)(iStack_48 + 8) = uVar7 | 1;
    *(int *)(iStack_48 + 0x14) = param_2[0xb];
    *(uint *)(iStack_48 + 8) = uVar7 | 3;
    *(int *)(iStack_48 + 0x18) = param_2[0xc];
    *(uint *)(iStack_48 + 8) = uVar7 | 7;
    uStack_70 = uStack_70 | 0x10;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_68 = (**(code **)(intptr_t)(*param_2 + 0x140))(param_2);
    uVar7 = uStack_70 | 1;
    if ((param_2[9] != 0) && (iVar2 = *(int *)(uintptr_t)(param_2[9] + iRam009592fc), iVar2 != 0)) {
      uStack_30 = *(undefined4 *)(iVar2 + 0xe0);
      uStack_2c = *(undefined4 *)(iVar2 + 0xe4);
      uVar7 = uStack_70 | 0x81;
    }
    uStack_70 = uVar7;
    uStack_64 = (**(code **)(intptr_t)(*param_2 + 0x50))(param_2,auStack_44,&uStack_60);
    uStack_70 = uStack_70 | 2;
    pcVar5 = (char *)(intptr_t)(**(code **)(intptr_t)(*param_2 + 0x98))(param_2);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uStack_70 = uStack_70 | 8;
      piVar8 = *(int **)(iVar10 + iRam00959304);
      if (piStack_54 == (int *)*(void **)piVar8) {
        piStack_54 = (int *)stub_operator_new(4);
        *piStack_54 = *(int *)(iVar10 + iRam009593e8) + 0xc;
      }
      func_0x0187157c(piStack_54,(uintptr_t)iRam00959308,0);
    }
    else {
      uStack_70 = uStack_70 | 8;
      piVar8 = *(int **)(iVar10 + iRam00959304);
      if (piStack_54 == (int *)*(void **)piVar8) {
        piStack_54 = (int *)stub_operator_new(4);
        *piStack_54 = *(int *)(iVar10 + iRam009593e8) + 0xc;
      }
      piVar1 = piStack_54;
      uVar4 = func_0x00642430(pcVar5);
      func_0x0187157c(piVar1,pcVar5,uVar4);
    }
    iVar2 = (**(code **)(intptr_t)(*param_2 + 0x3c))(param_2);
    if ((iVar2 == 0x13) &&
       (iVar2 = __dynamic_cast(param_2,*(undefined4 *)(iVar10 + iRam009592f0),
                               *(undefined4 *)(iVar10 + iRam0095930c),0), iVar2 != 0)) {
      stub_TombStoneContainer_getAllText(&iStack_7c);
      uVar7 = uStack_70;
      uStack_70 = uStack_70 | 8;
      if (piStack_54 == (int *)*(void **)piVar8) {
        piStack_54 = (int *)stub_operator_new(4,extraout_r1,uVar7,*(undefined4 *)(iVar10 + iRam009593e8));
        iVar2 = *(int *)(iVar10 + iRam009593e8);
        *piStack_54 = iVar2 + 0xc;
      }
      else {
        iVar2 = *(int *)(iVar10 + iRam00959310);
      }
      func_0x01871e84(piStack_54,&iStack_7c);
      if ((iStack_7c + -0xc != iVar2) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_7c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        func_0x01871148(iStack_7c + -0xc,auStack_80);
      }
    }
    uVar4 = stub_GameNetManager_getInstance();
    uVar6 = this->getUin();
    iVar2 = stub_GameNetManager_sendToClient(uVar4,uVar6,uRam00959314,auStack_78,0,0,3,1,0);
    if (iVar2 == 0) {
      stub_game_hc_PB_OpenContainerHC_dtorPB_OpenContainerHC(auStack_78);
      return 0;
    }
    (**(code **)(intptr_t)(*param_2 + 0x54))(param_2,param_1);
    stub_game_hc_PB_OpenContainerHC_dtorPB_OpenContainerHC(auStack_78);
  }
  this->closeContainer();
  uVar4 = this->getBackPack();
  stub_BackPack_attachContainer(uVar4,param_2);
  BASE->f_0228 = param_2[10];
  BASE->f_022c = param_2[0xb];
  BASE->f_0230 = param_2[0xc];
  BASE->f_0238 = 0;
  BASE->f_023c = 0;
  iVar2 = (**(code **)(intptr_t)(*param_2 + 0x140))(param_2);
  BASE->f_0240 = iVar2;
  if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
     (iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar2 == 0)) {
    if ((param_2[9] != 0) && (iVar2 = *(int *)(uintptr_t)(param_2[9] + iRam009592fc), iVar2 != 0)) {
      iVar10 = *(int *)(iVar2 + 0xe4);
      BASE->f_0248 = *(int *)(iVar2 + 0xe0);
      BASE->f_024c = iVar10;
    }
    pcVar9 = *(code **)(intptr_t)(*param_2 + 0x80);
    uVar4 = this->getUin();
    (*pcVar9)(param_2,uVar4);
  }
  return 1;
}
//@END

//@FUNC 0x9595c4 openPlotDialogue
undefined4 ClientPlayer::openPlotDialogue(intptr_t param_2,int param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [8];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  if ((param_2 == 0) && (param_3 == 0)) {
    return 0;
  }
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      iVar1 = this->hasUIControl();
      if (iVar1 != 0) goto LAB_00959690;
      stub_game_hc_PB_OpenDialogueHC_PB_OpenDialogueHC(auStack_48);
      uStack_40 = uStack_40 | 1;
      iStack_34 = param_3 >> 0x1f;
      iStack_38 = param_3;
    }
    else {
      uVar2 = this->getUin();
      stub_ClientMob_addOpenDialogueUIN(param_2,uVar2);
      (**(code **)(intptr_t)(*param_1 + 0x124))(param_1,(uintptr_t)iRam00959724,1);
      iVar1 = this->hasUIControl();
      if (iVar1 != 0) goto LAB_00959690;
      stub_game_hc_PB_OpenDialogueHC_PB_OpenDialogueHC(auStack_48);
      iStack_38 = *(int *)(param_2 + 0xe0);
      iStack_34 = *(int *)(param_2 + 0xe4);
      uStack_40 = uStack_40 | 1;
      stub_ClientMob_getInteractData(param_2,auStack_30);
      uStack_40 = uStack_40 | 4;
      uStack_20 = 0;
    }
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    iVar1 = stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00959728,auStack_48,0,0,3,1,0);
    if (iVar1 == 0) {
      stub_game_hc_PB_OpenDialogueHC_dtorPB_OpenDialogueHC(auStack_48);
      return 0;
    }
    stub_game_hc_PB_OpenDialogueHC_dtorPB_OpenDialogueHC(auStack_48);
  }
LAB_00959690:
  iVar1 = this->hasUIControl();
  if (iVar1 != 0) {
    if (param_2 != 0) {
      uVar2 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_setUserTypePointer(uVar2,(uintptr_t)iRam0095972c,(uintptr_t)iRam00959730,param_2);
    }
    ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00959734)))->postOpenPlotDialogue((int)(param_3));
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0xe4);
    SELF->f_0078 = *(int *)(param_2 + 0xe0);
    SELF->f_007c = iVar1;
  }
  return 1;
}
//@END

//@FUNC 0x959738 sleepInVehicleBed
undefined4 ClientPlayer::sleepInVehicleBed(int *param_2,intptr_t param_3)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  intptr_t iStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  intptr_t iStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  piVar10 = (int *)(uintptr_t)BASE->f_0090;
  if ((param_3 != 0) && (piVar10 != (int *)0x0)) {
    iVar1 = (**(code **)(intptr_t)(*piVar10 + 8))(piVar10);
    if (iVar1 == 0) {
      if (BASE->f_0098 << 0x16 < 0) {
        return 1;
      }
      if (*(code **)(intptr_t)(*param_1 + 0x10) == *(code **)(uintptr_t)((uintptr_t)iRam00959b24)) {
        uVar9 = (BASE->f_0098 & 0x1ffU) >> 8;
      }
      else {
        uVar9 = (**(code **)(intptr_t)(*param_1 + 0x10))(param_1);
      }
      if (uVar9 != 0) {
        return 1;
      }
      iVar1 = this->isDead();
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = ((World*)(uintptr_t)(BASE->f_0090))->hasSky();
      if (iVar1 == 0) {
        return 2;
      }
      if (((**(int **)(uintptr_t)((uintptr_t)iRam00959b28) == 0) ||
          (iVar1 = stub_HomeLandMgr_IsHomeLandWorld(), iVar1 == 0)) &&
         (uVar9 = ((World*)(uintptr_t)(BASE->f_0090))->getTimeInDay(), uVar9 <= uRam00959b30)) {
        return 3;
      }
      uVar2 = __aeabi_i2f(param_2[1]);
      uVar9 = __aeabi_i2f(param_2[2]);
      uStack_50 = __aeabi_i2f(*param_2);
      uStack_4c = uVar2;
      uStack_48 = uVar9;
      stub_ActorVehicleAssemble_convertWcoord(auStack_5c,param_3,&uStack_50,0,0xffffffff);
      piVar10 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
      iVar11 = *piVar10;
      iVar1 = __aeabi_idiv(iVar11,100);
      iVar12 = piVar10[1];
      iVar4 = __aeabi_idiv(iVar12,100);
      iVar15 = piVar10[2];
      iVar5 = __aeabi_idiv(iVar15,100);
      piVar10 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
      iVar16 = *piVar10;
      iVar6 = __aeabi_idiv(iVar16,100);
      iVar13 = piVar10[1];
      iVar7 = __aeabi_idiv(iVar13,100);
      iVar14 = piVar10[2];
      iVar8 = __aeabi_idiv(iVar14,100);
      iVar1 = (iVar6 + (iVar16 + iVar6 * -100 >> 0x1f)) - (iVar1 + (iVar1 * -100 + iVar11 >> 0x1f));
      uVar9 = iVar1 >> 0x1f;
      if (((3 < (int)(iVar1 + uVar9 ^ uVar9)) ||
          (iVar1 = (iVar7 + (iVar7 * -100 + iVar13 >> 0x1f)) -
                   (iVar4 + (iVar4 * -100 + iVar12 >> 0x1f)), uVar9 = iVar1 >> 0x1f,
          2 < (int)(iVar1 + uVar9 ^ uVar9))) ||
         (iVar1 = (iVar8 + (iVar8 * -100 + iVar14 >> 0x1f)) -
                  (iVar5 + (iVar15 + iVar5 * -100 >> 0x1f)), uVar9 = iVar1 >> 0x1f,
         3 < (int)(iVar1 + uVar9 ^ uVar9))) {
        return 4;
      }
    }
    if (BASE->f_0038 != 0 || BASE->f_003c != 0) {
      (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,0,0xffffffff);
    }
    this->updateBound(0x14, 0x14);
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x2c) = 0;
    BASE->f_0098 = BASE->f_0098 | 0x100;
    SELF->f_010c = 0;
    iVar1 = BASE->f_00a8;
    *(undefined4 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    iVar1 = *(int *)(param_3 + 0xe4);
    piVar10 = param_1 + 0x68;
    *piVar10 = *(int *)(param_3 + 0xe0);
    BASE->f_01a4 = iVar1;
    BASE->f_01a8 = *param_2;
    BASE->f_01ac = param_2[1];
    BASE->f_01b0 = param_2[2];
    iVar1 = this->hasUIControl();
    if (iVar1 != 0) {
      ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00959b2c)))->postRidingChange((int)(1));
    }
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
    if (iVar1 == 0) {
      ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam00959b18, 0x3f800000, 0x3f800000, 3);
      if (*piVar10 != 0 || BASE->f_01a4 != 0) {
        stub_game_hc_PB_VehicleBindActorHC_PB_VehicleBindActorHC(&uStack_50);
        iStack_40 = *piVar10;
        iStack_3c = BASE->f_01a4;
        iStack_38 = BASE->f_00e0;
        iStack_34 = BASE->f_00e4;
        uStack_48 = uStack_48 | 7;
        if (iStack_30 == 0) {
          iVar1 = stub_operator_new(0x1c);
          stub_game_common_PB_Vector3_PB_Vector3();
          iStack_30 = iVar1;
        }
        uVar9 = *(uint *)(iStack_30 + 8);
        *(int *)(iStack_30 + 0x10) = BASE->f_01a8;
        *(uint *)(iStack_30 + 8) = uVar9 | 1;
        *(int *)(iStack_30 + 0x14) = BASE->f_01ac;
        *(uint *)(iStack_30 + 8) = uVar9 | 3;
        *(int *)(iStack_30 + 0x18) = BASE->f_01b0;
        *(uint *)(iStack_30 + 8) = uVar9 | 7;
        uVar2 = stub_GameNetManager_getInstance();
        stub_GameNetManager_sendBroadCast(uVar2,uRam00959b1c,&uStack_50,0,1,3);
        stub_game_hc_PB_VehicleBindActorHC_dtorPB_VehicleBindActorHC(&uStack_50);
      }
      stub_game_hc_PB_PlayerSleepHC_PB_PlayerSleepHC(&uStack_50);
      iStack_3c = 0;
      uStack_48 = uStack_48 | 3;
      if (iStack_40 == 0) {
        iVar1 = stub_operator_new(0x1c);
        stub_game_common_PB_Vector3_PB_Vector3();
        iStack_40 = iVar1;
      }
      uVar9 = *(uint *)(iStack_40 + 8);
      *(int *)(iStack_40 + 0x10) = *param_2;
      *(uint *)(iStack_40 + 8) = uVar9 | 1;
      *(int *)(iStack_40 + 0x14) = param_2[1];
      *(uint *)(iStack_40 + 8) = uVar9 | 3;
      *(int *)(iStack_40 + 0x18) = param_2[2];
      *(uint *)(iStack_40 + 8) = uVar9 | 7;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00959b20,&uStack_50,0,1,3,1,0);
      stub_game_hc_PB_PlayerSleepHC_dtorPB_PlayerSleepHC(&uStack_50);
    }
  }
  return 0;
}
//@END

//@FUNC 0x959b34 sleep
undefined4 ClientPlayer::sleep(int *param_2, int param_3)
{
  return 0;
}
//@END

//@FUNC 0x959e98 sleepInBed
void ClientPlayer::sleepInBed(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  this->sleep(reinterpret_cast<int *>(param_1), 1);
  return;
}
//@END

//@FUNC 0x959ea4 sitInChair
undefined4 ClientPlayer::sitInChair(int *param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uintptr_t uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_38 [8];
  uint uStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    if (*(code **)(intptr_t)(*param_1 + 0x10) == *(code **)(uintptr_t)((uintptr_t)iRam0095a16c)) {
      uVar4 = (BASE->f_0098 & 0x1ffU) >> 8;
    }
    else {
      uVar4 = (**(code **)(intptr_t)(*param_1 + 0x10))(param_1);
    }
    if (((uVar4 != 0) || (BASE->f_0098 << 0x16 < 0)) ||
       (iVar1 = this->isDead(), iVar1 != 0)) {
      return 0xfd;
    }
    piVar5 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
    iVar8 = *piVar5;
    iVar1 = __aeabi_idiv(iVar8,100);
    if (iVar8 + iVar1 * -100 < 0) {
      iVar1 = iVar1 + -1;
    }
    iVar7 = piVar5[1];
    iVar8 = __aeabi_idiv(iVar7,100);
    iVar9 = piVar5[2];
    iVar6 = __aeabi_idiv(iVar9,100);
    uVar4 = iVar1 - *param_2 >> 0x1f;
    if (((3 < (int)((iVar1 - *param_2) + uVar4 ^ uVar4)) ||
        (iVar1 = (iVar8 + (iVar8 * -100 + iVar7 >> 0x1f)) - param_2[1], uVar4 = iVar1 >> 0x1f,
        2 < (int)(iVar1 + uVar4 ^ uVar4))) ||
       (iVar1 = (iVar6 + (iVar9 + iVar6 * -100 >> 0x1f)) - param_2[2], uVar4 = iVar1 >> 0x1f,
       3 < (int)(iVar1 + uVar4 ^ uVar4))) {
      return 0xfe;
    }
  }
  if (BASE->f_0038 != 0 || BASE->f_003c != 0) {
    (**(code **)(intptr_t)(*param_1 + 0x110))(param_1,0,0,0xffffffff);
  }
  this->updateBound(0x78, 0x14);
  *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x2c) = 0;
  iVar1 = ((World*)(uintptr_t)(BASE->f_0090))->blockExists((uintptr_t)(param_2));
  if (iVar1 == 0) {
    (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00a8 + 0x20))
              ((int *)(uintptr_t)BASE->f_00a8,*param_2 * 100 + 0x32,param_2[1] * 100 + 0x32,
               param_2[2] * 100 + 0x32);
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc) = 0;
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x18) = 0;
  }
  else {
    uVar4 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x40))((int *)(uintptr_t)BASE->f_0090,param_2);
    (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_00a8 + 0x20))
              ((int *)(uintptr_t)BASE->f_00a8,*param_2 * 100 + 0x32,param_2[1] * 100 + 0x3c,
               param_2[2] * 100 + 0x32);
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc) =
         *(undefined4 *)((uVar4 & 3) * 4 + (uintptr_t)iRam0095a164);
    *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x10) = 0;
  }
  BASE->f_0098 = BASE->f_0098 | 0x200;
  iVar1 = BASE->f_00a8;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  ((ActorBody*)(uintptr_t)(BASE->f_0070))->resetPos();
  this->setJumping((bool)(0));
  *(undefined1 *)(uintptr_t)(BASE->f_00a8 + 0xa8) = 1;
  iVar1 = this->hasUIControl();
  if (iVar1 != 0) {
    ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095a170)))->postRidingChange((int)(1));
  }
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_PlayerSleepHC_PB_PlayerSleepHC(auStack_38);
    uStack_24 = 3;
    uStack_30 = uStack_30 | 3;
    if (iStack_28 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_28 = iVar1;
    }
    uVar4 = *(uint *)(iStack_28 + 8);
    *(int *)(iStack_28 + 0x10) = *param_2;
    *(uint *)(iStack_28 + 8) = uVar4 | 1;
    *(int *)(iStack_28 + 0x14) = param_2[1];
    *(uint *)(iStack_28 + 8) = uVar4 | 3;
    *(int *)(iStack_28 + 0x18) = param_2[2];
    *(uint *)(iStack_28 + 8) = uVar4 | 7;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095a168,auStack_38,0,1,3,1,0);
    stub_game_hc_PB_PlayerSleepHC_dtorPB_PlayerSleepHC(auStack_38);
  }
  return 0;
}
//@END

//@FUNC 0x95a174 wakeUp
void ClientPlayer::wakeUp(bool p1, bool p2, bool p3)
{
  // 反编译把成员函数的 this 落成了显式首参 int*; 按原库真 mangle (Ebbb) 落三参 bool, 
  // 这里把 this 还原成同名局部, 保持下方 32 位偏移访问原样. 
  int *param_1 = reinterpret_cast<int *>(this);
  (void)p2;
  (void)p3;
  int *piVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  intptr_t iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  intptr_t iStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  stub_m_updateBound(param_1,0xb4,0x3c);
  *(undefined4 *)(intptr_t)(param_1[0x2a] + 0x2c) = 0;
  piVar1 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
  iVar6 = *piVar1;
  iVar2 = __aeabi_idiv(iVar6,100);
  iVar2 = iVar2 + (iVar6 + iVar2 * -100 >> 0x1f);
  iVar7 = piVar1[1];
  iVar6 = __aeabi_idiv(iVar7,100);
  iVar8 = piVar1[2];
  iVar6 = iVar6 + (iVar7 + iVar6 * -100 >> 0x1f);
  iStack_58 = __aeabi_idiv(iVar8,100);
  iStack_58 = iStack_58 + (iVar8 + iStack_58 * -100 >> 0x1f);
  iStack_60 = iVar2;
  iStack_5c = iVar6;
  iStack_54 = iVar2;
  iStack_50 = iVar6;
  iStack_4c = iStack_58;
  iVar2 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 0x3c))((int *)(intptr_t)param_1[0x24],&iStack_60);
  if ((((((iVar2 + iRam0095a4a8 == 0) || ((uint)(iVar2 + iRam0095a4ac) < 3)) ||
        (iVar2 + iRam0095a4b0 == 0)) || ((iVar2 + iRam0095a4b4 == 0 || (iVar2 + iRam0095a4b8 == 0)))
       ) || ((iVar2 + iRam0095a4bc == 0 ||
             ((iVar2 + iRam0095a4c0 == 0 || (iVar2 + iRam0095a4c4 == 0)))))) ||
     ((iVar2 + iRam0095a4c8 == 0 || (iVar2 + iRam0095a4cc == 0)))) {
    stub_BlockBed_setBedOccupied(param_1[0x24],&iStack_60,0);
    iVar2 = stub_BlockBed_getNearestEmptyChunkCoordinates(&iStack_54,param_1[0x24],&iStack_60,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(uintptr_t)((uintptr_t)iRam0095a4e0);
      iStack_54 = iStack_60 + *(int *)(iVar2 + 0x3c);
      iStack_50 = iStack_5c + *(int *)(iVar2 + 0x40);
      iStack_4c = iStack_58 + *(int *)(iVar2 + 0x44);
    }
    piVar1 = (int *)(intptr_t)param_1[0x2a];
    iStack_44 = iStack_50 * 100 + 0x32;
    iStack_48 = iStack_54 * 100 + 0x32;
    uStack_40 = iStack_4c * 100 + 0x32;
    (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_48,piVar1[3],piVar1[4]);
  }
  param_1[0x26] = uRam0095a4d0 & param_1[0x26];
  if ((param_1[0x68] != 0 || param_1[0x69] != 0) &&
     (iVar2 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))(), iVar2 == 0)) {
    stub_game_hc_PB_VehicleBindActorHC_PB_VehicleBindActorHC(&iStack_48);
    iStack_38 = 0;
    uStack_34 = 0;
    iStack_30 = param_1[0x38];
    iStack_2c = param_1[0x39];
    uStack_40 = uStack_40 | 7;
    if (iStack_28 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_28 = iVar2;
    }
    *(undefined4 *)(iStack_28 + 0x10) = 0;
    *(undefined4 *)(iStack_28 + 0x14) = 0;
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 7;
    *(undefined4 *)(iStack_28 + 0x18) = 0;
    uVar3 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar3,uRam0095a4dc,&iStack_48,0,1,3);
    stub_game_hc_PB_VehicleBindActorHC_dtorPB_VehicleBindActorHC(&iStack_48);
  }
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  iVar2 = this->hasUIControl();
  if (iVar2 != 0) {
    ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095a4d8)))->postRidingChange((int)(0));
  }
  if (p1 == 0) {
    param_1[0xe1] = 100;
    iVar2 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))();
    if (iVar2 != 0) {
      return;
    }
    stub_game_hc_PB_PlayerSleepHC_PB_PlayerSleepHC(&iStack_48);
    uStack_34 = 1;
  }
  else {
    param_1[0xe1] = 0;
    iVar2 = (**(code **)(intptr_t)(*(int *)(intptr_t)param_1[0x24] + 8))();
    if (iVar2 != 0) {
      return;
    }
    stub_game_hc_PB_PlayerSleepHC_PB_PlayerSleepHC(&iStack_48);
    uStack_34 = 2;
  }
  uStack_40 = uStack_40 | 3;
  if (iStack_38 == 0) {
    iVar2 = stub_operator_new(0x1c);
    stub_game_common_PB_Vector3_PB_Vector3();
    iStack_38 = iVar2;
  }
  *(undefined4 *)(iStack_38 + 0x10) = *(undefined4 *)(intptr_t)(param_1[0x2a] + 0x3c);
  uVar5 = *(uint *)(iStack_38 + 8);
  *(uint *)(iStack_38 + 8) = uVar5 | 1;
  *(undefined4 *)(iStack_38 + 0x14) = *(undefined4 *)(intptr_t)(param_1[0x2a] + 0x40);
  *(uint *)(iStack_38 + 8) = uVar5 | 3;
  *(undefined4 *)(iStack_38 + 0x18) = *(undefined4 *)(intptr_t)(param_1[0x2a] + 0x44);
  *(uint *)(iStack_38 + 8) = uVar5 | 7;
  uVar3 = stub_GameNetManager_getInstance();
  uVar4 = stub_m_getUin(param_1);
  stub_GameNetManager_sendToClient(uVar3,uVar4,uRam0095a4d4,&iStack_48,0,1,3,1,0);
  stub_game_hc_PB_PlayerSleepHC_dtorPB_PlayerSleepHC(&iStack_48);
  return;
}
//@END

//@FUNC 0x95a4e4 standUpFromChair
void ClientPlayer::standUpFromChair(void)
{
  int *param_1 = (int *)this;
  int *piVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  intptr_t iStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  
  this->updateBound(0xb4, 0x3c);
  *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x2c) = 0;
  piVar1 = (int *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
  iVar7 = *piVar1;
  iVar2 = __aeabi_idiv(iVar7,100);
  iVar6 = piVar1[1];
  iVar2 = iVar2 + (iVar7 + iVar2 * -100 >> 0x1f);
  iVar7 = __aeabi_idiv(iVar6,100);
  iVar8 = piVar1[2];
  iVar7 = iVar7 + (iVar7 * -100 + iVar6 >> 0x1f);
  iStack_40 = __aeabi_idiv(iVar8,100);
  iStack_40 = iStack_40 + (iVar8 + iStack_40 * -100 >> 0x1f);
  iStack_48 = iVar2;
  iStack_44 = iVar7;
  iStack_3c = iVar2;
  iStack_38 = iVar7;
  iStack_34 = iStack_40;
  (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x3c))((int *)(uintptr_t)BASE->f_0090,&iStack_48);
  iVar2 = func_0x009394dc();
  if (iVar2 != 0) {
    stub_BlockBed_setBedOccupied(BASE->f_0090,&iStack_48,0);
    iVar2 = stub_BlockBed_getNearestEmptyChunkCoordinates(&iStack_3c,BASE->f_0090,&iStack_48,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(uintptr_t)((uintptr_t)iRam0095a6e4);
      iStack_3c = iStack_48 + *(int *)(iVar2 + 0x3c);
      iStack_38 = iStack_44 + *(int *)(iVar2 + 0x40);
      iStack_34 = iStack_40 + *(int *)(iVar2 + 0x44);
    }
    piVar1 = (int *)(uintptr_t)BASE->f_00a8;
    iStack_30 = iStack_3c * 100 + 0x32;
    iStack_2c = iStack_38 * 100;
    uStack_28 = iStack_34 * 100 + 0x32;
    (**(code **)(intptr_t)(*piVar1 + 0x14))(piVar1,&iStack_30,piVar1[3],piVar1[4]);
  }
  BASE->f_0098 = uRam0095a6d8 & BASE->f_0098;
  iVar2 = this->hasUIControl();
  if (iVar2 != 0) {
    ((GameEventQue*)(uintptr_t)(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095a6e0)))->postRidingChange((int)(0));
  }
  iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar2 == 0) {
    stub_game_hc_PB_PlayerSleepHC_PB_PlayerSleepHC(&iStack_30);
    uStack_1c = 4;
    uStack_28 = uStack_28 | 3;
    if (iStack_20 == 0) {
      iVar2 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar2;
    }
    *(undefined4 *)(iStack_20 + 0x10) = *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x3c);
    uVar5 = *(uint *)(iStack_20 + 8);
    *(uint *)(iStack_20 + 8) = uVar5 | 1;
    *(undefined4 *)(iStack_20 + 0x14) = *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x40);
    *(uint *)(iStack_20 + 8) = uVar5 | 3;
    *(undefined4 *)(iStack_20 + 0x18) = *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x44);
    *(uint *)(iStack_20 + 8) = uVar5 | 7;
    uVar3 = stub_GameNetManager_getInstance();
    uVar4 = this->getUin();
    stub_GameNetManager_sendToClient(uVar3,uVar4,uRam0095a6dc,&iStack_30,0,1,3,1,0);
    stub_game_hc_PB_PlayerSleepHC_dtorPB_PlayerSleepHC(&iStack_30);
  }
  return;
}
//@END

//@FUNC 0x95a6e8 setLastTriggerBlock
void ClientPlayer::setLastTriggerBlock(int *param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  
  SELF->f_0014 = *param_2;
  SELF->f_0018 = param_2[1];
  SELF->f_001c = param_2[2];
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    stub_game_hc_PB_SyncTriggerBlock_PB_SyncTriggerBlock(auStack_30);
    uStack_1c = this->getUin();
    uStack_28 = uStack_28 | 3;
    if (iStack_20 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_20 = iVar1;
    }
    uVar4 = *(uint *)(iStack_20 + 8);
    *(int *)(iStack_20 + 0x10) = *param_2;
    *(uint *)(iStack_20 + 8) = uVar4 | 1;
    *(int *)(iStack_20 + 0x14) = param_2[1];
    *(uint *)(iStack_20 + 8) = uVar4 | 3;
    *(int *)(iStack_20 + 0x18) = param_2[2];
    *(uint *)(iStack_20 + 8) = uVar4 | 7;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095a7a8,auStack_30,0,1,3,1,0);
    stub_game_hc_PB_SyncTriggerBlock_dtorPB_SyncTriggerBlock(auStack_30);
  }
  return;
}
//@END

//@FUNC 0x95a7ac fall
void ClientPlayer::fall(float param_2)
{
  if (param_2 >= 300.0f) {
    World* const world = *reinterpret_cast<World**>(reinterpret_cast<char*>(this) + 0x90);
    EffectManager* const em = reinterpret_cast<EffectManager*>(
        static_cast<uintptr_t>(world->getEffectMgr()));
    WCoord const* const src = reinterpret_cast<WCoord const*>(
        static_cast<uintptr_t>(getPosition()));
    WCoord p;
    p.x = src->x;
    p.y = src->y - 5;
    p.z = src->z;
    em->playBlockDestroyEffect(0, p, static_cast<DirectionType>(5), 0x14, 0);
  }
  ClientActor::fall(param_2);
}
//@END

//@FUNC 0x95a804 setNickName
void ClientPlayer::setNickName(uintptr_t p1, uintptr_t p2, uintptr_t p3)
{
  char *param_2 = (char *)p1;
  (void)p2;
  (void)p3;
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int iStack_14;
  
  stub_ClientActor_stub_m_setNickName();
  func_0x018722e4(&iStack_14,param_2,auStack_1c);
  func_0x01870a48((char *)param_1 + 0x364,&iStack_14);
  if ((iStack_14 + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam0095a86c)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_14 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    func_0x01871148(iStack_14 + -0xc,auStack_18);
  }
  return;
}
//@END

//@FUNC 0x95a874 onInputContent
void ClientPlayer::onInputContent(intptr_t param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar2;
  int iVar3;
  intptr_t iVar4;
  int aiStack_f0 [2];
  uint uStack_e8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  iVar4 = (uintptr_t)iRam0095a978;
  iVar2 = **(int **)(iVar4 + iRam0095a97c);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) && (*(int *)(param_1 + 0x90) != 0)) &&
     (iVar2 = ((WorldManager*)(uintptr_t)(iVar2))->isGameMakerRunMode(), iVar2 != 0)) {
    iVar2 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))();
    if (iVar2 == 0) {
      iVar2 = stub_m_getUin(param_1);
      stub_ObserverEvent_ObserverEvent(aiStack_f0);
      iVar3 = *(int *)(iVar4 + iRam0095a988);
      aiStack_f0[0] = iVar3 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar2,iVar2 >> 0x1f);
      stub_ObserverEvent_SetData_Content(aiStack_f0,param_2);
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(iVar4 + iRam0095a98c),(uintptr_t)iRam0095a990,aiStack_f0);
      aiStack_f0[0] = iVar3 + 8;
      stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
    }
    else {
      stub_game_ch_PB_InputContentCH_PB_InputContentCH(aiStack_f0);
      uStack_dc = *(undefined4 *)(param_1 + 0xe4);
      uStack_e0 = *(undefined4 *)(param_1 + 0xe0);
      uStack_e8 = uStack_e8 | 3;
      if (piStack_d8 == (int *)(intptr_t)**(int **)(iVar4 + iRam0095a980)) {
        piStack_d8 = (int *)stub_operator_new(4);
        *piStack_d8 = *(int *)(iVar4 + iRam0095a994) + 0xc;
      }
      func_0x01871e84(piStack_d8,param_2);
      uVar1 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar1,uRam0095a984,aiStack_f0,0,3,1);
      stub_game_ch_PB_InputContentCH_dtorPB_InputContentCH(aiStack_f0);
    }
  }
  return;
}
//@END

//@FUNC 0x95a998 openDevGoodsBuyDialog
undefined4 ClientPlayer::openDevGoodsBuyDialog(undefined4 param_2, int param_3)
{
  int *param_1 = (int *)this;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    param_3 = (uintptr_t)iRam0095aa64;
  }
  iVar2 = this->hasUIControl();
  if (iVar2 == 0) {
    stub_game_hc_PB_OpenDevGoodsBuyDialogHC_PB_OpenDevGoodsBuyDialogHC(auStack_30);
    uStack_28 = uStack_28 | 3;
    uStack_1c = param_2;
    if (piStack_20 == (int *)(intptr_t)**(int **)(uintptr_t)((uintptr_t)iRam0095aa54)) {
      piStack_20 = (int *)stub_operator_new(4);
      *piStack_20 = *(int *)(uintptr_t)((uintptr_t)iRam0095aa68) + 0xc;
    }
    piVar1 = piStack_20;
    uVar3 = func_0x00642430(param_3);
    func_0x0187157c(piVar1,param_3,uVar3);
    uVar3 = stub_GameNetManager_getInstance();
    uVar4 = this->getUin();
    stub_GameNetManager_sendToClient(uVar3,uVar4,uRam0095aa58,auStack_30,0,1,3,1,0);
    stub_game_hc_PB_OpenDevGoodsBuyDialogHC_dtorPB_OpenDevGoodsBuyDialogHC(auStack_30);
  }
  else {
    uVar3 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar3,(uintptr_t)iRam0095aa5c,(uintptr_t)iRam0095aa60,param_2,param_3);
  }
  return 1;
}
//@END

//@FUNC 0x95aa6c InteractMobPack
void ClientPlayer::InteractMobPack(int *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, int param_5, int param_6)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uVar4;
  int *piVar5;
  intptr_t iVar6;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_28;
  int iStack_24;
  
  param_1[0x17a] = param_5;
  param_1[0x17b] = param_6;
  iVar6 = (uintptr_t)iRam0095abbc;
  iVar2 = this->hasUIControl();
  if (((iVar2 == 0) || (*(int *)(intptr_t)(**(int **)(iVar6 + iRam0095abd4) + 0xe0) != param_1[0x38])) ||
     (*(int *)(intptr_t)(**(int **)(iVar6 + iRam0095abd4) + 0xe4) != param_1[0x39])) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam0095abc0,uRam0095abc4,2);
    stub_Ogre_LogMessage((uintptr_t)iRam0095abc8,extraout_r1,param_1[0x38],param_1[0x39]);
    stub_game_hc_PB_InteractMobPackHC_PB_InteractMobPackHC(auStack_40);
    uVar4 = *param_2;
    uStack_38 = uStack_38 | 1;
    piVar5 = *(int **)(iVar6 + iRam0095abcc);
    if (piStack_30 == (int *)*(void **)piVar5) {
      piStack_30 = (int *)stub_operator_new(4);
      *piStack_30 = *(int *)(iVar6 + iRam0095abe0) + 0xc;
    }
    piVar1 = piStack_30;
    uVar3 = func_0x00642430(uVar4);
    func_0x0187157c(piVar1,uVar4,uVar3);
    uVar4 = *param_3;
    uStack_38 = uStack_38 | 2;
    if (piStack_2c == (int *)*(void **)piVar5) {
      piStack_2c = (int *)stub_operator_new(4);
      *piStack_2c = *(int *)(iVar6 + iRam0095abe0) + 0xc;
    }
    piVar5 = piStack_2c;
    uVar3 = func_0x00642430(uVar4);
    func_0x0187157c(piVar5,uVar4,uVar3);
    uStack_38 = uStack_38 | 4;
    iStack_28 = param_5;
    iStack_24 = param_6;
    uVar4 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToClient(uVar4,param_1[0x38],uRam0095abd0,auStack_40,0,1,3,1,0);
    stub_game_hc_PB_InteractMobPackHC_dtorPB_InteractMobPackHC(auStack_40);
  }
  else {
    uVar4 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095abd8,(uintptr_t)iRam0095abdc,*param_2,*param_3);
  }
  return;
}
//@END

//@FUNC 0x95abe4 triggerInputEvent
void ClientPlayer::triggerInputEvent(uint arg0, undefined4 arg1)
{
  auto_0095abe4((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}
//@END

//@FUNC 0x95af30 gainItemsByIndex
int ClientPlayer::gainItemsByIndex(int param_2, int param_3, int param_4, bool param_5)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar8;
  undefined8 uVar9;
  undefined1 auStack_108 [4];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [52];
  int iStack_c4 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_c0 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  iVar8 = (uintptr_t)iRam0095b238;
  if ((((param_5 == '\0') || (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0x6c))(), iVar1 == 0)) &&
      (iVar1 = this->getBackPack(), iVar1 != 0)) &&
     (iVar1 = stub_BackPack_index2Grid(iVar1,param_2), iVar1 != 0)) {
    if (*(int **)(iVar1 + 0x24) == (int *)0x0) {
      iVar5 = stub_BackPackGrid_getNum();
      if (param_3 < iVar5) {
        iVar5 = param_3;
      }
      uVar6 = this->getBackPack();
      iVar7 = stub_BackPack_takeItemFrom(uVar6,param_2,iVar5);
    }
    else {
      iVar2 = **(int **)(iVar1 + 0x24);
      iVar5 = stub_BackPackGrid_getNum();
      if (param_3 < iVar5) {
        iVar5 = param_3;
      }
      uVar6 = this->getBackPack();
      iVar7 = stub_BackPack_takeItemFrom(uVar6,param_2,iVar5);
      if (((*(int *)(iVar1 + 0x24) != 0) &&
          (((iVar7 >> 0x1f) - iVar7 & (iVar2 >> 0x1f) - iVar2) < 0)) &&
         (iRam0095b23c + param_2 == 0)) {
        stub_ObserverEvent_ObserverEvent(auStack_f8);
        stub_ObserverEvent_SetData_EventObj(auStack_f8,extraout_r1,BASE->f_00e0,BASE->f_00e4);
        ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Item((int)(iVar2),(int)(iVar7),(int)(0xffffffff));
        if (*(int *)(intptr_t)(*(int *)(iVar1 + 0x24) + 0x3c) == 1) {
          ((ObserverEvent*)(uintptr_t)(auStack_f8))->SetData_Block((int)(iVar2));
        }
        stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(iVar8 + iRam0095b258),(uintptr_t)iRam0095b25c,auStack_f8);
        stub_ObserverEvent_dtorObserverEvent(auStack_f8);
      }
    }
    if (iVar7 < iVar5) {
      (**(code **)(intptr_t)(*param_1 + 0x15c))(param_1);
      uVar6 = __aeabi_i2f();
      __aeabi_fmul(uVar6,uRam0095b240);
      iVar2 = __aeabi_f2iz();
      stub_BackPackGrid_BackPackGrid(auStack_f8,iVar1);
      stub_BackPackGrid_setNum(auStack_f8,iVar5 - iVar7);
      uVar6 = ((ClientActor *)(uintptr_t)(param_1))->getActorMgr();
      puVar3 = (undefined4 *)((ClientActor *)(uintptr_t)(param_1))->getPosition();
      uStack_104 = *puVar3;
      uStack_fc = puVar3[2];
      iStack_100 = puVar3[1] + iVar2;
      iVar1 = ((ClientActorMgr *)(uintptr_t)(uVar6))->spawnItem((uintptr_t)(&uStack_104), (uintptr_t)(auStack_f8), 0);
      if (iVar1 == 0) {
        iVar8 = *(int *)(iVar8 + iRam0095b254);
        if ((iStack_c0 + -0xc != iVar8) &&
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_c0 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          func_0x01871148(iStack_c0 + -0xc,&uStack_104);
        }
        if ((iStack_c4 + -0xc != iVar8) &&
           (iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_c4 + -4),-1,__ATOMIC_SEQ_CST), iVar8 < 1)) {
          func_0x01871148(iStack_c4 + -0xc,&uStack_104);
          return iVar7;
        }
      }
      else {
        iVar1 = *(int *)(iVar1 + 0xa8);
        PitchYaw2Direction(&uStack_104,*(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0xc),
                           *(undefined4 *)(uintptr_t)(BASE->f_00a8 + 0x10));
        uVar6 = __aeabi_fmul(uStack_104,uRam0095b244);
        *(undefined4 *)(iVar1 + 0x7c) = uVar6;
        uVar6 = __aeabi_fmul(uStack_fc,uRam0095b244);
        *(undefined4 *)(iVar1 + 0x84) = uVar6;
        uVar6 = __aeabi_fmul(iStack_100,uRam0095b244);
        uVar6 = __aeabi_fadd(uVar6,uRam0095b248);
        *(undefined4 *)(iVar1 + 0x80) = uVar6;
        uVar6 = GenRandomFloat();
        uVar6 = __aeabi_fadd(uVar6,uVar6);
        uVar4 = GenRandomFloat();
        uVar4 = __aeabi_fmul(uVar4,uRam0095b24c);
        __aeabi_fmul(uVar4,uRam0095b250);
        uVar9 = __aeabi_f2d();
        func_0x00642568();
        uVar4 = __aeabi_d2f();
        uVar4 = __aeabi_fmul(uVar6,uVar4);
        uVar4 = __aeabi_fadd(*(undefined4 *)(iVar1 + 0x7c),uVar4);
        *(undefined4 *)(iVar1 + 0x7c) = uVar4;
        func_0x0064255c((int)(long)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        uVar4 = __aeabi_d2f();
        uVar6 = __aeabi_fmul(uVar6,uVar4);
        uVar6 = __aeabi_fadd(*(undefined4 *)(iVar1 + 0x84),uVar6);
        *(undefined4 *)(iVar1 + 0x84) = uVar6;
        uVar6 = GenRandomFloat();
        uVar4 = GenRandomFloat();
        uVar6 = __fb(__asf(uVar6) - __asf(uVar4));
        uVar6 = __aeabi_fmul(uVar6,uRam0095b248);
        uVar6 = __aeabi_fadd(*(undefined4 *)(iVar1 + 0x80),uVar6);
        *(undefined4 *)(iVar1 + 0x80) = uVar6;
        iVar8 = *(int *)(iVar8 + iRam0095b254);
        if ((iStack_c0 + -0xc != iVar8) &&
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_c0 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          func_0x01871148(iStack_c0 + -0xc,auStack_108);
        }
        if ((iStack_c4 + -0xc != iVar8) &&
           (iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_c4 + -4),-1,__ATOMIC_SEQ_CST), iVar8 < 1)) {
          func_0x01871148(iStack_c4 + -0xc,auStack_108);
          return iVar7;
        }
      }
    }
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}
//@END

//@FUNC 0x95b260 onPlayActEvent
void ClientPlayer::onPlayActEvent(int arg0)
{
  auto_0095b260((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x95b500 playAct
undefined4 ClientPlayer::playAct(int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if ((BASE->f_0070 == 0) || (iVar1 = ((ClientActor *)(uintptr_t)this)->getRidingActor(), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    this->onPlayActEvent(param_2);
    stub_ActorBody_stub_m_playAct(BASE->f_0070,param_2);
    uVar2 = 1;
  }
  return uVar2;
}
//@END

//@FUNC 0x95b52c playActionOnTrigger
void ClientPlayer::playActionOnTrigger(int param_2, int param_3)
{
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined1 auStack_e8 [216];
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam0095b5a4) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0095b5a4) + 0x18) != 0)) {
    if ((param_3 < 1) && (0 < param_2)) {
      param_3 = stub_DefManager_getTriggerActBySrcAct(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095b5b0));
    }
    if (0 < param_3) {
      stub_ObserverEvent_ObserverEvent(auStack_e8);
      stub_ObserverEvent_SetData_EventObj(auStack_e8,extraout_r1,BASE->f_00e0,
                 BASE->f_00e4);
      stub_ObserverEvent_SetData_Act(auStack_e8,param_3);
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095b5a8),(uintptr_t)iRam0095b5ac,auStack_e8);
      stub_ObserverEvent_dtorObserverEvent(auStack_e8);
    }
  }
  return;
}
//@END

//@FUNC 0x95b5b4 motionStateChangeOnTrigger
void ClientPlayer::motionStateChangeOnTrigger(undefined4 param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar2;
  undefined1 auStack_e8 [216];
  
  if ((((**(int **)(uintptr_t)((uintptr_t)iRam0095b624) != 0) &&
       (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0095b624) + 0x18) != 0)) &&
      (piVar2 = *(int **)((char *)param_1 + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar2 + 8))(piVar2), iVar1 == 0)) {
    stub_ObserverEvent_ObserverEvent(auStack_e8);
    stub_ObserverEvent_SetData_EventObj(auStack_e8,extraout_r1,BASE->f_00e0,
               BASE->f_00e4);
    stub_ObserverEvent_SetData_PlayerMotion(auStack_e8,param_2);
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095b628),(uintptr_t)iRam0095b62c,auStack_e8);
    stub_ObserverEvent_dtorObserverEvent(auStack_e8);
  }
  return;
}
//@END

//@FUNC 0x95b640 syncUseItemByHomeLand
void ClientPlayer::syncUseItemByHomeLand(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar4 = *(int **)((char *)param_1 + 0x90);
  if (((piVar4 != (int *)0x0) && (iVar1 = (**(code **)(intptr_t)(*piVar4 + 8))(piVar4), iVar1 == 0)) &&
     (iVar1 = stub_GameNetManager_getInstance(), iVar1 != 0)) {
    stub_game_hc_PB_UseItemByHomelandHC_PB_UseItemByHomelandHC(auStack_30);
    uStack_28 = uStack_28 | 3;
    uStack_20 = param_2;
    uStack_1c = param_3;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095b6b8,auStack_30,0,1,3,1,0);
    stub_game_hc_PB_UseItemByHomelandHC_dtorPB_UseItemByHomelandHC(auStack_30);
  }
  return;
}
//@END

//@FUNC 0x95b6bc syncLevelMode
void ClientPlayer::syncLevelMode(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_2c [8];
  uint uStack_24 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((((BASE->f_00b0 != 0) &&
       (puVar5 = *(undefined4 **)(uintptr_t)(BASE->f_00b0 + 0xc4), puVar5 != (undefined4 *)0x0)) &&
      (piVar4 = *(int **)((char *)param_1 + 0x90), piVar4 != (int *)0x0)) &&
     (iVar1 = (**(code **)(intptr_t)(*piVar4 + 8))(piVar4), iVar1 == 0)) {
    stub_game_hc_PB_PlayerLevelModeHC_PB_PlayerLevelModeHC(auStack_2c);
    uStack_1c = *puVar5;
    uStack_24 = uStack_24 | 1;
    uStack_14 = stub_PlayerLevelMode_GetCurExp(puVar5);
    uStack_24 = uStack_24 | 4;
    uStack_18 = stub_PlayerLevelMode_GetCurLevel(puVar5);
    uStack_24 = uStack_24 | 2;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095b758,auStack_2c,0,1,3,1,0);
    stub_game_hc_PB_PlayerLevelModeHC_dtorPB_PlayerLevelModeHC(auStack_2c);
  }
  return;
}
//@END

//@FUNC 0x95b75c sendWorldTimesUpdate
void ClientPlayer::sendWorldTimesUpdate()
{
  auto_0095b75c((int)((uintptr_t)this));
}
//@END

//@FUNC 0x95b818 setSelectedColor
void ClientPlayer::setSelectedColor(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_14;
  
  iVar1 = iRam0095b878;
  if (*(int *)((char *)param_1 + iRam0095b878) != param_2) {
    *(int *)((char *)param_1 + iRam0095b878) = param_2;
    iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    if (iVar2 != 0) {
      stub_game_ch_PB_SetInfoCH_PB_SetInfoCH(auStack_24);
      uStack_14 = *(undefined4 *)((char *)param_1 + iVar1);
      uStack_1c = uStack_1c | 1;
      uVar3 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar3,uRam0095b87c,auStack_24,0,3,1);
      stub_game_ch_PB_SetInfoCH_dtorPB_SetInfoCH(auStack_24);
    }
  }
  return;
}
//@END

//@FUNC 0x95b880 canBePushed
undefined4 ClientPlayer::canBePushed(void)
{
  return 0;
}
//@END

//@FUNC 0x95b898 removeTask
void ClientPlayer::removeTask(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [8];
  uint uStack_24 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
  if (iVar1 != 0) {
    stub_game_ch_PB_AnswerTaskCH_PB_AnswerTaskCH(auStack_2c);
    uStack_18 = 0;
    uStack_24 = uStack_24 | 7;
    uStack_14 = 2;
    uStack_1c = param_2;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar2,uRam0095b904,auStack_2c,0,3,1);
    stub_game_ch_PB_AnswerTaskCH_dtorPB_AnswerTaskCH(auStack_2c);
  }
  if (SELF->f_0074 != 0) {
    stub_PlayerTaskManager_stub_m_removeTask(SELF->f_0074,param_2);
  }
  return;
}
//@END

//@FUNC 0x95b908 addTask
void ClientPlayer::addTask(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [8];
  uint uStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar1 != 0) {
    stub_game_ch_PB_AnswerTaskCH_PB_AnswerTaskCH(auStack_34);
    uStack_2c = uStack_2c | 7;
    uStack_1c = 1;
    uStack_24 = param_2;
    uStack_20 = param_3;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar2,uRam0095b9a0,auStack_34,0,3,1);
    stub_game_ch_PB_AnswerTaskCH_dtorPB_AnswerTaskCH(auStack_34);
  }
  if (SELF->f_0074 != 0) {
    stub_PlayerTaskManager_stub_m_addTask(SELF->f_0074,param_2,param_3);
    iVar1 = this->hasUIControl();
    if (iVar1 != 0) {
      ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam0095b99c, 0x3f800000, 0x3f800000, 1);
    }
  }
  return;
}
//@END

//@FUNC 0x95b9a4 updateTask
void ClientPlayer::updateTask(int param_2, undefined4 param_3, undefined4 param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [8];
  uint uStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (SELF->f_0074 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = stub_PlayerTaskManager_stub_m_updateTask();
  }
  if (((((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
       (iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar2 == 0)) &&
      (iVar2 = this->hasUIControl(), iVar2 == 0)) &&
     ((iVar1 != 0 && (0 < param_2)))) {
    stub_game_hc_PB_UpdateTaskHC_PB_UpdateTaskHC(auStack_34);
    uStack_2c = uStack_2c | 7;
    iStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = param_4;
    uVar3 = stub_GameNetManager_getInstance();
    uVar4 = this->getUin();
    stub_GameNetManager_sendToClient(uVar3,uVar4,uRam0095ba50,auStack_34,0,1,3,1,0);
    stub_game_hc_PB_UpdateTaskHC_dtorPB_UpdateTaskHC(auStack_34);
  }
  return;
}
//@END

//@FUNC 0x95ba54 completeTask
void ClientPlayer::completeTask(int param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_98 [8];
  uint uStack_90 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_88;
  
  if ((((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
      (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar1 == 0)) &&
     (iVar1 = this->hasUIControl(), iVar1 == 0)) {
    stub_game_hc_PB_CompleteTaskHC_PB_CompleteTaskHC(auStack_98);
    uStack_90 = uStack_90 | 1;
    uStack_88 = param_2;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095bb60,auStack_98,0,1,3,1,0);
    stub_game_hc_PB_CompleteTaskHC_dtorPB_CompleteTaskHC(auStack_98);
  }
  if (SELF->f_0074 != 0) {
    iVar1 = this->hasUIControl();
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)(uintptr_t)((uintptr_t)iRam0095bb68);
      ((ClientActor *)(uintptr_t)(param_1))->playSound((uintptr_t)iRam0095bb64, 0x3f800000, 0x3f800000, 1);
      puVar4 = (undefined4 *)*(void **)puVar4;
      iVar1 = stub_DefManager_getNpcTaskDef(*puVar4,param_2);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0xd) != '\0')) {
        uVar2 = stub_DefManager_getStringDef(*puVar4,uRam0095bb6c);
        uVar3 = stub_PlayerTaskManager_convertDialogueStr(SELF->f_0074,*(undefined4 *)(iVar1 + 4));
        func_0x00642448(auStack_98,(uintptr_t)iRam0095bb70,uVar3,uVar2);
        stub_GameEventQue_stub_m_postInfoTips(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095bb74),auStack_98);
      }
    }
    stub_PlayerTaskManager_stub_m_completeTask(SELF->f_0074,param_2);
  }
  return;
}
//@END

//@FUNC 0x95bb78 checkChangeColor
void ClientPlayer::checkChangeColor(undefined4 *param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  intptr_t iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 uStack_3c;
  undefined1 uStack_3b = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined1 uStack_3a = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uStack_34 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((BASE->f_0070 != 0) &&
     ((*(int *)(uintptr_t)(BASE->f_0070 + 0x110) >> 8 & 0xffU) == 0x22)) {
    iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x3c))();
    puVar6 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam0095bcd4);
    iVar2 = stub_DefManager_getBlockDef(*puVar6,iVar1,1);
    if (iVar2 != 0) {
      uVar5 = *(uint *)(iVar2 + 0x88);
      uVar5 = uVar5 & 0xff00 | (uVar5 & 0xff) << 0x10 | (uVar5 & 0xffffff) >> 0x10;
      if (iVar1 == 100) {
        if (BASE->f_0090 != 0) {
          iVar1 = stub_World_getBiome(BASE->f_0090,*param_2,param_2[2]);
          iVar2 = stub_DefManager_getBlockDef(*puVar6,100,1);
          if ((iVar2 != 0) && (iVar1 != 0)) {
            uVar5 = *(uint *)(iVar1 + 100);
          }
        }
      }
      else {
        piVar3 = *(int **)((char *)param_1 + 0x90);
        if (((piVar3 != (int *)0x0) &&
            (iVar1 = (**(code **)(intptr_t)(*piVar3 + 0x30))(piVar3,param_2), iVar1 != 0)) &&
           (*(int *)(iVar1 + 0x58) == 1)) {
          uVar4 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0x40))
                            (*(int **)((char *)param_1 + 0x90),param_2);
          stub_BlockMaterial_getBlockColor(&uStack_3c,iVar1,uVar4);
          uVar5 = CONCAT12(uStack_3c,CONCAT11(uStack_3b,uStack_3a)) | 0xff000000;
        }
      }
      iVar1 = *(int *)(uintptr_t)(BASE->f_0070 + 0x1c8);
      if (*(uint *)((char *)param_1 + iRam0095bcd8) != uVar5) {
        *(uint *)((char *)param_1 + iRam0095bcd8) = uVar5;
        *(undefined4 *)((char *)param_1 + iRam0095bcdc) = 0;
        if (iVar1 == 0) {
          iVar1 = iRam0095bce0;
        }
        SELF->f_02d8 = iVar1;
        stub_game_hc_PB_PlayerBodyColorHC_PB_PlayerBodyColorHC(&uStack_3c);
        uStack_2c = *(undefined4 *)((char *)param_1 + iRam0095bcd8);
        uStack_28 = SELF->f_02d8;
        uStack_34 = uStack_34 | 3;
        uStack_24 = this->getUin();
        uStack_34 = uStack_34 | 4;
        uVar4 = stub_GameNetManager_getInstance();
        stub_GameNetManager_sendBroadCast(uVar4,uRam0095bce4,&uStack_3c,0,1,3);
        stub_game_hc_PB_PlayerBodyColorHC_dtorPB_PlayerBodyColorHC(&uStack_3c);
      }
    }
  }
  return;
}
//@END

//@FUNC 0x95bce8 checkChangeSpawnPoint
void ClientPlayer::checkChangeSpawnPoint(intptr_t param_1,undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x3a0) = *param_2;
  *(undefined4 *)(param_1 + 0x3a4) = param_2[1];
  *(undefined4 *)(param_1 + 0x3a8) = param_2[2];
  iVar1 = (**(code **)(intptr_t)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    stub_game_hc_PB_PlayerSpawnPointHC_PB_PlayerSpawnPointHC(auStack_30);
    uStack_14 = stub_m_getUin(param_1);
    uStack_20 = *param_2;
    uStack_1c = param_2[1];
    uStack_18 = param_2[2];
    uStack_28 = uStack_28 | 0xf;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = stub_m_getUin(param_1);
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095bd74,auStack_30,0,1,3,1,0);
    stub_game_hc_PB_PlayerSpawnPointHC_dtorPB_PlayerSpawnPointHC(auStack_30);
  }
  return;
}
//@END

//@FUNC 0x95bd78 syncOpenFCMUIToClient
void ClientPlayer::syncOpenFCMUIToClient(undefined4 *param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_48 [8];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_34;
  undefined1 uStack_30;
  int *piStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  stub_game_hc_PB_OpenEditFullyCustomModelHC_PB_OpenEditFullyCustomModelHC(auStack_48);
  uStack_40 = uStack_40 | 1;
  if (iStack_38 == 0) {
    iVar3 = stub_operator_new(0x1c);
    stub_game_common_PB_Vector3_PB_Vector3();
    iStack_38 = iVar3;
  }
  uVar4 = *(uint *)(iStack_38 + 8);
  *(undefined4 *)(iStack_38 + 0x10) = *param_2;
  *(uint *)(iStack_38 + 8) = uVar4 | 1;
  *(undefined4 *)(iStack_38 + 0x14) = param_2[1];
  *(uint *)(iStack_38 + 8) = uVar4 | 3;
  *(undefined4 *)(iStack_38 + 0x18) = param_2[2];
  *(uint *)(iStack_38 + 8) = uVar4 | 7;
  uStack_34 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 0xac))();
  uStack_40 = uStack_40 | 0xe;
  uStack_30 = param_3;
  if (piStack_2c == (int *)(intptr_t)**(int **)(uintptr_t)((uintptr_t)iRam0095be6c)) {
    piStack_2c = (int *)stub_operator_new(4);
    *piStack_2c = *(int *)(uintptr_t)((uintptr_t)iRam0095be74) + 0xc;
  }
  func_0x01871e84(piStack_2c,param_4);
  uStack_28 = param_5;
  uStack_40 = uStack_40 | 0x30;
  uStack_24 = param_6;
  uVar1 = stub_GameNetManager_getInstance();
  uVar2 = this->getUin();
  stub_GameNetManager_sendToClient(uVar1,uVar2,uRam0095be70,auStack_48,0,1,3,1,0);
  stub_game_hc_PB_OpenEditFullyCustomModelHC_dtorPB_OpenEditFullyCustomModelHC(auStack_48);
  return;
}
//@END

//@FUNC 0x95be78 playMusicByTrigger
void ClientPlayer::playMusicByTrigger(int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 auStack_48 [2];
  uint uStack_40 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
       (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar1 == 0)) {
      stub_game_hc_PB_TriggerMusicHC_PB_TriggerMusicHC(auStack_48);
      uStack_40 = uStack_40 | 2;
      if (piStack_38 == (int *)(intptr_t)**(int **)(uintptr_t)((uintptr_t)iRam0095bfc8)) {
        piStack_38 = (int *)stub_operator_new(4);
        *piStack_38 = *(int *)(uintptr_t)((uintptr_t)iRam0095bfd0) + 0xc;
      }
      piVar5 = piStack_38;
      uVar2 = func_0x00642430(param_2);
      func_0x0187157c(piVar5,param_2,uVar2);
      iStack_34 = BASE->f_00e0;
      uStack_24 = 1;
      uStack_40 = uStack_40 | 0x3d;
      uStack_28 = param_5;
      uStack_30 = param_3;
      uStack_2c = param_4;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095bfcc,auStack_48,0,1,3,1,0);
      stub_game_hc_PB_TriggerMusicHC_dtorPB_TriggerMusicHC(auStack_48);
    }
  }
  else {
    if ((int *)(uintptr_t)SELF->f_0174 != (int *)0x0) {
      (**(code **)(intptr_t)(*(int *)(uintptr_t)SELF->f_0174 + 4))();
      SELF->f_0174 = 0;
    }
    if ((param_2 != 0) &&
       (piVar5 = (int *)(uintptr_t)**(undefined4 **)(uintptr_t)((uintptr_t)iRam0095bfc4), piVar5 != (int *)0x0)) {
      pcVar4 = *(code **)(intptr_t)(*piVar5 + 0x30);
      auStack_48[0] = stub_Ogre_FixedString_insert(param_2,0xffffffff);
      iVar1 = (*pcVar4)(piVar5,auStack_48,param_3,param_5,param_4);
      SELF->f_0174 = iVar1;
      stub_Ogre_FixedString_release(auStack_48[0]);
      piVar5 = (int *)(uintptr_t)SELF->f_0174;
      if (piVar5 != (int *)0x0) {
        (**(code **)(intptr_t)(*piVar5 + 0x18))(piVar5,param_5);
      }
    }
  }
  return;
}
//@END

//@FUNC 0x95bfd4 stopMusicByTrigger
void ClientPlayer::stopMusicByTrigger(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_40 [8];
  uint uStack_38 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piStack_30 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_2c;
  undefined4 uStack_1c;
  
  iVar1 = this->hasUIControl();
  if ((iVar1 == 0) && (param_2 != 0)) {
    if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
       (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar1 == 0)) {
      stub_game_hc_PB_TriggerMusicHC_PB_TriggerMusicHC(auStack_40);
      uStack_38 = uStack_38 | 2;
      if (piStack_30 == (int *)(intptr_t)**(int **)(uintptr_t)((uintptr_t)iRam0095c0c0)) {
        piStack_30 = (int *)stub_operator_new(4);
        *piStack_30 = *(int *)(uintptr_t)((uintptr_t)iRam0095c0cc) + 0xc;
      }
      piVar4 = piStack_30;
      uVar2 = func_0x00642430(param_2);
      func_0x0187157c(piVar4,param_2,uVar2);
      iStack_2c = BASE->f_00e0;
      uStack_38 = uStack_38 | 0x21;
      uStack_1c = 2;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095c0c4,auStack_40,0,1,3,1,0);
      stub_game_hc_PB_TriggerMusicHC_dtorPB_TriggerMusicHC(auStack_40);
    }
  }
  else {
    if ((int *)(uintptr_t)SELF->f_0174 != (int *)0x0) {
      (**(code **)(intptr_t)(*(int *)(uintptr_t)SELF->f_0174 + 4))();
      SELF->f_0174 = 0;
    }
    piVar4 = (int *)(intptr_t)**(int **)(uintptr_t)((uintptr_t)iRam0095c0c8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(intptr_t)(*piVar4 + 0x10))(piVar4,param_2);
    }
  }
  return;
}
//@END

//@FUNC 0x95c0d0 openDevStoreByTrigger
void ClientPlayer::openDevStoreByTrigger(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  uint uStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_18;
  int iStack_14;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
       (iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar1 == 0)) {
      stub_game_hc_PB_TriggerOpenStoreHC_PB_TriggerOpenStoreHC(auStack_28);
      iStack_18 = BASE->f_00e0;
      iStack_14 = BASE->f_00e4;
      uStack_20 = uStack_20 | 1;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095c164,auStack_28,0,1,3,1,0);
      stub_game_hc_PB_TriggerOpenStoreHC_dtorPB_TriggerOpenStoreHC(auStack_28);
    }
  }
  else {
    uVar2 = stub_Ogre_ScriptVM_game();
    stub_Ogre_ScriptVM_callFunction(uVar2,(uintptr_t)iRam0095c168,(uintptr_t)iRam0095c16c,1);
  }
  return;
}
//@END

//@FUNC 0x95c170 syncMotionState
undefined4 ClientPlayer::syncMotionState(int param_2, bool param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];
  uint uStack_20 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if ((*(int **)((char *)param_1 + 0x90) != (int *)0x0) &&
     (iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))(), iVar1 != 0)) {
    stub_game_ch_PB_PlayerMotionStateChangeCH_PB_PlayerMotionStateChangeCH(auStack_28);
    uStack_20 = uStack_20 | 3;
    uStack_18 = param_2;
    uStack_14 = param_3;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar2,uRam0095c1cc,auStack_28,0,3,1);
    stub_game_ch_PB_PlayerMotionStateChangeCH_dtorPB_PlayerMotionStateChangeCH(auStack_28);
  }
  return 1;
}
//@END

//@FUNC 0x95c1d0 setActionAttrState
void ClientPlayer::setActionAttrState(int param_2, bool param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined1 uStack_14;
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam0095c25c) != 0) &&
     (*(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam0095c25c) + 0x18) != 0)) {
    stub_ClientActor_stub_m_setActionAttrState();
    iVar1 = this->hasUIControl();
    if ((iVar1 == 0) && ((param_2 + iRam0095c260 == 0 || (param_2 == 1)))) {
      stub_game_hc_PB_PlayerCanMoveHC_PB_PlayerCanMoveHC(auStack_24);
      uStack_1c = uStack_1c | 1;
      uStack_14 = param_3;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0095c264,auStack_24,0,1,3,1,0);
      stub_game_hc_PB_PlayerCanMoveHC_dtorPB_PlayerCanMoveHC(auStack_24);
    }
  }
  return;
}
//@END

//@FUNC 0x95c268 checkActionAttrState
bool ClientPlayer::checkActionAttrState(int p1)
{
  (void)p1;
  stub_ClientActor_stub_m_checkActionAttrState();
  /* 原库返回动作属性是否变化, 依赖未被重建的属性表, 暂返回 false */
  return false;
}
//@END

//@FUNC 0x95c270 discardItem
void ClientPlayer::discardItem(int param_2, int param_3)
{
  /* 家园世界走 removeItem; 其它世界先过动作属性检查, 通过后才丢弃. */
  HomeLandMgr *const homeLandMgr = Ogre::Singleton<HomeLandMgr>::ms_Singleton;
  if (homeLandMgr != 0 && homeLandMgr->IsHomeLandWorld()) {
    reinterpret_cast<BackPack *>(static_cast<uintptr_t>(this->getBackPack()))
        ->removeItem(param_2, param_3);
    return;
  }
  WorldManager *const worldMgr = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (worldMgr != 0 && worldMgr->fld_0x18_u32() != 0) {
    if (!this->checkActionAttrState(0x800)) {
      return;
    }
  }
  reinterpret_cast<BackPack *>(static_cast<uintptr_t>(this->getBackPack()))
      ->discardItem(param_2, param_3);
}
//@END

//@FUNC 0x95c2ec revive
uint ClientPlayer::revive(int param_2, int param_3, int param_4, int param_5)
{
  return 0;
}
//@END

//@FUNC 0x95c90c canHurtActor
bool ClientPlayer::canHurtActor(int param_2)
{
  int *param_1 = (int *)this;
  uint uVar1;
  intptr_t iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  intptr_t iVar7;
  undefined4 uVar8;
  intptr_t iVar9;
  int *piVar10;
  
  iVar9 = (uintptr_t)iRam0095cc4c;
  stub_Ogre_LogSetCurParam(iVar9,uRam0095cc50,2);
  iVar7 = iRam0095cc58;
  stub_Ogre_LogMessage((uintptr_t)iRam0095cc54);
  iVar7 = iVar7 + 0x95c93c;
  if (param_2 == 0) {
    puVar6 = *(undefined4 **)(iVar7 + iRam0095cee8);
    iVar2 = stub_ClientManager_getRoomHostType(*puVar6);
    if (iVar2 == 2) {
      stub_Ogre_LogSetCurParam(iVar9,uRam0095cf1c,2);
      stub_Ogre_LogMessage((uintptr_t)iRam0095cf20);
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    uVar4 = *(undefined4 *)(iVar7 + iRam0095cc5c);
    iVar2 = __dynamic_cast(param_2,uVar4,*(undefined4 *)(iVar7 + iRam0095cc60),0);
    puVar6 = *(undefined4 **)(iVar7 + iRam0095cc64);
    iVar3 = stub_ClientManager_getRoomHostType(*puVar6);
    if (iVar3 == 2) {
      iVar3 = __dynamic_cast(param_2,uVar4,*(undefined4 *)(iVar7 + iRam0095cc68),0);
      stub_Ogre_LogSetCurParam(iVar9,uRam0095cc98,2);
      stub_Ogre_LogMessage((uintptr_t)iRam0095cc9c);
      if (iVar3 != 0) {
        puVar5 = *(undefined4 **)(iVar7 + iRam0095cc6c);
        uVar8 = *puVar5;
        uVar4 = this->getUin();
        iVar3 = stub_PermitsManager_canCSPermit(uVar8,uVar4,0,0xd);
        if (iVar3 == 0) {
          stub_Ogre_LogSetCurParam(iVar9,uRam0095cca0,2);
          stub_Ogre_LogMessage((uintptr_t)iRam0095cca4);
          uVar8 = *puVar5;
          uVar4 = this->getUin();
          iVar7 = stub_PermitsManager_stub_m_isHost(uVar8,uVar4);
          if (iVar7 == 0) {
            uVar4 = stub_Ogre_ScriptVM_game();
            uVar8 = this->getUin();
            stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cf04,(uintptr_t)iRam0095cf08,uVar8,1,uRam0095cf00,
                       0xd);
            return false;
          }
          uVar4 = stub_Ogre_ScriptVM_game();
          uVar8 = this->getUin();
          stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cca8,(uintptr_t)iRam0095ccac,uVar8,1,uRam0095cc74,0xd)
          ;
          return false;
        }
      }
      if (iVar2 != 0) {
        puVar5 = *(undefined4 **)(iVar7 + iRam0095cc6c);
        uVar8 = *puVar5;
        uVar4 = this->getUin();
        iVar9 = stub_PermitsManager_canCSPermit(uVar8,uVar4,0,5);
        if (iVar9 == 0) {
          uVar8 = *puVar5;
          uVar4 = this->getUin();
          iVar7 = stub_PermitsManager_stub_m_isHost(uVar8,uVar4);
          if (iVar7 == 0) {
            uVar4 = stub_Ogre_ScriptVM_game();
            uVar8 = this->getUin();
            stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cf0c,(uintptr_t)iRam0095cf10,uVar8,1,uRam0095cf00,5)
            ;
            return false;
          }
          uVar4 = stub_Ogre_ScriptVM_game();
          uVar8 = this->getUin();
          stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095ccc4,(uintptr_t)iRam0095ccc8,uVar8,1,uRam0095cc74,5);
          return false;
        }
      }
    }
    else {
      iVar9 = __dynamic_cast(param_2,uVar4,*(undefined4 *)(iVar7 + iRam0095cc68),0);
      if (iVar9 != 0) {
        puVar5 = *(undefined4 **)(iVar7 + iRam0095cc6c);
        uVar8 = *puVar5;
        uVar4 = this->getUin();
        iVar9 = stub_PermitsManager_canPermit(uVar8,uVar4,0,0xd);
        if (iVar9 == 0) {
          uVar8 = *puVar5;
          uVar4 = this->getUin();
          iVar7 = stub_PermitsManager_stub_m_isHost(uVar8,uVar4);
          if (iVar7 == 0) {
            uVar4 = stub_Ogre_ScriptVM_game();
            uVar8 = this->getUin();
            stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095ccbc,(uintptr_t)iRam0095ccc0,uVar8,1,uRam0095ccb8,
                       0xd);
            return false;
          }
          uVar4 = stub_Ogre_ScriptVM_game();
          uVar8 = this->getUin();
          stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cc78,(uintptr_t)iRam0095cc7c,uVar8,1,uRam0095cc74,0xd)
          ;
          return false;
        }
      }
      if (iVar2 != 0) {
        puVar5 = *(undefined4 **)(iVar7 + iRam0095cc6c);
        uVar8 = *puVar5;
        uVar4 = this->getUin();
        iVar9 = stub_PermitsManager_canPermit(uVar8,uVar4,0,5);
        if (iVar9 == 0) {
          uVar8 = *puVar5;
          uVar4 = this->getUin();
          iVar7 = stub_PermitsManager_stub_m_isHost(uVar8,uVar4);
          if (iVar7 == 0) {
            uVar4 = stub_Ogre_ScriptVM_game();
            uVar8 = this->getUin();
            stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cef0,(uintptr_t)iRam0095cef4,uVar8,1,uRam0095ceec,5)
            ;
            return false;
          }
          uVar4 = stub_Ogre_ScriptVM_game();
          uVar8 = this->getUin();
          stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095ccb0,(uintptr_t)iRam0095ccb4,uVar8,1,uRam0095cc74,5);
          return false;
        }
      }
    }
  }
  piVar10 = *(int **)(iVar7 + iRam0095cc70);
  iVar9 = stub_WorldManager_isGameMakerRunMode(*piVar10);
  if (iVar9 == 0) {
    piVar10 = *(int **)(iVar7 + iRam0095cc80);
    if (0 < *(int *)(intptr_t)(*piVar10 + 0xd4)) {
      iVar3 = (uintptr_t)iRam0095cc84;
      stub_Ogre_LogSetCurParam(iVar3,uRam0095cc88,2);
      stub_Ogre_LogMessage((uintptr_t)iRam0095cc8c,*(undefined4 *)(intptr_t)(*piVar10 + 0xd4));
      iVar9 = stub_ClientManager_getRoomHostType(*puVar6);
      if (iVar9 == 2) {
        stub_Ogre_LogSetCurParam(iVar3,uRam0095cf24,2);
        stub_Ogre_LogMessage((uintptr_t)iRam0095cf28);
        if (iVar2 == 0) {
          return true;
        }
        puVar6 = *(undefined4 **)(iVar7 + iRam0095cf2c);
        uVar8 = *puVar6;
        uVar4 = this->getUin();
        iVar7 = stub_PermitsManager_canCSPermit(uVar8,uVar4,0,5);
        if (iVar7 == 0) {
          stub_Ogre_LogSetCurParam(iVar3,uRam0095cf30,2);
          stub_Ogre_LogMessage((uintptr_t)iRam0095cf34);
          uVar8 = *puVar6;
          uVar4 = this->getUin();
          iVar7 = stub_PermitsManager_stub_m_isHost(uVar8,uVar4);
          if (iVar7 == 0) {
            uVar4 = stub_Ogre_ScriptVM_game();
            uVar8 = this->getUin();
            stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cf4c,(uintptr_t)iRam0095cf50,uVar8,1,uRam0095cf00,5)
            ;
            return false;
          }
          uVar4 = stub_Ogre_ScriptVM_game();
          uVar8 = this->getUin();
          stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cf3c,(uintptr_t)iRam0095cf40,uVar8,1,uRam0095cf38,5);
          return false;
        }
      }
      else {
        puVar6 = *(undefined4 **)(iVar7 + iRam0095cc6c);
        uVar8 = *puVar6;
        uVar4 = this->getUin();
        uVar1 = stub_PermitsManager_canPermit(uVar8,uVar4,0,5);
        if (uVar1 < (iVar2 != 0)) {
          uVar8 = *puVar6;
          uVar4 = this->getUin();
          iVar7 = stub_PermitsManager_stub_m_isHost(uVar8,uVar4);
          if (iVar7 == 0) {
            uVar4 = stub_Ogre_ScriptVM_game();
            uVar8 = this->getUin();
            stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cf14,(uintptr_t)iRam0095cf18,uVar8,1,uRam0095ceec,5)
            ;
            return false;
          }
          uVar4 = stub_Ogre_ScriptVM_game();
          uVar8 = this->getUin();
          stub_Ogre_ScriptVM_callFunction(uVar4,(uintptr_t)iRam0095cc90,(uintptr_t)iRam0095cc94,uVar8,1,uRam0095cc74,5);
          return false;
        }
      }
    }
    goto LAB_0095cace;
  }
  iVar9 = *(int *)(intptr_t)(*piVar10 + 0x18);
  if (*(int *)(iVar9 + 0x60) != 3) {
    return false;
  }
  stub_GameMakerManager_getRuleOptionVal(iVar9,0xd);
  iVar3 = __aeabi_f2iz();
  iVar9 = iVar2;
  if (iVar3 == 1) {
joined_r0x0095cdd4:
    if (iVar9 != 0) {
      return false;
    }
  }
  else if (((iVar3 == 2) && (param_2 != 0)) &&
          (iVar7 = __dynamic_cast(param_2,*(undefined4 *)(iVar7 + iRam0095cf44),
                                  *(undefined4 *)(iVar7 + iRam0095cf48),0), iVar7 != 0)) {
    iVar9 = (**(code **)(intptr_t)(*param_1 + 0x298))(param_1);
    goto joined_r0x0095cdd4;
  }
  if (*(code **)(intptr_t)(*param_1 + 0x1a4) == (code *)(uintptr_t)((uintptr_t)iRam0095cef8)) {
    iVar7 = ((ClientActor *)(uintptr_t)(param_1))->checkActionAttrState(0x20);
  }
  else {
    iVar7 = (**(code **)(intptr_t)(*param_1 + 0x1a4))();
  }
  if (iVar7 == 0) {
    this->notifyGameInfo2Self(1, uRam0095cefc, 0, 0);
    return false;
  }
LAB_0095cace:
  if (iVar2 == 0) {
    return true;
  }
  return *(int *)(iVar2 + 0x460) == 0;
}
//@END

//@FUNC 0x95cf54 interactActor
int ClientPlayer::interactActor(ClientActor *param_1, int param_2, bool param_3)
{
  (void)param_1;
  (void)param_2;
  (void)param_3;
  return 0;
}
//@END

//@FUNC 0x95d234 attackActor
uint32_t ClientPlayer::attackActor(uintptr_t param_2)
{
  (void)param_2;
  return 0;
}
//@END

//@FUNC 0x95d298 doActualChargeAttack
void ClientPlayer::doActualChargeAttack()
{
  auto_0095d298((int *)((uintptr_t)this));
}
//@END

//@FUNC 0x95d954 attackCharge
undefined4 ClientPlayer::attackCharge(int param_2)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = **(undefined4 **)(uintptr_t)((uintptr_t)iRam0095da30);
  uVar1 = this->getCurToolID();
  iVar2 = stub_DefManager_getToolDef(uVar3,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    stub_ActorLiving_setAtkingTarget(param_1,0);
    BASE->f_01cc = 1;
    iVar2 = iRam0095da34;
    BASE->f_01c8 = iRam0095da34;
    uVar1 = this->getCurToolID();
    stub_m_setOperate(param_1,1,iVar2,uVar1,0,0);
    stub_m_notifyOperate2Tracking(param_1,SELF->f_0140,0,BASE->f_026c);
    this->playToolEffect(1, 1);
    this->playToolSound(1, 1);
    uVar1 = 1;
  }
  else {
    this->playToolEffect(0xffffffff, 1);
    this->playToolSound(0xffffffff, 1);
    if (param_2 == 1) {
      this->doActualChargeAttack();
      BASE->f_01c8 = -1;
      BASE->f_01cc = -1;
    }
    stub_m_notifyOperate2Tracking(param_1,SELF->f_0140,param_2,BASE->f_026c);
    this->onOperateEnded();
    uVar1 = 1;
  }
  return uVar1;
}
//@END

//@FUNC 0x95da38 onDie
void ClientPlayer::onDie(void)
{
  ClientActor::onDie();
}
//@END

//@FUNC 0x95df44 interactBlock
uint ClientPlayer::interactBlock(uint *param_2, int param_3, undefined4 *param_4)
{
  return 0;
}
//@END

//@FUNC 0x95ee38 useItem
uint ClientPlayer::useItem(int param_2, int param_3, bool param_4)
{
  return 0;
}
//@END

//@FUNC 0x95f420 useSpecialItem
int ClientPlayer::useSpecialItem(int param_2, int param_3, int param_4)
{
  return 0;
}
//@END

//@FUNC 0x95f614 attackedFrom
uint32_t ClientPlayer::attackedFrom(uintptr_t p1, uintptr_t p2)
{
  int *param_2 = (int *)p1;
  int param_3 = (int)p2;
  return 0;
}
//@END

//@FUNC 0x95fa68 useItemSkill
int ClientPlayer::useItemSkill(int param_2, int param_3, int param_4, undefined4 *param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
{
  return 0;
}
//@END

//@FUNC 0x95ff00 selectShortcutOnTrigger
void ClientPlayer::selectShortcutOnTrigger(int param_2, int param_3)
{
  int *param_1 = (int *)this;
  undefined4 uVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_f0 [2];
  uint uStack_e8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  
  iVar2 = **(int **)(uintptr_t)((uintptr_t)iRam00960000);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) && (BASE->f_0090 != 0)) &&
     (iVar2 = stub_WorldManager_isGameMakerRunMode(iVar2), iVar2 != 0)) {
    iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    if (iVar2 == 0) {
      iVar2 = this->getUin();
      piVar3 = (int *)(uintptr_t)((uintptr_t)iRam00960008);
      stub_ObserverEvent_ObserverEvent(aiStack_f0);
      iVar4 = *piVar3;
      aiStack_f0[0] = iVar4 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_f0,extraout_r1,iVar2,iVar2 >> 0x1f);
      stub_ObserverEvent_SetData_ToObj(aiStack_f0,extraout_r1_00,0xffffffff,0xffffffff);
      stub_ObserverEvent_SetData_Item(aiStack_f0,param_2,param_3,0xffffffff);
      stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam0096000c),(uintptr_t)iRam00960010,aiStack_f0);
      aiStack_f0[0] = iVar4 + 8;
      stub_ObserverEvent_dtorObserverEvent(aiStack_f0);
    }
    else {
      stub_game_ch_PB_PlayerSelectShortcutCH_PB_PlayerSelectShortcutCH(aiStack_f0);
      iStack_e0 = this->getUin();
      iStack_dc = iStack_e0 >> 0x1f;
      uStack_e8 = uStack_e8 | 7;
      uStack_d8 = param_2;
      uStack_d4 = param_3;
      uVar1 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar1,uRam00960004,aiStack_f0,0,3,1);
      stub_game_ch_PB_PlayerSelectShortcutCH_dtorPB_PlayerSelectShortcutCH(aiStack_f0);
    }
  }
  return;
}
//@END

//@FUNC 0x960014 clickActorOnTrigger
void ClientPlayer::clickActorOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_01 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_02 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int aiStack_1d8 [54];
  int aiStack_100 [2];
  uint uStack_f8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  
  if ((**(int **)(uintptr_t)((uintptr_t)iRam00960190) != 0) &&
     (piVar3 = *(int **)(param_1 + 0x90), piVar3 != (int *)0x0)) {
    iVar1 = (**(code **)(intptr_t)(*piVar3 + 8))(piVar3);
    if (iVar1 == 0) {
      iVar1 = stub_m_getUin(param_1);
      stub_ObserverEvent_ObserverEvent(aiStack_1d8);
      iVar4 = *(int *)(uintptr_t)((uintptr_t)iRam00960194);
      aiStack_1d8[0] = iVar4 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1d8,extraout_r1,iVar1,iVar1 >> 0x1f);
      stub_ObserverEvent_SetData_ToObj(aiStack_1d8,extraout_r1_00,param_3,param_4);
      stub_ObserverEvent_SetData_Hurt(aiStack_1d8,0);
      if (0 < param_5) {
        stub_ObserverEvent_SetData_TargetActorID(aiStack_1d8,param_5);
      }
      puVar5 = *(undefined4 **)(uintptr_t)((uintptr_t)iRam00960198);
      stub_ObserverEventManager_OnTriggerEvent(*puVar5,(uintptr_t)iRam0096019c,aiStack_1d8);
      iVar1 = stub_m_getUin(param_1);
      stub_ObserverEvent_ObserverEvent(aiStack_100);
      iVar6 = *(int *)(uintptr_t)((uintptr_t)iRam009601a0);
      aiStack_100[0] = iVar6 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_100,extraout_r1_01,param_3,param_4);
      stub_ObserverEvent_SetData_ToObj(aiStack_100,extraout_r1_02,iVar1,iVar1 >> 0x1f);
      stub_ObserverEvent_SetData_Hurt(aiStack_100,0);
      if (0 < param_5) {
        stub_ObserverEvent_SetData_Actor(aiStack_100,param_5);
      }
      stub_ObserverEventManager_OnTriggerEvent(*puVar5,(uintptr_t)iRam009601a4,aiStack_100);
      aiStack_100[0] = iVar6 + 8;
      stub_ObserverEvent_dtorObserverEvent(aiStack_100);
      aiStack_1d8[0] = iVar4 + 8;
      stub_ObserverEvent_dtorObserverEvent(aiStack_1d8);
    }
    else {
      stub_game_ch_PB_PlayerClickCH_PB_PlayerClickCH(aiStack_100);
      iStack_e8 = param_5;
      uStack_f8 = uStack_f8 | 7;
      uStack_e4 = 0;
      uStack_f0 = param_3;
      uStack_ec = param_4;
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar2,uRam009601a8,aiStack_100,0,3,1);
      stub_game_ch_PB_PlayerClickCH_dtorPB_PlayerClickCH(aiStack_100);
    }
  }
  return;
}
//@END

//@FUNC 0x9601ac clickBlockOnTrigger
void ClientPlayer::clickBlockOnTrigger(undefined4 param_2, undefined4 *param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int aiStack_f8 [2];
  uint uStack_f0 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  intptr_t iStack_d8 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  if ((*(int **)((char *)param_1 + 0x90) == (int *)0x0) ||
     (iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))(), iVar1 == 0)) {
    iVar1 = this->getUin();
    uVar3 = *param_3;
    uVar4 = param_3[1];
    piVar5 = (int *)(uintptr_t)((uintptr_t)iRam009602ec);
    uVar7 = param_3[2];
    stub_ObserverEvent_ObserverEvent(aiStack_f8);
    iVar6 = *piVar5;
    aiStack_f8[0] = iVar6 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_f8,extraout_r1,iVar1,iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_Block(aiStack_f8,param_2);
    uVar3 = __aeabi_i2f(uVar3);
    uVar4 = __aeabi_i2f(uVar4);
    uVar7 = __aeabi_i2f(uVar7);
    stub_ObserverEvent_SetData_Position(aiStack_f8,uVar3,uVar4,uVar7);
    stub_ObserverEventManager_OnTriggerEvent(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009602f0),(uintptr_t)iRam009602f4,aiStack_f8);
    aiStack_f8[0] = iVar6 + 8;
    stub_ObserverEvent_dtorObserverEvent(aiStack_f8);
  }
  else {
    stub_game_ch_PB_PlayerClickCH_PB_PlayerClickCH(aiStack_f8);
    uStack_e0 = 0;
    uStack_f0 = uStack_f0 | 0xf;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_dc = param_2;
    if (iStack_d8 == 0) {
      iVar1 = stub_operator_new(0x1c);
      stub_game_common_PB_Vector3_PB_Vector3();
      iStack_d8 = iVar1;
    }
    uVar2 = *(uint *)(iStack_d8 + 8);
    *(undefined4 *)(iStack_d8 + 0x10) = *param_3;
    *(uint *)(iStack_d8 + 8) = uVar2 | 1;
    *(undefined4 *)(iStack_d8 + 0x14) = param_3[1];
    *(uint *)(iStack_d8 + 8) = uVar2 | 3;
    *(undefined4 *)(iStack_d8 + 0x18) = param_3[2];
    *(uint *)(iStack_d8 + 8) = uVar2 | 7;
    uVar3 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToHost(uVar3,uRam009602f8,aiStack_f8,0,3,1);
    stub_game_ch_PB_PlayerClickCH_dtorPB_PlayerClickCH(aiStack_f8);
  }
  return;
}
//@END

//@FUNC 0x9602fc rotateCamera
void ClientPlayer::rotateCamera(float param_2, float param_3)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = this->hasUIControl();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
    if (iVar1 == 0) {
      stub_game_hc_PB_PlayerCameraRotateHC_PB_PlayerCameraRotateHC(auStack_30);
      uStack_28 = uStack_28 | 3;
      uStack_20 = param_3;
      uStack_1c = param_2;
      uVar2 = stub_GameNetManager_getInstance();
      uVar3 = this->getUin();
      stub_GameNetManager_sendToClient(uVar2,uVar3,uRam0096038c,auStack_30,0,1,3,1,0);
      stub_game_hc_PB_PlayerCameraRotateHC_dtorPB_PlayerCameraRotateHC(auStack_30);
    }
  }
  else {
    stub_GameCamera_setRotate(*(undefined4 *)(uintptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00960390) + iRam00960394),param_2,param_3);
  }
  return;
}
//@END

//@FUNC 0x960398 changeViewMode
void ClientPlayer::changeViewMode(int param_2, bool param_3, bool param_4)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  piVar4 = *(int **)(uintptr_t)((uintptr_t)iRam0096044c);
  iVar1 = *piVar4;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = this->hasUIControl();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
      if (iVar1 == 0) {
        stub_game_hc_PB_PlayerChangeViewModeHC_PB_PlayerChangeViewModeHC(auStack_30);
        uStack_28 = uStack_28 | 7;
        uStack_20 = param_2;
        uStack_1c = param_3;
        uStack_1b = param_4;
        uVar2 = stub_GameNetManager_getInstance();
        uVar3 = this->getUin();
        stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00960458,auStack_30,0,1,3,1,0);
        stub_game_hc_PB_PlayerChangeViewModeHC_dtorPB_PlayerChangeViewModeHC(auStack_30);
      }
    }
    else {
      stub_PlayerControl_setViewMode(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00960450),param_2,0);
      *(undefined1 *)(uintptr_t)(*(int *)(intptr_t)(*piVar4 + 0x18) + iRam00960454) = param_3;
    }
  }
  return;
}
//@END

//@FUNC 0x96045c resetDeformation
void ClientPlayer::resetDeformation(int param_2)
{
  int *param_1 = (int *)this;
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 extraout_r1_00 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  intptr_t iVar3;
  intptr_t iVar4;
  undefined4 *puVar5;
  uint uVar6;
  intptr_t iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  *(undefined2 *)((uintptr_t)param_1 + iRam0096058c) = param_2;
  iVar7 = (uintptr_t)iRam00960590;
  if ((SELF->f_009c - SELF->f_0098 >> 3 == 0) && (SELF->f_00a8 - SELF->f_00a4 >> 3 == 0)) {
    this->restoreSkin();
  }
  else {
    (**(code **)(intptr_t)(*param_1 + 0x2ac))(param_1,0x53,1,0x7f);
    uVar2 = 0x310;
    iVar3 = SELF->f_0098;
    if (SELF->f_009c - iVar3 >> 3 != 0) {
      uVar6 = 0;
      puVar8 = *(undefined4 **)(iVar7 + iRam00960594);
      do {
        puVar5 = (undefined4 *)(iVar3 + uVar6 * 8);
        uVar9 = stub_WorldManager_findActorByWID(*puVar8,uVar2,*puVar5,puVar5[1]);
        uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)(long)uVar9 != 0) {
          ((ClientActor *)(uintptr_t)((int)(long)uVar9))->setNeedClear(0);
          uVar2 = extraout_r1;
        }
        iVar3 = SELF->f_0098;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(SELF->f_009c - iVar3 >> 3));
    }
    iVar3 = iRam0096058c;
    iVar4 = SELF->f_00a4;
    if (SELF->f_00a8 - iVar4 >> 3 != 0) {
      uVar6 = 0;
      puVar8 = *(undefined4 **)(iVar7 + iRam00960594);
      do {
        puVar5 = (undefined4 *)(iVar4 + uVar6 * 8);
        uVar9 = stub_WorldManager_findActorByWID(*puVar8,uVar2,*puVar5,puVar5[1]);
        uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)(long)uVar9 != 0) {
          uVar9 = __dynamic_cast((int)(long)uVar9,*(undefined4 *)(iVar7 + iRam00960598),
                                 *(undefined4 *)(iVar7 + iRam0096059c),0,
                                 *(undefined4 *)(iVar7 + iRam00960598),
                                 *(undefined4 *)(iVar7 + iRam0096059c));
          uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
          piVar1 = (int *)uVar9;
          if (piVar1 != (int *)0x0) {
            *(undefined2 *)((int)(long)piVar1 + iVar3) = 3;
            (**(code **)(intptr_t)(*piVar1 + 0x4b8))();
            uVar2 = extraout_r1_00;
          }
        }
        iVar4 = SELF->f_00a4;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(SELF->f_00a8 - iVar4 >> 3));
    }
    this->changeViewMode(1, 0, 0);
  }
  return;
}
//@END

//@FUNC 0x9605a0 syncAttr
void ClientPlayer::syncAttr(int param_2, float param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [8];
  uint uStack_28 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  stub_game_hc_PB_PlayerSetAttrHC_PB_PlayerSetAttrHC(auStack_30);
  uStack_28 = uStack_28 | 3;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uVar1 = stub_GameNetManager_getInstance();
  uVar2 = this->getUin();
  stub_GameNetManager_sendToClient(uVar1,uVar2,uRam009605fc,auStack_30,0,1,3,1,0);
  stub_game_hc_PB_PlayerSetAttrHC_dtorPB_PlayerSetAttrHC(auStack_30);
  return;
}
//@END

//@FUNC 0x960600 setFreezing
void ClientPlayer::setFreezing(int param_2)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_24 [8];
  uint uStack_1c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_14;
  
  *(undefined4 *)((uintptr_t)param_1 + iRam00960680) = param_2;
  piVar4 = (int *)(uintptr_t)BASE->f_0090;
  if (((piVar4 != (int *)0x0) && (iVar1 = (**(code **)(intptr_t)(*piVar4 + 8))(piVar4), iVar1 == 0)) &&
     (iVar1 = this->hasUIControl(), iVar1 == 0)) {
    stub_game_hc_PB_PlayerFreezingHC_PB_PlayerFreezingHC(auStack_24);
    uStack_1c = uStack_1c | 1;
    uStack_14 = param_2;
    uVar2 = stub_GameNetManager_getInstance();
    uVar3 = this->getUin();
    stub_GameNetManager_sendToClient(uVar2,uVar3,uRam00960684,auStack_24,0,1,3,1,0);
    stub_game_hc_PB_PlayerFreezingHC_dtorPB_PlayerFreezingHC(auStack_24);
  }
  return;
}
//@END

//@FUNC 0x960688 attriChangeOnTrigger
void ClientPlayer::attriChangeOnTrigger(int * arg0)
{
  auto_00960688((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}
//@END

//@FUNC 0x9607b4 playActForTrigger
uint32_t ClientPlayer::playActForTrigger(int param_2)
{
  int *param_1 = (int *)this;
  intptr_t iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_34 [8];
  uint uStack_2c = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = stub_DefManager_getTriggerActDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam009608b0));
  if ((((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 0xfffffffd) != 1)) ||
      (BASE->f_0070 == 0)) ||
     ((iVar1 = ((ClientActor *)(uintptr_t)(param_1))->getRidingActor(), iVar1 != 0 ||
      (iVar1 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x70) + 4))(*(int **)((char *)param_1 + 0x70),param_2),
      iVar1 == 0)))) {
    iVar1 = 0;
  }
  else if (param_2 == *(int *)(uintptr_t)(BASE->f_0070 + 0x23c)) {
    iVar2 = (**(code **)(intptr_t)(**(int **)((char *)param_1 + 0x90) + 8))();
    if (iVar2 == 0) {
      stub_game_hc_PB_PlayActHC_PB_PlayActHC(auStack_34);
      uStack_24 = this->getUin();
      iStack_20 = 0xffffffff;
      uStack_2c = uStack_2c | 7;
      iStack_1c = param_2;
      stub_MpActorManager_sendMsgToTrackingPlayers(*(undefined4 *)(uintptr_t)(BASE->f_0090 + 0x5b8),uRam009608b8,auStack_34,param_1,0
                 ,3);
      stub_game_hc_PB_PlayActHC_dtorPB_PlayActHC(auStack_34);
    }
    else {
      stub_game_ch_PB_PlayActCH_PB_PlayActCH();
      uStack_24 = 0xffffffff;
      uStack_2c = uStack_2c | 3;
      iStack_20 = param_2;
      uVar3 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar3,uRam009608b4,auStack_34,0,3,1);
      stub_game_ch_PB_PlayActCH_dtorPB_PlayActCH(auStack_34);
      iVar1 = iVar2;
    }
  }
  return iVar1;
}
//@END

//@FUNC 0x9608c0 getCarryingBindPos
uint32_t * ClientPlayer::getCarryingBindPos()
{
  undefined4 param_1buf[64] = {0};
  undefined4 *param_1 = param_1buf;
  intptr_t param_2 = (intptr_t)this;
  intptr_t iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  intptr_t iVar12;
  undefined8 uVar13;
  
  if ((*(int *)(param_2 + 0x70) == 0) ||
     (uVar7 = *(uint *)(intptr_t)(*(int *)(param_2 + 0x70) + 0x110),
     iVar1 = stub_DefManager_getRoleDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00960a00),uVar7 & 0xf,(int)(long)uVar7 >> 4 & 0xf
                       ), iVar1 == 0)) {
    stub_ClientActor_stub_m_getCarryingBindPos(param_1,param_2);
  }
  else {
    iVar12 = *(int *)(param_2 + 0xa8);
    iVar8 = *(int *)(iVar12 + 0x6c);
    iVar9 = *(int *)(iVar12 + 0x70);
    iVar10 = *(int *)(iVar12 + 0x74);
    uVar2 = __aeabi_fdiv(*(undefined4 *)(iVar12 + 0x78),uRam00960a04);
    uVar3 = __aeabi_i2f(*(int *)(iVar12 + 0x44) * 10 + iVar10 * -10);
    __aeabi_fmul(uVar2,uVar3);
    iVar4 = __aeabi_f2iz();
    piVar11 = *(int **)(uintptr_t)((uintptr_t)iRam00960a08);
    uVar13 = __aeabi_i2d((iVar10 * 10 + iVar4) - piVar11[2]);
    __aeabi_ddiv((int)(long)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam009609f8,uRam009609fc);
    uVar3 = __aeabi_d2f();
    uVar5 = __aeabi_i2f(*(undefined4 *)(iVar1 + iRam00960a0c));
    uVar6 = __aeabi_i2f(*(int *)(iVar12 + 0x40) * 10 + iVar9 * -10);
    __aeabi_fmul(uVar2,uVar6);
    iVar1 = __aeabi_f2iz();
    uVar13 = __aeabi_i2d((iVar1 + iVar9 * 10) - piVar11[1]);
    __aeabi_ddiv((int)(long)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam009609f8,uRam009609fc);
    uVar6 = __aeabi_d2f();
    uVar5 = __aeabi_fadd(uVar5,uVar6);
    uVar6 = __aeabi_i2f(*(int *)(iVar12 + 0x3c) * 10 + iVar8 * -10);
    __aeabi_fmul(uVar2,uVar6);
    iVar1 = __aeabi_f2iz();
    uVar13 = __aeabi_i2d((iVar8 * 10 + iVar1) - *piVar11);
    __aeabi_ddiv((int)(long)uVar13,(int)((ulonglong)uVar13 >> 0x20),uRam009609f8,uRam009609fc);
    uVar2 = __aeabi_d2f();
    param_1[1] = uVar5;
    *param_1 = uVar2;
    param_1[2] = uVar3;
  }
  return param_1;
}
//@END

//@FUNC 0x960a10 moveMobItem
void ClientPlayer::moveMobItem(int arg0, int arg1)
{
  auto_00960a10((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}
//@END

//@FUNC 0x960e0c InteractMobItem
uint ClientPlayer::InteractMobItem(int param_2, int param_3)
{
  return 0;
}
//@END

//@FUNC 0x9612e4 restoreSkin
void ClientPlayer::restoreSkin()
{
  auto_009612e4((int *)((uintptr_t)this));
}
//@END

//@FUNC 0x961840 DeformationSkin
void ClientPlayer::DeformationSkin(int arg0)
{
  auto_00961840((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
//@END

//@FUNC 0x961cc4 OpenClosetUI
void ClientPlayer::OpenClosetUI(void)
{
  int *param_1 = (int *)this;
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  intptr_t iVar11;
  int iVar12;
  undefined1 uStack00000004;
  undefined1 uStack0000000c;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack00000020;
  undefined1 uStack00000024;
  intptr_t aiStack_220 [128];
  
  iVar3 = iRam00961e3c;
  iVar12 = iRam00961e3c + 0x200;
  iVar9 = iRam00961e3c + 0x200;
  iVar2 = iRam00961e3c + 0x200;
  iVar11 = (uintptr_t)iRam00961e40;
  iVar4 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
  if (iVar4 == 0) {
    iVar4 = this->hasUIControl();
    if (iVar4 == 0) {
      puVar10 = &uStack00000004 + iVar3;
      stub_game_hc_PB_Open_HomeCloset_HC_PB_Open_HomeCloset_HC(puVar10);
      *(undefined4 *)(&uStack00000020 + iVar3) = 0;
      func_0x0064240c(&uStack00000024 + iVar3,0,uRam00961e44);
      uVar5 = stub_Ogre_ScriptVM_game();
      puVar1 = &uStack00000020 + iVar3;
      *(undefined1 **)((uintptr_t)aiStack_220 + iVar12) = puVar1;
      stub_Ogre_ScriptVM_callFunction(uVar5,(uintptr_t)iRam00961e48,(uintptr_t)iRam00961e4c,0x800);
      *(undefined4 *)((uintptr_t)aiStack_220 + iRam00961e50 + iVar3 + -0x18 + 0x220) = 0;
      func_0x0064240c((int)(long)aiStack_220 + iRam00961e54 + iVar3 + -0x18 + 0x220,0,uRam00961e44);
      uVar5 = stub_Ogre_ScriptVM_game();
      iVar12 = (int)(long)aiStack_220 + iRam00961e50 + iVar3 + 0x208;
      *(int *)((uintptr_t)aiStack_220 + iVar9) = iVar12;
      stub_Ogre_ScriptVM_callFunction(uVar5,(uintptr_t)iRam00961e58,(uintptr_t)iRam00961e5c,0x800);
      *(uint *)(&uStack0000000c + iVar3) = *(uint *)(&uStack0000000c + iVar3) | 2;
      piVar7 = *(int **)(&uStack00000014 + iVar3);
      piVar8 = *(int **)(iVar11 + iRam00961e60);
      if (piVar7 == (int *)*(void **)piVar8) {
        piVar7 = (int *)stub_operator_new(4);
        iVar9 = *(int *)(iVar11 + iRam00961e70);
        *(int *)((uintptr_t)aiStack_220 + iVar3 + 0x21c) = iVar9;
        *piVar7 = iVar9 + 0xc;
        *(int **)(&uStack00000014 + iVar3) = piVar7;
      }
      uVar5 = func_0x00642430(puVar1);
      func_0x0187157c(piVar7,puVar1,uVar5);
      *(uint *)(&uStack0000000c + iVar3) = *(uint *)(&uStack0000000c + iVar3) | 4;
      piVar7 = *(int **)(&uStack00000018 + iVar3);
      if (piVar7 == (int *)*(void **)piVar8) {
        piVar7 = (int *)stub_operator_new(4);
        iVar9 = *(int *)(iVar11 + iRam00961e70);
        *(int *)((uintptr_t)aiStack_220 + iVar3 + 0x21c) = iVar9;
        *piVar7 = iVar9 + 0xc;
        *(int **)(&uStack00000018 + iVar3) = piVar7;
      }
      uVar5 = func_0x00642430(iVar12);
      func_0x0187157c(piVar7,iVar12,uVar5);
      uVar5 = stub_GameNetManager_getInstance();
      uVar6 = this->getUin();
      *(undefined4 *)((uintptr_t)aiStack_220 + iVar2) = 0;
      *(undefined4 *)((uintptr_t)aiStack_220 + iVar3 + 0x204) = 1;
      *(undefined4 *)((uintptr_t)aiStack_220 + iVar3 + 0x208) = 3;
      *(undefined4 *)((uintptr_t)aiStack_220 + iVar3 + 0x20c) = 1;
      *(undefined4 *)((uintptr_t)aiStack_220 + iVar3 + 0x210) = 0;
      stub_GameNetManager_sendToClient(uVar5,uVar6,uRam00961e64,puVar10);
      stub_game_hc_PB_Open_HomeCloset_HC_dtorPB_Open_HomeCloset_HC(puVar10);
    }
    else {
      puVar10 = (undefined1 *)((uintptr_t)aiStack_220 + iRam00961e50 + iVar3 + 0x208);
      *puVar10 = 0;
      uVar5 = stub_Ogre_ScriptVM_game();
      stub_Ogre_ScriptVM_callFunction(uVar5,(uintptr_t)iRam00961e68,(uintptr_t)iRam00961e6c,puVar10);
    }
  }
  return;
}
//@END

//@FUNC 0x961e74 saveArchDataByTicks
void ClientPlayer::saveArchDataByTicks(undefined4 arg0, int arg1, undefined4 arg2)
{
  auto_00961e74((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}
//@END

//@FUNC 0x962160 tick
void ClientPlayer::tick(void)
{
  ClientLiving::tick();
}
//@END

//@FUNC 0x963538 saveArchDataByLeave
void ClientPlayer::saveArchDataByLeave(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  int *piVar3;
  
  piVar3 = *(int **)((char *)param_1 + 0x90);
  if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(intptr_t)(*piVar3 + 0xa0))(piVar3), iVar1 != 0)) {
    __aeabi_uidivmod(*(undefined4 *)((char *)param_1 + iRam00963574),0x4b0);
    uVar2 = __aeabi_idiv(extraout_r1,0x14);
    this->saveArchDataByTicks(uVar2, 1, 0);
  }
  return;
}
//@END

//@FUNC 0x963578 addSFActivity
void ClientPlayer::addSFActivity(int param_2, int param_3, int param_4, bool param_5)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_3c [8];
  uint uStack_34 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar3 = *(int **)(uintptr_t)((uintptr_t)iRam00963618);
  iVar4 = *piVar3;
  if ((iVar4 != 0) && (iVar4 = stub_SpringFestivalActivityMgr_getSFActivityState(iVar4), iVar4 != 0)) {
    if (param_5 == '\0') {
      stub_SpringFestivalActivityMgr_setConditionProgress(*piVar3,param_2,param_3,param_4);
    }
    else {
      stub_game_hc_PB_SFActivity_HC_PB_SFActivity_HC(auStack_3c);
      uStack_34 = uStack_34 | 7;
      uStack_2c = param_2;
      uStack_28 = param_3;
      uStack_24 = param_4;
      uVar1 = stub_GameNetManager_getInstance();
      uVar2 = this->getUin();
      stub_GameNetManager_sendToClient(uVar1,uVar2,uRam0096361c,auStack_3c,0,1,3,1,0);
      stub_game_hc_PB_SFActivity_HC_dtorPB_SFActivity_HC(auStack_3c);
    }
  }
  return;
}
//@END

//@FUNC 0x963620 update
void ClientPlayer::update(float param_2)
{
  int *param_1 = (int *)this;
  byte bVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int *piVar9;
  int *piVar10;
  
  stub_ActorLiving_stub_m_update();
  iVar2 = stub_m_getSurviveDay(param_1,0xffffffff);
  if (*(int *)((uintptr_t)param_1 + iRam00963880) < iVar2) {
    if (*(int *)((uintptr_t)param_1 + iRam00963880) != -1) {
      this->addAchievement((int)(3), (ACHIEVEMENT_TYPE)(0x25), (int)(0xffffffff), (int)(1));
      if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
         (iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar2 == 0)) {
        bVar1 = this->hasUIControl();
        this->addSFActivity(10, 1, 1, bVar1 ^ 1);
      }
      iVar2 = stub_DefManager_getExtremityScoreDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00963884),0x25,0);
      if (iVar2 != 0) {
        (**(code **)(intptr_t)(*param_1 + 0x2f0))(param_1,*(undefined4 *)(iVar2 + 0x50));
      }
      this->ReportSurviveDay();
    }
    uVar3 = stub_m_getSurviveDay(param_1,0xffffffff);
    *(undefined4 *)((uintptr_t)param_1 + iRam00963880) = uVar3;
  }
  if ((int *)(uintptr_t)BASE->f_0090 == (int *)0x0) goto LAB_009636ec;
  uVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xac))();
  iVar2 = stub_m_getSurviveDay(param_1,uVar3);
  if (iVar2 <= SELF->f_01c0) goto LAB_009636ec;
  if (SELF->f_01c0 == -1) {
LAB_0096381a:
    piVar9 = (int *)(uintptr_t)BASE->f_0090;
  }
  else {
    pcVar8 = *(code **)(intptr_t)(*param_1 + 0x2ec);
    uVar3 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 0xac))();
    (*pcVar8)(param_1,3,0x25,uVar3,1);
    piVar9 = (int *)0x0;
    if ((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) {
      iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))();
      if (iVar2 != 0) goto LAB_0096381a;
      bVar1 = this->hasUIControl();
      this->addSFActivity(10, 1, 1, bVar1 ^ 1);
      piVar9 = (int *)(uintptr_t)BASE->f_0090;
    }
  }
  uVar3 = (**(code **)(intptr_t)(*piVar9 + 0xac))();
  iVar2 = stub_m_getSurviveDay(param_1,uVar3);
  SELF->f_01c0 = iVar2;
LAB_009636ec:
  if ((SELF->f_0144 != 0) && (iVar2 = stub_GunLogical_getGunDef(), iVar2 != 0)) {
    stub_GunLogical_stub_m_update(SELF->f_0144,param_2);
  }
  piVar9 = (int *)(uintptr_t)SELF->f_002c;
  piVar10 = param_1 + 0xa7;
  while (piVar4 = piVar9, piVar9 != piVar10) {
    while( true ) {
      iVar2 = __fb(__asf(piVar4[5]) - __asf(param_2));
      piVar4[5] = iVar2;
      iVar2 = __aeabi_fcmplt(iVar2,0);
      if (iVar2 != 0) break;
      piVar4 = (int *)func_0x0185ead8(piVar4);
      if (piVar4 == piVar10) goto LAB_0096373e;
    }
    piVar9 = (int *)func_0x0185ead8(piVar4);
    func_0x0185eda4(piVar4,piVar10);
    stub_operator_delete();
    SELF->f_0034 = SELF->f_0034 + -1;
  }
LAB_0096373e:
  stub_MotionControl_stub_m_update((int)(long)param_1 + iRam00963888,param_2);
  piVar9 = (int *)(uintptr_t)SELF->f_0174;
  if (piVar9 != (int *)0x0) {
    iVar2 = __aeabi_fadd(param_2,SELF->f_0170);
    SELF->f_0170 = iVar2;
    iVar2 = __aeabi_fcmpge(iVar2,0x3f000000);
    if (iVar2 != 0) {
      uVar6 = (**(code **)(intptr_t)(*piVar9 + 0x20))(piVar9);
      uVar7 = (**(code **)(intptr_t)(*(int *)(uintptr_t)SELF->f_0174 + 8))();
      if (uVar6 < ((uVar7 ^ 1) & 0xff)) {
        if ((int *)(uintptr_t)SELF->f_0174 != (int *)0x0) {
          (**(code **)(intptr_t)(*(int *)(uintptr_t)SELF->f_0174 + 4))();
          SELF->f_0174 = 0;
        }
        stub_GameEventQue_postFinishPlaySound(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00963890));
      }
      SELF->f_0170 = 0;
    }
  }
  iVar2 = iRam0096388c;
  if (((0 < *(short *)((uintptr_t)param_1 + iRam0096388c)) && (BASE->f_0070 != 0)) &&
     (iVar5 = stub_ActorBody_hasAnimPlaying(BASE->f_0070,0x53), iVar5 == 0)) {
    this->restoreSkin();
    *(undefined2 *)((int)(long)param_1 + iVar2) = 0;
  }
  return;
}
//@END

//@FUNC 0x963894 destroyBlock
void ClientPlayer::destroyBlock(int * arg0, int arg1, uint arg2, byte arg3)
{
  auto_00963894((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (byte)((uintptr_t)&arg3));
}
//@END

//@FUNC 0x9652ec recoverBlock
undefined4 ClientPlayer::recoverBlock(int *param_2, undefined4 param_3, int param_4)
{
  return 0;
}
//@END

//@FUNC 0x965bc8 enchant
int ClientPlayer::enchant(int param_2, int param_3, int *param_4)
{
  int *param_1 = (int *)this;
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  intptr_t iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int aiStack_3c [6];
  
  iVar2 = this->getBackPack();
  if (iVar2 != 0) {
    piVar8 = param_4 + 5;
    piVar10 = param_4;
    do {
      if (*piVar10 != 0) {
        iVar3 = stub_BackPack_getGridEnchantNum(iVar2,param_2);
        if (iVar3 < 1) {
LAB_00965c4a:
          iVar3 = this->canEnchant((int)(param_2), (int)(param_3), (int *)(param_4));
          if (iVar3 == 0) {
            return -1;
          }
          iVar3 = this->calcEnchantCost((int)(param_2), (int *)(param_4));
          if (BASE->f_00b0 == 0) {
            return -1;
          }
          iVar4 = __dynamic_cast(BASE->f_00b0,*(undefined4 *)(uintptr_t)((uintptr_t)iRam00965e54),
                                 *(undefined4 *)(uintptr_t)((uintptr_t)iRam00965e58),0);
          if (iVar4 == 0) {
            return -1;
          }
          uVar5 = stub_PlayerAttrib_getExp(iVar4);
          iVar6 = __aeabi_idiv(uVar5,100);
          if (iVar6 < iVar3) {
            return -1;
          }
          iVar6 = stub_BackPack_index2Grid(iVar2,param_2);
          if (iVar6 == 0) {
            return -1;
          }
          iVar7 = stub_BackPackGrid_getNum();
          if (iVar7 < 2) {
            stub_PlayerAttrib_addExp(iVar4,iVar3 * -100);
            stub_BackPack_removeItem(iVar2,param_3,1);
            stub_BackPack_clearEnchant(iVar2,param_2);
            do {
              if (0 < *param_4) {
                stub_BackPack_stub_m_enchant(iVar2,param_2);
              }
              param_4 = param_4 + 1;
            } while (piVar8 != param_4);
            if (((int *)(uintptr_t)BASE->f_0090 != (int *)0x0) &&
               (iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar2 == 0)) {
              bVar1 = this->hasUIControl();
              this->addSFActivity(8, 1, 1, bVar1 ^ 1);
            }
            return param_2;
          }
          iVar6 = stub_DefManager_getItemDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00965e5c),
                             **(undefined4 **)(iVar6 + 0x24),0);
          iVar6 = *(int *)(iVar6 + 0x15c);
          if (iVar6 < 1) {
            return -1;
          }
          iVar7 = stub_BackPack_getEmptyShortcutIndex(iVar2);
          if ((iVar7 < 0) && (iVar7 = stub_BackPack_getEmptyBagIndex(iVar2), iVar7 < 0)) {
            return -1;
          }
          stub_PlayerAttrib_addExp(iVar4,iVar3 * -100);
          stub_BackPack_removeItem(iVar2,param_3,1);
          stub_BackPack_removeItem(iVar2,param_2,1);
          aiStack_3c[0] = 0;
          aiStack_3c[1] = 0;
          aiStack_3c[2] = 0;
          aiStack_3c[3] = 0;
          aiStack_3c[4] = 0;
          iVar3 = *param_4;
          if (0 < iVar3) {
            aiStack_3c[0] = iVar3;
          }
          uVar9 = (uint)(0 < iVar3);
          if (0 < param_4[1]) {
            aiStack_3c[uVar9] = param_4[1];
            uVar9 = uVar9 + 1;
          }
          if (0 < param_4[2]) {
            aiStack_3c[uVar9] = param_4[2];
            uVar9 = uVar9 + 1;
          }
          if (0 < param_4[3]) {
            aiStack_3c[uVar9] = param_4[3];
            uVar9 = uVar9 + 1;
          }
          if (0 < param_4[4]) {
            aiStack_3c[uVar9] = param_4[4];
            uVar9 = uVar9 + 1;
          }
          stub_BackPack_replaceItem(iVar2,iVar7,iVar6,1,0xffffffff,uVar9,aiStack_3c,0,(uintptr_t)iRam00965e60);
          if (((int *)(uintptr_t)BASE->f_0090 == (int *)0x0) ||
             (iVar2 = (**(code **)(intptr_t)(*(int *)(uintptr_t)BASE->f_0090 + 8))(), iVar2 != 0)) {
            return iVar7;
          }
          bVar1 = this->hasUIControl();
          this->addSFActivity(8, 1, 1, bVar1 ^ 1);
          return iVar7;
        }
        iVar4 = 0;
        while (iVar7 = *piVar10, iVar6 = stub_BackPack_getGridEnchantId(iVar2,param_2,iVar4),
              iVar7 != iVar6) {
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar3) goto LAB_00965c4a;
        }
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != piVar8);
  }
  return -1;
}
//@END

//@FUNC 0x965e64 enchantRandom
int ClientPlayer::enchantRandom(int param_2)
{
  return 0;
}
//@END

//@FUNC 0x9682a4 exportSTLForMiniCode
void ClientPlayer::exportSTLForMiniCode(undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *param_1 = (int *)this;
  int iVar1;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  func_0x01871e10(aiStack_1c,param_4);
  exportSTL(param_1,param_2,param_3,aiStack_1c);
  if ((aiStack_1c[0] + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00968308)) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_1c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}
//@END

//@FUNC 0x938b44 checkNewbieWorldProgressOverload
void ClientPlayer::checkNewbieWorldProgress(int a1, int a2)
{
  (void)a1;
  (void)a2;
}
//@END

//@FUNC 0x964234 digBlock
void ClientPlayer::digBlock(void *coord, int dir, int n, int method)
{
  (void)coord;
  (void)dir;
  (void)n;
  (void)method;
}
//@END

//@FUNC 0x9593ec openContainerOverload
undefined4 ClientPlayer::openContainer(void *p)
{
  (void)p;
  return 0;
}
//@END

//@FUNC 0x968310 execCmd
void ClientPlayer::execCmd(char const *cmd)
{
  (void)cmd;
}
//@END

//@FUNC 0x94cfc0 writeLetters
undefined4 ClientPlayer::writeLetters(int n, void *s)
{
  (void)n;
  (void)s;
  return 0;
}
//@END

// addr=00939e58 size=1

static void auto_00939e58(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  
  piVar4 = *(int **)(param_1 + 0x90);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
  if (iVar1 != 0) {
    return;
  }
  iVar6 = param_1 + 0x214;
  iVar1 = *(int *)(param_1 + 0x218);
  if (*(int *)(param_1 + 0x218) == 0) {
    iVar1 = iVar6;
code_r0x00939eb2:
    if (*(int *)(param_1 + 0x21c) == iVar1) goto code_r0x00939ecc;
    iVar2 = func_0x0185ebb0(iVar1);
    iVar2 = *(int *)(iVar2 + 0x10);
  }
  else {
    while( true ) {
      iVar2 = *(int *)(iVar1 + 0x10);
      if (param_2 < iVar2) {
        iVar3 = *(int *)(iVar1 + 8);
      }
      else {
        iVar3 = *(int *)(iVar1 + 0xc);
      }
      if (iVar3 == 0) break;
      iVar1 = iVar3;
    }
    if (param_2 < iVar2) goto code_r0x00939eb2;
  }
  if (param_2 <= iVar2) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
code_r0x00939ecc:
  if (iVar6 == iVar1) {
    bVar5 = true;
  }
  else {
    bVar5 = param_2 < *(int *)(iVar1 + 0x10);
  }
  iVar2 = func_0x01843798(0x14);
  *(int *)(iVar2 + 0x10) = param_2;
  func_0x0185ec2c(bVar5,iVar2,iVar1,iVar6);
  *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
  return;
}




// addr=00939b54 size=1

static void auto_00939b54(int param_1, int *param_2, int param_3){
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  piVar5 = (int *)param_2[1];
  piVar14 = (int *)*param_2;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[2] = 0;
  iVar8 = (intptr_t)piVar5 - (intptr_t)piVar14;
  uVar12 = iVar8 >> 2;
  if (uVar12 != 0) {
    iVar2 = iVar8;
    if (0x1fc00000 < uVar12) {
      iVar2 = -1;
    }
    iVar1 = func_0x01843874(iVar2);
    iVar2 = iVar8;
    if (0x1fc00000 < uVar12) {
      iVar2 = -1;
    }
    iVar2 = func_0x01843874(iVar2);
    iStack_40 = param_3;
code_r0x00939bac:
    iStack_44 = iVar8 >> 2;
    if (iStack_44 != 0) {
      do {
        if (iStack_40 < 1) break;
        func_0x0064240c(iVar1,0,iVar8);
        func_0x0064240c(iVar2,0,iVar8);
        if (iStack_44 < 1) {
          iVar6 = 0;
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar6 = 0;
          do {
            *(int *)(iVar1 + iVar9) = iVar6 + 1;
            iVar6 = iVar6 + *(int *)(*(int *)((intptr_t)piVar14 + iVar9) + 0x160);
            *(int *)(iVar2 + iVar9) = iVar6;
            iVar9 = iVar9 + 4;
          } while (iVar9 != iVar8);
          iVar9 = iStack_44;
        }
        iVar6 = func_0x009df5dc(*(undefined4 *)(param_1 + 0x90),1,iVar6);
        if (iVar9 != 0) {
          iVar10 = 0;
          do {
            if ((*(int *)(iVar1 + iVar10) <= iVar6) && (iVar6 <= *(int *)(iVar2 + iVar10)))
            goto code_r0x00939c26;
            iVar10 = iVar10 + 4;
          } while (iVar10 != iVar9 * 4);
        }
        iVar10 = 0;
code_r0x00939c26:
        piVar13 = (int *)((intptr_t)piVar14 + iVar10);
        piVar11 = (int *)param_2[1];
        if (piVar11 == (int *)param_2[2]) {
          piStack_2c = (int *)*param_2;
          iVar6 = (intptr_t)piVar11 - (intptr_t)piStack_2c;
          uVar12 = iVar6 >> 2;
          if (uVar12 == 0) {
            iStack_34 = 4;
code_r0x00939d8c:
            piStack_3c = (int *)func_0x01843798(iStack_34);
            piStack_2c = (int *)*param_2;
            piVar11 = (int *)param_2[1];
            piStack_30 = piStack_3c + 1;
            iVar6 = (intptr_t)piVar11 - (intptr_t)piStack_2c;
          }
          else {
            uVar3 = uVar12 * 2;
            if ((uVar3 < uVar12) || (uRam00939e54 < uVar3)) {
              iStack_34 = -4;
              goto code_r0x00939d8c;
            }
            iStack_34 = uVar12 << 3;
            if (uVar3 != 0) goto code_r0x00939d8c;
            piStack_30 = (int *)&UndefinedInstruction;
            piStack_3c = (int *)0x0;
          }
          if ((int *)(iVar6 + (intptr_t)piStack_3c) != (int *)0x0) {
            *(int *)(iVar6 + (intptr_t)piStack_3c) = *piVar13;
            piStack_2c = (int *)*param_2;
            piVar11 = (int *)param_2[1];
          }
          if (piVar11 != piStack_2c) {
            piVar4 = piStack_3c;
            piVar7 = piStack_2c;
            do {
              if (piVar4 != (int *)0x0) {
                *piVar4 = *piVar7;
              }
              piVar7 = piVar7 + 1;
              piVar4 = piVar4 + 1;
            } while (piVar11 != piVar7);
            piVar4 = piStack_2c + 1;
            piStack_2c = (int *)*param_2;
            piStack_30 = (int *)(((intptr_t)piVar11 - (intptr_t)piVar4 & 0xfffffffcU) + 8 + (intptr_t)piStack_3c);
          }
          if (piStack_2c != (int *)0x0) {
            func_0x018414b4();
          }
          *param_2 = (intptr_t)piStack_3c;
          param_2[1] = (intptr_t)piStack_30;
          param_2[2] = iStack_34 + (intptr_t)piStack_3c;
        }
        else {
          iVar6 = 0;
          if (piVar11 != (int *)0x0) {
            *piVar11 = *piVar13;
            iVar6 = param_2[1];
          }
          param_2[1] = iVar6 + 4;
        }
        iStack_40 = iStack_40 + -1;
        iVar6 = *(int *)(*piVar13 + 0x5c);
        piVar11 = piVar14;
        if (iStack_44 >> 2 < 1) {
code_r0x00939d2a:
          if (iStack_44 == 2) {
code_r0x00939d62:
            if ((0 < *(int *)(*piVar11 + 0x5c)) && (iVar6 == *(int *)(*piVar11 + 0x5c)))
            goto code_r0x00939cc0;
            piVar11 = piVar11 + 1;
          }
          else {
            if (iStack_44 == 3) {
              if ((0 < *(int *)(*piVar11 + 0x5c)) && (iVar6 == *(int *)(*piVar11 + 0x5c)))
              goto code_r0x00939cc0;
              piVar11 = piVar11 + 1;
              goto code_r0x00939d62;
            }
            if (iStack_44 != 1) goto code_r0x00939bac;
          }
          if ((*(int *)(*piVar11 + 0x5c) < 1) || (iVar6 != *(int *)(*piVar11 + 0x5c)))
          goto code_r0x00939bac;
        }
        else if (((*(int *)(*piVar14 + 0x5c) < 1) || (iVar6 != *(int *)(*piVar14 + 0x5c))) &&
                ((*(int *)(piVar14[1] + 0x5c) < 1 ||
                 (piVar11 = piVar14 + 1, iVar6 != *(int *)(piVar14[1] + 0x5c))))) {
          piVar13 = piVar14;
          while( true ) {
            if ((0 < *(int *)(piVar13[2] + 0x5c)) && (iVar6 == *(int *)(piVar13[2] + 0x5c))) {
              piVar11 = piVar13 + 2;
              goto code_r0x00939cc0;
            }
            if ((0 < *(int *)(piVar13[3] + 0x5c)) && (iVar6 == *(int *)(piVar13[3] + 0x5c))) {
              piVar11 = piVar13 + 3;
              goto code_r0x00939cc0;
            }
            piVar11 = piVar13 + 4;
            if (piVar11 == piVar14 + (iStack_44 >> 2) * 4) {
              iStack_44 = (intptr_t)piVar5 - (intptr_t)(piVar14 + (iStack_44 >> 2) * 4) >> 2;
              goto code_r0x00939d2a;
            }
            if ((0 < *(int *)(piVar13[4] + 0x5c)) && (iVar6 == *(int *)(piVar13[4] + 0x5c)))
            goto code_r0x00939cc0;
            if ((0 < *(int *)(piVar13[5] + 0x5c)) && (iVar6 == *(int *)(piVar13[5] + 0x5c))) break;
            piVar13 = piVar11;
          }
          piVar11 = piVar13 + 5;
        }
code_r0x00939cc0:
        piVar13 = piVar11;
        if (piVar11 == piVar5) goto code_r0x00939bac;
        while (piVar13 = piVar13 + 1, piVar13 != piVar5) {
          iVar8 = *(int *)(*piVar13 + 0x5c);
          if ((iVar8 < 1) || (iVar6 != iVar8)) {
            *piVar11 = *piVar13;
            piVar11 = piVar11 + 1;
          }
        }
        iVar8 = (intptr_t)piVar11 - (intptr_t)piVar14;
        iStack_44 = iVar8 >> 2;
        piVar5 = piVar11;
        if (iStack_44 == 0) break;
      } while( true );
    }
    func_0x018414bc(iVar1);
    func_0x018414bc(iVar2);
  }
  if (piVar14 != (int *)0x0) {
    func_0x018414b4(piVar14);
  }
  return;
}




// addr=0093a474 size=1

static void auto_0093a474(int param_1, int param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = param_1 + 0x5b8;
  if (param_2 == 0) {
    func_0x00981734(iVar1,4,1);
  }
  else if (param_2 == 1) {
    func_0x00981734(iVar1,5,1);
  }
  else {
    func_0x00981734(iVar1,3,1);
  }
  piVar2 = (int *)func_0x00d4fd6c(param_1);
  iVar5 = *piVar2;
  iVar1 = func_0x0188434c(iVar5,100);
  iVar4 = piVar2[1];
  iVar3 = func_0x0188434c(iVar4,100);
  iVar6 = piVar2[2];
  iStack_1c = func_0x0188434c(iVar6,100);
  iStack_1c = iStack_1c + (iVar6 + iStack_1c * -100 >> 0x1f);
  iStack_24 = iVar1 + (iVar5 + iVar1 * -100 >> 0x1f);
  iStack_20 = iVar3 + (iVar3 * -100 + iVar4 >> 0x1f);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),&iStack_24);
  if ((((((iVar1 + iRam0093a594 == 0) || ((uintptr_t)(iVar1 + iRam0093a598) < 3)) ||
        (iVar1 + iRam0093a59c == 0)) || ((iVar1 + iRam0093a5a0 == 0 || (iVar1 + iRam0093a5a4 == 0)))
       ) || ((iVar1 + iRam0093a5a8 == 0 ||
             ((iVar1 + iRam0093a5ac == 0 || (iVar1 + iRam0093a5b0 == 0)))))) ||
     ((iVar1 + iRam0093a5b4 == 0 || (iVar1 + iRam0093a5b8 == 0)))) {
    FUN_006c0114(*(undefined4 *)(param_1 + 0x90),&iStack_24,0);
  }
  return;
}




// addr=0093d438 size=1

static void auto_0093d438(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_24 [16];
  
  iVar4 = iRam0093d4d0 + 0x93d444;
  piVar5 = *(int **)(iVar4 + iRam0093d4d4);
  if ((*piVar5 == 0) || (iVar1 = func_0x00b06d80(), iVar1 == 0)) {
    uVar3 = func_0x009de9d4(param_2);
    if (*(int *)(param_2 + 8) == iRam0093d4d8) {
      uVar3 = uVar3 & -(uintptr_t)(*(int *)(param_2 + 0xc) != 0);
    }
    iVar1 = func_0x009e4980(param_2);
    iVar4 = **(int **)(iVar4 + iRam0093d4dc) + 0xfc;
    if (iVar1 == 0xc) {
      func_0x0093ce54(param_1,param_2,iVar4,0);
    }
    else {
      func_0x0093ce54(param_1,param_2,iVar4,uVar3);
    }
  }
  else {
    func_0x00b07d2c(auStack_24,*piVar5,0);
    func_0x0093ce54(param_1,param_2,auStack_24,0);
    iVar4 = *(int *)(param_1 + 0xa8);
    if (iVar4 != 0) {
      uVar2 = func_0x00b07d94(*piVar5);
      func_0x00d03c5c(iVar4,uVar2);
    }
  }
  return;
}




// addr=0093f3f4 size=1

static void auto_0093f3f4(int *param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined1 auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  undefined1 auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];
  
  iVar7 = iRam0093f758 + 0x93f40e;
  if (param_1[0xbe] == param_2) {
    return;
  }
  param_1[0xbe] = param_2;
  if (param_2 == 1) {
    iVar3 = (**(code **)(*param_1 + 0x300))();
    if ((iVar3 != 0) && (*(int *)(**(int **)(iVar7 + iRam0093f8b4) + 0x610) < 4)) {
      func_0x00979534(**(int **)(iVar7 + iRam0093f8b4),1,0);
    }
    *(undefined1 *)(param_1[0x1c] + 0x146) = 1;
    iVar3 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar3 == 0) {
      iVar4 = (**(code **)(*param_1 + 0x330))(param_1);
      if ((iVar4 != 0) &&
         (piVar5 = (int *)func_0x018414c4(iVar4,*(undefined4 *)(iVar7 + iRam0093f8b8),
                                          *(undefined4 *)(iVar7 + iRam0093f8bc),0),
         piVar5 != (int *)0x0)) {
        aiStack_e4[0] = iVar3;
        aiStack_e4[1] = iVar3;
        aiStack_e4[2] = iVar3;
        (**(code **)(*piVar5 + 0x228))
                  (piVar5,aiStack_e4,-param_1[0x38],-(uintptr_t)(param_1[0x38] != 0) - param_1[0x39],
                   aiStack_e4,0);
      }
      func_0x00cc811c(param_1[0x2c],0x48,1,0);
      func_0x00cc7a7c(param_1[0x2c],0x46,1,0xffffffff,0);
    }
    goto code_r0x0093f45a;
  }
  if (param_2 != 3) {
    iVar3 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar3 == 0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x330))(param_1);
      if (piVar5 != (int *)0x0) {
        aiStack_e4[0] = iVar3;
        aiStack_e4[1] = iVar3;
        aiStack_e4[2] = iVar3;
        (**(code **)(*piVar5 + 0x228))
                  (piVar5,aiStack_e4,-param_1[0x38],-(uintptr_t)(param_1[0x38] != 0) - param_1[0x39],
                   aiStack_e4,0);
      }
      func_0x00cc811c(param_1[0x2c],0x46,1,0);
      func_0x00cc811c(param_1[0x2c],0x48,1,0);
      iVar3 = (**(code **)(*param_1 + 0x368))(param_1);
      if (iVar3 != 0) {
        (**(code **)(*param_1 + 0x370))(param_1);
        (**(code **)(*param_1 + 0x3a8))(param_1);
        func_0x00cd82e4(param_1[0x1c],0x1e);
      }
    }
    iVar3 = (**(code **)(*param_1 + 0x300))(param_1);
    if (((iVar3 != 0) && (piVar5 = *(int **)(iVar7 + iRam0093f75c), *(int *)(*piVar5 + 0x610) < 4))
       && (iVar3 = (**(code **)(*param_1 + 0x460))(param_1), iVar3 == 0)) {
      if (*(int *)(*piVar5 + iRam0093f794) != 0) {
        *(undefined4 *)(*(int *)(*piVar5 + iRam0093f794) + 0x70) = 0x3f800000;
      }
      aiStack_e4[0] = func_0x00eae13c(**(undefined4 **)(iVar7 + iRam0093f798));
      iStack_e8 = func_0x00eade10(aiStack_e4,iRam0093f79c + 0x93f67c);
      if ((iStack_e8 != 0) &&
         (aiStack_e4[0] = func_0x00eade10(&iStack_e8,iRam0093f7a0 + 0x93f68e), aiStack_e4[0] != 0))
      {
        iVar7 = func_0x00eade94(aiStack_e4,iRam0093f7a4 + 0x93f6a0);
        func_0x00979534(*piVar5,iVar7 + -1,0);
      }
    }
    *(undefined1 *)(param_1[0x1c] + 0x146) = 1;
    goto code_r0x0093f45a;
  }
  iVar3 = (**(code **)(*param_1 + 0x300))();
  piVar5 = *(int **)(iVar7 + iRam0093f75c);
  if (iVar3 == 0) {
code_r0x0093f742:
    iVar3 = *piVar5;
    *(undefined1 *)(param_1[0x1c] + 0x146) = 1;
    if (iVar3 != 0) goto code_r0x0093f4b4;
  }
  else {
    iVar3 = *piVar5;
    if (*(int *)(iVar3 + 0x610) < 5) {
      func_0x00979534(iVar3,3,0);
      goto code_r0x0093f742;
    }
    *(undefined1 *)(param_1[0x1c] + 0x146) = 1;
code_r0x0093f4b4:
    iVar3 = func_0x00973994(iVar3,2);
    if (iVar3 == 0) {
      func_0x0185d3c8(aiStack_e4,0x18);
      func_0x0185b3c0(aiStack_e4 + 2,extraout_r1,*(undefined4 *)(param_1[0x24] + 8),
                      *(undefined4 *)(param_1[0x24] + 0xc));
      uVar1 = func_0x0093eff8(*piVar5);
      iVar3 = *piVar5;
      uVar2 = func_0x00972a98(iVar3);
      func_0x0185c90c(&iStack_e8,aiStack_e4 + 3);
      iVar4 = iRam0093f76c + 0x93f510;
      func_0x0097b518(iVar3,uVar1,uRam0093f770,iVar4,uVar2,iRam0093f768 + 0x93f50a,iStack_e8,iVar4,
                      iVar4,iVar4,iVar4,iVar4);
      iVar3 = *(int *)(iVar7 + iRam0093f774);
      iVar4 = iStack_e8 + -0xc;
      if ((iVar4 != iVar3) && (iVar6 = func_0x018858cc(iStack_e8 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iVar4,auStack_ec);
      }
      func_0x00977c34(*piVar5,2,0);
      aiStack_b0[0] = *(int *)(iVar7 + iRam0093f778);
      aiStack_e4[0] = aiStack_b0[0] + 0xc;
      aiStack_e4[2] = aiStack_b0[0] + 0x20;
      aiStack_b0[0] = aiStack_b0[0] + 0x34;
      aiStack_e4[3] = *(int *)(iVar7 + iRam0093f77c) + 8;
      if ((iStack_b4 + -0xc != iVar3) &&
         (iVar3 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iStack_b4 + -0xc,&iStack_e8);
      }
      aiStack_e4[3] = *(int *)(iVar7 + iRam0093f780) + 8;
      func_0x01857af0(auStack_bc);
      iVar3 = *(int *)(iVar7 + iRam0093f784);
      *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar3 + 4) + -0xc)) =
           *(undefined4 *)(iVar3 + 0x18);
      aiStack_e4[2] = *(int *)(iVar3 + 0x10);
      *(undefined4 *)((intptr_t)(aiStack_e4 + 2) + *(int *)(aiStack_e4[2] + -0xc)) =
           *(undefined4 *)(iVar3 + 0x14);
      aiStack_e4[0] = *(int *)(iVar3 + 8);
      *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) =
           *(undefined4 *)(iVar3 + 0xc);
      aiStack_b0[0] = *(int *)(iVar7 + iRam0093f788) + 8;
      func_0x01845910(aiStack_b0);
    }
  }
  iVar3 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar3 == 0) {
    iVar4 = (**(code **)(*param_1 + 0x330))(param_1);
    if ((iVar4 != 0) &&
       (piVar5 = (int *)func_0x018414c4(iVar4,*(undefined4 *)(iVar7 + iRam0093f78c),
                                        *(undefined4 *)(iVar7 + iRam0093f790),0),
       piVar5 != (int *)0x0)) {
      aiStack_e4[0] = iVar3;
      aiStack_e4[1] = iVar3;
      aiStack_e4[2] = iVar3;
      (**(code **)(*piVar5 + 0x228))
                (piVar5,aiStack_e4,-param_1[0x38],-(uintptr_t)(param_1[0x38] != 0) - param_1[0x39],
                 aiStack_e4,0);
    }
    func_0x00cc811c(param_1[0x2c],0x46,1,0);
    func_0x00cc7a7c(param_1[0x2c],0x48,1,0xffffffff,0);
  }
code_r0x0093f45a:
  iVar7 = (**(code **)(*param_1 + 0x300))(param_1);
  if (iVar7 != 0) {
    uVar1 = func_0x00ee6be8();
    func_0x00ee677c(uVar1,iRam0093f760 + 0x93f476,iRam0093f764 + 0x93f478);
  }
  return;
}




// addr=00940070 size=1

static void auto_00940070(int *param_1, uint param_2){
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_2c [4];
  int iStack_28;
  int iStack_24;
  
  iVar4 = iRam009401ac + 0x940084;
  piVar5 = *(int **)(iVar4 + iRam009401b0);
  if ((*piVar5 != 0) && (iVar1 = func_0x009ac2c8(), iVar1 != 0)) {
    if (*(int *)(*piVar5 + 0x20) != 0) {
      uVar2 = func_0x0079ecac(*(int *)(*piVar5 + 0x20),1,param_2);
      if (uVar2 < ~param_2 >> 0x1f) {
        uVar2 = func_0x0079ecac(*(undefined4 *)(*piVar5 + 0x20),1,0xffffffff);
        param_2 = 0xffffffff;
      }
      if (uVar2 != 0) {
        uVar3 = func_0x0079e578(*(undefined4 *)(*piVar5 + 0x20),param_2);
        func_0x018722e4(&iStack_28,uVar3,&iStack_24);
        iVar1 = func_0x0079e608(*(undefined4 *)(*piVar5 + 0x20),param_2);
        piVar5 = (int *)(iStack_28 + -0xc);
        if (*piVar5 == 0) {
          piVar6 = *(int **)(iVar4 + iRam009401b4);
        }
        else {
          func_0x01871e10(&iStack_24,&iStack_28);
          func_0x0093fde8(param_1,&iStack_24);
          piVar6 = *(int **)(iVar4 + iRam009401b4);
          if (((int *)(iStack_24 + -0xc) != piVar6) &&
             (iVar4 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
            func_0x01871148((int *)(iStack_24 + -0xc),auStack_2c);
          }
          param_1[0x148] = iVar1;
          (**(code **)(*param_1 + 0x264))(param_1,&iStack_28,iVar1);
          piVar5 = (int *)(iStack_28 + -0xc);
        }
        if ((piVar5 != piVar6) && (iVar4 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar4 < 1)) {
          func_0x01871148(piVar5,&iStack_24);
        }
      }
    }
  }
  return;
}




// addr=009407f4 size=1

static void auto_009407f4(int *param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  puVar3 = *(undefined4 **)(iRam009408dc + 0x940802);
  iVar1 = func_0x009bb350(*puVar3);
  if (iVar1 != 0) {
    func_0x009406b8(&iStack_2c,param_1,param_2,iVar1);
    iVar2 = iRam009408e0 + 0x94082a;
    func_0x00ed0994(iVar2,uRam009408e4,2);
    func_0x00ed09b4(iRam009408e8 + 0x94083a,iStack_2c,iStack_28,iStack_24);
    func_0x009ad1e8(&iStack_40,*puVar3,iStack_2c,iStack_28,iStack_24,iVar1);
    iStack_2c = iStack_40;
    iStack_28 = iStack_3c;
    iStack_24 = iStack_38;
    func_0x00ed0994(iVar2,uRam009408ec,2);
    func_0x00ed09b4(iRam009408f0 + 0x94087a,iStack_2c,iStack_28,iStack_24);
    func_0x009ee7e0(iVar1,&iStack_2c,0x10);
    iVar1 = func_0x00d124c0(iVar1,iStack_2c * 100,iStack_28 * 100,iStack_24 * 100,0,0,0);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x110))(param_1,iVar1,1,0xffffffff);
      func_0x00d1332c(iVar1,3,0,0);
    }
  }
  return;
}




// addr=00946428 size=1

static void auto_00946428(int param_1, int param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  
  iVar6 = iRam00946788 + 0x946440;
  if (*(int *)(param_1 + 0x90) == 0) {
    return;
  }
  func_0x00966784(&uStack_34,param_1);
  piStack_4c = *(int **)(iVar6 + iRam0094678c);
  if ((param_1 == *piStack_4c) && (*piStack_4c != 0)) {
    piStack_48 = *(int **)(iVar6 + iRam009467a4);
    iVar5 = *piStack_48;
    iVar2 = *(int *)(iVar5 + 0x58);
    iVar3 = *(int *)(iVar5 + 0x5c);
    if (iVar2 == 0 && iVar3 == 0) {
      iVar2 = *(int *)(iVar5 + 0x50);
      iVar3 = *(int *)(iVar5 + 0x54);
    }
    uVar1 = func_0x009ff194(**(undefined4 **)(iVar6 + iRam009467a8));
    iVar2 = func_0x0067d9e8(iVar2,iVar3,uVar1);
    if (iVar2 != 0) {
      iVar2 = func_0x009ac9bc(*piStack_48,param_3);
      if (iVar2 != 0) {
        func_0x00d4fbec(iVar2,0);
      }
      if (param_2 < 1) {
        uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
        iVar6 = func_0x00d669f0(uVar1,param_1 + 0x5f0);
        if (iVar6 != 0) {
          func_0x00684104(iVar6,0);
        }
      }
      else {
        piStack_4c = *(int **)(iVar6 + iRam00946794);
        iVar2 = *piStack_4c;
        func_0x01871e10(&iStack_38,param_3);
        uStack_60 = uStack_34;
        piStack_48 = (int *)(uintptr_t)(&uStack_60);
        uStack_5c = uStack_30;
        iStack_54 = 0;
        piStack_58 = piStack_2c;
        func_0x00b0fadc(iVar2,&iStack_38,param_2,param_4,param_5,param_6);
        piStack_44 = (int *)(iStack_38 + -0xc);
        piVar4 = *(int **)(iVar6 + iRam00946790);
        if ((piStack_44 != piVar4) &&
           (iVar6 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
          func_0x01871148(piStack_44,&iStack_3c);
        }
        iVar6 = *piStack_4c;
        func_0x01871e10(&iStack_38,param_3);
        piVar7 = piStack_48;
        uStack_60 = uStack_34;
        piStack_48[1] = uStack_30;
        piStack_48 = piStack_2c;
        piVar7[2] = (intptr_t)piStack_2c;
        iStack_54 = 0;
        func_0x00b0aae0(iVar6,&iStack_38,param_2,param_4,param_5,param_6);
        if (((int *)(iStack_38 + -0xc) != piVar4) &&
           (iVar6 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
          func_0x01871148((int *)(iStack_38 + -0xc),&iStack_3c);
        }
        func_0x00b08320(*piStack_4c);
      }
      goto code_r0x009464c4;
    }
  }
  if ((*(int **)(param_1 + 0x90) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar2 != 0)) {
    piVar4 = *(int **)(iVar6 + iRam00946790);
  }
  else {
    piStack_44 = &iStack_3c;
    func_0x01871e10(piStack_44,param_1 + 0x5f0);
    if ((param_1 == *piStack_4c) && (*piStack_4c != 0)) {
      piStack_48 = *(int **)(iVar6 + iRam009467a4);
      iVar3 = *piStack_48;
      iVar2 = *(int *)(iVar3 + 0x58);
      piStack_4c = *(int **)(iVar3 + 0x5c);
      if (iVar2 == 0 && piStack_4c == (int *)0x0) {
        iVar2 = *(int *)(iVar3 + 0x50);
        piStack_4c = *(int **)(iVar3 + 0x54);
      }
      uVar1 = func_0x0093eff8();
      iVar2 = func_0x0067d9e8(iVar2,piStack_4c,uVar1,*(undefined4 *)(iVar6 + iRam00946790));
      if (iVar2 != 0) goto code_r0x0094652e;
      func_0x01871e10(&iStack_38,**(int **)(iVar6 + iRam00946794) + 0x1d0);
      func_0x01870a48(piStack_44,&iStack_38);
      piVar4 = *(int **)(iVar6 + iRam00946790);
      piVar7 = (int *)(iStack_38 + -0xc);
      if ((piVar7 != piVar4) && (iVar2 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
        func_0x01871148(piVar7,auStack_40);
      }
    }
    else {
      piStack_48 = *(int **)(iVar6 + iRam009467a4);
code_r0x0094652e:
      piVar4 = *(int **)(iVar6 + iRam00946790);
    }
    iVar2 = func_0x009ac9bc(*piStack_48,piStack_44);
    if (iVar2 != 0) {
      func_0x00d4fbec(iVar2,0);
    }
    piStack_4c = (int *)(iStack_3c + -0xc);
    if (piStack_4c != piVar4) {
      iVar2 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar2 < 1) {
        func_0x01871148(piStack_4c,&iStack_38);
      }
    }
  }
  uVar1 = **(undefined4 **)(iVar6 + iRam00946794);
  func_0x01871e10(&iStack_38,param_3);
  uStack_60 = uStack_34;
  uStack_5c = uStack_30;
  piStack_58 = piStack_2c;
  iStack_54 = param_1;
  func_0x00b0fadc(uVar1,&iStack_38,param_2,param_4,param_5,param_6);
  if (((int *)(iStack_38 + -0xc) != piVar4) &&
     (iVar6 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148((int *)(iStack_38 + -0xc),&iStack_3c);
  }
code_r0x009464c4:
  func_0x009463f4(param_1,param_3);
  func_0x00946404(param_1,param_2,param_4,param_5,param_6);
  func_0x00ed0994(iRam00946798 + 0x9464e6,uRam0094679c,2);
  uVar1 = func_0x0093eff8(param_1);
  func_0x00ed09b4(iRam009467a0 + 0x9464fa,uVar1,*param_3,param_2);
  return;
}




// addr=0094c92c size=1

static void auto_0094c92c(int param_1, int param_2){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0093c21c();
  if (iVar1 < 0) {
    return;
  }
  piVar9 = (int *)(param_1 + 0x418);
  if (*piVar9 != 0 || *(int *)(param_1 + 0x41c) != 0) {
    uVar10 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
    iVar1 = func_0x00d679ec((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),*piVar9,
                            *(undefined4 *)(param_1 + 0x41c));
    if (iVar1 != 0) {
      func_0x00d4fbec(iVar1,0);
    }
  }
  if ((uintptr_t)(param_2 + iRam0094cbe4) < 3) {
    piVar5 = (int *)func_0x01843798(0x438);
    func_0x00cebe38();
  }
  else if ((uintptr_t)(param_2 + iRam0094cbe8) < 3) {
    piVar5 = (int *)func_0x01843798(0x438);
    func_0x00d0e670();
  }
  else if (((uintptr_t)(param_2 + iRam0094cbec) < 2) || ((uintptr_t)(param_2 + iRam0094cbf0) < 4)) {
    piVar5 = (int *)func_0x01843798(0x430);
    func_0x00ce7ba8();
  }
  else {
    piVar5 = (int *)func_0x01843798(0x420);
    func_0x00d00f40();
  }
  iVar1 = (**(code **)(*piVar5 + 0x2d4))(piVar5,param_2);
  if (iVar1 == 0) {
    func_0x00d4ef58(piVar5);
    return;
  }
  piVar2 = *(int **)(param_1 + 0x410);
  piVar6 = *(int **)(param_1 + iRam0094cbf4);
  iVar1 = ((intptr_t)piVar2 - (intptr_t)piVar6 >> 3) * -0x55555555;
  if (iVar1 != 0) {
    if (*piVar6 == param_2) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      do {
        piVar6 = piVar6 + 6;
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar1) goto code_r0x0094ca0c;
      } while (*piVar6 != param_2);
    }
    piVar2 = (int *)piVar5[0x2c];
    iVar7 = piVar6[1];
    iVar1 = func_0x01885520(iVar7,0);
    if (iVar1 != 0) {
      iVar1 = *piVar2;
      uVar3 = func_0x01884ef8(iVar7,piVar2[2]);
      (**(code **)(iVar1 + 0x28))(piVar2,uVar3);
    }
    if (0 < piVar6[3]) {
      func_0x00cfeea0(piVar5);
    }
    if (0 < piVar6[4]) {
      func_0x00cfe540(piVar5);
    }
    if (piVar6[5] < 1) {
      piVar2 = *(int **)(param_1 + 0x410);
      iVar1 = (intptr_t)piVar2 - *(int *)(param_1 + iRam0094cbf4);
    }
    else {
      func_0x00cfe540(piVar5);
      piVar2 = *(int **)(param_1 + 0x410);
      iVar1 = (intptr_t)piVar2 - *(int *)(param_1 + iRam0094cbf4);
    }
    if (iVar8 != (iVar1 >> 3) * -0x55555555) goto code_r0x0094ca48;
  }
code_r0x0094ca0c:
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_3c = *(int *)(piVar5[0x2c] + 8);
  iVar1 = param_1 + iRam0094cbf4;
  iStack_40 = param_2;
  if (piVar2 == *(int **)(iVar1 + 8)) {
    func_0x0094c564(iVar1,&iStack_40);
  }
  else {
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_2;
      piVar2[1] = iStack_3c;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
    }
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x18;
  }
code_r0x0094ca48:
  uVar3 = func_0x0093eff8(param_1);
  func_0x00cfe5fc(piVar5,uVar3);
  func_0x00966784(&iStack_40,param_1);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
  uVar4 = func_0x00997ac0();
  uVar4 = func_0x01885140(uVar4,uRam0094cbf8);
  func_0x00d6b468(uVar3,piVar5,&iStack_40,uVar4,0);
  iVar1 = piVar5[0x39];
  *piVar9 = piVar5[0x38];
  *(int *)(param_1 + 0x41c) = iVar1;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0x20))();
  func_0x009a37dc(uVar3,iRam0094cbfc + 0x94cab8,&iStack_40,0x28,0,0,1,0x10,0,0xffffffff,0);
  return;
}




// addr=00952d78 size=1

static void auto_00952d78(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_28 [8];
  uint uStack_20;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  piVar4 = (int *)param_1[0x24];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*param_1 + 0x24c))(param_1,0);
    iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
    if (iVar1 == 0) {
      func_0x0090ebb4(auStack_28);
      uStack_20 = uStack_20 | 2;
      uStack_14 = 1;
      uStack_18 = func_0x0093eff8(param_1);
      uStack_20 = uStack_20 | 1;
      uVar3 = func_0x00846d38();
      func_0x008497e8(uVar3,uRam00952e2c,auStack_28,0,1,3);
      func_0x0090ec0c(auStack_28);
    }
    if (param_1[0x1c] != 0) {
      FUN_00cd80f0();
    }
    piVar4 = *(int **)(iRam00952e28 + 0x952dae);
    if (*piVar4 != 0) {
      iVar1 = func_0x0093eff8();
      iVar2 = func_0x0093eff8(param_1);
      if (iVar1 == iVar2) {
        func_0x00979534(*piVar4,2,1);
        func_0x0096fde0(*piVar4);
      }
    }
  }
  return;
}




// addr=00952e30 size=1

static void auto_00952e30(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_28 [8];
  uint uStack_20;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  piVar4 = (int *)param_1[0x24];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*param_1 + 0x24c))(param_1,1);
    iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
    if (iVar1 == 0) {
      func_0x0090ebb4(auStack_28);
      uStack_20 = uStack_20 | 2;
      uStack_14 = 0;
      uStack_18 = func_0x0093eff8(param_1);
      uStack_20 = uStack_20 | 1;
      uVar3 = func_0x00846d38();
      func_0x008497e8(uVar3,uRam00952ee0,auStack_28,0,1,3);
      func_0x0090ec0c(auStack_28);
    }
    if (param_1[0x1c] != 0) {
      FUN_00cd3ea8();
    }
    piVar4 = *(int **)(iRam00952edc + 0x952e66);
    if (*piVar4 != 0) {
      iVar1 = func_0x0093eff8();
      iVar2 = func_0x0093eff8(param_1);
      if (iVar1 == iVar2) {
        func_0x00979534(*piVar4,1,1);
        func_0x0096fde0(*piVar4);
      }
    }
  }
  return;
}




// addr=00953a3c size=1

static void auto_00953a3c(int param_1, undefined4 param_2, int param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [52];
  int iStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0093dbb4();
  uVar1 = func_0x009c27d8(uVar1,param_2);
  uVar2 = func_0x0093dbb4(param_1);
  iVar3 = func_0x009c1bb8(uVar2,param_2);
  if ((iVar3 != 0) && (iVar4 = func_0x006f7fa8(), iVar4 != 0)) {
    if ((*(int *)(param_1 + 0xb0) == 0) ||
       (iVar4 = func_0x00cc64b0(*(int *)(param_1 + 0xb0),uVar1,1), iVar4 != 0)) {
      func_0x009535c8(param_1,1,uRam00953b50,0,0);
    }
    else {
      iVar4 = func_0x006f7f74(iVar3);
      if ((-1 < param_3) && (param_3 <= iVar4)) {
        iVar4 = param_3;
      }
      if (iVar4 != 0) {
        func_0x006f8180(iVar3);
        func_0x006f8ac4(auStack_54,iVar3);
        func_0x006f804c(auStack_54,iVar4);
        func_0x009428a8(param_1,auStack_54);
        uVar1 = func_0x0093dbb4(param_1);
        func_0x009c720c(uVar1,param_2,iVar4);
        iVar3 = *(int *)(iRam00953b54 + 0x953aea);
        if ((iStack_1c + -0xc != iVar3) &&
           (iVar4 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar4 < 1)) {
          func_0x01871148(iStack_1c + -0xc,auStack_58);
        }
        if ((iStack_20 + -0xc != iVar3) &&
           (iVar3 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iStack_20 + -0xc,auStack_58);
        }
      }
    }
  }
  return;
}




// addr=00955b0c size=1

static void auto_00955b0c(int param_1, int *param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2[0xe] == *(int *)(param_1 + 0xe0)) {
    if (param_2[0xf] == *(int *)(param_1 + 0xe4)) {
      return;
    }
    iVar5 = param_2[0x10];
  }
  else {
    iVar5 = param_2[0x10];
  }
  if (((iVar5 != *(int *)(param_1 + 0xe0)) || (param_2[0x11] != *(int *)(param_1 + 0xe4))) &&
     (iVar5 = param_2[0x2a], *(char *)(iVar5 + 0xb9) == '\0')) {
    iVar7 = *(int *)(iVar5 + 0x3c) - *(int *)(*(int *)(param_1 + 0xa8) + 0x3c);
    iVar6 = *(int *)(iVar5 + 0x44) - *(int *)(*(int *)(param_1 + 0xa8) + 0x44);
    func_0x01885094(iVar7 * iVar7 + iVar6 * iVar6);
    uVar1 = func_0x00642544();
    iVar5 = func_0x0188550c(uVar1,uRam00955c00);
    if (iVar5 == 0) {
      uVar2 = func_0x01885094(iVar7);
      uVar3 = func_0x01885094(iVar6);
      uVar4 = func_0x01884ef8(uRam00955c00,uVar1);
      iVar5 = func_0x01885520(uVar1,uRam00955c04);
      if (iVar5 != 0) {
        uVar2 = func_0x018852d8(uVar2,uVar1);
        uVar3 = func_0x018852d8(uVar3,uVar1);
      }
      pcVar8 = *(code **)(*param_2 + 0x224);
      uStack_2c = func_0x01885140(uVar4,uVar2);
      uStack_28 = 0;
      uStack_24 = func_0x01885140(uVar4,uVar3);
      if (pcVar8 == (code *)(iRam00955c08 + 0x955bc8)) {
        func_0x00d51f70();
        *(undefined4 *)((intptr_t)param_2 + iRam00955c10) = uRam00955c0c;
      }
      else {
        (*pcVar8)(param_2,&uStack_2c,0,0);
      }
    }
  }
  return;
}




// addr=00956600 size=1

static void auto_00956600(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int *param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9){
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [8];
  uint uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_5 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_5 + 0xe0);
    uVar4 = *(undefined4 *)(param_5 + 0xe4);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    func_0x008bc4d0(auStack_68);
    uStack_60 = uStack_60 | 0x1b;
    uStack_58 = uVar3;
    uStack_54 = uVar4;
    uStack_50 = param_2;
    uStack_48 = param_3;
    uStack_44 = func_0x0188556c(param_4);
    uStack_3c = func_0x0093eff8(param_1);
    uStack_60 = uStack_60 | 0x60;
    if (iStack_40 == 0) {
      iVar1 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_40 = iVar1;
    }
    if (((*param_6 != 0) || (param_6[1] != 0)) || (param_6[2] != 0)) {
      uVar2 = *(uint *)(iStack_40 + 8);
      *(int *)(iStack_40 + 0x10) = *param_6;
      *(uint *)(iStack_40 + 8) = uVar2 | 1;
      *(int *)(iStack_40 + 0x14) = param_6[1];
      *(uint *)(iStack_40 + 8) = uVar2 | 3;
      *(int *)(iStack_40 + 0x18) = param_6[2];
      *(uint *)(iStack_40 + 8) = uVar2 | 7;
    }
    uStack_38 = param_7;
    uStack_34 = param_9;
    uStack_60 = uStack_60 | 0x380;
    uStack_30 = param_8;
    func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uRam0095673c,auStack_68,
                    param_1,0,3);
    func_0x008bc560(auStack_68);
  }
  func_0x0094256c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}




// addr=009568a0 size=1

static void auto_009568a0(int param_1, undefined4 param_2, undefined4 param_3, int param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [8];
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_4 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_4 + 0xe0);
    uVar3 = *(undefined4 *)(param_4 + 0xe4);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    func_0x008fe134(auStack_48);
    uStack_40 = uStack_40 | 7;
    uStack_38 = uVar2;
    uStack_34 = uVar3;
    uStack_30 = param_2;
    uStack_2c = func_0x0188556c(param_3);
    uStack_28 = func_0x0093eff8(param_1);
    uStack_40 = uStack_40 | 8;
    func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uRam00956950,auStack_48,
                    param_1,0,3);
    func_0x008fe18c(auStack_48);
  }
  func_0x00942610(param_1,param_2,param_3,param_4);
  func_0x00cdc0fc(*(undefined4 *)(param_1 + 0x70),0x2e);
  return;
}




// addr=00956d60 size=1

/* WARNING: Possible PIC construction at 0x00957d38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00958028: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0095774c: Changing call to branch */

static void auto_00956d60(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, int *param_6, int *param_7, int *param_8){
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  undefined4 *extraout_r1;
  undefined4 extraout_r1_00;
  short *psVar12;
  int extraout_r2;
  int extraout_r2_00;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint extraout_r3;
  undefined4 *extraout_r3_00;
  undefined4 *puVar17;
  short *extraout_r3_01;
  undefined4 *puVar18;
  short *psVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int iStack_94;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar14 = iRam00957078 + 0x956d80;
  puVar15 = *(undefined4 **)(iVar14 + iRam0095707c);
  iVar2 = func_0x00aea750(*puVar15,param_1[0x11c]);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar3 != 0) {
    psVar19 = *(short **)(iVar2 + 0x80);
    iVar11 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
    goto code_r0x00956dbc;
  }
  iVar3 = (**(code **)(*(int *)param_1[0x24] + 0x6c))();
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar2 + 0x74);
    iVar11 = *(int *)(iVar2 + 0x78);
    if (0xb < iVar11 - iVar3) {
      iVar26 = 0;
      do {
        iVar22 = iVar26 * 0xc;
        sVar1 = *(short *)(iVar3 + iVar22);
        if (sVar1 == 0) {
          iVar3 = func_0x0093cd34(param_1,5);
          if (iVar3 < *(short *)(*(int *)(iVar2 + 0x74) + iVar22 + 8)) {
            return;
          }
          iVar3 = func_0x00add6c8(*puVar15,param_2,0);
          if (*(int *)(iVar3 + 0x144) < 2) {
            iVar3 = *(int *)(iVar2 + 0x74);
            iVar11 = (intptr_t)*(short *)(iVar3 + iVar22 + 8);
            if (iVar11 < 1) {
              iVar11 = *(int *)(iVar2 + 0x78);
            }
            else {
              func_0x0093e560(param_1,-iVar11);
              iVar3 = *(int *)(iVar2 + 0x74);
              iVar11 = *(int *)(iVar2 + 0x78);
            }
          }
          else {
code_r0x00957174:
            iVar3 = *(int *)(iVar2 + 0x74);
            iVar11 = *(int *)(iVar2 + 0x78);
          }
        }
        else if (sVar1 == 1) {
          iVar3 = func_0x00cc31e8(param_1[0x2c]);
          iVar11 = (intptr_t)*(short *)(iVar22 + *(int *)(iVar2 + 0x74) + 8);
          if (iVar3 < iVar11) {
            return;
          }
          iVar3 = param_1[0x2c];
          uVar4 = func_0x01885094(iVar11);
          uVar4 = func_0x01884ef8(*(undefined4 *)(iVar3 + 0xa4),uVar4);
          *(undefined4 *)(iVar3 + 0xa4) = uVar4;
          iVar3 = *(int *)(iVar2 + 0x74);
          iVar11 = *(int *)(iVar2 + 0x78);
        }
        else if (0 < *(int *)((short *)(iVar3 + iVar22) + 2)) {
          uVar4 = func_0x0093dbb4(param_1);
          iVar3 = func_0x009c27ac(uVar4,*(undefined4 *)(*(int *)(iVar2 + 0x74) + iVar22 + 4));
          if (iVar3 < *(short *)(*(int *)(iVar2 + 0x74) + iVar22 + 8)) {
            return;
          }
          uVar4 = func_0x0093dbb4(param_1);
          iVar22 = iVar22 + *(int *)(iVar2 + 0x74);
          func_0x009c2204(uVar4,*(undefined4 *)(iVar22 + 4),(intptr_t)*(short *)(iVar22 + 8));
          goto code_r0x00957174;
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < (iVar11 - iVar3 >> 2) * -0x55555555);
    }
  }
  iVar3 = (**(code **)(*(int *)param_1[0x24] + 0x6c))();
  if ((iVar3 == 0) && (iVar3 = func_0x01885520(*(undefined4 *)(iVar2 + 0x20),0), iVar3 != 0)) {
    func_0x0094c37c(param_1,param_1[0x11c] + iRam0095740c);
    uVar28 = func_0x01884718();
    iVar3 = func_0x01884d54((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uRam00957400,uRam00957404);
    if (iVar3 != 0) {
      return;
    }
    FUN_009505d0(param_1,param_1[0x11c] + iRam0095740c,*(undefined4 *)(iVar2 + 0x20));
    iVar3 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar3 == 0) {
      func_0x008f6ef4(&iStack_40);
      iStack_30 = param_1[0x11c] + iRam0095740c;
      uStack_2c = *(undefined4 *)(iVar2 + 0x20);
      uStack_38 = uStack_38 | 3;
      uVar4 = func_0x00846d38();
      uVar5 = func_0x0093eff8(param_1);
      func_0x00849634(uVar4,uVar5,uRam00957410,&iStack_40,0,1,3,1,0);
      func_0x008f6f4c(&iStack_40);
    }
  }
  uVar16 = (uintptr_t)*(ushort *)(iVar2 + 0x28);
  if (*(ushort *)(iVar2 + 0x28) == 1) {
    func_0x00958150();
    uVar16 = extraout_r3;
  }
  if (uVar16 == 0) {
    iStack_94 = 0;
    if (7 < param_7[1] - *param_7) {
      do {
        uVar28 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
        puVar18 = (undefined4 *)(iStack_94 * 8 + *param_7);
        piVar6 = (int *)func_0x00d679ec((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),*puVar18,
                                        puVar18[1]);
        if (piVar6 != (int *)0x0) {
          uVar4 = *(undefined4 *)(iVar14 + iRam00957b90);
          uVar5 = *(undefined4 *)(iVar14 + iRam00957b94);
          iVar3 = func_0x018414c4(piVar6,uVar4,uVar5,0);
          if ((iVar3 != 0) ||
             (((piVar6[0x2a] != 0 &&
               (iVar11 = func_0x018414c4(piVar6[0x2a],*(undefined4 *)(iVar14 + iRam0095837c),
                                         *(undefined4 *)(iVar14 + iRam00958380),0), iVar11 != 0)) &&
              (*(char *)(iVar11 + 0x16c) != '\0')))) {
            if (*(int *)(*(int *)(iVar2 + 0x70) + -0xc) != 0) {
              (**(code **)(*piVar6 + 0x124))(piVar6,*(int *)(iVar2 + 0x70),1);
            }
            iVar11 = *(int *)(iVar2 + 0x80);
            if (0x13 < *(int *)(iVar2 + 0x84) - iVar11) {
              iVar26 = 0;
              do {
                psVar19 = (short *)(iVar11 + iVar26 * 0x14);
                sVar1 = *psVar19;
                if (sVar1 == 2) {
                  if (psVar19[3] < 1) {
                    piVar24 = (int *)piVar6[0x2c];
                    iVar11 = -(intptr_t)psVar19[3];
                    iVar22 = *piVar24;
code_r0x00957de6:
                    uVar8 = func_0x01885094(iVar11);
                    (**(code **)(iVar22 + 0x28))(piVar24,uVar8);
                  }
                  else {
                    (**(code **)(*param_1 + 0x2c0))(param_1,piVar6,(intptr_t)psVar19[2]);
                  }
                }
                else if (sVar1 == 3) {
                  iVar11 = func_0x018414c4(piVar6,uVar4,uVar5,0);
                  if ((iVar11 != 0) &&
                     ((psVar19[6] == 0 || (iVar22 = func_0x00997a98(100), iVar22 < psVar19[6])))) {
                    iVar22 = func_0x00abc09c(*puVar15,*(undefined4 *)(psVar19 + 2));
                    if (iVar22 == 0) {
                      uVar23 = *(undefined4 *)(psVar19 + 2);
                      uVar21 = *(undefined4 *)(iVar11 + 0xb0);
                      uVar8 = func_0x0188434c(uVar23,1000);
                      func_0x018843e8(uVar23,1000);
                      func_0x01885140(*(undefined4 *)(psVar19 + 4),uRam00958374);
                      uVar23 = func_0x0188556c();
                      func_0x00cc7a7c(uVar21,uVar8,extraout_r1_00,uVar23,0);
                    }
                    else {
                      uVar23 = *(undefined4 *)(iVar11 + 0xb0);
                      uVar21 = *(undefined4 *)(psVar19 + 2);
                      func_0x01885140(*(undefined4 *)(psVar19 + 4),uRam00957b98);
                      uVar8 = func_0x0188556c();
                      func_0x00cc7a7c(uVar23,uVar21,1,uVar8,0);
                    }
                    func_0x00d50018(iVar11,param_1);
                  }
                }
                else if (sVar1 == 4) {
                  if (*(short *)(iVar2 + 0x30) < 2) {
                    piVar24 = (int *)func_0x00d4fd6c(param_1);
                    iVar20 = *piVar24;
                    iVar11 = func_0x00d4fd6c(param_1);
                    iVar13 = *(int *)(iVar11 + 4);
                    iVar11 = func_0x00d4fd6c(param_1);
                    iVar25 = *(int *)(iVar11 + 8);
                    piVar24 = (int *)func_0x00d4fd6c(piVar6);
                    iVar27 = *piVar24;
                    iVar11 = func_0x00d4fd6c(piVar6);
                    iVar22 = *(int *)(iVar11 + 4);
                    iVar11 = func_0x00d4fd6c(piVar6);
                    puVar18 = (undefined4 *)func_0x01885094(*(int *)(iVar11 + 8) - iVar25);
                    iStack_4c = func_0x01885094(iVar27 - iVar20);
                    puStack_48 = (undefined4 *)func_0x01885094(iVar22 - iVar13);
                    if ((*(short *)(iVar2 + 0xe) == 1) ||
                       (puStack_44 = puVar18, *(short *)(iVar2 + 0x30) == 1)) {
                      iStack_4c = *param_5;
                      puStack_48 = (undefined4 *)param_5[1];
                      puStack_44 = (undefined4 *)param_5[2];
                    }
                    func_0x00997c7c(&uStack_54,auStack_50,&iStack_4c);
                    func_0x01885140(uStack_54,uRam00957fb4);
                    uVar28 = func_0x01884718();
                    func_0x0064255c();
                    iVar22 = func_0x01884e50();
                    func_0x00642568((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20));
                    iVar11 = func_0x01884e50();
                    iVar11 = iVar11 + -0x80000000;
                    if (((piVar6[0x2a] != 0) &&
                        (iVar13 = func_0x018414c4(piVar6[0x2a],
                                                  *(undefined4 *)(iVar14 + iRam00957fc4),
                                                  *(undefined4 *)(iVar14 + iRam00957fc8),0),
                        iVar13 != 0)) &&
                       (puVar18 = *(undefined4 **)(iVar13 + 0xf4), puVar18 != (undefined4 *)0x0)) {
                      uVar23 = *(undefined4 *)(psVar19 + 2);
                      iVar20 = param_1[0x9d];
                      pcVar9 = *(code **)*puVar18;
                      uVar8 = func_0x01885140(iVar20,*(undefined4 *)(psVar19 + 4));
                      iVar13 = func_0x01885140(uVar8,uRam00957fcc);
                      uVar8 = func_0x01885140(uVar23,iVar22 + -0x80000000);
                      uVar8 = func_0x01885140(uVar8,iVar20);
                      iStack_40 = func_0x01885140(uVar8,uRam00957fcc);
                      iStack_3c = iVar13;
                      uVar8 = func_0x01885140(uVar23,iVar11);
                      uVar8 = func_0x01885140(iVar20,uVar8);
                      uStack_38 = func_0x01885140(uVar8,uRam00957fcc);
                      (*pcVar9)(puVar18,&iStack_40);
                      goto code_r0x00957aca;
                    }
                    iStack_84 = *(int *)(psVar19 + 2);
                    iVar13 = param_1[0x9d];
                    iVar20 = func_0x01885140(iVar13,*(undefined4 *)(psVar19 + 4));
                    uVar8 = func_0x01885140(iStack_84,iVar22 + -0x80000000);
                    iStack_40 = func_0x01885140(uVar8,iVar13);
                    iStack_3c = iVar20;
                  }
                  else {
                    iVar13 = *param_8;
                    iVar25 = param_8[1];
                    iVar20 = param_8[2];
                    piVar24 = (int *)func_0x00d4fd6c(piVar6);
                    iVar27 = *piVar24;
                    iVar11 = func_0x00d4fd6c(piVar6);
                    iVar11 = *(int *)(iVar11 + 4);
                    iVar22 = func_0x00d4fd6c(piVar6);
                    iVar13 = func_0x01885094(iVar27 - iVar13);
                    puVar18 = (undefined4 *)func_0x01885094(iVar11 - iVar25);
                    puVar7 = (undefined4 *)func_0x01885094(*(int *)(iVar22 + 8) - iVar20);
                    iStack_4c = iVar13;
                    puStack_48 = puVar18;
                    puStack_44 = puVar7;
                    uVar8 = func_0x01885140(iVar13,iVar13);
                    uVar23 = func_0x01885140(puVar18,puVar18);
                    uVar8 = func_0x01884efc(uVar8,uVar23);
                    uVar23 = func_0x01885140(puVar7);
                    func_0x01884efc(uVar8,uVar23);
                    uVar8 = func_0x00642544();
                    iVar11 = func_0x018854f8(uVar8,uRam00957fb0);
                    if (iVar11 != 0) {
                      iStack_4c = *param_5;
                      puStack_48 = (undefined4 *)param_5[1];
                      puStack_44 = (undefined4 *)param_5[2];
                      iVar11 = func_0x018854e4(*(undefined4 *)(psVar19 + 2),0);
                      if (iVar11 != 0) goto code_r0x00957aca;
                    }
                    func_0x00997c7c(&uStack_54,auStack_50,&iStack_4c);
                    func_0x01885140(uStack_54,uRam00957fb4);
                    uVar28 = func_0x01884718();
                    uVar29 = func_0x0064255c();
                    uVar28 = func_0x00642568((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20));
                    iStack_84 = *(int *)(psVar19 + 2);
                    iVar13 = param_1[0x9d];
                    iVar11 = func_0x01885140(iVar13,*(undefined4 *)(psVar19 + 4));
                    iVar22 = func_0x01884e50((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20));
                    uVar8 = func_0x01885140(iStack_84,iVar22 + -0x80000000);
                    iStack_40 = func_0x01885140(uVar8,iVar13);
                    iStack_3c = iVar11;
                    iVar11 = func_0x01884e50((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20));
                    iVar11 = iVar11 + -0x80000000;
                  }
                  uVar8 = func_0x01885140(iStack_84,iVar11);
                  uStack_38 = func_0x01885140(iVar13,uVar8);
                  (**(code **)(*piVar6 + 0x224))(piVar6,&iStack_40,1,0);
                }
                else if (sVar1 == 6) {
                  sVar1 = psVar19[2];
                  if (sVar1 == 0) {
                    piVar24 = (int *)piVar6[0x2c];
                    iVar22 = *piVar24;
                    iVar11 = *(int *)(psVar19 + 4);
                    goto code_r0x00957de6;
                  }
                  if (sVar1 == 1) {
                    iVar11 = func_0x018414c4(piVar6,uVar4,*(undefined4 *)(iVar14 + iRam00958378),0);
                    if (iVar11 != 0) {
                      iVar11 = *(int *)(iVar11 + 0xb0);
                      uVar8 = func_0x01885094(*(undefined4 *)(psVar19 + 4));
                      uVar8 = func_0x01884efc(*(undefined4 *)(iVar11 + 0xa4),uVar8);
                      *(undefined4 *)(iVar11 + 0xa4) = uVar8;
                    }
                  }
                  else if (sVar1 == 2) {
                    iVar11 = func_0x018414c4(piVar6,uVar4,*(undefined4 *)(iVar14 + iRam00958378),0);
                    if (iVar11 != 0) {
                      iVar11 = *(int *)(iVar11 + 0xb0);
                      uVar8 = func_0x01885094(*(undefined4 *)(psVar19 + 4));
                      uVar8 = func_0x01884efc(*(undefined4 *)(iVar11 + 0xa8),uVar8);
                      *(undefined4 *)(iVar11 + 0xa8) = uVar8;
                    }
                  }
                  else if (sVar1 == 3) {
                    uVar23 = *(undefined4 *)(iVar3 + 0xb0);
                    uVar8 = func_0x01885094(*(undefined4 *)(psVar19 + 4));
                    func_0x00cc6878(uVar23,uVar8);
                  }
                }
                else if ((sVar1 == 9) &&
                        (iVar11 = func_0x018414c4(piVar6,uVar4,
                                                  *(undefined4 *)(iVar14 + iRam00957fb8),0),
                        iVar11 != 0)) {
                  iStack_40 = 0;
                  uVar8 = func_0x00ee6be8();
                  func_0x00ee677c(uVar8,iRam00957fbc + 0x957e28,iRam00957fc0 + 0x957e2c,
                                  **(undefined4 **)(iVar11 + 0x210),&iStack_40);
                  if (iStack_40 != 0) {
                    func_0x00d51650(piVar6,iStack_40,1);
                  }
                }
code_r0x00957aca:
                iVar11 = *(int *)(iVar2 + 0x80);
                iVar26 = iVar26 + 1;
              } while (iVar26 < (*(int *)(iVar2 + 0x84) - iVar11 >> 2) * -0x33333333);
            }
          }
        }
        iStack_94 = iStack_94 + 1;
      } while (iStack_94 < param_7[1] - *param_7 >> 3);
    }
    iVar3 = 0;
    psVar19 = *(short **)(iVar2 + 0x80);
    if (0x13 < *(int *)(iVar2 + 0x84) - (intptr_t)psVar19) {
      do {
        psVar19 = psVar19 + iVar3 * 10;
        if (*psVar19 == 7) {
          iVar11 = *param_1;
          uVar5 = *(undefined4 *)(psVar19 + 2);
          uVar4 = func_0x01884efc(*(undefined4 *)(psVar19 + 4),0x3f800000);
          (**(code **)(iVar11 + 0x3b0))(param_1,0,uVar5,uVar4);
        }
        iVar3 = iVar3 + 1;
        psVar19 = *(short **)(iVar2 + 0x80);
        iVar26 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
        iVar11 = (iVar26 >> 2) * -0x33333333;
      } while (iVar3 < iVar11);
      goto code_r0x009572ee;
    }
code_r0x0095741c:
    psVar19 = *(short **)(iVar2 + 0x80);
    iVar26 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
  }
  else {
    psVar19 = *(short **)(iVar2 + 0x80);
    iVar26 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
    iVar11 = (iVar26 >> 2) * -0x33333333;
code_r0x009572ee:
    if (0 < iVar11) {
      psVar12 = psVar19 + iVar11 * 10;
      bVar10 = false;
      do {
        while (*psVar19 != 5) {
          psVar19 = psVar19 + 10;
          if (psVar19 == psVar12) goto code_r0x00957320;
        }
        psVar19 = psVar19 + 10;
        bVar10 = true;
      } while (psVar19 != psVar12);
code_r0x00957320:
      if (bVar10) {
        iStack_4c = 0;
        puStack_48 = (undefined4 *)0x0;
        puStack_44 = (undefined4 *)0x0;
        iVar3 = *param_6;
        if (param_6[1] - iVar3 < 0xc) {
          func_0x00958552();
          iVar3 = extraout_r2;
        }
        iVar11 = 0;
        do {
          puVar18 = (undefined4 *)(iVar3 + iVar11 * 0xc);
          iVar26 = (**(code **)(*(int *)param_1[0x24] + 0xb4))
                             ((int *)param_1[0x24],*puVar18,puVar18[1],puVar18[2]);
          iVar3 = *param_6;
          if (iVar26 == 0) {
            puVar18 = (undefined4 *)(iVar3 + iVar11 * 0xc);
            puVar7 = puStack_48;
            if (puStack_48 == puStack_44) {
              func_0x009580e2();
              puVar18 = extraout_r1;
              iVar3 = extraout_r2_00;
              puVar7 = extraout_r3_00;
            }
            puVar17 = (undefined4 *)0x0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = *puVar18;
              puVar7[1] = puVar18[1];
              puVar7[2] = puVar18[2];
              iVar3 = *param_6;
              puVar17 = puStack_48;
            }
            puStack_48 = puVar17 + 3;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < (param_6[1] - iVar3 >> 2) * -0x55555555);
        iVar11 = *(int *)(iVar2 + 0x80);
        iVar3 = iStack_4c;
        if (0x13 < *(int *)(iVar2 + 0x84) - iVar11) {
          iStack_88 = 0;
          do {
            psVar19 = (short *)(iVar11 + iStack_88 * 0x14);
            if (*psVar19 == 5) {
              iVar11 = *(int *)(psVar19 + 4);
              if (0 < iVar11) {
                iVar3 = ((intptr_t)puStack_48 - iVar3 >> 2) * -0x55555555;
                iVar26 = func_0x018842b8(iVar3,iVar11);
                if (0 < iVar3) {
                  iVar3 = 0;
                  do {
                    piVar6 = (int *)func_0x006814cc(*(undefined4 *)(psVar19 + 2),0);
                    func_0x00684104(piVar6,param_1[0x38]);
                    piVar24 = (int *)piVar6[0x2a];
                    (**(code **)(*piVar24 + 0x14))
                              (piVar24,param_1[0x2a] + 0x3c,piVar24[3],piVar24[4]);
                    piVar24 = (int *)(iVar3 * 0xc + iStack_4c);
                    iStack_3c = piVar24[1] * 100;
                    uStack_38 = piVar24[2] * 100;
                    iStack_40 = *piVar24 * 100;
                    uVar4 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
                    uVar5 = func_0x00997ac0();
                    uVar5 = func_0x01885140(uVar5,uRam00957b8c);
                    func_0x00d6b468(uVar4,piVar6,&iStack_40,uVar5,0);
                    (**(code **)(*piVar6 + 0x2b8))(piVar6,param_1[0x71]);
                    if (psVar19[8] == 0) {
                      func_0x00684104(piVar6,0);
                    }
                    else {
                      func_0x006847ac(piVar6,4,0x40000000,1000,200,0);
                      func_0x00685310(piVar6,5);
                      func_0x00685364(piVar6,6);
                    }
                    if (0 < *(int *)(psVar19 + 6)) {
                      piVar6[0x8a] = *(int *)(psVar19 + 6) * 0x14;
                    }
                    iVar11 = iVar11 + -1;
                    iVar3 = iVar3 + iVar26 + 1;
                  } while (iVar3 < ((intptr_t)puStack_48 - iStack_4c >> 2) * -0x55555555);
                  iVar3 = iStack_4c;
                  if (iVar11 < 1) goto code_r0x0095777e;
                }
                iVar3 = 0;
                do {
                  piVar6 = (int *)func_0x006814cc(*(undefined4 *)(psVar19 + 2),0);
                  func_0x00684104(piVar6,param_1[0x38]);
                  piVar24 = (int *)piVar6[0x2a];
                  (**(code **)(*piVar24 + 0x14))(piVar24,param_1[0x2a] + 0x3c,piVar24[3],piVar24[4])
                  ;
                  func_0x00966784(&iStack_40,param_1);
                  uVar4 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
                  uVar5 = func_0x00997ac0();
                  uVar5 = func_0x01885140(uVar5,uRam00957b8c);
                  func_0x00d6b468(uVar4,piVar6,&iStack_40,uVar5,0);
                  (**(code **)(*piVar6 + 0x2b8))(piVar6,param_1[0x71]);
                  if (psVar19[8] == 0) {
                    func_0x00684104(piVar6,0);
                  }
                  else {
                    func_0x006847ac(piVar6,4,0x40000000,1000,200,0);
                    func_0x00685310(piVar6,5);
                    func_0x00685364(piVar6,6);
                  }
                  if (0 < *(int *)(psVar19 + 6)) {
                    piVar6[0x8a] = *(int *)(psVar19 + 6) * 0x14;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < iVar11);
                iVar3 = iStack_4c;
              }
            }
code_r0x0095777e:
            iStack_88 = iStack_88 + 1;
            iVar11 = *(int *)(iVar2 + 0x80);
          } while (iStack_88 < (*(int *)(iVar2 + 0x84) - iVar11 >> 2) * -0x33333333);
        }
        if (iVar3 != 0) {
          func_0x018414b4();
        }
      }
      goto code_r0x0095741c;
    }
  }
  if (iVar26 < 0x14) {
    return;
  }
  iVar3 = 0;
  bVar10 = false;
  do {
    psVar19 = psVar19 + iVar3 * 10;
    if (*psVar19 == 10) {
      iVar11 = func_0x00943c08(param_1,*(undefined4 *)(psVar19 + 2),*(undefined4 *)(psVar19 + 4),1);
      if (iVar11 == 0) {
        func_0x00958508();
      }
      bVar10 = true;
    }
    psVar19 = *(short **)(iVar2 + 0x80);
    iVar3 = iVar3 + 1;
    iVar11 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
  } while (iVar3 < (iVar11 >> 2) * -0x33333333);
  if (bVar10) {
    iVar11 = func_0x00958126();
    psVar19 = extraout_r3_01;
  }
  if (iVar11 < 0x14) {
    return;
  }
  iVar3 = 0;
  do {
    if (psVar19[iVar3 * 10] == 0xc) {
      iVar11 = (**(code **)(*param_1 + 0x368))(param_1);
      if (iVar11 == 0) {
        iVar11 = func_0x009584dc();
      }
      uVar4 = *(undefined4 *)(iVar14 + iRam009577fc);
      iVar11 = func_0x018414c4(iVar11,uVar4,*(undefined4 *)(iVar14 + iRam00957800),0);
      iVar26 = (**(code **)(*param_1 + 0x368))(param_1);
      if (iVar26 == 0) {
        iVar26 = func_0x009584fe();
      }
      iVar26 = func_0x018414c4(iVar26,uVar4,*(undefined4 *)(iVar14 + iRam00957804),0);
      if (iVar11 == 0) {
        if (iVar26 == 0) goto code_r0x009574b8;
        iVar26 = *(int *)(iVar26 + 0xa8);
      }
      else {
        iVar26 = *(int *)(iVar11 + 0xa8);
      }
      if (((iVar26 != 0) &&
          (iVar26 = func_0x018414c4(iVar26,*(undefined4 *)(iVar14 + iRam00957808),
                                    *(undefined4 *)(iVar14 + iRam0095780c),0), iVar26 != 0)) &&
         (*(int *)(iVar26 + 0xf4) != 0)) {
        if (iVar11 == 0) {
          func_0x00958518();
        }
        (**(code **)(*param_1 + 0x370))(param_1,iVar11);
        iVar22 = param_1[0x9d];
        iVar11 = func_0x01885520(iVar22,0x3f800000);
        if (iVar11 != 0) {
          iVar22 = 0x3f800000;
        }
        uVar4 = func_0x01885094(*(undefined4 *)(psVar19 + iVar3 * 10 + 2));
        func_0x00997d2c(&iStack_4c,*(undefined4 *)(param_1[0x2a] + 0xc),
                        *(undefined4 *)(param_1[0x2a] + 0x10));
        uVar4 = func_0x01885140(iVar22,uVar4);
        uVar4 = func_0x01884efc(uVar4,0);
        uVar5 = func_0x01885140(uVar4,puStack_48);
        uVar8 = func_0x01885140(uVar4,puStack_44);
        uVar4 = func_0x01885140(iStack_4c,uVar4);
        *(undefined4 *)(iVar26 + 0x7c) = uVar4;
        *(undefined4 *)(iVar26 + 0x80) = uVar5;
        *(undefined4 *)(iVar26 + 0x84) = uVar8;
        piVar6 = (int *)func_0x00b1adc0(*(undefined4 *)(iVar26 + 0xf4));
        iVar11 = (**(code **)(*piVar6 + 0x14))(piVar6,iRam00957810 + 0x95762c);
        if ((((iVar11 == 0) || (piVar6 == (int *)0x0)) ||
            (iVar11 = (**(code **)(*piVar6 + 0x24))(piVar6), iVar11 == 0)) ||
           (iVar11 = func_0x00642454(iVar11,iRam00957814 + 0x957648), iVar11 != 0)) {
          piVar6 = *(int **)(iVar26 + 0xf4);
          pcVar9 = *(code **)(*piVar6 + 4);
          iVar22 = *(int *)(**(int **)(iVar14 + iRam00957818) + 0x48);
          iVar11 = func_0x01885094(*(undefined4 *)(iVar22 + 0x170));
          uVar16 = func_0x01885094(*(undefined4 *)(iVar22 + 0x174));
          iStack_40 = func_0x01885094(*(undefined4 *)(iVar22 + 0x16c));
          iStack_3c = iVar11;
          uStack_38 = uVar16;
          (*pcVar9)(piVar6,&iStack_40);
        }
        puVar18 = *(undefined4 **)(iVar26 + 0xf4);
        pcVar9 = *(code **)*puVar18;
        iVar11 = func_0x01885140(*(undefined4 *)(iVar26 + 0x80),uRam0095781c);
        uVar16 = func_0x01885140(*(undefined4 *)(iVar26 + 0x84),uRam0095781c);
        iStack_40 = func_0x01885140(*(undefined4 *)(iVar26 + 0x7c),uRam0095781c);
        iStack_3c = iVar11;
        uStack_38 = uVar16;
        (*pcVar9)(puVar18,&iStack_40);
        if (((param_1[0x11c] == 0x71) && (piVar6 = *(int **)(iVar14 + iRam00957820), *piVar6 != 0))
           && (iVar11 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar11 == 0)) {
          uVar4 = func_0x0093eff8(*piVar6);
          iVar26 = *piVar6;
          uVar5 = func_0x00972a98(iVar26);
          iVar11 = iRam00957824 + 0x95772c;
          func_0x0097b518(iVar26,uVar4,uRam0095782c,iVar11,uVar5,iRam00957828 + 0x95772e,iVar11,
                          iVar11,iVar11,iVar11,iVar11,iVar11);
        }
      }
    }
code_r0x009574b8:
    psVar19 = *(short **)(iVar2 + 0x80);
    iVar3 = iVar3 + 1;
    iVar11 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
  } while (iVar3 < (iVar11 >> 2) * -0x33333333);
code_r0x00956dbc:
  iStack_84 = 0;
  if (0x13 < iVar11) {
    do {
      psVar19 = psVar19 + iStack_84 * 10;
      if ((*psVar19 == 0xb) && (7 < param_7[1] - *param_7)) {
        iVar3 = 0;
        do {
          uVar28 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
          puVar18 = (undefined4 *)(iVar3 * 8 + *param_7);
          piVar6 = (int *)func_0x00d679ec((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),*puVar18,
                                          puVar18[1]);
          if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[0x2a], iVar11 != 0)) {
            uVar4 = *(undefined4 *)(iVar14 + iRam00957080);
            iVar26 = func_0x018414c4(iVar11,uVar4,*(undefined4 *)(iVar14 + iRam00957084),0);
            iVar11 = func_0x018414c4(iVar11,uVar4,*(undefined4 *)(iVar14 + iRam00957088),0);
            if ((iVar26 != 0) && (*(char *)(iVar26 + 0x16c) != '\0')) {
              if (iVar11 == 0) {
                iVar11 = func_0x00aef144(*puVar15,*(undefined4 *)(iVar26 + 0x168));
                iVar22 = (**(code **)(*(int *)param_1[0x24] + 8))();
                if (((iVar11 != 0) && (iVar22 != 0)) &&
                   (*(int *)(iVar11 + 0xc) <= *(int *)(psVar19 + 2))) goto code_r0x00956f30;
                if (*(int **)(iVar26 + 0xf4) != (int *)0x0) {
                  uVar4 = (**(code **)(**(int **)(iVar26 + 0xf4) + 0x1c))();
                  uVar5 = func_0x01885094(*(undefined4 *)(psVar19 + 2));
                  iVar11 = func_0x018854f8(uVar4,uVar5);
                  if (iVar11 != 0) goto code_r0x00956f30;
                }
              }
              else {
                iVar11 = (**(code **)(*piVar6 + 0x1c4))(piVar6);
                if (*(int *)(psVar19 + 2) < iVar11) goto code_r0x00956eb6;
code_r0x00956f30:
                (**(code **)(*param_1 + 0x364))
                          (param_1,piVar6,*(undefined4 *)(psVar19 + 4),*(undefined4 *)(psVar19 + 6))
                ;
              }
code_r0x00956eb6:
              func_0x009424b0(param_1,0xc,uRam0095708c,*(undefined4 *)(iVar2 + 0x50),0,0);
              if ((*(int *)(*(int *)(iVar2 + 0x68) + -0xc) != 0) &&
                 (iVar11 = func_0x00944940(param_1,1,*(int *)(iVar2 + 0x68),0), iVar11 == 0)) {
                func_0x00cd807c(param_1[0x1c],*(undefined4 *)(iVar2 + 0x68),0x1e,1);
              }
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_7[1] - *param_7 >> 3);
      }
      iStack_84 = iStack_84 + 1;
      psVar19 = *(short **)(iVar2 + 0x80);
      iVar3 = *(int *)(iVar2 + 0x84) - (intptr_t)psVar19;
    } while (iStack_84 < (iVar3 >> 2) * -0x33333333);
    if (0x13 < iVar3) {
      iVar3 = 0;
      do {
        psVar19 = psVar19 + iVar3 * 10;
        if ((psVar19 != (short *)0x0) && (*psVar19 == 8)) {
          sVar1 = psVar19[4];
          if (sVar1 == 0) {
            piVar6 = *(int **)(iVar14 + iRam00957408);
            iVar11 = func_0x009acec4(*piVar6,*(undefined4 *)(psVar19 + 2));
            if (iVar11 != 0) goto code_r0x00956f7c;
            iVar11 = (**(code **)(*(int *)param_1[0x24] + 8))();
            if (iVar11 == 0) {
              func_0x0093eebc(param_1,0);
              iVar11 = *piVar6;
              if (iVar11 != 0) {
                func_0x009acefc(iVar11,*(undefined4 *)(psVar19 + 2));
              }
            }
          }
          else {
            if ((sVar1 == 1) &&
               (iVar11 = func_0x0093bf94(param_1,*(undefined4 *)(psVar19 + 2)), iVar11 != 0)) {
code_r0x00956f7c:
              iVar2 = (**(code **)(*param_1 + 0x300))(param_1);
              if (iVar2 == 0) {
                return;
              }
              func_0x00afdd28(**(undefined4 **)(iVar14 + iRam00957090),0x548,0);
              return;
            }
            iVar11 = (**(code **)(*(int *)param_1[0x24] + 8))();
            if (iVar11 == 0) {
              func_0x0093eebc(param_1,0);
            }
            if (sVar1 == 1) {
              func_0x0094a03c(param_1,*(undefined4 *)(psVar19 + 2));
            }
          }
          piVar6 = *(int **)(iVar14 + iRam00957094);
          if ((*piVar6 != 0) && (iVar11 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar11 == 0))
          {
            func_0x00642448(&iStack_40,iRam00957098 + 0x957042,param_2);
            uVar4 = func_0x0093eff8(param_1);
            iVar26 = *piVar6;
            uVar5 = func_0x00972a98(iVar26);
            iVar11 = iRam0095709c + 0x957060;
            func_0x0097b518(iVar26,uVar4,uRam009570a0,iVar11,uVar5,&iStack_40,iVar11,iVar11,iVar11,
                            iVar11,iVar11,iVar11);
          }
        }
        psVar19 = *(short **)(iVar2 + 0x80);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (*(int *)(iVar2 + 0x84) - (intptr_t)psVar19 >> 2) * -0x33333333);
    }
  }
  return;
}




// addr=0095abe4 size=1

static void auto_0095abe4(int param_1, uint param_2, undefined4 param_3){
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_200 [4];
  int *piStack_1fc;
  undefined1 auStack_1f8 [8];
  uint uStack_1f0;
  int iStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  uint uStack_1dc;
  int aiStack_120 [65];
  
  piVar4 = *(int **)(iRam0095aef0 + 0x95abf2);
  if (*piVar4 == 0) {
    return;
  }
  puVar1 = (undefined4 *)func_0x00fc8c0c();
  iVar2 = (**(code **)*puVar1)();
  if ((iVar2 == 0) && (iVar2 = func_0x009ac2c8(*piVar4), iVar2 == 0)) {
    return;
  }
  piVar4 = *(int **)(iRam0095aef4 + 0x95ac14);
  piStack_1fc = piVar4 + 3;
  if ((param_2 == 8) || (param_2 == 0x41)) {
    func_0x0187157c(&piStack_1fc,iRam0095aefc + 0x95acde,1);
  }
  if ((param_2 == 7) || (param_2 == 0x53)) {
    func_0x0187157c(&piStack_1fc,iRam0095af00 + 0x95acee,1);
  }
  if ((param_2 == 9) || (param_2 == 0x44)) {
    func_0x0187157c(&piStack_1fc,iRam0095af1c + 0x95ae54,1);
  }
  if ((param_2 == 6) || (param_2 == 0x57)) {
    func_0x0187157c(&piStack_1fc,iRam0095af18 + 0x95ae46,1);
  }
  if ((param_2 & 0xffffffdf) == 0) {
    func_0x0187157c(&piStack_1fc,iRam0095af04 + 0x95ad38,5);
  }
  if ((param_2 == 2) || (param_2 == 0x10)) {
    func_0x0187157c(&piStack_1fc,iRam0095aef8 + 0x95acd0,5);
  }
  puVar1 = (undefined4 *)func_0x00fc8c0c();
  iVar2 = (**(code **)*puVar1)();
  if (iVar2 != 0) {
    if (param_2 == 0x26) {
      func_0x0187157c(&piStack_1fc,iRam0095af2c + 0x95aeba,8);
    }
    else if (param_2 == 0x28) {
      func_0x0187157c(&piStack_1fc,iRam0095af24 + 0x95ae9e,10);
    }
    else if (param_2 == 0x25) {
      func_0x0187157c(&piStack_1fc,iRam0095af20 + 0x95ae90,10);
    }
    else if (param_2 == 0x27) {
      func_0x0187157c(&piStack_1fc,iRam0095af28 + 0x95aeac,0xb);
    }
    if ((param_2 - 0x41 < 0x1a) || (param_2 - 0x30 < 10)) {
      aiStack_120[0] = func_0x0187109c(1,(intptr_t)(char)param_2,auStack_200);
      func_0x01870a48(&piStack_1fc,aiStack_120);
      piVar5 = (int *)(aiStack_120[0] + -0xc);
      if ((piVar5 != piVar4) && (iVar2 = func_0x018858cc(aiStack_120[0] + -4,0xffffffff), iVar2 < 1)
         ) {
        func_0x01871148(piVar5,auStack_1f8);
      }
    }
  }
  piVar5 = piStack_1fc + -3;
  if (*piVar5 != 0) {
    func_0x0064240c(aiStack_120,0,0x100);
    func_0x00642460(aiStack_120,0x100,iRam0095af08 + 0x95ad58,param_3);
    if ((*(int **)(param_1 + 0x90) == (int *)0x0) ||
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0)) {
      func_0x00ab4520(auStack_1f8);
      func_0x00ab4dd0(auStack_1f8,extraout_r1,*(undefined4 *)(param_1 + 0xe0),
                      *(undefined4 *)(param_1 + 0xe4));
      func_0x00ab507c(auStack_1f8,&piStack_1fc);
      func_0x00ab746c(**(undefined4 **)(iRam0095af0c + 0x95ad94),aiStack_120,auStack_1f8);
      func_0x00ab40c4(auStack_1f8);
      piVar5 = piStack_1fc + -3;
      if (piVar5 == piVar4) {
        return;
      }
      iVar2 = func_0x018858cc(piStack_1fc + -1,0xffffffff);
      if (iVar2 < 1) {
        func_0x01871148(piVar5,auStack_200);
        return;
      }
      return;
    }
    func_0x0088aa08(auStack_1f8);
    uStack_1f0 = uStack_1f0 | 6;
    uStack_1dc = param_2;
    if (puStack_1e0 == (undefined4 *)**(undefined4 **)(iRam0095af10 + 0x95ade8)) {
      puStack_1e0 = (undefined4 *)func_0x01843798(4);
      *puStack_1e0 = (undefined4)(uintptr_t)(piVar4 + 3);
    }
    puVar1 = puStack_1e0;
    uVar3 = func_0x00642430(param_3);
    func_0x0187157c(puVar1,param_3,uVar3);
    iStack_1e8 = func_0x0093eff8(param_1);
    uStack_1f0 = uStack_1f0 | 1;
    iStack_1e4 = iStack_1e8 >> 0x1f;
    uVar3 = func_0x00846d38();
    func_0x00849434(uVar3,uRam0095af14,auStack_1f8,0,3,1);
    func_0x0088aaac(auStack_1f8);
    piVar5 = piStack_1fc + -3;
  }
  if ((piVar5 != piVar4) && (iVar2 = func_0x018858cc(piStack_1fc + -1,0xffffffff), iVar2 < 1)) {
    func_0x01871148(piVar5,auStack_1f8);
  }
  return;
}




// addr=0095b260 size=1

static void auto_0095b260(int param_1, undefined4 param_2){
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uStack_150;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [220];
  
  piVar2 = *(int **)(param_1 + 0x90);
  if ((((piVar2 != (int *)0x0) && (iStack_148 = (**(code **)(*piVar2 + 8))(piVar2), iStack_148 == 0)
       ) && (piVar2 = *(int **)(iRam0095b4f4 + 0x95b29a), *piVar2 != 0)) &&
     (*(int *)(param_1 + 0x90) != 0)) {
    iStack_144 = iStack_148;
    iStack_140 = iStack_148;
    puVar1 = (undefined4 *)func_0x00d4fd6c(param_1);
    uStack_134 = puVar1[2];
    uStack_13c = *puVar1;
    uStack_138 = puVar1[1];
    func_0x009ec70c(*(undefined4 *)(param_1 + 0x90),&iStack_148,uStack_13c,uStack_138,uStack_134,1,
                    0x3e);
    uStack_12c = 0;
    puStack_128 = (undefined4 *)0x0;
    uStack_11c = 0;
    iVar3 = *piVar2;
    puStack_124 = &uStack_12c;
    puStack_120 = &uStack_12c;
    if ((auStack_130 != (undefined1 *)(iVar3 + 0x278)) && (*(int *)(iVar3 + 0x280) != 0)) {
      puStack_128 = (undefined4 *)func_0x00951d48(auStack_130,*(int *)(iVar3 + 0x280),&uStack_12c);
      puStack_124 = puStack_128;
      while( true ) {
        puStack_120 = puStack_128;
        if ((undefined4 *)puStack_124[2] == (undefined4 *)0x0) break;
        puStack_124 = (undefined4 *)puStack_124[2];
      }
      for (; (undefined4 *)puStack_120[3] != (undefined4 *)0x0;
          puStack_120 = (undefined4 *)puStack_120[3]) {
      }
      uStack_11c = *(undefined4 *)(iVar3 + 0x28c);
    }
    uStack_150 = 0;
    puVar1 = puStack_128;
    if (iStack_144 - iStack_148 >> 2 != 0) {
      iVar3 = iStack_144;
      iVar5 = iStack_148;
      do {
        iVar4 = *(int *)(iVar5 + uStack_150 * 4);
        if (iVar4 != 0) {
          if (puStack_124 != &uStack_12c) {
            puVar1 = puStack_124;
            do {
              uStack_114 = 0;
              puStack_110 = (undefined4 *)0x0;
              uStack_104 = 0;
              puStack_10c = &uStack_114;
              puStack_108 = &uStack_114;
              if (puVar1[0x13] != 0) {
                puVar10 = (undefined4 *)func_0x00950400(auStack_118,puVar1[0x13],&uStack_114);
                for (puStack_10c = puVar10; (undefined4 *)puStack_10c[2] != (undefined4 *)0x0;
                    puStack_10c = (undefined4 *)puStack_10c[2]) {
                }
                for (puStack_108 = puVar10; (undefined4 *)puStack_108[3] != (undefined4 *)0x0;
                    puStack_108 = (undefined4 *)puStack_108[3]) {
                }
                uStack_104 = puVar1[0x16];
                uVar6 = *(uint *)(iVar4 + 0xe0);
                iVar3 = *(int *)(iVar4 + 0xe4);
                puStack_110 = puVar10;
                if (puVar10 != (undefined4 *)0x0) {
                  puVar9 = puVar10;
                  puVar7 = &uStack_114;
                  do {
                    while( true ) {
                      puVar8 = puVar9;
                      if (((intptr_t)puVar8[5] < iVar3) ||
                         ((puVar8[5] == iVar3 && ((uintptr_t)puVar8[4] < uVar6)))) break;
                      puVar9 = (undefined4 *)puVar8[2];
                      puVar7 = puVar8;
                      if ((undefined4 *)puVar8[2] == (undefined4 *)0x0) goto code_r0x0095b3d8;
                    }
                    piVar2 = (int *)(uintptr_t)(puVar8 + 3);
                    puVar9 = (undefined4 *)*piVar2;
                    puVar8 = puVar7;
                  } while ((undefined4 *)*piVar2 != (undefined4 *)0x0);
code_r0x0095b3d8:
                  if (((puVar8 != &uStack_114) &&
                      (iVar5 = puVar8[5], !(iVar5 != iVar3 && iVar3 <= iVar5))) &&
                     ((iVar5 != iVar3 || ((uintptr_t)puVar8[4] <= uVar6)))) {
                    func_0x00ab4520(auStack_100);
                    func_0x00ab4dd0(auStack_100,extraout_r1,*(uint *)(iVar4 + 0xe0),
                                    *(undefined4 *)(iVar4 + 0xe4));
                    func_0x00ab4dec(auStack_100,extraout_r1_00,*(undefined4 *)(param_1 + 0xe0),
                                    *(undefined4 *)(param_1 + 0xe4));
                    func_0x00ab4e40(auStack_100,param_2);
                    func_0x00ab746c(**(undefined4 **)(iRam0095b4f8 + 0x95b416),
                                    iRam0095b4fc + 0x95b41a,auStack_100);
                    func_0x00ab40c4(auStack_100);
                    puVar10 = puStack_110;
                    if (puStack_110 == (undefined4 *)0x0) goto code_r0x0095b43e;
                  }
                  do {
                    func_0x00726b24(auStack_118,puVar10[3]);
                    puVar9 = (undefined4 *)puVar10[2];
                    func_0x018414b4(puVar10);
                    puVar10 = puVar9;
                  } while (puVar9 != (undefined4 *)0x0);
                }
              }
code_r0x0095b43e:
              puVar1 = (undefined4 *)func_0x0185ead8(puVar1);
            } while (puVar1 != &uStack_12c);
            iVar3 = iStack_144;
            iVar5 = iStack_148;
          }
        }
        uStack_150 = uStack_150 + 1;
        puVar1 = puStack_128;
      } while (uStack_150 < (uintptr_t)(iVar3 - iVar5 >> 2));
    }
    while (puVar1 != (undefined4 *)0x0) {
      func_0x00951784(auStack_130,puVar1[3]);
      puVar10 = (undefined4 *)puVar1[2];
      func_0x009516f0(puVar1 + 5);
      func_0x018414b4(puVar1);
      puVar1 = puVar10;
    }
    if (iStack_148 != 0) {
      func_0x018414b4();
    }
  }
  return;
}




// addr=0095b75c size=1

static void auto_0095b75c(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2c [16];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  func_0x008fb3dc(auStack_2c);
  uVar4 = *(undefined4 *)(param_1 + 700);
  if (iStack_18 == iStack_14) {
    func_0x00730acc(&iStack_1c,iStack_18 + 1);
  }
  iVar3 = iStack_18 + 1;
  *(undefined4 *)(iStack_18 * 4 + iStack_1c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x2c0);
  if (iVar3 == iStack_14) {
    iVar2 = iStack_18 + 2;
    iStack_18 = iVar3;
    func_0x00730acc(&iStack_1c,iVar2);
    iVar3 = iStack_18;
  }
  iStack_18 = iVar3 + 1;
  *(undefined4 *)(iVar3 * 4 + iStack_1c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x2c4);
  if (iStack_18 == iStack_14) {
    func_0x00730acc(&iStack_1c,iVar3 + 2);
  }
  *(undefined4 *)(iStack_18 * 4 + iStack_1c) = uVar4;
  iStack_18 = iStack_18 + 1;
  uVar4 = func_0x00846d38();
  uVar1 = func_0x0093eff8(param_1);
  func_0x00849634(uVar4,uVar1,uRam0095b814,auStack_2c,0,1,3,1,0);
  func_0x008fb444(auStack_2c);
  return;
}




// addr=0095d298 size=1

static void auto_0095d298(int *param_1){
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_100;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1[0x118] != 0) {
    return;
  }
  func_0x00cdc0fc(param_1[0x1c],0x28);
  func_0x009434ac(param_1,4,1);
  func_0x0094353c(param_1,0xffffffff,1);
  func_0x0094353c(param_1,4,0);
  uVar9 = **(undefined4 **)(iRam0095d63c + 0x95d2f0);
  uVar1 = func_0x009430e8(param_1);
  puVar2 = (undefined4 *)func_0x00ad3fb0(uVar9,uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)(puVar2 + 0x5a) != '\0') {
    func_0x00cd807c(param_1[0x1c],puVar2 + 0x5a,0,0);
  }
  if (*(char *)(puVar2 + 0x6a) != '\0') {
    func_0x00d505e4(param_1,puVar2 + 0x6a,0x3f800000,0x3f800000,0);
  }
  iStack_e8 = 0;
  iStack_e4 = 0;
  uStack_e0 = 0;
  if (puVar2[0x12] == 4) {
    iVar5 = (**(code **)(*param_1 + 0x300))(param_1);
    if (iVar5 != 0) {
      uVar1 = func_0x00ee6be8();
      func_0x00ee677c(uVar1,iRam0095d938 + 0x95d71e,iRam0095d93c + 0x95d720,2);
    }
    iVar5 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar5 != 0) goto joined_r0x0095d6f6;
    uStack_9c = uRam0095d940;
    piVar6 = (int *)func_0x00d4fd6c(param_1);
    iStack_b0 = (piVar6[1] + 0x32) * 10;
    uStack_ac = piVar6[2] * 10;
    iStack_b4 = *piVar6 * 10;
    func_0x01885140(*(undefined4 *)(param_1[0x2a] + 0xc),uRam0095d944);
    uVar12 = func_0x01884718();
    uVar13 = func_0x0064255c();
    uVar12 = func_0x00642568((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
    iStack_a8 = func_0x01884e50((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
    iStack_a8 = iStack_a8 + -0x80000000;
    uStack_a4 = 0;
    iStack_a0 = func_0x01884e50((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
    iStack_a0 = iStack_a0 + -0x80000000;
    uStack_9c = uRam0095d948;
    uStack_98 = CONCAT22(((uint16_t)((uint32_t)(uStack_98) >> (8*2))),1);
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    iStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar5 = func_0x009e2118(param_1[0x24],&iStack_b4,&uStack_98,1);
    uVar1 = uStack_9c;
    if (iVar5 != 0) {
      uVar9 = func_0x01884efc(uStack_70,uRam0095d94c);
      iVar5 = func_0x01885520(uVar1,uVar9);
      if (iVar5 != 0) {
        uVar1 = uVar9;
        uStack_9c = uVar9;
      }
    }
    uVar1 = func_0x0188556c(uVar1);
    func_0x0094cc00(param_1,&iStack_e8,&iStack_a8,uVar1,0x78);
    uStack_84 = 0;
    uStack_80 = 0;
    if (iStack_48 != 0) {
      func_0x018414b4();
    }
    if (iStack_7c != 0) {
      func_0x018414b4();
    }
    uStack_100 = 2;
    uVar1 = 0x40000000;
  }
  else {
    if (puVar2[0x12] != 5) {
      return;
    }
    iVar5 = (**(code **)(*param_1 + 0x300))(param_1);
    if (iVar5 != 0) {
      uVar1 = func_0x00ee6be8();
      func_0x00ee677c(uVar1,iRam0095d640 + 0x95d354,iRam0095d644 + 0x95d356,1);
    }
    func_0x00d4fd6c(param_1);
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    (**(code **)(*(int *)param_1[0x2a] + 0x18))((int *)param_1[0x2a],&uStack_98);
    func_0x01885140(*(undefined4 *)(param_1[0x2a] + 0xc),uRam0095d648);
    uVar12 = func_0x01884718();
    func_0x0064255c();
    iVar5 = func_0x01884e50();
    func_0x00642568((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
    iVar3 = func_0x01884e50();
    uStack_d8 = uRam0095d64c;
    iStack_dc = iVar5 + -0x80000000;
    iStack_d4 = iVar3 + -0x80000000;
    func_0x01885140(iVar5 + -0x80000000,uRam0095d650);
    uStack_d0 = func_0x0188556c();
    uStack_cc = 0xc;
    func_0x01885140(iVar3 + -0x80000000,uRam0095d650);
    uStack_c8 = func_0x0188556c();
    uVar1 = func_0x009e2c38(param_1[0x24],&uStack_98,&uStack_d0,&uStack_c4);
    uVar12 = func_0x018846f0(uStack_d0);
    uVar9 = (uintptr_t)((ulonglong)uVar12 >> 0x20);
    uVar13 = func_0x018846f0(uStack_cc);
    uVar11 = func_0x018846f0(uStack_c8);
    uVar12 = func_0x018847cc((intptr_t)uVar12,uVar9,(intptr_t)uVar12,uVar9);
    uVar13 = func_0x018847cc((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
    uVar12 = func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                             (intptr_t)((ulonglong)uVar13 >> 0x20));
    uVar13 = func_0x018847cc((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                    (intptr_t)((ulonglong)uVar13 >> 0x20));
    func_0x00642538();
    uVar9 = func_0x01884e50();
    func_0x01885140(uVar1,uVar9);
    uVar9 = func_0x0188556c();
    func_0x0094cc00(param_1,&iStack_e8,&iStack_dc,uVar9,0x50);
    if (iStack_e4 - iStack_e8 >> 2 != 0) {
      uVar10 = 0;
      iVar5 = iStack_e8;
      iVar3 = iStack_e4;
      do {
        piVar6 = *(int **)(iVar5 + uVar10 * 4);
        if (param_1 != piVar6) {
          if (param_1[0xe] == piVar6[0x38]) {
            if (param_1[0xf] == piVar6[0x39]) goto code_r0x0095d4be;
            iVar7 = param_1[0x10];
          }
          else {
            iVar7 = param_1[0x10];
          }
          if ((iVar7 != piVar6[0x38]) || (param_1[0x11] != piVar6[0x39])) {
            iVar5 = (**(code **)(*piVar6 + 0xb4))(piVar6);
            if ((iVar5 == 0) &&
               ((iVar5 = (**(code **)(*piVar6 + 0x44))(piVar6), iVar5 != 0 &&
                (iVar5 = func_0x0095c90c(param_1,piVar6), iVar5 != 0)))) {
              iVar5 = (**(code **)(*param_1 + 0x300))(param_1);
              if (iVar5 != 0) {
                func_0x0097064c(**(undefined4 **)(iRam0095d654 + 0x95d540));
              }
              break;
            }
            iVar5 = iStack_e8;
            iVar3 = iStack_e4;
          }
        }
code_r0x0095d4be:
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uintptr_t)(iVar3 - iVar5 >> 2));
    }
    uVar9 = func_0x01885094(uStack_cc);
    func_0x01885140(uVar1,uVar9);
    iVar5 = func_0x0188556c();
    uVar9 = func_0x01885094(uStack_c8);
    func_0x01885140(uVar1,uVar9);
    uVar10 = func_0x0188556c();
    uVar9 = func_0x01885094(uStack_d0);
    func_0x01885140(uVar1,uVar9);
    iStack_b4 = func_0x0188556c();
    iStack_b0 = iVar5;
    uStack_ac = uVar10;
    (**(code **)(*(int *)param_1[0x2a] + 0x48))((int *)param_1[0x2a],&uStack_98,&iStack_b4);
    iVar5 = param_1[0x2a];
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(undefined4 *)(iVar5 + 0x80) = 0;
    *(undefined4 *)(iVar5 + 0x84) = 0;
    iVar5 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar5 != 0) goto joined_r0x0095d6f6;
    uStack_100 = 5;
    uVar1 = uRam0095d658;
  }
  uStack_c4 = func_0x00940984(param_1,0x11,auStack_c0);
  func_0x00cc159c(param_1[0x2c],5,4,0xffffffff,0xffffffff,0);
  uVar9 = func_0x0188556c();
  uVar4 = func_0x0093b28c(uVar9,&uStack_c4);
  uVar9 = uRam0095d660;
  puVar8 = *(undefined4 **)(iRam0095d65c + 0x95d5f8);
  *puVar8 = uVar4;
  uVar9 = func_0x00cc5a08(param_1[0x2c],uVar9);
  iVar5 = func_0x01885520(uVar9,uRam0095d664);
  if (iVar5 != 0) {
    uVar4 = func_0x01885094(*puVar8);
    func_0x01885140(uVar9,uVar4);
    uVar9 = func_0x0188556c();
    *puVar8 = uVar9;
  }
  uVar10 = 0;
  iVar5 = iStack_e8;
  iVar3 = iStack_e4;
  if (iStack_e4 - iStack_e8 >> 2 != 0) {
    do {
      piVar6 = *(int **)(iVar5 + uVar10 * 4);
      if (piVar6 != param_1) {
        if (param_1[0xe] == piVar6[0x38]) {
          if (param_1[0xf] == piVar6[0x39]) goto code_r0x0095d682;
          iVar7 = param_1[0x10];
        }
        else {
          iVar7 = param_1[0x10];
        }
        if ((iVar7 != piVar6[0x38]) || (param_1[0x11] != piVar6[0x39])) {
          iVar5 = func_0x0093da4c(param_1,&uStack_98,piVar6);
          if ((iVar5 != 0) && (iVar5 = func_0x0095c90c(param_1,piVar6), iVar5 != 0)) {
            uStack_84 = func_0x01884efc(uStack_84,0x3f000000);
            uStack_80 = func_0x01884efc(uStack_80,0x3f000000);
            (**(code **)(*piVar6 + 0x70))(piVar6,&uStack_98,param_1);
          }
          iVar5 = iStack_e8;
          iVar3 = iStack_e4;
        }
      }
code_r0x0095d682:
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uintptr_t)(iVar3 - iVar5 >> 2));
  }
  *puVar8 = 1;
  (**(code **)(*(int *)param_1[0x2c] + 0x3c))((int *)param_1[0x2c],5,uStack_100);
  func_0x00cc3234(param_1[0x2c],6,uVar1);
  uVar1 = puVar2[0x13];
  iVar5 = func_0x01885520(uVar1,0);
  if (iVar5 != 0) {
    FUN_009505d0(param_1,*puVar2,uVar1);
    iVar5 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar5 == 0) {
      func_0x008f6ef4(&iStack_b4);
      uStack_a4 = *puVar2;
      iStack_a0 = puVar2[0x13];
      uStack_ac = uStack_ac | 3;
      uVar1 = func_0x00846d38();
      uVar9 = func_0x0093eff8(param_1);
      func_0x00849634(uVar1,uVar9,uRam0095d950,&iStack_b4,0,1,3,1,0);
      func_0x008f6f4c(&iStack_b4);
    }
  }
joined_r0x0095d6f6:
  if (iStack_e8 != 0) {
    func_0x018414b4();
  }
  return;
}




// addr=00960688 size=1

static void auto_00960688(int param_1, int *param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_f0 [16];
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  
  if ((((**(int **)(iRam009607a4 + 0x960694) != 0) &&
       (*(int *)(**(int **)(iRam009607a4 + 0x960694) + 0x18) != 0)) &&
      (piVar3 = *(int **)(param_1 + 0x90), piVar3 != (int *)0x0)) &&
     (param_2[1] - *param_2 >> 2 != 0)) {
    iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
    if (iVar1 == 0) {
      if (3 < param_2[1] - *param_2) {
        iVar5 = 0;
        iVar1 = iRam009607a8 + 0x9606de;
        do {
          func_0x00ab4520(auStack_f0);
          func_0x00ab4dd0(auStack_f0,extraout_r1,*(undefined4 *)(param_1 + 0xe0),
                          *(undefined4 *)(param_1 + 0xe4));
          func_0x00ab4e74(auStack_f0,*(undefined4 *)(iVar5 * 4 + *param_2),0xffffffff);
          func_0x00ab746c(**(undefined4 **)(iRam009607ac + 0x96070a),iVar1,auStack_f0);
          func_0x00ab40c4(auStack_f0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_2[1] - *param_2 >> 2);
      }
    }
    else {
      func_0x0088699c(auStack_f0);
      iVar1 = *param_2;
      iVar5 = 0;
      if (3 < param_2[1] - iVar1) {
        do {
          uVar2 = *(undefined4 *)(iVar5 * 4 + iVar1);
          if (iStack_dc == iStack_d8) {
            func_0x00730acc(&iStack_e0,iStack_dc + 1);
          }
          iVar4 = iStack_dc + 1;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(iStack_dc * 4 + iStack_e0) = uVar2;
          iVar1 = *param_2;
          iStack_dc = iVar4;
        } while (iVar5 < param_2[1] - iVar1 >> 2);
      }
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam009607b0,auStack_f0,0,3,1);
      func_0x00886a04(auStack_f0);
    }
  }
  return;
}




// addr=00960a10 size=1

static void auto_00960a10(int param_1, int param_2, int param_3){
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  int iStack_a4;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [8];
  uint uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar11 = iRam00960d78 + 0x960a26;
  uVar13 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
  piVar1 = (int *)func_0x00d67960((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),
                                  *(undefined4 *)(param_1 + 0x5e8),*(undefined4 *)(param_1 + 0x5ec))
  ;
  if ((((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x1d0))(), iVar2 != 0)) &&
      (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0xb4))(piVar1), puVar3 == (undefined4 *)0x0))
     && (piVar1[6] < 0)) {
    uVar4 = func_0x0093dbb4(param_1);
    iVar2 = func_0x009c1bb8(uVar4,uRam00960d7c);
    if (iVar2 != 0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 0x1d0))(piVar1);
      iVar6 = (**(code **)(*piVar5 + 8))(piVar5,param_2 + iRam00960d80);
      if (iVar6 != 0) {
        iVar7 = func_0x006f7f74(iVar2);
        if (iVar7 < 1) {
          puStack_64 = (undefined4 *)0x1;
          if (param_3 == 2) {
            puStack_64 = (undefined4 *)func_0x006f7f74(iVar6);
          }
          uVar4 = func_0x0093dbb4(param_1);
          func_0x009c6c48(uVar4,iVar6,&puStack_64,uRam00960d7c,uRam00960d88);
        }
        else {
          iVar7 = func_0x006f7fa8(iVar2);
          iVar8 = func_0x006f7fa8(iVar6);
          if (iVar7 == iVar8) {
            iVar7 = func_0x006f801c(iVar6);
            if ((iVar7 == 0) && (iVar7 = func_0x006f7f74(iVar6), 0 < iVar7)) {
              iVar8 = func_0x006f7f74(iVar2);
              iVar7 = *(int *)(*(int *)(iVar6 + 0x24) + 0x144);
              iVar9 = func_0x006f7f74(iVar6);
              iVar7 = iVar7 - iVar9;
              if (iVar7 < 1) {
                return;
              }
              if (iVar8 < iVar7) {
                iVar7 = iVar8;
              }
              func_0x006f8060(iVar6,iVar7);
              iVar6 = func_0x006f7f74(iVar2);
              if (iVar7 < iVar6) {
                func_0x006f8060(iVar2,-iVar7);
              }
              else {
                func_0x006f85bc(iVar2);
              }
            }
          }
          else {
            iVar7 = *(int *)(iVar11 + iRam00960d84);
            iStack_30 = iVar7 + 0xc;
            puStack_64 = puVar3;
            puStack_60 = puVar3;
            puStack_5c = puVar3;
            puStack_58 = puVar3;
            puStack_40 = puVar3;
            puStack_3c = puVar3;
            puStack_38 = puVar3;
            puStack_34 = puVar3;
            iStack_2c = iStack_30;
            func_0x006f8bdc(&puStack_64,iVar6,0xffffffff);
            func_0x006f8bdc(iVar6,iVar2,0xffffffff);
            func_0x006f8bdc(iVar2,&puStack_64,0xffffffff);
            if (iStack_2c + -0xc != iVar7) {
              func_0x00939808(iStack_2c + -0xc,auStack_90);
            }
            if (iStack_30 + -0xc != iVar7) {
              func_0x00939808(iStack_30 + -0xc,auStack_90);
            }
          }
          uVar4 = func_0x0093dbb4(param_1);
          func_0x009c1c40(uVar4,uRam00960d7c);
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
        if (iVar2 == 0) {
          func_0x0090c160(auStack_90);
          uStack_80 = *(undefined4 *)(param_1 + 0x5e8);
          uStack_7c = *(undefined4 *)(param_1 + 0x5ec);
          uStack_88 = uStack_88 | 1;
          iStack_a4 = 0;
          for (uVar12 = 0; iVar2 = (**(code **)(*piVar1 + 0x1d0))(piVar1),
              uVar12 < (uintptr_t)((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc) >> 2) * -0x11111111);
              uVar12 = uVar12 + 1) {
            iVar2 = (**(code **)(*piVar1 + 0x1d0))(piVar1);
            func_0x006f8ac4(&puStack_64,*(int *)(iVar2 + 0xc) + iStack_a4);
            if (iStack_74 < iStack_70) {
              iVar2 = *(int *)(iStack_74 * 4 + iStack_78);
            }
            else {
              if (iStack_70 == iStack_6c) {
                func_0x01665760(&iStack_78,iStack_70 + 1);
              }
              iVar2 = func_0x01843798(0x34);
              func_0x008b70b8();
              iStack_70 = iStack_70 + 1;
              *(int *)(iStack_74 * 4 + iStack_78) = iVar2;
            }
            iStack_74 = iStack_74 + 1;
            uVar10 = *(uint *)(iVar2 + 8);
            *(uint *)(iVar2 + 8) = uVar10 | 1;
            *(uint *)(iVar2 + 0x10) = uVar12;
            if (puStack_40 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar2 + 0x14) = *puStack_40;
              *(uint *)(iVar2 + 8) = uVar10 | 3;
            }
            uVar4 = func_0x006f7f74(&puStack_64);
            *(undefined4 *)(iVar2 + 0x1c) = uVar4;
            *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 8;
            uVar4 = func_0x006f8180(&puStack_64);
            uVar10 = *(uint *)(iVar2 + 8);
            *(undefined4 *)(iVar2 + 0x18) = uVar4;
            *(uint *)(iVar2 + 8) = uVar10 | 4;
            *(undefined4 **)(iVar2 + 0x30) = puStack_3c;
            *(uint *)(iVar2 + 8) = uVar10 | 0x14;
            for (iVar6 = 0; iVar7 = func_0x006f8024(&puStack_64), iVar6 < iVar7; iVar6 = iVar6 + 1)
            {
              uVar4 = func_0x006f8030(&puStack_64,iVar6);
              iVar7 = *(int *)(iVar2 + 0x24);
              if (iVar7 == *(int *)(iVar2 + 0x28)) {
                func_0x00730acc(iVar2 + 0x20,iVar7 + 1);
                iVar7 = *(int *)(iVar2 + 0x24);
              }
              *(int *)(iVar2 + 0x24) = iVar7 + 1;
              *(undefined4 *)(iVar7 * 4 + *(int *)(iVar2 + 0x20)) = uVar4;
            }
            iVar2 = *(int *)(iVar11 + iRam00960d84);
            iVar6 = iStack_2c + -0xc;
            if ((iVar6 != iVar2) && (iVar7 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar7 < 1))
            {
              func_0x01871148(iVar6,auStack_94);
            }
            iVar6 = iStack_30 + -0xc;
            if ((iVar6 != iVar2) && (iVar2 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar2 < 1))
            {
              func_0x01871148(iVar6,auStack_94);
            }
            iStack_a4 = iStack_a4 + 0x3c;
          }
          uVar4 = func_0x00846d38();
          func_0x00849634(uVar4,*(undefined4 *)(param_1 + 0xe0),uRam00960d8c,auStack_90,0,1,3,1,0);
          func_0x0090c1cc(auStack_90);
        }
      }
    }
  }
  return;
}




// addr=00961840 size=1

static void auto_00961840(int *param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int *piStack_70;
  int iStack_68;
  int *piStack_64;
  undefined1 auStack_5c [4];
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if ((param_2 != 0) && (piVar11 = (int *)param_1[0x24], piVar11 != (int *)0x0)) {
    iVar1 = (**(code **)(*piVar11 + 8))(piVar11);
    if (iVar1 == 0) {
      func_0x0090c34c(&iStack_58);
      uStack_48 = func_0x0093eff8(param_1);
      uVar8 = *(uint *)(param_1[0x1c] + 0x110) & 0xf;
      if (0xe < uVar8 - 1) {
        uVar8 = 1;
      }
      uStack_44 = 0;
      if ((uintptr_t)(intptr_t)*(short *)(param_2 + iRam00961b94) < 0x100) {
        uStack_44 = (intptr_t)*(short *)(param_2 + iRam00961b94) << 8;
      }
      uStack_44 = uVar8 | ((intptr_t)*(uint *)(param_1[0x1c] + 0x110) >> 4 & 0xfU) << 4 | uStack_44;
      uStack_50 = uStack_50 | 7;
      if (piStack_40 == (int *)**(int **)(iRam00961bb0 + 0x961b4a)) {
        piStack_40 = (int *)func_0x01843798(4);
        *piStack_40 = *(int *)(iRam00961cbc + 0x961c76) + 0xc;
      }
      func_0x0187157c(piStack_40,iRam00961bb4 + 0x961b5a,0);
      uStack_30 = 1;
      uStack_50 = uStack_50 | 0x18;
      uStack_38 = 0;
      uStack_34 = 0;
      func_0x00a8c77c(*(undefined4 *)(param_1[0x24] + 0x5b8),0x17c0,&iStack_58,param_1,1,3);
      func_0x0090c3f0(&iStack_58);
    }
    uVar8 = *(uint *)(param_1[0x1c] + 0x110) & 0xf;
    if (0xe < uVar8 - 1) {
      uVar8 = 1;
    }
    uVar7 = 0;
    if ((uintptr_t)(intptr_t)*(short *)(param_2 + iRam00961b94) < 0x100) {
      uVar7 = (intptr_t)*(short *)(param_2 + iRam00961b94) << 8;
    }
    (**(code **)(*param_1 + 0x420))
              (param_1,uVar7 | uVar8 | ((intptr_t)*(uint *)(param_1[0x1c] + 0x110) >> 4 & 0xfU) << 4,0,
               iRam00961b98 + 0x9618ba,0,0);
    *(undefined1 *)(param_1 + 0xc0) = 1;
    (**(code **)(*param_1 + 0x2ac))(param_1,0,1,0x7f);
    uVar8 = 1;
    iVar1 = func_0x0066dc70(**(undefined4 **)(iRam00961b9c + 0x9618de),iRam00961ba0 + 0x9618e2);
    func_0x00960398(param_1,iVar1 + -1,0,1);
    param_1[0xc5] = param_1[0xc4];
    func_0x0094be28(param_1,auStack_5c,1);
    psVar15 = (short *)(iRam00961ba4 + param_2);
    iVar1 = 0;
    do {
      if ((0 < *psVar15) && (uVar8 <= (uintptr_t)((param_1[0xcb] - param_1[0xca] >> 2) * -0x55555555))) {
        piVar11 = (int *)func_0x01843798(0x1c8);
        func_0x00d18a94();
        (**(code **)(*piVar11 + 0x27c))(piVar11,(intptr_t)*psVar15);
        puVar12 = (undefined4 *)(param_1[0xca] + iVar1);
        iVar9 = puVar12[1];
        uVar2 = func_0x01885094(puVar12[2]);
        uVar2 = func_0x01884efc(uVar2,0x3f000000);
        uVar2 = func_0x01885140(uVar2,uRam00961ba8);
        uVar3 = func_0x01885094(*puVar12);
        uVar3 = func_0x01884efc(uVar3,0x3f000000);
        func_0x01885140(uVar3,uRam00961ba8);
        iVar4 = func_0x0188556c();
        iStack_58 = iVar4;
        iStack_54 = iVar9 * 100;
        uStack_50 = func_0x0188556c(uVar2);
        (**(code **)(*piVar11 + 0x17c))(piVar11,iVar4,iVar9 * 100,uStack_50);
        piVar11[0x70] = (intptr_t)*psVar15;
        iVar4 = param_1[0x39];
        piVar11[0x6e] = param_1[0x38];
        piVar11[0x6f] = iVar4;
        piVar5 = (int *)func_0x00d4fd6c(piVar11);
        iVar13 = *piVar5;
        iStack_54 = piVar5[1];
        uVar7 = piVar5[2];
        iVar14 = param_1[0x24];
        iStack_58 = iVar13;
        uStack_50 = uVar7;
        iVar4 = func_0x0188434c(iVar13,0x640);
        iVar9 = func_0x0188434c(uVar7,0x640);
        func_0x009ee700(iVar14,iVar4 + (iVar4 * -0x640 + iVar13 >> 0x1f),
                        iVar9 + ((intptr_t)(iVar9 * -0x640 + uVar7) >> 0x1f));
        uVar2 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
        func_0x00d680d8(uVar2,piVar11);
        iVar4 = piVar11[0x38];
        iVar9 = piVar11[0x39];
        piStack_70 = (int *)param_1[0xc5];
        if (piStack_70 == (int *)param_1[0xc6]) {
          piStack_64 = (int *)param_1[0xc4];
          iVar13 = (intptr_t)piStack_70 - (intptr_t)piStack_64;
          uVar7 = iVar13 >> 3;
          if (uVar7 == 0) {
            iStack_68 = 8;
code_r0x00961bd4:
            piVar11 = (int *)func_0x01843798(iStack_68);
            piStack_64 = (int *)param_1[0xc4];
            piVar5 = piVar11 + 2;
            piStack_70 = (int *)param_1[0xc5];
            iVar13 = (intptr_t)piStack_70 - (intptr_t)piStack_64;
          }
          else {
            uVar6 = uVar7 * 2;
            if (uVar6 < uVar7) {
              iStack_68 = -8;
              goto code_r0x00961bd4;
            }
            iStack_68 = -8;
            if ((uRam00961cc0 < uVar6) || (iStack_68 = uVar7 << 4, uVar6 != 0))
            goto code_r0x00961bd4;
            piVar5 = (int *)&SupervisorCall;
            piVar11 = (int *)0x0;
          }
          piVar10 = (int *)(iVar13 + (intptr_t)piVar11);
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar4;
            piVar10[1] = iVar9;
            piStack_64 = (int *)param_1[0xc4];
            piStack_70 = (int *)param_1[0xc5];
          }
          if (piStack_70 != piStack_64) {
            piVar5 = piStack_64;
            piVar10 = piVar11;
            do {
              iVar4 = piVar5[1];
              if (piVar10 != (int *)0x0) {
                *piVar10 = *piVar5;
                piVar10[1] = iVar4;
              }
              piVar5 = piVar5 + 2;
              piVar10 = piVar10 + 2;
            } while (piStack_70 != piVar5);
            piVar5 = piStack_64 + 2;
            piStack_64 = (int *)param_1[0xc4];
            piVar5 = (int *)(((intptr_t)piStack_70 - (intptr_t)piVar5 & 0xfffffff8U) + 0x10 + (intptr_t)piVar11);
          }
          if (piStack_64 != (int *)0x0) {
            func_0x018414b4(piStack_64);
          }
          param_1[0xc4] = (intptr_t)piVar11;
          param_1[0xc5] = (intptr_t)piVar5;
          param_1[0xc6] = iStack_68 + (intptr_t)piVar11;
        }
        else {
          iVar13 = 0;
          if (piStack_70 != (int *)0x0) {
            *piStack_70 = iVar4;
            piStack_70[1] = iVar9;
            iVar13 = param_1[0xc5];
          }
          param_1[0xc5] = iVar13 + 8;
        }
        uVar2 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
        func_0x009a37dc(uVar2,iRam00961bac + 0x961ac8,&iStack_58,0x28,0,0,1,0x10,0,0xffffffff,0);
      }
      uVar8 = uVar8 + 1;
      psVar15 = psVar15 + 1;
      iVar1 = iVar1 + 0xc;
    } while (uVar8 != 5);
  }
  return;
}




// addr=00961e74 size=1

static void auto_00961e74(int param_1, undefined4 param_2, int param_3, undefined4 param_4){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_50 [4];
  int iStack_4c;
  char acStack_48 [8];
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  
  iVar7 = iRam0096210c + 0x961e8e;
  if (*(int *)(param_1 + 0x90) == 0) {
    return;
  }
  puVar5 = *(undefined4 **)(iVar7 + iRam00962110);
  iVar2 = func_0x00a5f044(*puVar5);
  if (iVar2 == 0) {
    return;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x90) + 8);
  iVar8 = *(int *)(*(int *)(param_1 + 0x90) + 0xc);
  piVar6 = *(int **)(iVar7 + iRam00962114);
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    iVar10 = *(int *)(iVar2 + 0x58);
    iVar8 = *(int *)(iVar2 + 0x5c);
    if (iVar10 == 0 && iVar8 == 0) {
      iVar10 = *(int *)(iVar2 + 0x50);
      iVar8 = *(int *)(iVar2 + 0x54);
    }
  }
  iVar2 = func_0x00943028(param_1);
  if (iVar2 != 0) {
    func_0x00a637bc(*puVar5,param_1,iVar10,iVar8,param_2,param_4);
    if (param_3 == 0) {
      return;
    }
    (**(code **)(*(int *)**(undefined4 **)(iVar7 + iRam0096212c) + 0x60))
              ((int *)**(undefined4 **)(iVar7 + iRam0096212c),uRam00962130,3,0);
    iVar7 = *piVar6;
    iVar8 = *(int *)(iVar7 + 0x58);
    iVar2 = *(int *)(iVar7 + 0x5c);
    if (iVar8 == 0 && iVar2 == 0) {
      iVar8 = *(int *)(iVar7 + 0x50);
      iVar2 = *(int *)(iVar7 + 0x54);
    }
    uVar11 = func_0x00a5f044(*puVar5);
    if ((intptr_t)uVar11 == 0) {
      return;
    }
    iVar7 = func_0x00a62c10(*puVar5,(intptr_t)((ulonglong)uVar11 >> 0x20),iVar8,iVar2);
    if (iVar7 != 0) {
      uVar4 = func_0x00ee6be8();
      uVar11 = func_0x0188476c(iVar8,iVar2);
      func_0x00ee677c(uVar4,iRam00962158 + 0x9620ea,iRam00962154 + 0x9620ec,0,uVar11,0);
      return;
    }
    if (uRam00962138 < *(uint *)(param_1 + iRam00962134)) {
      uVar4 = func_0x00ee6be8();
      func_0x0188476c(iVar8,iVar2);
      func_0x00ee677c(uVar4,iRam00962150 + 0x9620c4,iRam0096214c + 0x9620c6);
      return;
    }
    acStack_48[0] = '\0';
    uVar4 = func_0x00ee6be8();
    func_0x00ee677c(uVar4,iRam0096213c + 0x962044,iRam00962140 + 0x962046,acStack_48);
    if (acStack_48[0] == '\0') {
      return;
    }
    uVar4 = func_0x00ee6be8();
    func_0x0188476c(iVar8,iVar2);
    func_0x00ee677c(uVar4,iRam00962148 + 0x96206c,iRam00962144 + 0x96206e);
    return;
  }
  func_0x0090c734(acStack_48);
  uStack_38 = func_0x0093eff8(param_1);
  uStack_2c = (undefined1)param_3;
  uStack_40 = uStack_40 | 0xf;
  piVar6 = *(int **)(iVar7 + iRam00962118);
  uStack_34 = param_2;
  if (piStack_30 == (int *)*piVar6) {
    piStack_30 = (int *)func_0x01843798(4);
    *piStack_30 = *(int *)(iVar7 + iRam00962124) + 0xc;
  }
  func_0x0187157c(piStack_30,iRam0096211c + 0x961f3a,0);
  iVar2 = **(int **)(iVar7 + iRam00962120);
  if (iVar2 != 0) {
    uVar4 = func_0x0093eff8(param_1);
    func_0x00f8ab4c(&iStack_4c,iVar2,iVar10,iVar8,uVar4);
    uVar1 = uStack_40;
    piVar9 = (int *)(iStack_4c + -0xc);
    if (*piVar9 == 0) {
      if (piVar9 == *(int **)(iVar7 + iRam00962124)) goto code_r0x00961f98;
    }
    else {
      uStack_40 = uStack_40 | 8;
      if (piStack_30 == (int *)*piVar6) {
        piStack_30 = (int *)func_0x01843798(4,extraout_r1,uVar1,
                                            *(undefined4 *)(iVar7 + iRam00962124));
        piVar6 = *(int **)(iVar7 + iRam00962124);
        *piStack_30 = (intptr_t)(piVar6 + 3);
      }
      else {
        piVar6 = *(int **)(iVar7 + iRam00962124);
      }
      func_0x01871e84(piStack_30,&iStack_4c);
      piVar9 = (int *)(iStack_4c + -0xc);
      if (piVar9 == piVar6) goto code_r0x00961f98;
    }
    iVar7 = func_0x018858cc(iStack_4c + -4,0xffffffff);
    if (iVar7 < 1) {
      func_0x01871148(piVar9,auStack_50);
    }
  }
code_r0x00961f98:
  uVar4 = func_0x00846d38();
  uVar3 = func_0x0093eff8(param_1);
  func_0x00849634(uVar4,uVar3,uRam00962128,acStack_48,0,1,3,1,0);
  func_0x0090c7d8(acStack_48);
  return;
}




// addr=00963894 size=1

static void auto_00963894(int *param_1, int *param_2, int param_3, uint param_4, byte param_5){
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  code *pcVar18;
  int iVar19;
  uint uStack_14c;
  int iStack_148;
  undefined1 auStack_134 [4];
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  
  iVar14 = iRam009639ac + 0x9638bc;
  iVar2 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar2 != 0) {
    return;
  }
  uVar3 = func_0x00672b64(**(undefined4 **)(iVar14 + iRam009639b0));
  param_4 = param_4 & -(uintptr_t)(**(char **)(iVar14 + iRam009639b4) == '\0');
  iVar2 = (**(code **)(*(int *)param_1[0x24] + 0x3c))((int *)param_1[0x24],param_2);
  puVar10 = *(undefined4 **)(iVar14 + iRam009639b8);
  iVar4 = func_0x00add640(*puVar10,iVar2);
  if (iVar4 == 0) {
    return;
  }
  if ((((uVar3 ^ 1) & (uintptr_t)param_5) != 0) && (iRam009639bc + iVar2 != 0)) {
    return;
  }
  iStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  iStack_100 = 1;
  func_0x0094cf1c(&iStack_130,&iStack_100);
  uVar11 = **(undefined4 **)(iVar14 + iRam009639c0);
  uVar5 = func_0x0093eff8(param_1);
  uVar6 = func_0x009430e8(param_1);
  iVar4 = func_0x00a6f7b8(uVar11,uVar5,uVar6,iVar2,&iStack_130);
  if (iVar4 == 0) goto joined_r0x00963d9a;
  if (*(code **)(*param_1 + 0x1a4) == (code *)(iRam009639c4 + 0x963988)) {
    iVar4 = func_0x00d52424(param_1,8);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x1a4))();
  }
  if ((iVar4 == 0) && (uVar3 == 0)) {
    func_0x009535c8(param_1,1,uRam009639c8,0,0);
    goto joined_r0x00963d9a;
  }
  uVar5 = (**(code **)(*(int *)param_1[0x24] + 0x40))((int *)param_1[0x24],param_2);
  piVar7 = (int *)func_0x006c615c(**(undefined4 **)(iVar14 + iRam00963d34),iVar2);
  iVar4 = func_0x00abd76c(*puVar10,iVar2,1);
  if (piVar7 == (int *)0x0) goto joined_r0x00963d9a;
  iVar8 = func_0x009e5088(param_1[0x24],piVar7,1);
  if ((iVar8 == 0) && (iVar8 = (**(code **)(*(int *)param_1[0x24] + 0x6c))(), iVar8 == 0)) {
    uVar6 = (**(code **)(*piVar7 + 0xf8))(piVar7,uVar5,param_1);
    iVar8 = func_0x018854e4(uVar6,0);
    if (uVar3 < (iVar8 != 0)) goto joined_r0x00963d9a;
  }
  iVar8 = (**(code **)(*piVar7 + 0xfc))(piVar7,param_1[0x24],param_2);
  if (iVar8 == 0) goto joined_r0x00963d9a;
  (**(code **)(*param_1 + 0x2ec))(param_1,3,6,iVar2,1);
  if ((param_1[0xf4] != 3) && (iVar8 = (**(code **)(*piVar7 + 0xf4))(piVar7,uVar5), iVar8 != 0)) {
    (**(code **)(*param_1 + 0x2f0))(param_1,*(undefined4 *)(iVar4 + 0x8c));
  }
  if (((int *)param_1[0x24] != (int *)0x0) &&
     (iVar8 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar8 == 0)) {
    bVar1 = (**(code **)(*param_1 + 0x300))(param_1);
    func_0x00963578(param_1,7,iVar2,1,bVar1 ^ 1);
  }
  (**(code **)(*param_1 + 0x2f4))(param_1,5,iRam00963d38 + 0x963ab6);
  if (iVar2 == 200) {
    (**(code **)(*param_1 + 0x2f4))(param_1,7,iRam00964178 + 0x96413e);
  }
  if ((param_4 != 0) && (iVar8 = func_0x009e5088(param_1[0x24],piVar7,1), iVar8 != 0)) {
    uVar6 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
    iStack_100 = *param_2 * 100 + 0x32;
    iStack_fc = param_2[1] * 100 + 0x32;
    iStack_f8 = param_2[2] * 100 + 0x32;
    func_0x009a2b34(uVar6,0,&iStack_100,0,0x28,0);
  }
  iVar8 = func_0x00940920(param_1);
  iVar16 = iVar8 + -0x1e;
  if ((iVar16 != 0) || (iVar2 != 0x68)) {
    if ((iVar8 != 0x20) || (iVar2 < 0x2e1)) goto code_r0x00963dda;
    if (iVar2 <= iRam00963d3c) goto code_r0x00963e12;
    iStack_148 = 1;
code_r0x00963b02:
    if ((iRam00963d40 + iVar2 == 0) && (**(int **)(iVar14 + iRam00963d44) != 0)) {
      func_0x00642448(&iStack_100,iRam0096417c + 0x96414a,uRam00964180);
      uStack_14c = 0;
    }
    else if ((iVar2 == 0x428) &&
            ((**(int **)(iVar14 + iRam00964160) != 0 && (iVar8 = func_0x00b06d80(), iVar8 != 0)))) {
      piVar13 = (int *)(**(code **)(*(int *)param_1[0x24] + 0xa4))();
      iVar8 = (**(code **)(*piVar13 + 0x14))(piVar13,param_2);
      if (iVar8 == 0) goto code_r0x00963e0e;
      piVar13 = (int *)func_0x018414c4(iVar8,*(undefined4 *)(iVar14 + iRam00964164),
                                       *(undefined4 *)(iVar14 + iRam00964168),0);
      if (piVar13 == (int *)0x0) {
        uStack_14c = 0;
        goto code_r0x00963b24;
      }
      (**(code **)(*piVar13 + 0xb4))(&iStack_10c);
      func_0x01639e3c(&iStack_100);
      iVar8 = func_0x0163e324(&iStack_100,&iStack_10c);
      if (iVar8 == 0) {
        iVar8 = *(int *)(iVar14 + iRam0096416c);
code_r0x00964126:
        uStack_14c = 0;
      }
      else {
        func_0x018722e4(&iStack_124,iRam00964170 + 0x9640a8,auStack_134);
        piVar13 = (int *)func_0x00676918(&iStack_100,&iStack_124);
        if ((piVar13 == &iStack_fc) || (*(int *)piVar13[5] != 0)) {
          iVar8 = *(int *)(iVar14 + iRam00964230);
          if (iStack_124 + -0xc != iVar8) {
            func_0x00939808(iStack_124 + -0xc,&iStack_118);
          }
          goto code_r0x00964126;
        }
        iVar8 = *(int *)(iVar14 + iRam0096416c);
        if (iStack_124 + -0xc != iVar8) {
          func_0x00939808(iStack_124 + -0xc,&iStack_118);
        }
        func_0x018722e4(&iStack_118,iRam00964174 + 0x9640e6,auStack_134);
        puVar17 = (undefined4 *)func_0x00676a20(&iStack_100,&iStack_118);
        uStack_14c = func_0x01884da0(*puVar17,puVar17[1]);
        if (iStack_118 + -0xc != iVar8) {
          func_0x00939808(iStack_118 + -0xc,&iStack_124);
        }
      }
      func_0x0163c89c(&iStack_100);
      if (iStack_10c + -0xc != iVar8) {
        func_0x00939808(iStack_10c + -0xc,&iStack_118);
      }
    }
    else {
      uStack_14c = 0;
    }
    goto code_r0x00963b24;
  }
code_r0x00963e12:
  uVar6 = func_0x00997ac0();
  uVar11 = func_0x00940984(param_1,iVar8,&iStack_100);
  iVar9 = func_0x018854e4(uVar6,uVar11);
  if (iVar9 == 0) {
code_r0x00963dda:
    iStack_148 = 1;
  }
  else {
    iStack_118 = 0;
    iStack_114 = 0;
    iStack_110 = 0;
    uVar6 = func_0x0188556c(iStack_100);
    func_0x00727860(&iStack_118,uVar6,0,1);
    piVar13 = (int *)param_1[0x24];
    for (uStack_14c = 0; uStack_14c < (uintptr_t)((iStack_114 - iStack_118 >> 2) * iRam00964158);
        uStack_14c = uStack_14c + 1) {
      iVar19 = *param_2;
      iVar12 = param_2[1];
      iVar15 = param_2[2];
      iVar9 = func_0x00997a6c(0xffffffe7,0x19);
      iStack_104 = func_0x00997a6c(0xffffffe7,0x19);
      iStack_10c = iVar19 * 100 + 0x32 + iVar9;
      iStack_104 = iStack_104 + iVar15 * 100 + 0x32;
      iStack_108 = iVar12 * 100 + 0x32;
      uVar6 = (**(code **)(*piVar13 + 0xa8))(piVar13);
      puVar17 = (undefined4 *)(uStack_14c * 0xc + iStack_118);
      func_0x00d68274(uVar6,&iStack_10c,*puVar17,puVar17[1],0);
    }
    (**(code **)(*param_1 + 0x148))(param_1,0xc);
    iStack_148 = (iVar16 - (iVar8 + -0x1f)) - (uintptr_t)(iVar16 == 0);
    if (iStack_118 != 0) {
      func_0x018414b4();
    }
  }
  if (iVar2 != 10) goto code_r0x00963b02;
  iVar8 = func_0x00a0128c(**(undefined4 **)(iVar14 + iRam00964154));
  if ((iVar8 != 0xf) && (iVar8 != 9)) {
code_r0x00963e0e:
    uStack_14c = 0;
code_r0x00963b24:
    if (iStack_148 == 0) goto code_r0x00963f52;
    uVar6 = func_0x00cc5a08(param_1[0x2c],uRam00963d48);
    iVar8 = func_0x01885520(uVar6,uRam00963d4c);
    if (iVar8 != 0) {
      puVar17 = *(undefined4 **)(iVar14 + iRam00963d50);
      uVar6 = func_0x0188556c(uVar6);
      *puVar17 = uVar6;
    }
    piVar13 = (int *)param_1[0x24];
    pcVar18 = *(code **)(*piVar13 + 0x4c);
    iVar8 = param_1[0xf4];
    uVar6 = func_0x00cc1630(param_1[0x2c]);
    iVar8 = (*pcVar18)(piVar13,param_2,iVar8,uVar6);
    **(undefined4 **)(iVar14 + iRam00963d50) = 0;
  }
  else {
    (**(code **)(*param_1 + 0x2f8))(param_1,1,iVar8);
    if (iVar8 != 0xf) {
      uStack_14c = 0;
      goto code_r0x00963b24;
    }
    uVar6 = func_0x0093dbb4(param_1);
    func_0x009c2028(uVar6,*(undefined4 *)(iVar4 + 0x5c),1,1);
    uStack_14c = 0;
code_r0x00963f52:
    iVar8 = (**(code **)(*(int *)param_1[0x24] + 0x4c))((int *)param_1[0x24],param_2,0,0);
  }
  if ((((iVar8 != 0) && (piVar13 = *(int **)(iVar14 + iRam00963d54), *piVar13 != 0)) &&
      (iVar8 = func_0x00b06d80(), iVar8 != 0)) &&
     (iVar8 = func_0x00b0858c(*piVar13,iVar2,uVar5), 0 < iVar8)) {
    uVar6 = func_0x00ee6be8();
    func_0x00ee677c(uVar6,iRam00963d58 + 0x963bb0,iRam00963d5c + 0x963bb2,iVar2,iVar8,uStack_14c);
  }
  if (param_4 != 0) {
    iStack_100 = *param_2 * 100 + 0x32;
    iStack_f8 = param_2[2] * 100 + 0x32;
    iStack_fc = param_2[1] * 100 + 0x32;
    if (*(char *)(iVar4 + 0xf8) != '\0') {
      uVar6 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
      iVar2 = iVar4 + 0xf8;
      if (*(char *)(iVar4 + 0xf8) == '\0') {
        iVar2 = iRam0096422c + 0x9641a0;
      }
      func_0x009a45a8(uVar6,&iStack_100,iVar2,1,3);
    }
  }
  (**(code **)(*piVar7 + 0xa4))(piVar7,param_1[0x24],param_2,uVar5,0,param_1);
  iVar16 = param_1[0x39];
  iVar8 = param_1[0x38];
  iVar2 = param_2[1];
  iVar15 = *param_2;
  iVar9 = param_2[2];
  iVar19 = piVar7[2];
  func_0x00ab4520(&iStack_100);
  iVar12 = *(int *)(iVar14 + iRam00963d60);
  iStack_100 = iVar12 + 8;
  func_0x00ab4dd0(&iStack_100,extraout_r1,iVar8,iVar16);
  func_0x00ab4eb0(&iStack_100,iVar19);
  uVar5 = func_0x01885094(iVar15);
  uVar6 = func_0x01885094(iVar2);
  uVar11 = func_0x01885094(iVar9);
  func_0x00ab4e30(&iStack_100,uVar5,uVar6,uVar11);
  func_0x00ab746c(**(undefined4 **)(iVar14 + iRam00963d64),iRam00963d68 + 0x963c7c,&iStack_100);
  iStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  func_0x006e4f48(&iStack_124,param_2);
  if (**(int **)(iVar14 + iRam00963d6c) != 0) {
    func_0x00a823b8(**(int **)(iVar14 + iRam00963d6c),&iStack_124);
  }
  if (0 < param_1[0x9a]) {
    iVar8 = 2 - (uintptr_t)(param_3 == 0);
    iVar2 = param_1[0x2c];
    uVar5 = func_0x01885094(iVar8);
    func_0x00cc3234(iVar2,5,uVar5);
    uVar5 = func_0x0093dbb4(param_1);
    iVar2 = func_0x0093e50c(param_1);
    iVar14 = func_0x0093e520(param_1);
    iVar2 = func_0x009c1bb8(uVar5,iVar2 + iVar14);
    if (((*(undefined4 **)(iVar2 + 0x24) != (undefined4 *)0x0) &&
        (iVar2 = func_0x00ad3fb0(*puVar10,**(undefined4 **)(iVar2 + 0x24)), iVar2 != 0)) &&
       ((param_3 != 1 ||
        (iVar14 = func_0x018854e4(*(undefined4 *)(iVar4 + 0x2c),0x3f800000), iVar14 == 0)))) {
      func_0x0093e560(param_1,-(iVar8 * *(int *)(iVar2 + 0x68)));
    }
    if (((param_1[0xf4] == 2) && (0 < *(int *)(iVar4 + 0x78))) &&
       (iVar2 = func_0x00997a98(uRam0096415c), iVar2 < *(int *)(iVar4 + 0x7c))) {
      iStack_10c = 100;
      iStack_114 = param_2[1] * 100;
      iStack_110 = param_2[2] * 100;
      iStack_118 = *param_2 * 100;
      iStack_108 = 100;
      iStack_104 = 100;
      func_0x00cef878(param_1[0x24],*(undefined4 *)(iVar4 + 0x78));
    }
  }
  puVar10 = (undefined4 *)func_0x00fc8c0c();
  iVar2 = (**(code **)*puVar10)();
  if (iVar2 != 0) {
    iVar2 = func_0x00fc8c0c();
    *(undefined1 *)(iVar2 + 0x98) = 1;
  }
  if (iStack_124 != 0) {
    func_0x018414b4();
  }
  iStack_100 = iVar12 + 8;
  func_0x00ab40c4(&iStack_100);
joined_r0x00963d9a:
  if (iStack_130 != 0) {
    func_0x018414b4();
  }
  return;
}




// addr=009612e4 size=1

static void auto_009612e4(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint unaff_r9;
  undefined1 auStack_58 [8];
  uint uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  iVar8 = iRam00961618 + 0x9612f8;
  if (param_1[0x1c] == 0) {
    return;
  }
  if ((char)param_1[0xc0] == '\0') {
    return;
  }
  if (param_1[0x24] == 0) {
    return;
  }
  uVar9 = *(uint *)(param_1[0x1c] + 0x110);
  uVar5 = uVar9 & 0xf;
  if (0xe < uVar5 - 1) {
    uVar5 = 1;
  }
  uVar15 = 0;
  if ((uintptr_t)param_1[0xd7] < 0x100) {
    uVar15 = param_1[0xd7] << 8;
  }
  uVar15 = uVar15 | uVar5 | ((intptr_t)uVar9 >> 4 & 0xfU) << 4;
  func_0x01871e84(param_1 + 0x146,param_1 + 0xd6);
  func_0x0094135c(param_1,uVar15,*(undefined4 *)(param_1[0x1c] + 0x118),param_1[0xd6],0,0);
  iVar1 = (**(code **)(*param_1 + 0x300))(param_1);
  iVar2 = iRam0096161c;
  if (iVar1 != 0) {
    uVar7 = *(ushort *)((intptr_t)param_1 + iRam0096161c);
    if ((uVar7 & 0xfffb) == 0) {
      if ((param_1[0x38] == *(int *)(**(int **)(iVar8 + iRam00961620) + 0xe0)) &&
         (param_1[0x39] == *(int *)(**(int **)(iVar8 + iRam00961620) + 0xe4))) {
        if (param_1[0xc2] == 0 && param_1[0xc3] == 0) {
          func_0x00afdd28(**(undefined4 **)(iVar8 + iRam00961820),uRam00961838,0);
          uVar7 = *(ushort *)((intptr_t)param_1 + iVar2);
        }
        else {
          func_0x00afdd28(**(undefined4 **)(iVar8 + iRam00961820),uRam00961824,0);
          uVar7 = *(ushort *)((intptr_t)param_1 + iVar2);
        }
        goto code_r0x0096166e;
      }
      if (uVar7 == 3) goto code_r0x009613d2;
    }
    else {
code_r0x0096166e:
      if (uVar7 == 3) {
        if ((param_1[0x38] != *(int *)(**(int **)(iVar8 + iRam00961828) + 0xe0)) ||
           (param_1[0x39] != *(int *)(**(int **)(iVar8 + iRam00961828) + 0xe4)))
        goto code_r0x009613d2;
        func_0x00afdd28(**(undefined4 **)(iVar8 + iRam00961820),uRam00961824,0);
        uVar7 = *(ushort *)((intptr_t)param_1 + iRam0096182c);
      }
    }
    if (((uVar7 == 2) && (param_1[0x38] == *(int *)(**(int **)(iVar8 + iRam00961620) + 0xe0))) &&
       (param_1[0x39] == *(int *)(**(int **)(iVar8 + iRam00961620) + 0xe4))) {
      func_0x00afdd28(**(undefined4 **)(iVar8 + iRam00961820),uRam00961834,0);
    }
  }
code_r0x009613d2:
  (**(code **)(*param_1 + 0x2ac))(param_1,0,1,0x7f);
  iVar2 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar2 == 0) {
    func_0x0090c34c(auStack_58);
    uStack_48 = func_0x0093eff8(param_1);
    uStack_50 = uStack_50 | 7;
    uStack_44 = uVar15;
    if (piStack_40 == (int *)**(int **)(iVar8 + iRam00961830)) {
      piStack_40 = (int *)func_0x01843798(4);
      *piStack_40 = *(int *)(iVar8 + iRam0096183c) + 0xc;
    }
    func_0x01871e84(piStack_40,param_1 + 0x146);
    iStack_30 = (intptr_t)*(short *)((intptr_t)param_1 + iRam0096182c);
    uStack_50 = uStack_50 | 0x18;
    uStack_38 = 0;
    uStack_34 = 0;
    func_0x00a8c77c(*(undefined4 *)(param_1[0x24] + 0x5b8),0x17c0,auStack_58,param_1,1,3);
    func_0x0090c3f0(auStack_58);
  }
  iVar2 = param_1[199];
  if (param_1[200] - iVar2 >> 3 != 0) {
    uVar5 = 0;
    do {
      piVar10 = (int *)(iVar2 + uVar5 * 8);
      iVar2 = *piVar10;
      iVar1 = piVar10[1];
      if (((param_1[0x39] != iVar1 || param_1[0x38] != iVar2) && (iVar2 != 0 || iVar1 != 0)) &&
         ((iVar2 = func_0x009ac924(**(undefined4 **)(iVar8 + iRam00961624)), iVar2 != 0 &&
          (piVar10 = (int *)func_0x018414c4(iVar2,*(undefined4 *)(iVar8 + iRam00961628),
                                            *(undefined4 *)(iVar8 + iRam0096162c),0),
          piVar10 != (int *)0x0)))) {
        (**(code **)(*piVar10 + 0x4b8))();
      }
      iVar2 = param_1[199];
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(param_1[200] - iVar2 >> 3));
  }
  param_1[200] = iVar2;
  iVar2 = param_1[0xc4];
  if (param_1[0xc5] - iVar2 >> 3 != 0) {
    uVar5 = 0;
    puVar11 = *(undefined4 **)(iVar8 + iRam00961624);
    do {
      puVar12 = (undefined4 *)(iVar2 + uVar5 * 8);
      iVar2 = func_0x009ac924(*puVar11,puVar11,*puVar12,puVar12[1]);
      if (iVar2 != 0) {
        uVar3 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
        uVar4 = func_0x00d4fd6c(iVar2);
        unaff_r9 = unaff_r9 | 0xffff | uRam00961630;
        func_0x009a37dc(uVar3,iRam00961634 + 0x9614e4,uVar4,0x28,0,0,1,0x10,0,unaff_r9,0);
        func_0x00d4fbec(iVar2,0);
      }
      iVar2 = param_1[0xc4];
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(param_1[0xc5] - iVar2 >> 3));
  }
  param_1[0xc5] = iVar2;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  iVar8 = func_0x0066dc70(**(undefined4 **)(iVar8 + iRam00961638),iRam0096163c + 0x961528);
  func_0x00960398(param_1,iVar8 + -1,0,1);
  *(undefined2 *)((intptr_t)param_1 + iRam0096161c) = 0;
  uVar3 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
  iVar8 = func_0x00d668b0(uVar3,param_1[0xc2]);
  if (iVar8 == 0) goto code_r0x009615fe;
  piVar10 = *(int **)(iVar8 + 0x31c);
  piVar16 = *(int **)(iVar8 + 800);
  iVar13 = param_1[0x39];
  iVar1 = param_1[0x38];
  iVar2 = (intptr_t)piVar16 - (intptr_t)piVar10;
  if (iVar2 >> 5 < 1) {
code_r0x00961720:
    iVar2 = iVar2 >> 3;
    if (iVar2 == 2) {
code_r0x0096178c:
      if (*piVar10 == iVar1) {
        if (piVar10[1] == iVar13) goto code_r0x009615d6;
        piVar10 = piVar10 + 2;
      }
      else {
        piVar10 = piVar10 + 2;
      }
    }
    else {
      if (iVar2 == 3) {
        if ((*piVar10 == iVar1) && (piVar10[1] == iVar13)) goto code_r0x009615d6;
        piVar10 = piVar10 + 2;
        goto code_r0x0096178c;
      }
      if (iVar2 != 1) goto code_r0x009615fe;
    }
    if ((*piVar10 != iVar1) || (piVar10[1] != iVar13)) goto code_r0x009615fe;
  }
  else if ((*piVar10 != iVar1) || (piVar10[1] != iVar13)) {
    if ((piVar10[2] == iVar1) && (piVar10[3] == iVar13)) {
      piVar10 = piVar10 + 2;
    }
    else if ((piVar10[4] == iVar1) && (piVar10[5] == iVar13)) {
      piVar10 = piVar10 + 4;
    }
    else {
      if ((piVar10[6] != iVar1) || (piVar10[7] != iVar13)) {
        piVar14 = piVar10 + (iVar2 >> 5) * 8;
        piVar6 = piVar10;
        while (piVar10 = piVar6 + 8, piVar14 != piVar10) {
          if ((piVar6[8] == iVar1) && (piVar6[9] == iVar13)) goto code_r0x009615d6;
          if ((piVar6[10] == iVar1) && (piVar6[0xb] == iVar13)) {
            piVar10 = piVar6 + 10;
            goto code_r0x009615d6;
          }
          if ((piVar6[0xc] == iVar1) && (piVar6[0xd] == iVar13)) {
            piVar10 = piVar6 + 0xc;
            goto code_r0x009615d6;
          }
          if ((iVar1 == piVar6[0xe]) && (iVar13 == piVar6[0xf])) {
            piVar10 = piVar6 + 0xe;
            goto code_r0x009615d6;
          }
          piVar6 = piVar10;
        }
        iVar2 = (intptr_t)piVar16 - (intptr_t)piVar14;
        piVar10 = piVar14;
        goto code_r0x00961720;
      }
      piVar10 = piVar10 + 6;
    }
  }
code_r0x009615d6:
  if (piVar16 != piVar10) {
    if ((piVar16 != piVar10 + 2) && ((intptr_t)piVar16 - (intptr_t)(piVar10 + 2) >> 3 != 0)) {
      FUN_006424e4(piVar10);
      piVar16 = *(int **)(iVar8 + 800);
    }
    *(int **)(iVar8 + 800) = piVar16 + -2;
  }
code_r0x009615fe:
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  return;
}



