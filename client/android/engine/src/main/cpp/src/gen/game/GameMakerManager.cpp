/* class: GameMakerManager */
#include "gen/game/GameMakerManager.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/game/WCoord.h"
#include "gen/gnustl_abi.h"
#include "gen/game/Ogre.h"
#include "gen/game/BackPack.h"
#include "gen/game/BaseSettingManager.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/ObserverEvent.h"
#include "gen/game/ObserverEventManager.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/netrt_globals.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActorMgr.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "gen/game/DefManager.h"
#include "gen/game/PlayerAttrib.h"
#include "game/phys_globals.h"
#include "ogre/core/OgreSingleton.h"
#include "pb/generated/game_hc_pb.h"
#include <cstring>
#include <list>
#include <vector>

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
static void auto_007a5c14(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x007a5c3c(...);
extern "C" int func_0x007a5c6a(...);
extern "C" int func_0x007a66c8(...);
extern "C" int func_0x007a675c(...);
extern "C" int func_0x007a6768(...);
extern "C" int func_0x007a679a(...);
extern "C" int func_0x009ac804(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a37cdc(...);
extern "C" int func_0x00ea558c(...);
static uintptr_t iRam007a5f10 = 0;
static uintptr_t iRam007a5f14 = 0;
static uintptr_t iRam007a5f18 = 0;
static uintptr_t iRam007a5f1c = 0;
static uintptr_t iRam007a5f20 = 0;
static uintptr_t iRam007a62f4 = 0;
static uintptr_t iRam007a67f0 = 0;
static uintptr_t unaff_r9 = 0;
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
static uintptr_t _SupervisorCall = 0;
static uintptr_t _PrefetchAbort = 0;
static uintptr_t DataAbort = 0;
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
static undefined4 auto_007a369c(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00680b34(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x006fe670(...);
extern "C" int func_0x007308f8(...);
extern "C" int func_0x0079f9ec(...);
extern "C" int func_0x0079fb84(...);
extern "C" int func_0x007a00f8(...);
extern "C" int func_0x007a0e44(...);
extern "C" int func_0x007a1b34(...);
extern "C" int func_0x007a24b8(...);
extern "C" int func_0x007a3544(...);
extern "C" int func_0x007a35dc(...);
extern "C" int func_0x007a4054(...);
extern "C" int func_0x007a4060(...);
extern "C" int func_0x007a45e6(...);
extern "C" int func_0x007a45f2(...);
extern "C" int func_0x007a4600(...);
extern "C" int func_0x007a460c(...);
extern "C" int func_0x007a461a(...);
extern "C" int func_0x007a474e(...);
extern "C" int func_0x007a4754(...);
extern "C" int func_0x00972490(...);
extern "C" int func_0x00997c7c(...);
static uintptr_t iRam007a3ac4 = 0;
static uintptr_t iRam007a3ac8 = 0;
static uintptr_t iRam007a3dbc = 0;
static uintptr_t iRam007a4174 = 0;
static uintptr_t iRam007a45c0 = 0;
static uintptr_t uRam007a3dc0 = 0;
static uintptr_t uRam007a4170 = 0;
static uintptr_t uRam007a477c = 0;
static uintptr_t uRam007a4780 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079ac04(int param_1 = 0);
extern "C" int func_0x0079abc4(...);
extern "C" int func_0x00a37efc(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0079af90 = 0;
static uintptr_t iRam0079af94 = 0;
static uintptr_t iRam0079af98 = 0;
static uintptr_t iRam0079af9c = 0;
static uintptr_t iRam0079afa0 = 0;
static uintptr_t iRam0079afa4 = 0;
static uintptr_t iRam0079afa8 = 0;
static uintptr_t iRam0079afac = 0;
static uintptr_t iRam0079afb0 = 0;
static uintptr_t iRam0079afb4 = 0;
static uintptr_t iRam0079afb8 = 0;
static uintptr_t iRam0079afbc = 0;
static uintptr_t iRam0079afc0 = 0;
static uintptr_t iRam0079afc4 = 0;
static uintptr_t iRam0079afc8 = 0;
static uintptr_t iRam0079afcc = 0;
static uintptr_t iRam0079afd0 = 0;
static uintptr_t iRam0079afd4 = 0;
static uintptr_t iRam0079afd8 = 0;
static uintptr_t iRam0079afdc = 0;
static uintptr_t iRam0079afe0 = 0;
static uintptr_t iRam0079afe4 = 0;
static uintptr_t iRam0079afe8 = 0;
static uintptr_t iRam0079afec = 0;
static uintptr_t iRam0079aff0 = 0;
static uintptr_t iRam0079aff4 = 0;
static uintptr_t iRam0079aff8 = 0;
static uintptr_t iRam0079affc = 0;
static uintptr_t iRam0079b000 = 0;
static uintptr_t iRam0079b004 = 0;
static uintptr_t iRam0079b008 = 0;
static uintptr_t iRam0079b00c = 0;
static uintptr_t iRam0079b010 = 0;
static uintptr_t iRam0079b014 = 0;
static uintptr_t iRam0079b018 = 0;
static uintptr_t iRam0079b01c = 0;
static uintptr_t uRam0079b240 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a7cb0(int param_1 = 0);
extern "C" int func_0x0079c930(...);
extern "C" int func_0x0079cd48(...);
extern "C" int func_0x0079cee8(...);
extern "C" int func_0x007a5a9c(...);
extern "C" int func_0x007a7ba8(...);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x009bb920(...);
extern "C" int func_0x00a37d90(...);
extern "C" int func_0x00d67274(...);
extern "C" int FUN_007a6800(...);
static uintptr_t iRam007a7f94 = 0;
static uintptr_t iRam007a7f98 = 0;
static uintptr_t iRam007a7fa4 = 0;
static uintptr_t iRam007a7fa8 = 0;
static uintptr_t iRam007a7fac = 0;
static uintptr_t iRam007a7fb4 = 0;
static uintptr_t iRam007a7fb8 = 0;
static uintptr_t iRam007a7fbc = 0;
static uintptr_t iRam007a7fc0 = 0;
static uintptr_t uRam007a7f9c = 0;
static uintptr_t uRam007a7fa0 = 0;
static uintptr_t uRam007a7fb0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static bool auto_0079c9d8(int param_1 = 0, int param_2 = 0, int param_3 = 0);
static uintptr_t iRam0079cb04 = 0;
static uintptr_t iRam0079cb08 = 0;
static uintptr_t iRam0079cb14 = 0;
static uintptr_t iRam0079cb1c = 0;
static uintptr_t iRam0079cb20 = 0;
static uintptr_t iRam0079cb24 = 0;
static uintptr_t iRam0079cb28 = 0;
static uintptr_t iRam0079cb2c = 0;
static uintptr_t iRam0079cb30 = 0;
static uintptr_t iRam0079cb34 = 0;
static uintptr_t uRam0079cb18 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a71b4(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37d6c(...);
extern "C" int func_0x00ae387c(...);
extern "C" int func_0x00ae3b94(...);
static uintptr_t iRam007a72a4 = 0;
static uintptr_t iRam007a72a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a6800(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00ab4e5c(...);
extern "C" int func_0x00ab746c(...);
static uintptr_t iRam007a6854 = 0;
static uintptr_t iRam007a6858 = 0;
static uintptr_t iRam007a685c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a6860(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x00848530(...);
extern "C" int func_0x008496f4(...);
extern "C" int func_0x0085f5a4(...);
extern "C" int func_0x008f6774(...);
extern "C" int func_0x008f67cc(...);
extern "C" int func_0x009ac230(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00afda5c(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37b20(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam007a6b60 = 0;
static uintptr_t iRam007a6b64 = 0;
static uintptr_t iRam007a6b68 = 0;
static uintptr_t iRam007a6b6c = 0;
static uintptr_t iRam007a6b70 = 0;
static uintptr_t iRam007a6b74 = 0;
static uintptr_t iRam007a6b78 = 0;
static uintptr_t iRam007a6b7c = 0;
static uintptr_t iRam007a6b84 = 0;
static uintptr_t iRam007a6b88 = 0;
static uintptr_t iRam007a6b8c = 0;
static uintptr_t iRam007a6b90 = 0;
static uintptr_t iRam007a6b94 = 0;
static uintptr_t iRam007a6b98 = 0;
static uintptr_t iRam007a6b9c = 0;
static uintptr_t iRam007a6e38 = 0;
static uintptr_t iRam007a6e3c = 0;
static uintptr_t iRam007a6e40 = 0;
static uintptr_t iRam007a6e44 = 0;
static uintptr_t iRam007a6e48 = 0;
static uintptr_t iRam007a6e4c = 0;
static uintptr_t iRam007a6e50 = 0;
static uintptr_t iRam007a6e54 = 0;
static uintptr_t iRam007a6e58 = 0;
static uintptr_t iRam007a6e5c = 0;
static uintptr_t iRam007a6e60 = 0;
static uintptr_t iRam007a6e64 = 0;
static uintptr_t iRam007a6e68 = 0;
static uintptr_t iRam007a6e6c = 0;
static uintptr_t iRam007a6e70 = 0;
static uintptr_t iRam007a6e74 = 0;
static uintptr_t iRam007a6e78 = 0;
static uintptr_t iRam007a6e7c = 0;
static uintptr_t iRam007a6e80 = 0;
static uintptr_t iRam007a6e84 = 0;
static uintptr_t uRam007a6b80 = 0;
static uintptr_t uRam007a6ba0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a2954(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f8024(...);
extern "C" int func_0x006f8028(...);
extern "C" int func_0x007a26e8(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37a18(...);
extern "C" int FUN_006f801c(...);
static uintptr_t iRam007a2ae8 = 0;
static uintptr_t iRam007a2aec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a2e70(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x0079bc04(...);
extern "C" int func_0x0079df1c(...);
extern "C" int func_0x0079ed44(...);
extern "C" int func_0x007a2dc0(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x0093e520(...);
extern "C" int func_0x00942308(...);
extern "C" int func_0x0095b9a4(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab509c(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00d03c5c(...);
extern "C" int func_0x00d03c60(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x00fc5734(...);
extern "C" int FUN_009c1f58(...);
extern "C" int FUN_00a37b90(...);
extern "C" int FUN_00a37bb4(...);
extern "C" int FUN_00a37cf4(...);
extern "C" int FUN_00ab746c(...);
static uintptr_t iRam007a31c4 = 0;
static uintptr_t iRam007a31c8 = 0;
static uintptr_t iRam007a31cc = 0;
static uintptr_t iRam007a31d0 = 0;
static uintptr_t iRam007a31d4 = 0;
static uintptr_t iRam007a31d8 = 0;
static uintptr_t iRam007a31dc = 0;
static uintptr_t iRam007a31e0 = 0;
static uintptr_t iRam007a31e4 = 0;
static uintptr_t iRam007a31e8 = 0;
static uintptr_t iRam007a31ec = 0;
static uintptr_t iRam007a31f0 = 0;
static uintptr_t iRam007a31fc = 0;
static uintptr_t uRam007a31f4 = 0;
static uintptr_t uRam007a31f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a72ac(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0079aa7c(...);
extern "C" int func_0x007a7034(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int FUN_0079be10(...);
extern "C" int FUN_007a28bc(...);
extern "C" int FUN_007a2908(...);
extern "C" int FUN_007a71b4(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam007a75a8 = 0;
static uintptr_t iRam007a75ac = 0;
static uintptr_t uRam007a75a4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a25fc(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x007a256c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079bfc8(int param_1 = 0, uint param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam0079c1ac = 0;
static uintptr_t iRam0079c1b4 = 0;
static uintptr_t uRam0079c1b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079c4e8(int param_1 = 0, uint param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam0079c6f8 = 0;
static uintptr_t iRam0079c6fc = 0;
static uintptr_t iRam0079c700 = 0;
static uintptr_t iRam0079c704 = 0;
static uintptr_t iRam0079c708 = 0;
static uintptr_t iRam0079c70c = 0;
static uintptr_t iRam0079c710 = 0;
static uintptr_t iRam0079c714 = 0;
static uintptr_t iRam0079c718 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079dd94(int param_1 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a7fc4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0066da60(...);
extern "C" int func_0x0079bdf4(...);
extern "C" int func_0x007a6860(...);
extern "C" int func_0x007a7c30(...);
extern "C" int func_0x009ac2c8(...);
extern "C" int func_0x009ad7a0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37db0(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam007a808c = 0;
static uintptr_t iRam007a8090 = 0;
static uintptr_t iRam007a8094 = 0;
static uintptr_t iRam007a8098 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079bef4(int param_1 = 0, uint param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam0079bfbc = 0;
static uintptr_t iRam0079bfc4 = 0;
static uintptr_t uRam0079bfc0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079c41c(int param_1 = 0, uint param_2 = 0, undefined4 *param_3 = 0);
static uintptr_t iRam0079c4d8 = 0;
static uintptr_t iRam0079c4dc = 0;
static uintptr_t iRam0079c4e0 = 0;
static uintptr_t iRam0079c4e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a799c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0079c3a0(...);
extern "C" int func_0x0079c810(...);
extern "C" int func_0x0079c834(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008ef658(...);
extern "C" int func_0x008ef6cc(...);
extern "C" int func_0x0093ce54(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x009ac628(...);
extern "C" int func_0x009b40ac(...);
extern "C" int func_0x009bb350(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00fc8c0c(...);
static uintptr_t iRam007a7ba4 = 0;

namespace {
/* 原库条目 0x20 字节: 前 0x1c 为普通字段, 末 4 字节为 COW 字符串槽. */
struct GameItemEntry {
  unsigned char head[0x1c];
  uint32_t nameRep;
};
static_assert(sizeof(GameItemEntry) == 0x20, "GameItemEntry layout");

/* 原库条目 0x14 字节: 规则模组以 20 字节步长拷入 vector. */
struct GameRuleModEntry {
  unsigned char bytes[0x14];
};
static_assert(sizeof(GameRuleModEntry) == 0x14, "GameRuleModEntry layout");
}  // namespace

static int32_t iTiActorAttrib = 0; /* 原库 GOT 槽 0x01bb690c, typeinfo for ActorAttrib */
static int32_t iTiPlayerAttrib = 0; /* 原库 GOT 槽 0x01bb7704, typeinfo for PlayerAttrib */

GameMakerManager::GameMakerManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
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
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xe8) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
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
  *(uint32_t *)((char *)this + 0x198) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint32_t *)((char *)this + 0x1a0) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint32_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1d4) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1f4) = 0;
  *(uint32_t *)((char *)this + 0x1f8) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x200) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint32_t *)((char *)this + 0x208) = 0;
  *(uint32_t *)((char *)this + 0x20c) = 0;
  *(uint32_t *)((char *)this + 0x210) = 0;
  *(uint32_t *)((char *)this + 0x214) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
  *(uint32_t *)((char *)this + 0x21c) = 0;
  *(uint32_t *)((char *)this + 0x220) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x230) = 0;
  *(uint32_t *)((char *)this + 0x234) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint32_t *)((char *)this + 0x23c) = 0;
  *(uint32_t *)((char *)this + 0x240) = 0;
  *(uint32_t *)((char *)this + 0x244) = 0;
  *(uint32_t *)((char *)this + 0x248) = 0;
  *(uint32_t *)((char *)this + 0x24c) = 0;
  *(uint32_t *)((char *)this + 0x250) = 0;
  *(uint32_t *)((char *)this + 0x254) = 0;
  *(uint32_t *)((char *)this + 0x258) = 0;
  *(uint32_t *)((char *)this + 0x25c) = 0;
  *(uint32_t *)((char *)this + 0x260) = 0;
  *(uint32_t *)((char *)this + 0x264) = 0;
  *(uint32_t *)((char *)this + 0x268) = 0;
  *(uint32_t *)((char *)this + 0x26c) = 0;
  *(uint32_t *)((char *)this + 0x270) = 0;
  *(uint32_t *)((char *)this + 0x274) = 0;
  *(uint32_t *)((char *)this + 0x278) = 0;
  *(uint32_t *)((char *)this + 0x27c) = 0;
  *(uint32_t *)((char *)this + 0x280) = 0;
  *(uint32_t *)((char *)this + 0x284) = 0;
  *(uint32_t *)((char *)this + 0x288) = 0;
  *(uint32_t *)((char *)this + 0x28c) = 0;
  *(uint32_t *)((char *)this + 0x290) = 0;
  *(uint32_t *)((char *)this + 0x294) = 0;
  *(uint32_t *)((char *)this + 0x298) = 0;
  *(uint32_t *)((char *)this + 0x29c) = 0;
  *(uint32_t *)((char *)this + 0x2a0) = 0;
  *(uint32_t *)((char *)this + 0x2a4) = 0;
  *(uint32_t *)((char *)this + 0x2a8) = 0;
  *(uint32_t *)((char *)this + 0x2ac) = 0;
  *(uint32_t *)((char *)this + 0x2b0) = 0;
  *(uint32_t *)((char *)this + 0x2b4) = 0;
  *(uint32_t *)((char *)this + 0x2b8) = 0;
  *(uint32_t *)((char *)this + 0x2bc) = 0;
  *(uint32_t *)((char *)this + 0x2c0) = 0;
  *(uint32_t *)((char *)this + 0x2c4) = 0;
  *(uint32_t *)((char *)this + 0x2c8) = 0;
  *(uint32_t *)((char *)this + 0x2cc) = 0;
  *(uint32_t *)((char *)this + 0x2d0) = 0;
  *(uint32_t *)((char *)this + 0x2d4) = 0;
  *(uint32_t *)((char *)this + 0x2d8) = 0;
  *(uint32_t *)((char *)this + 0x2dc) = 0;
  *(uint32_t *)((char *)this + 0x2e0) = 0;
  *(uint32_t *)((char *)this + 0x2e4) = 0;
  *(uint32_t *)((char *)this + 0x2e8) = 0;
  *(uint32_t *)((char *)this + 0x2ec) = 0;
  *(uint32_t *)((char *)this + 0x2f0) = 0;
  *(uint32_t *)((char *)this + 0x2f4) = 0;
  *(uint32_t *)((char *)this + 0x2f8) = 0;
  *(uint32_t *)((char *)this + 0x2fc) = 0;
  *(uint32_t *)((char *)this + 0x300) = 0;
  *(uint32_t *)((char *)this + 0x304) = 0;
  *(uint32_t *)((char *)this + 0x308) = 0;
  *(uint32_t *)((char *)this + 0x30c) = 0;
  *(uint32_t *)((char *)this + 0x310) = 0;
  *(uint32_t *)((char *)this + 0x314) = 0;
  *(uint32_t *)((char *)this + 0x318) = 0;
  *(uint32_t *)((char *)this + 0x31c) = 0;
  *(uint32_t *)((char *)this + 0x320) = 0;
  *(uint32_t *)((char *)this + 0x324) = 0;
  *(uint32_t *)((char *)this + 0x328) = 0;
  *(uint32_t *)((char *)this + 0x32c) = 0;
  *(uint32_t *)((char *)this + 0x330) = 0;
  *(uint32_t *)((char *)this + 0x334) = 0;
  *(uint32_t *)((char *)this + 0x338) = 0;
  *(uint32_t *)((char *)this + 0x33c) = 0;
  *(uint32_t *)((char *)this + 0x340) = 0;
  *(uint32_t *)((char *)this + 0x344) = 0;
  *(uint32_t *)((char *)this + 0x348) = 0;
  *(uint32_t *)((char *)this + 0x34c) = 0;
  *(uint32_t *)((char *)this + 0x350) = 0;
  *(uint32_t *)((char *)this + 0x354) = 0;
  *(uint32_t *)((char *)this + 0x358) = 0;
  *(uint32_t *)((char *)this + 0x35c) = 0;
  *(uint32_t *)((char *)this + 0x360) = 0;
  *(uint32_t *)((char *)this + 0x364) = 0;
  *(uint32_t *)((char *)this + 0x368) = 0;
  *(uint32_t *)((char *)this + 0x36c) = 0;
  *(uint32_t *)((char *)this + 0x370) = 0;
  *(uint32_t *)((char *)this + 0x374) = 0;
  *(uint32_t *)((char *)this + 0x378) = 0;
  *(uint32_t *)((char *)this + 0x37c) = 0;
  *(uint32_t *)((char *)this + 0x380) = 0;
  *(uint32_t *)((char *)this + 0x384) = 0;
  *(uint32_t *)((char *)this + 0x388) = 0;
  *(uint32_t *)((char *)this + 0x38c) = 0;
  *(uint32_t *)((char *)this + 0x390) = 0;
  *(uint32_t *)((char *)this + 0x394) = 0;
  *(uint32_t *)((char *)this + 0x398) = 0;
  *(uint32_t *)((char *)this + 0x39c) = 0;
  *(uint32_t *)((char *)this + 0x3a0) = 0;
  *(uint32_t *)((char *)this + 0x3a4) = 0;
  *(uint32_t *)((char *)this + 0x3a8) = 0;
  *(uint32_t *)((char *)this + 0x3ac) = 0;
  *(uint32_t *)((char *)this + 0x3b0) = 0;
  *(uint32_t *)((char *)this + 0x3b4) = 0;
  *(uint32_t *)((char *)this + 0x3b8) = 0;
  *(uint32_t *)((char *)this + 0x3bc) = 0;
  *(uint32_t *)((char *)this + 0x3c0) = 0;
  *(uint32_t *)((char *)this + 0x3c4) = 0;
  *(uint32_t *)((char *)this + 0x3c8) = 0;
  *(uint32_t *)((char *)this + 0x3cc) = 0;
  *(uint32_t *)((char *)this + 0x3d0) = 0;
  *(uint32_t *)((char *)this + 0x3d4) = 0;
  *(uint32_t *)((char *)this + 0x3d8) = 0;
  *(uint32_t *)((char *)this + 0x3dc) = 0;
  *(uint32_t *)((char *)this + 0x3e0) = 0;
  *(uint32_t *)((char *)this + 0x3e4) = 0;
  *(uint32_t *)((char *)this + 0x3e8) = 0;
  *(uint32_t *)((char *)this + 0x3ec) = 0;
  *(uint32_t *)((char *)this + 0x3f0) = 0;
  *(uint32_t *)((char *)this + 0x3f4) = 0;
  *(uint32_t *)((char *)this + 0x3f8) = 0;
  *(uint32_t *)((char *)this + 0x3fc) = 0;
  *(uint32_t *)((char *)this + 0x400) = 0;
  *(uint32_t *)((char *)this + 0x404) = 0;
  *(uint32_t *)((char *)this + 0x408) = 0;
  *(uint32_t *)((char *)this + 0x40c) = 0;
  *(uint32_t *)((char *)this + 0x410) = 0;
  *(uint32_t *)((char *)this + 0x414) = 0;
  *(uint32_t *)((char *)this + 0x418) = 0;
  *(uint32_t *)((char *)this + 0x41c) = 0;
  *(uint32_t *)((char *)this + 0x420) = 0;
  *(uint32_t *)((char *)this + 0x430) = 0;
  *(uint32_t *)((char *)this + 0x434) = 0;
  *(uint32_t *)((char *)this + 0x438) = 0;
  *(uint32_t *)((char *)this + 0x448) = 0;
  *(uint32_t *)((char *)this + 0x44c) = 0;
  *(uint32_t *)((char *)this + 0x450) = 0;
  *(uint32_t *)((char *)this + 0x460) = 0;
  *(uint32_t *)((char *)this + 0x464) = 0;
  *(uint32_t *)((char *)this + 0x468) = 0;
  *(uint32_t *)((char *)this + 0x478) = 0;
  *(uint32_t *)((char *)this + 0x47c) = 0;
  *(uint32_t *)((char *)this + 0x480) = 0;
  *(uint32_t *)((char *)this + 0x490) = 0;
  *(uint32_t *)((char *)this + 0x494) = 0;
  *(uint32_t *)((char *)this + 0x498) = 0;
  *(uint32_t *)((char *)this + 0x4a8) = 0;
  *(uint32_t *)((char *)this + 0x4ac) = 0;
  *(uint32_t *)((char *)this + 0x4b0) = 0;
  *(uint32_t *)((char *)this + 0x4c0) = 0;
  *(uint32_t *)((char *)this + 0x4c4) = 0;
  *(uint32_t *)((char *)this + 0x4c8) = 0;
  *(uint32_t *)((char *)this + 0x4d8) = 0;
  *(uint32_t *)((char *)this + 0x4dc) = 0;
  *(uint32_t *)((char *)this + 0x4e0) = 0;
  *(uint32_t *)((char *)this + 0x4f0) = 0;
  *(uint32_t *)((char *)this + 0x4f4) = 0;
  *(uint32_t *)((char *)this + 0x4f8) = 0;
  *(uint32_t *)((char *)this + 0x508) = 0;
  *(uint32_t *)((char *)this + 0x50c) = 0;
  *(uint32_t *)((char *)this + 0x510) = 0;
  *(uint32_t *)((char *)this + 0x520) = 0;
  *(uint32_t *)((char *)this + 0x524) = 0;
  *(uint32_t *)((char *)this + 0x528) = 0;
  *(uint32_t *)((char *)this + 0x538) = 0;
  *(uint32_t *)((char *)this + 0x53c) = 0;
  *(uint32_t *)((char *)this + 0x540) = 0;
  *(uint32_t *)((char *)this + 0x550) = 0;
  *(uint32_t *)((char *)this + 0x554) = 0;
  *(uint32_t *)((char *)this + 0x558) = 0;
  *(uint32_t *)((char *)this + 0x568) = 0;
  *(uint32_t *)((char *)this + 0x56c) = 0;
  *(uint32_t *)((char *)this + 0x570) = 0;
  *(uint32_t *)((char *)this + 0x580) = 0;
  *(uint32_t *)((char *)this + 0x584) = 0;
  *(uint32_t *)((char *)this + 0x588) = 0;
  *(uint32_t *)((char *)this + 0x598) = 0;
  *(uint32_t *)((char *)this + 0x59c) = 0;
  *(uint32_t *)((char *)this + 0x5a0) = 0;
  *(uint32_t *)((char *)this + 0x5b0) = 0;
  *(uint32_t *)((char *)this + 0x5b4) = 0;
  *(uint32_t *)((char *)this + 0x5b8) = 0;
  *(uint32_t *)((char *)this + 0x5c8) = 0;
  *(uint32_t *)((char *)this + 0x5cc) = 0;
  *(uint32_t *)((char *)this + 0x5d0) = 0;
  *(uint32_t *)((char *)this + 0x5e0) = 0;
  *(uint32_t *)((char *)this + 0x5e4) = 0;
  *(uint32_t *)((char *)this + 0x5e8) = 0;
  *(uint32_t *)((char *)this + 0x5f8) = 0;
  *(uint32_t *)((char *)this + 0x5fc) = 0;
  *(uint32_t *)((char *)this + 0x600) = 0;
  *(uint32_t *)((char *)this + 0x610) = 0;
  *(uint32_t *)((char *)this + 0x614) = 0;
  *(uint32_t *)((char *)this + 0x618) = 0;
  *(uint32_t *)((char *)this + 0x628) = 0;
  *(uint32_t *)((char *)this + 0x62c) = 0;
  *(uint32_t *)((char *)this + 0x630) = 0;
  *(uint32_t *)((char *)this + 0x640) = 0;
  *(uint32_t *)((char *)this + 0x644) = 0;
  *(uint32_t *)((char *)this + 0x648) = 0;
  *(uint32_t *)((char *)this + 0x658) = 0;
  *(uint32_t *)((char *)this + 0x65c) = 0;
  *(uint32_t *)((char *)this + 0x660) = 0;
  *(uint32_t *)((char *)this + 0x670) = 0;
  *(uint32_t *)((char *)this + 0x674) = 0;
  *(uint32_t *)((char *)this + 0x678) = 0;
  *(uint32_t *)((char *)this + 0x688) = 0;
  *(uint32_t *)((char *)this + 0x68c) = 0;
  *(uint32_t *)((char *)this + 0x690) = 0;
  *(uint32_t *)((char *)this + 0x6a0) = 0;
  *(uint32_t *)((char *)this + 0x6a4) = 0;
  *(uint32_t *)((char *)this + 0x6a8) = 0;
  *(uint32_t *)((char *)this + 0x6b8) = 0;
  *(uint32_t *)((char *)this + 0x6bc) = 0;
  *(uint32_t *)((char *)this + 0x6c0) = 0;
  *(uint32_t *)((char *)this + 0x6d0) = 0;
  *(uint32_t *)((char *)this + 0x6d4) = 0;
  *(uint32_t *)((char *)this + 0x6d8) = 0;
  *(uint32_t *)((char *)this + 0x6e8) = 0;
  *(uint32_t *)((char *)this + 0x6ec) = 0;
  *(uint32_t *)((char *)this + 0x6f0) = 0;
  *(uint32_t *)((char *)this + 0x700) = 0;
  *(uint32_t *)((char *)this + 0x704) = 0;
  *(uint32_t *)((char *)this + 0x708) = 0;
  *(uint32_t *)((char *)this + 0x718) = 0;
  *(uint32_t *)((char *)this + 0x71c) = 0;
  *(uint32_t *)((char *)this + 0x720) = 0;
  *(uint32_t *)((char *)this + 0x730) = 0;
  *(uint32_t *)((char *)this + 0x734) = 0;
  *(uint32_t *)((char *)this + 0x738) = 0;
  *(uint32_t *)((char *)this + 0x748) = 0;
  *(uint32_t *)((char *)this + 0x74c) = 0;
  *(uint32_t *)((char *)this + 0x750) = 0;
  *(uint32_t *)((char *)this + 0x760) = 0;
  *(uint32_t *)((char *)this + 0x764) = 0;
  *(uint32_t *)((char *)this + 0x768) = 0;
  *(uint32_t *)((char *)this + 0x778) = 0;
  *(uint32_t *)((char *)this + 0x77c) = 0;
  *(uint32_t *)((char *)this + 0x780) = 0;
  *(uint32_t *)((char *)this + 0x790) = 0;
  *(uint32_t *)((char *)this + 0x794) = 0;
  *(uint32_t *)((char *)this + 0x798) = 0;
  *(uint32_t *)((char *)this + 0xaf0) = 0;
  *(uint32_t *)((char *)this + 0xb00) = 0;
  *(uint32_t *)((char *)this + 0xb10) = 0;
  *(uint32_t *)((char *)this + 0xb20) = 0;
  *(uint32_t *)((char *)this + 0xb30) = 0;
  *(uint32_t *)((char *)this + 0xb40) = 0;
  *(uint32_t *)((char *)this + 0xb50) = 0;
  *(uint8_t *)((char *)this + 0xb60) = 0;
  *(uint32_t *)((char *)this + 0xb70) = 0;
}

GameMakerManager::~GameMakerManager()
{
}

void GameMakerManager::addGameInitItem(GameInitItem const& a1)
{
  /* 原库把 0x20 字节的条目(前 0x1c 字段 + 末 4 字节 COW 字符串)压入 +0x30 的 vector. */
  std::vector<GameItemEntry>& vec =
      *reinterpret_cast<std::vector<GameItemEntry> *>(reinterpret_cast<char *>(this) + 0x30);
  char const *const src = reinterpret_cast<char const *>(&a1);
  GameItemEntry entry;
  std::memcpy(entry.head, src, 0x1c);
  entry.nameRep = 0;
  gnustl_abi::assign_share(entry.nameRep, *reinterpret_cast<uint32_t const *>(src + 0x1c));
  vec.push_back(entry);
  return;
}

void GameMakerManager::addGameReviveItem(GameInitItem const& a1)
{
  /* 原库把 0x20 字节的条目(前 0x1c 字段 + 末 4 字节 COW 字符串)压入 +0x3c 的 vector. */
  std::vector<GameItemEntry>& vec =
      *reinterpret_cast<std::vector<GameItemEntry> *>(reinterpret_cast<char *>(this) + 0x3c);
  char const *const src = reinterpret_cast<char const *>(&a1);
  GameItemEntry entry;
  std::memcpy(entry.head, src, 0x1c);
  entry.nameRep = 0;
  gnustl_abi::assign_share(entry.nameRep, *reinterpret_cast<uint32_t const *>(src + 0x1c));
  vec.push_back(entry);
  return;
}

void GameMakerManager::addRuleMod(GameRuleMod const& a1)
{
  /* 原库把 0x14 字节的规则模组条目压入 +0x48 的 vector, 容量不足翻倍. */
  std::vector<GameRuleModEntry>& vec =
      *reinterpret_cast<std::vector<GameRuleModEntry> *>(reinterpret_cast<char *>(this) + 0x48);
  GameRuleModEntry entry;
  std::memcpy(entry.bytes, reinterpret_cast<char const *>(&a1), 0x14);
  vec.push_back(entry);
  return;
}

void GameMakerManager::addTeamDieTimes(int p1)
{
  uint32_t team = (uint32_t)p1;
  if (team == 999u) return;
  if (team < 7u) {
    // 原库: this + 0xaf8 起 7 个 0x10 字节的统计项, 对 team 项的计数加一.
    *(int32_t *)((char *)this + 0xaf8 + team * 0x10) += 1;
  } else {
    // 原库日志: 源文件名, 行号 0x949, 附加参数 8.
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x949, 8);
    Ogre::LogMessage("GameMakerManager::addTeamDieTimes_int error! teamid=%d", team);
  }
  return;
}

void GameMakerManager::addTeamScore(int team, int score)
{
  /* 阶段 5 或队伍越界直接返回; 累加队伍分数后按规则 0x2b/0x2c 判定通关. */
  if (f0060_u32 == 5u) return;
  if ((uint32_t)team > 6u) return;
  int32_t& teamScore = *reinterpret_cast<int32_t *>(
      reinterpret_cast<char *>(this) + 0xaf0 + (uintptr_t)(uint32_t)team * 0x10);
  teamScore += score;
  if (!(rb_asf((uint32_t)getRuleOptionVal((GAMEMAKER_RULE)0x2b)) > 0.0f)) return;
  int32_t& accum = *reinterpret_cast<int32_t *>(
      reinterpret_cast<char *>(this) + 0xafc + (uintptr_t)(uint32_t)team * 0x10);
  accum += score;
  float const target = rb_asf((uint32_t)getRuleOptionVal((GAMEMAKER_RULE)0x2c));
  if (!(static_cast<float>(accum) >= target)) return;
  accum = 0;
  f005c_u32 = f0058_u32;
  setCustomGameStage((CGAME_STAGE_TYPE)5, 0);
}

void GameMakerManager::allPlayerGotoSpawnPoint(bool arg0)
{
  auto_007a799c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void GameMakerManager::allPlayerInit()
{
  /* 遍历在线玩家, 队伍存在准备点的玩家才走玩家初始化流程. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == 0) return;
  std::vector<ClientPlayer*> players;
  wm->getAllPlayers(reinterpret_cast<uintptr_t>(&players));
  for (ClientPlayer* const player : players) {
    uint32_t const team = *reinterpret_cast<uint32_t const *>(
        reinterpret_cast<char const *>(player) + 0x1c4);
    if (hasPrePoint((int)team)) {
      onPlayerInit(player, false, false);
    }
  }
}

void GameMakerManager::appendFixedPoint(int team, WCoord const& w)
{
  /* 队伍 999 忽略; 越界记日志; 否则写入该队固定点槽 (0x408 + team*12 + 4). */
  if (team == 999) return;
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x96a, 8);
    Ogre::LogMessage("GameMakerManager::appendFixedPoint error! teamid=%d", team);
    return;
  }
  char *const slot = reinterpret_cast<char *>(this) + (uintptr_t)(uint32_t)team * 0xc + 0x408;
  *reinterpret_cast<int32_t *>(slot + 4) = w.x;
  *reinterpret_cast<int32_t *>(slot + 8) = w.y;
  *reinterpret_cast<int32_t *>(slot + 0xc) = w.z;
}

void GameMakerManager::appendInitialPoint(int team, WCoord const& w)
{
  /* 越界记日志; 否则写入该队初始点槽 (0x70 + team*12). */
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x6b0, 8);
    Ogre::LogMessage("GameMakerManager::appendInitialPoint error! teamid=%d", team);
    return;
  }
  char *const slot = reinterpret_cast<char *>(this) + (uintptr_t)(uint32_t)team * 0xc + 0x70;
  *reinterpret_cast<int32_t *>(slot) = w.x;
  *reinterpret_cast<int32_t *>(slot + 4) = w.y;
  *reinterpret_cast<int32_t *>(slot + 8) = w.z;
}

void GameMakerManager::appendPrePoint(int arg0, WCoord const& arg1)
{
  auto_0079c41c((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1));
}

void GameMakerManager::appendReadyInitialPoint(int team, WCoord const& w)
{
  /* 越界记日志; 否则向该队准备初始点链表尾部追加不重复的坐标. */
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x99a, 8);
    Ogre::LogMessage("GameMakerManager::appendReadyInitialPoint error! teamid=%d", team);
    return;
  }
  std::list<WCoord>* const lists =
      reinterpret_cast<std::list<WCoord> *>(rbGetPtrSlot(f0064_ptr));
  std::list<WCoord>& list = lists[(uint32_t)team];
  for (WCoord const& pt : list) {
    if (pt.x == w.x && pt.y == w.y && pt.z == w.z) return;
  }
  list.push_back(w);
}

void GameMakerManager::appendSpawnPoint(int arg0, WCoord const& arg1)
{
  auto_0079bef4((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1));
}

// ---- applyEventScripts @ 0079bb24 ----
void GameMakerManager::applyEventScripts()
{
  /* 原库先清事件脚本表; 若 +0x54 槽指向的 rep 头(基址 -0xc)非空, 则取全局
     game 侧 ScriptVM 装载该槽里的脚本串. 原库该访问器不带 this. */
  clearWESFuncs();
  if ((*(int32_t *)((char *)((uintptr_t)f0054_u32 - 0xc))) != 0) {
    Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
    vm->loadString((char const *)(uintptr_t)f0054_u32);
  }
  return;
}

undefined4 GameMakerManager::callEventScript(WEVENT_SCRIPT_TYPE, void*, void*, void*, void*, void*)
{
  return (undefined4)0;
}

undefined4 GameMakerManager::checkLifeNum(int)
{
  return (undefined4)0;
}

void GameMakerManager::clearDataByResetRound()
{
  /* 重置回合: 清容器; 非远程再清怪物, 并把除本机外玩家的 uin 列表随 ResetRoundHC 下发. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(rbGetPtrSlot(f0020_u32));
  World* const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(wm->getWorld(0)));
  uintptr_t const containerMgr = static_cast<uintptr_t>(world->getContainerMgr());
  if (containerMgr != 0) {
    reinterpret_cast<WorldContainerMgr *>(containerMgr)->clearContainers();
  }
  if (world->isRemoteMode()) return;
  uintptr_t const actorMgr = static_cast<uintptr_t>(world->getActorMgr());
  if (actorMgr != 0) {
    reinterpret_cast<ClientActorMgr *>(actorMgr)->clearMobs();
  }

  game::hc::PB_ResetRoundHC msg;
  std::vector<int> uins;
  std::vector<ClientPlayer*> players;
  WorldManager* const globalWm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  globalWm->getAllPlayers(reinterpret_cast<uintptr_t>(&players));
  ClientPlayer* const localPlayer = netrt::gsingleton<ClientPlayer>(netrt::kSlotPlayerCtrl);
  for (ClientPlayer* const player : players) {
    if (player->getUin() == localPlayer->getUin()) continue;
    uins.push_back(static_cast<int>(player->getUin()));
  }
  if (!uins.empty()) {
    GameNetManager::getInstance()->sendToClientMulti(
        uins.data(), static_cast<int>(uins.size()),
        static_cast<game::common::ePBMsgCode>(0x1399),
        (*(google::protobuf::Message *)(uintptr_t)(&msg)), 0, true,
        static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
  }
}

void GameMakerManager::clearEventScripts()
{
  /* 把 +0x54 的事件脚本串赋成空区间 ("", 0), 再清 WES 函数指针. */
  gnustl_abi::assign_range(f0054_u32, "", 0);
  clearWESFuncs();
}

void GameMakerManager::clearWESFuncs()
{
  /* 逐个清除 ScriptVM 中 13 个 WES 脚本用户类型指针. */
  static char const *const kNames[] = {
      "wes_gamestart", "wes_gameend", "wes_gamerun", "wes_game_timeover",
      "wes_player_die", "wes_player_revive", "wes_enter_teamid", "wes_gameload",
      "wes_player_init", "wes_on_chunkgen", "wes_gamestart_client",
      "wes_gamerun_client", "wes_gameend_client"};
  Ogre::ScriptVM* const vm = Ogre::ScriptVM::game();
  for (char const *const name : kNames) {
    vm->clearUserTypePointer(name);
  }
}

void GameMakerManager::confirmInitialPoint()
{
  auto_0079dd94((int)((uintptr_t)this));
}

void GameMakerManager::doGameEnd()
{
  /* 教育版强制结束并清阶段; 否则仅当前阶段非 4 时同步玩家信息并切到阶段 4. */
  MiniCodeManager* const mgr = reinterpret_cast<MiniCodeManager *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(MiniCodeManager::getInstance())));
  if (mgr->isEduVersion() != 0) {
    WorldManager* const wm = reinterpret_cast<WorldManager *>(rbGetPtrSlot(f0020_u32));
    wm->syncAllPlayerInfo(0, false);
    setCustomGameStage((CGAME_STAGE_TYPE)4, 0);
    f0060_u32 = 0;
    return;
  }
  if (f0060_u32 == 4u) return;
  WorldManager* const wm = reinterpret_cast<WorldManager *>(rbGetPtrSlot(f0020_u32));
  wm->syncAllPlayerInfo(0, false);
  setCustomGameStage((CGAME_STAGE_TYPE)4, 0);
}

void GameMakerManager::doGameEndWithWinner(int winnerUin)
{
  /* 原库返回 1/0, 头签名为 void, 按头签名保留. 先按获胜队伍写队伍与玩家名次, 再给全体玩家写胜负结果, 最后结束游戏. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == 0) return;
  ClientPlayer* const winner = reinterpret_cast<ClientPlayer *>(wm->getPlayerByUin(winnerUin));
  if (winner == 0) return;
  int32_t const winnerTeam = *reinterpret_cast<int32_t const *>(
      reinterpret_cast<char const *>(winner) + 0x1c4);
  int32_t const numTeam = (int32_t)getNumTeam();
  if (numTeam > 0 && winnerTeam > 0) {
    for (int team = 1; team <= numTeam; ++team) {
      if (team == winnerTeam) {
        setTeamResults(team, 1);
        setPlayersResults(team, 1);
      } else {
        setTeamResults(team, 2);
        setPlayersResults(team, 2);
      }
    }
  }
  std::vector<ClientPlayer*> players;
  wm->getAllPlayers(reinterpret_cast<uintptr_t>(&players));
  for (ClientPlayer* const player : players) {
    int const result = (static_cast<int>(player->getUin()) == winnerUin) ? 1 : 2;
    player->setGameResults(result);
  }
  doGameEnd();
}

void GameMakerManager::doGamePreStart()
{
  auto_007a7fc4((int)((uintptr_t)this));
}

void GameMakerManager::eraseFixedPoint(int team, WCoord const& w)
{
  /* 队伍 999 忽略; 越界记日志; 匹配坐标则把该格复原为未设置哨兵 (0,-1,0). */
  if (team == 999) return;
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x976, 8);
    Ogre::LogMessage("GameMakerManager::eraseFixedPoint error! teamid=%d", team);
    return;
  }
  char *const slot = reinterpret_cast<char *>(this) + (uintptr_t)(uint32_t)team * 0xc + 0x408;
  int32_t *const pt = reinterpret_cast<int32_t *>(slot + 4);
  if (pt[0] != w.x || pt[1] != w.y || pt[2] != w.z) return;
  pt[0] = 0;
  pt[1] = -1;
  pt[2] = 0;
}

void GameMakerManager::eraseInitialPoint(int team, WCoord const& w)
{
  /* 越界记日志; 匹配坐标则把该队初始点复原为未设置哨兵 (0,-1,0). */
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x6bf, 8);
    Ogre::LogMessage("GameMakerManager::eraseInitialPoint error! teamid=%d", team);
    return;
  }
  int32_t *const pt = reinterpret_cast<int32_t *>(
      reinterpret_cast<char *>(this) + (uintptr_t)(uint32_t)team * 0xc + 0x70);
  if (pt[0] != w.x || pt[1] != w.y || pt[2] != w.z) return;
  pt[0] = 0;
  pt[1] = -1;
  pt[2] = 0;
}

void GameMakerManager::erasePrePoint(int arg0, WCoord const& arg1)
{
  auto_0079c4e8((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

void GameMakerManager::eraseReadyInitialPoint(int team, WCoord const& w)
{
  /* 越界记日志; 否则从该队准备初始点链表中摘除匹配坐标的节点. */
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x9ab, 8);
    Ogre::LogMessage("GameMakerManager::eraseReadyInitialPoint error! teamid=%d", team);
    return;
  }
  std::list<WCoord>* const lists =
      reinterpret_cast<std::list<WCoord> *>(rbGetPtrSlot(f0064_ptr));
  std::list<WCoord>& list = lists[(uint32_t)team];
  for (auto it = list.begin(); it != list.end(); ++it) {
    if (it->x == w.x && it->y == w.y && it->z == w.z) {
      list.erase(it);
      break;
    }
  }
}

void GameMakerManager::eraseSpawnPoint(int arg0, WCoord const& arg1)
{
  auto_0079bfc8((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

// ---- findGameRuleMod @ 0079d364
int * GameMakerManager::findGameRuleMod(RULEMOD_TYPE type)
{
  /* 规则模组数组基址 f0048_ptr / 尾 f004c_ptr 为 32 位令牌, 记录步长 20 字节. */
  int32_t *base = (int32_t *)rbGetPtrSlot(f0048_ptr);
  int32_t *endp = (int32_t *)rbGetPtrSlot(f004c_ptr);
  int32_t iVar1 = (int32_t)(((uintptr_t)endp - (uintptr_t)base) >> 2) / 5;
  int32_t *piVar3 = base;
  if (iVar1 == 0)
  {
    return 0;
  }
  if (*piVar3 != (int32_t)type)
  {
    int32_t iVar2 = 0;
    for (;;)
    {
      piVar3 = piVar3 + 5;
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar1)
      {
        return 0;
      }
      if (*piVar3 == (int32_t)type)
      {
        break;
      }
    }
  }
  return piVar3;
}

WCoord GameMakerManager::getFixedPoint(int team)
{
  /* 越界记日志并返回哨兵 (0,-1,0); 否则返回该队固定点槽 (0x408 + team*12 + 4). */
  WCoord out;
  if ((uint32_t)team > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x983, 8);
    Ogre::LogMessage("GameMakerManager::getFixedPoint error! teamid=%d", team);
    out.x = 0;
    out.y = -1;
    out.z = 0;
    return out;
  }
  char const *const slot = reinterpret_cast<char const *>(this) +
      (uintptr_t)(uint32_t)team * 0xc + 0x408;
  out.x = *reinterpret_cast<int32_t const *>(slot + 4);
  out.y = *reinterpret_cast<int32_t const *>(slot + 8);
  out.z = *reinterpret_cast<int32_t const *>(slot + 0xc);
  return out;
}

undefined4 * GameMakerManager::getInitialPoint(int)
{
  return 0;
}

uint GameMakerManager::getMaxTeamScore()
{
  return (uint)0;
}

byte GameMakerManager::getNeedShowPrepareFrame(int)
{
  return (byte)0;
}

int GameMakerManager::getNumPrePoint(int)
{
  return (int)0;
}

int GameMakerManager::getNumSpawnPoint(int)
{
  return (int)0;
}

undefined4 GameMakerManager::getNumTeam()
{
  return (undefined4)0;
}

undefined4 * GameMakerManager::getPrePoint(int, ClientPlayer*)
{
  return 0;
}

void GameMakerManager::getRuleOptionID(int ruleId, int& outOpt, float& outVal)
{
  /* 本地缓存 vector 嵌于 +0x24/+0x28, 条目 8 字节: +0 u16 规则 id, +2 u16 选项 id, +4 浮点值.
     命中缓存直接回写; 未命中经 DefManager 取规则表条目 +0x18c 与选项表条目 +0x208. */
  outOpt = 0;
  outVal = 0.0f;
  gnustl_abi::Vec const cache = { f0024_ptr, f0028_ptr, 0 };
  uint32_t const cacheN = gnustl_abi::vec_size(cache, 8);
  for (uint32_t i = 0; i < cacheN; ++i) {
    uintptr_t const ent = cache.begin + i * 8;
    if (*(uint16_t const *)ent == (uint16_t)ruleId) {
      outOpt = *(uint16_t const *)(ent + 2);
      outVal = *(float const *)(ent + 4);
      return;
    }
  }
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return;
  }
  uintptr_t const ruleDef = (uintptr_t)dm->getGameRuleDef(ruleId);
  if (ruleDef == 0) {
    return;
  }
  outOpt = *(int const *)(ruleDef + 0x18c);
  uintptr_t const optDef = (uintptr_t)dm->getRuleOptionDef(outOpt);
  if (optDef == 0) {
    return;
  }
  outVal = *(float const *)(optDef + 0x208);
}

undefined4 GameMakerManager::getRuleOptionVal(GAMEMAKER_RULE)
{
  return (undefined4)0;
}

undefined4 * GameMakerManager::getSpawnPoint(int)
{
  return 0;
}

undefined4 GameMakerManager::getTeamDieTimes(int)
{
  return (undefined4)0;
}

undefined4 GameMakerManager::getTeamPlayers(int)
{
  return (undefined4)0;
}

undefined4 GameMakerManager::getTeamResults(int)
{
  return (undefined4)0;
}

undefined4 GameMakerManager::getTeamScore(int a1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (a1 < 7) {
    uVar1 = *(undefined4 *)((char *)this + (a1 + 0xaf) * 0x10);
  }
  return uVar1;
}

uint GameMakerManager::hasFixedPoint(int)
{
  return (uint)0;
}

uint GameMakerManager::hasInitialPoint(int a1)
{
  uint uVar1;
  
  uVar1 = 1;
  if (*(int *)((char *)this + a1 * 0xc + 0x74) < 0) {
    uVar1 = ~f0074_u32 >> 0x1f;
  }
  return uVar1;
}

uint GameMakerManager::hasPrePoint(int)
{
  return (uint)0;
}

uint GameMakerManager::hasSpawnPoint(int a1)
{
  uint uVar1;
  
  uVar1 = 1;
  if (*(int *)((char *)this + a1 * 0x78 + 200) < 0) {
    uVar1 = ~f00c8_u32 >> 0x1f;
  }
  return uVar1;
}

void GameMakerManager::initPlayerAttr(ClientPlayer* player)
{
  /* 管理器/玩家/自定义设置/属性对象任一为空即返回; 属性对象从 ActorAttrib 动态收窄到 PlayerAttrib, 按队伍初始化基础属性; 非教育版再卸载基础模型. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == 0) return;
  if (player == 0) return;
  BaseSettingManager* const setting = reinterpret_cast<BaseSettingManager *>(
      static_cast<uintptr_t>(wm->fld_0x20_u32()));
  if (setting == 0) return;
  uintptr_t const attrib = static_cast<uintptr_t>(player->fld_0xb0_u32());
  if (attrib == 0) return;
  uintptr_t const cast = __dynamic_cast(attrib,
      *reinterpret_cast<uint32_t *>(&iTiActorAttrib),
      *reinterpret_cast<uint32_t *>(&iTiPlayerAttrib), 0);
  if (cast == 0) return;
  int32_t const team = *reinterpret_cast<int32_t const *>(
      reinterpret_cast<char const *>(player) + 0x1c4);
  reinterpret_cast<PlayerAttrib *>(cast)->initPlayerBaseAttr(team);
  MiniCodeManager* const mgr = reinterpret_cast<MiniCodeManager *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(MiniCodeManager::getInstance())));
  if (mgr->isEduVersion() == 0) {
    player->setBaseModel(-1);
  }
}

void GameMakerManager::initPlayerBaseItem(ClientPlayer* player, int start, int team)
{
  /* 按队伍自定义基础物品配置补齐背包, 无有效物品的格写入空物品. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(rbGetPtrSlot(f0020_u32));
  BaseSettingManager* const setting = reinterpret_cast<BaseSettingManager *>(
      static_cast<uintptr_t>(wm->fld_0x20_u32()));
  if (setting == 0) return;
  if (setting->getCustomFuncState(8, team) == 0) return;
  int const count = start == 0 ? 30 : (start == 8000 ? 5 : 8);
  int const end = start + count;
  for (int i = start; i < end; ++i) {
    uintptr_t const item = static_cast<uintptr_t>(setting->getPlayerBaseItem(i, team));
    if (item != 0 && *reinterpret_cast<uint16_t const *>(item) != 0) {
      int const id = static_cast<int>(*reinterpret_cast<uint16_t const *>(item));
      int const flag = static_cast<int>(*reinterpret_cast<uint8_t const *>(item + 4));
      BackPack* const pack = reinterpret_cast<BackPack *>(
          static_cast<uintptr_t>(player->getBackPack()));
      pack->setItem(id, i, flag, "");
    } else {
      BackPack* const pack = reinterpret_cast<BackPack *>(
          static_cast<uintptr_t>(player->getBackPack()));
      pack->setItem(0, i, 0, "");
    }
  }
}

void GameMakerManager::initPlayerDir(ClientPlayer* player)
{
  /* 取玩家队伍的配置朝向作为 raw 旋转, 并把俯仰角清零. */
  uint32_t const team = *reinterpret_cast<uint32_t const *>(
      reinterpret_cast<char const *>(player) + 0x1c4);
  uint32_t const raw = *reinterpret_cast<uint32_t const *>(
      reinterpret_cast<char const *>(this) + 0x7a8 + (uintptr_t)team * 0x78);
  ActorLocoMotion* const loco = reinterpret_cast<ActorLocoMotion *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t const *>(
          reinterpret_cast<char const *>(player) + 0xa8)));
  loco->setRotateRaw(rb_asf(raw));
  loco->setRotatePitch(0.0f);
}

void GameMakerManager::initPlayerPermit(ClientPlayer* player)
{
  /* 从世界设置取该队许可状态, 清 0x400 位后写回玩家 +0x13c. */
  if (player == 0) return;
  WorldManager* const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == 0) return;
  BaseSettingManager* const setting = reinterpret_cast<BaseSettingManager *>(
      static_cast<uintptr_t>(wm->fld_0x20_u32()));
  if (setting == 0) return;
  uint32_t const team = *reinterpret_cast<uint32_t const *>(
      reinterpret_cast<char const *>(player) + 0x1c4);
  uint32_t const state = static_cast<uint32_t>(
      setting->getPermitStatesValue(static_cast<int>(team)));
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(player) + 0x13c) =
      state & 0xfbffu;
}

void GameMakerManager::load(FBSave::GameMakerData const* arg0)
{
  auto_007a5c14((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void GameMakerManager::loadFileByToggleGameMakerMode(FBSave::GameMakerData const* arg0)
{
  auto_007a25fc((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void GameMakerManager::loadGameRule(FBSave::CustomGameRule const* arg0)
{
  auto_007a72ac((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void GameMakerManager::onGameLoad()
{
  /* 非远程且为 GameMaker 运行模式时触发加载脚本并广播 Game.Load 事件. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(rbGetPtrSlot(f0020_u32));
  if (wm->isRemote() != 0) return;
  if (!wm->isGameMakerRunMode()) return;
  callEventScript((WEVENT_SCRIPT_TYPE)7, 0, 0, 0, 0, 0);
  ObserverEvent event;
  Ogre::Singleton<ObserverEventManager>::ms_Singleton->OnTriggerEvent("Game.Load", &event);
}

void GameMakerManager::onGameStart(bool gotoSpawn, int stageArg)
{
  /* 远程模式直接切阶段; 否则按参数先跳出生点或全玩家初始化, 再触发 Game.Start 事件, 最后切到阶段 3. */
  WorldManager* const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm->isRemote() != 0) {
    setCustomGameStage((CGAME_STAGE_TYPE)3, stageArg);
    return;
  }
  if (gotoSpawn) {
    allPlayerGotoSpawnPoint(true);
  } else if (f0060_u32 != 5u) {
    allPlayerInit();
  }
  callEventScript((WEVENT_SCRIPT_TYPE)0, 0, 0, 0, 0, 0);
  ObserverEvent event;
  Ogre::Singleton<ObserverEventManager>::ms_Singleton->OnTriggerEvent("Game.Start", &event);
  setCustomGameStage((CGAME_STAGE_TYPE)3, stageArg);
}

void GameMakerManager::onPlayerInit(ClientPlayer* arg0, bool arg1, bool arg2)
{
  auto_007a2e70((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

undefined4 GameMakerManager::onTimeOver()
{
  return (undefined4)0;
}

void GameMakerManager::reset()
{
  auto_0079ac04((int)((uintptr_t)this));
}

void GameMakerManager::resetGameInitItems(bool arg0, BackPackGrid const* arg1, int arg2)
{
  auto_007a2954((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)));
}

void GameMakerManager::resetGameRuleOptions(int slot)
{
  /* 遍历 DefManager 规则表(vector 嵌于 dm+0x688), 条目指针 +0 为规则 id,
     +0x18c+slot*4 为选项 id; 逐项 setGameRule(ruleId, optId, 0). */
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return;
  }
  uintptr_t const table = (uintptr_t)dm->getGameRuleTable();
  uint32_t const begin = *(uint32_t const *)(table + 0);
  uint32_t const end = *(uint32_t const *)(table + 4);
  for (uint32_t p = begin; p < end; p += 4) {
    uintptr_t const ent = *(uint32_t const *)p;
    if (ent == 0) {
      continue;
    }
    int const ruleId = *(int const *)(ent + 0);
    int const optId = *(int const *)(ent + 0x18c + slot * 4);
    setGameRule(ruleId, optId, 0.0f);
  }
}

void GameMakerManager::resetRound()
{
  /* 取全局 WorldManager 保留原库 getWorld(0) 调用; 遍历在线玩家,
     先查 isDead(虚槽 vt[45]+0xb4) 再调 resetRound(虚槽 vt[143]+0x23c),
     最后全玩家回到出生点. */
  WorldManager *const wm = reinterpret_cast<WorldManager *>(rbGetPtrSlot(f0020_u32));
  if (wm == 0) {
    return;
  }
  (void)wm->getWorld(0);
  WorldManager *const globalWm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (globalWm == 0) {
    return;
  }
  std::vector<ClientPlayer *> players;
  globalWm->getAllPlayers(reinterpret_cast<uintptr_t>(&players));
  for (ClientPlayer *const player : players) {
    (void)player->isDead();
    player->resetRound();
  }
  allPlayerGotoSpawnPoint(false);
}

void GameMakerManager::save(flatbuffers::FlatBufferBuilder& arg0)
{
  auto_007a369c((int *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

undefined4 GameMakerManager::saveRunData(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 GameMakerManager::scoreReachTarget()
{
  return (undefined4)0;
}

void GameMakerManager::setCustomGameStage(CGAME_STAGE_TYPE arg0, int arg1)
{
  auto_007a6860((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

bool GameMakerManager::setEventScripts(char const*)
{
  return (bool)0;
}

undefined4 GameMakerManager::setEventScriptsFile(char const*)
{
  return (undefined4)0;
}

void GameMakerManager::setGameRule(int ruleId, int optId, float value)
{
  /* 远程模式: 组 PB_GameRuleHC 经 GameNetManager 广播; 本地: 写入规则选项缓存 vector(+0x24/0x28/0x2c),
     条目 8 字节: +0 u16 规则 id, +2 u16 选项 id, +4 浮点值; 按规则 id 去重, 命中更新, 未命中追加. */
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm != 0 && wm->isRemote() != 0) {
    game::hc::PB_GameRuleHC msg;
    msg.set_ruleid(ruleId);
    msg.set_optionid(optId);
    msg.set_value(value);
    GameNetManager::getInstance()->sendBroadCast(
        static_cast<game::common::ePBMsgCode>(0x13eb),
        (*(google::protobuf::Message *)(uintptr_t)(&msg)), 0, true,
        static_cast<PacketReliability>(3));
    return;
  }
  gnustl_abi::Vec cache = { f0024_ptr, f0028_ptr, f002c_ptr };
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  float resolved = value;
  if (dm != 0) {
    uintptr_t const def = (uintptr_t)dm->getRuleOptionDef(optId);
    if (def != 0 && *(uint32_t const *)(def + 4) == 0) {
      resolved = *(float const *)(def + 0x208);
    }
  }
  uint32_t const n = gnustl_abi::vec_size(cache, 8);
  for (uint32_t i = 0; i < n; ++i) {
    uintptr_t const ent = cache.begin + i * 8;
    if (*(uint16_t const *)ent == (uint16_t)ruleId) {
      *(uint16_t *)(ent + 2) = (uint16_t)optId;
      *(float *)(ent + 4) = resolved;
      return;
    }
  }
  uint32_t const at = gnustl_abi::vec_push_slot(cache, 8);
  *(uint16_t *)(at + 0) = (uint16_t)ruleId;
  *(uint16_t *)(at + 2) = (uint16_t)optId;
  *(float *)(at + 4) = resolved;
  f0024_ptr = cache.begin;
  f0028_ptr = cache.end;
  f002c_ptr = cache.cap;
}

void GameMakerManager::setGameStageSecond(int arg0)
{
  auto_007a6800((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void GameMakerManager::setNearestGameRule(GAMEMAKER_RULE arg0, float arg1)
{
  auto_007a71b4((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void GameMakerManager::setPlayersResults(int team, int result)
{
  /* 先清空胜者 uin 槽(+0xb70); 遍历在线玩家: 非负队伍号只匹配本队(队号字段 +0x1c4),
     负队伍号对全体生效; 玩家 setGameResults 返回非零则把其 uin 记入 +0xb70. 结束后若 uin 槽
     非空, 置标志字节 +0xb68 并把 result 写入 +0xb6c. */
  *(uint32_t *)((char *)this + 0xb70) = 0;
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == 0) return;
  std::vector<ClientPlayer *> players;
  wm->getAllPlayers(reinterpret_cast<uintptr_t>(&players));
  for (ClientPlayer *const player : players) {
    if (team >= 0) {
      int32_t const pteam = *reinterpret_cast<int32_t const *>(
          reinterpret_cast<char const *>(player) + 0x1c4);
      if (pteam != team) continue;
    }
    if (player->setGameResults(result) != 0) {
      *reinterpret_cast<uint32_t *>((char *)this + 0xb70) =
          static_cast<uint32_t>(player->getUin());
    }
  }
  if (*reinterpret_cast<uint32_t const *>((char *)this + 0xb70) != 0) {
    *reinterpret_cast<uint8_t *>((char *)this + 0xb68) = 1;
    *reinterpret_cast<int32_t *>((char *)this + 0xb6c) = result;
  }
}

void GameMakerManager::setTeamDieTimes(int team, int times)
{
  /* 999 忽略; 负队伍号写满 7 队; 0..6 写单队; 其余记日志. */
  if (team == 999) return;
  if (team < 0) {
    for (int i = 0; i < 7; ++i) {
      *reinterpret_cast<int32_t *>(
          reinterpret_cast<char *>(this) + 0xaf8 + (uintptr_t)i * 0x10) = times;
    }
    return;
  }
  if (team > 6) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0x93e, 8);
    Ogre::LogMessage("GameMakerManager::setTeamDieTimes_int_int error! teamid=%d,times=%d",
                     team, times);
    return;
  }
  *reinterpret_cast<int32_t *>(
      reinterpret_cast<char *>(this) + 0xaf8 + (uintptr_t)team * 0x10) = times;
}

void GameMakerManager::setTeamResults(int arg0, int arg1)
{
  auto_0079c9d8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- setTeamScore @ 0079c9cc ----
  void GameMakerManager::setTeamScore(int team, int score)
{
  // 非多态类, 无 vptr; 队伍分数数组基址 +0xaf0, 元素跨度 0x10.
  if ((uint32_t)team < 7u) {
    (*(uint32_t *)((char *)this + 0xaf0 + (uintptr_t)team * 0x10)) = (uint32_t)score;
  }
  return;
}

void GameMakerManager::tickRunMode()
{
  auto_007a7cb0((int)((uintptr_t)this));
}

void GameMakerManager::tickRunModeClient()
{
  /* 阶段 3 时触发客户端运行事件; 准备帧可见后每 20 帧调用 TeamSelectedUpdate. */
  if (f0060_u32 == 3u) {
    callEventScript((WEVENT_SCRIPT_TYPE)0xb, 0, 0, 0, 0, 0);
  }
  if (getNeedShowPrepareFrame(1) != 0) return;
  if (getNeedShowPrepareFrame(2) == 0) return;
  int32_t const old = *reinterpret_cast<int32_t *>(
      reinterpret_cast<char *>(this) + 0xb78);
  *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(this) + 0xb78) = old - 1;
  if (old % 20 != 0) return;
  Ogre::ScriptVM* const vm = Ogre::ScriptVM::game();
  vm->callFunction("TeamSelectedUpdate", "i", (old + 0x13) / 20);
}

static_assert(sizeof(GameMakerManager_layout32) == 2932, "sizeof mismatch for GameMakerManager");
static_assert(offsetof(GameMakerManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02d0_u32) == 720, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02d4_u32) == 724, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f02fc_u32) == 764, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0318_u32) == 792, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f031c_u32) == 796, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0324_u32) == 804, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0334_u32) == 820, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0338_u32) == 824, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f034c_u32) == 844, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0350_u32) == 848, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0354_u32) == 852, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0358_u32) == 856, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f035c_u32) == 860, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0360_u32) == 864, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f036c_u32) == 876, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0370_u32) == 880, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0374_u32) == 884, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0378_u32) == 888, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f037c_u32) == 892, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0380_u32) == 896, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0384_u32) == 900, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0388_u32) == 904, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f038c_u32) == 908, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0394_u32) == 916, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0398_u32) == 920, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03a8_u32) == 936, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03ac_u32) == 940, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03b0_u32) == 944, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03b4_u32) == 948, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03b8_u32) == 952, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03c4_u32) == 964, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03c8_u32) == 968, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03d0_u32) == 976, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03d4_u32) == 980, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03d8_u32) == 984, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03dc_u32) == 988, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03e0_u32) == 992, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03e4_u32) == 996, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03e8_u32) == 1000, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03ec_u32) == 1004, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03f0_u32) == 1008, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03f4_u32) == 1012, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f03fc_u32) == 1020, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0400_u32) == 1024, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0404_u32) == 1028, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0408_u32) == 1032, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f040c_u32) == 1036, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0410_u32) == 1040, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0414_u32) == 1044, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0418_u32) == 1048, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f041c_u32) == 1052, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0430_u32) == 1072, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0434_u32) == 1076, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0438_u32) == 1080, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0448_u32) == 1096, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f044c_u32) == 1100, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0450_u32) == 1104, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0460_u32) == 1120, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0464_u32) == 1124, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0468_u32) == 1128, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0478_u32) == 1144, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f047c_u32) == 1148, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0480_u32) == 1152, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0490_u32) == 1168, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0494_u32) == 1172, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0498_u32) == 1176, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04a8_u32) == 1192, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04ac_u32) == 1196, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04b0_u32) == 1200, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04c0_u32) == 1216, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04c4_u32) == 1220, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04c8_u32) == 1224, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04d8_u32) == 1240, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04dc_u32) == 1244, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04e0_u32) == 1248, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04f0_u32) == 1264, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04f4_u32) == 1268, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f04f8_u32) == 1272, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0508_u32) == 1288, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f050c_u32) == 1292, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0510_u32) == 1296, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0520_u32) == 1312, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0524_u32) == 1316, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0528_u32) == 1320, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0538_u32) == 1336, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f053c_u32) == 1340, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0540_u32) == 1344, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0550_u32) == 1360, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0554_u32) == 1364, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0558_u32) == 1368, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0568_u32) == 1384, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f056c_u32) == 1388, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0570_u32) == 1392, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0580_u32) == 1408, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0584_u32) == 1412, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0588_u32) == 1416, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0598_u32) == 1432, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f059c_u32) == 1436, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05a0_u32) == 1440, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05b0_u32) == 1456, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05b4_u32) == 1460, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05b8_u32) == 1464, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05c8_u32) == 1480, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05cc_u32) == 1484, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05d0_u32) == 1488, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05e0_u32) == 1504, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05e4_u32) == 1508, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05e8_u32) == 1512, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05f8_u32) == 1528, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f05fc_u32) == 1532, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0600_u32) == 1536, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0610_u32) == 1552, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0614_u32) == 1556, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0618_u32) == 1560, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0628_u32) == 1576, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f062c_u32) == 1580, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0630_u32) == 1584, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0640_u32) == 1600, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0644_u32) == 1604, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0648_u32) == 1608, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0658_u32) == 1624, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f065c_u32) == 1628, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0660_u32) == 1632, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0670_u32) == 1648, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0674_u32) == 1652, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0678_u32) == 1656, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0688_u32) == 1672, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f068c_u32) == 1676, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0690_u32) == 1680, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06a0_u32) == 1696, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06a4_u32) == 1700, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06a8_u32) == 1704, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06b8_u32) == 1720, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06bc_u32) == 1724, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06c0_u32) == 1728, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06d0_u32) == 1744, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06d4_u32) == 1748, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06d8_u32) == 1752, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06e8_u32) == 1768, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06ec_u32) == 1772, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f06f0_u32) == 1776, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0700_u32) == 1792, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0704_u32) == 1796, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0708_u32) == 1800, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0718_u32) == 1816, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f071c_u32) == 1820, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0720_u32) == 1824, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0730_u32) == 1840, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0734_u32) == 1844, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0738_u32) == 1848, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0748_u32) == 1864, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f074c_u32) == 1868, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0750_u32) == 1872, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0760_u32) == 1888, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0764_u32) == 1892, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0768_u32) == 1896, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0778_u32) == 1912, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f077c_u32) == 1916, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0780_u32) == 1920, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0790_u32) == 1936, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0794_u32) == 1940, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0798_u32) == 1944, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0af0_u32) == 2800, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b00_u32) == 2816, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b10_u32) == 2832, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b20_u32) == 2848, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b30_u32) == 2864, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b40_u32) == 2880, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b50_u32) == 2896, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b60_u8) == 2912, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, f0b70_u32) == 2928, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0424) == 1060, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_043c) == 1084, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0454) == 1108, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_046c) == 1132, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0484) == 1156, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_049c) == 1180, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_04b4) == 1204, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_04cc) == 1228, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_04e4) == 1252, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_04fc) == 1276, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0514) == 1300, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_052c) == 1324, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0544) == 1348, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_055c) == 1372, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0574) == 1396, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_058c) == 1420, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_05a4) == 1444, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_05bc) == 1468, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_05d4) == 1492, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_05ec) == 1516, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0604) == 1540, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_061c) == 1564, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0634) == 1588, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_064c) == 1612, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0664) == 1636, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_067c) == 1660, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0694) == 1684, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_06ac) == 1708, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_06c4) == 1732, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_06dc) == 1756, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_06f4) == 1780, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_070c) == 1804, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0724) == 1828, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_073c) == 1852, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0754) == 1876, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_076c) == 1900, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0784) == 1924, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_079c) == 1948, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0af4) == 2804, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b04) == 2820, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b14) == 2836, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b24) == 2852, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b34) == 2868, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b44) == 2884, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b54) == 2900, "offset mismatch");
static_assert(offsetof(GameMakerManager_layout32, _pad_0b61) == 2913, "offset mismatch");


static void auto_007a799c(int param_1, int param_2){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  uint uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  piVar6 = *(int **)(iRam007a7ba4 + 0x7a79ae);
  if (*piVar6 != 0) {
    iStack_5c = 0;
    uStack_58 = 0;
    iStack_60 = 0;
    func_0x009ac628(*piVar6);
    if (iStack_5c - iStack_60 >> 2 != 0) {
      uVar8 = 0;
      do {
        while ((piVar7 = *(int **)(uVar8 * 4 + iStack_60), param_2 == 0 ||
               (iVar3 = func_0x0079c810(param_1,piVar7[0x71]), iVar3 != 0))) {
          uStack_54 = 0;
          uStack_50 = 0xffffffff;
          uStack_4c = 0;
          if ((*(int *)(*piVar6 + 0x18) == 0) ||
             (iVar3 = func_0x0079c834(*(int *)(*piVar6 + 0x18),piVar7[0x71]), iVar3 == 0)) {
            func_0x009b40ac(&uStack_70,*(undefined4 *)(param_1 + 0x20),piVar7,0xffffffff);
          }
          else {
            func_0x0079c3a0(auStack_48,*(undefined4 *)(*piVar6 + 0x18),piVar7[0x71]);
            if (iStack_44 < 0) {
              func_0x0079c3a0(&uStack_70,*(undefined4 *)(*piVar6 + 0x18),0);
            }
            else {
              func_0x0079c3a0(&uStack_70,*(undefined4 *)(*piVar6 + 0x18),piVar7[0x71]);
            }
          }
          uStack_54 = uStack_70;
          uStack_50 = uStack_6c;
          uStack_4c = uStack_68;
          uVar1 = func_0x009bb350(*(undefined4 *)(param_1 + 0x20),0);
          func_0x0093ce54(piVar7,uVar1,&uStack_54,0);
          piVar2 = (int *)func_0x00fc8c0c();
          iVar3 = (**(code **)(*piVar2 + 8))();
          if (iVar3 != 0) {
            (**(code **)(*piVar7 + 0x170))(piVar7,0);
          }
          iVar3 = (**(code **)(*piVar7 + 0x300))(piVar7);
          if (iVar3 == 0) {
            func_0x008ef658(auStack_48);
            iStack_38 = piVar7[0x38];
            iStack_34 = piVar7[0x39];
            uStack_2c = (uintptr_t)*(ushort *)(piVar7 + 0x25);
            uStack_40 = uStack_40 | 7;
            if (iStack_30 == 0) {
              iVar3 = func_0x00a37a0c(0x1c);
              func_0x008b0598();
              iStack_30 = iVar3;
            }
            iVar3 = iStack_30;
            puVar4 = (undefined4 *)func_0x00d4fd6c(piVar7);
            uVar5 = *puVar4;
            uVar1 = puVar4[2];
            *(undefined4 *)(iVar3 + 0x14) = puVar4[1];
            *(undefined4 *)(iVar3 + 0x10) = uVar5;
            *(undefined4 *)(iVar3 + 0x18) = uVar1;
            *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 7;
            uVar1 = func_0x00846d38();
            uVar5 = func_0x0093eff8(piVar7);
            func_0x00849634(uVar1,uVar5,0x7d8,auStack_48,0,1,3,1,0);
            func_0x008ef6cc(auStack_48);
          }
          uVar8 = uVar8 + 1;
          if ((uintptr_t)(iStack_5c - iStack_60 >> 2) <= uVar8) goto code_r0x007a7ac0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uintptr_t)(iStack_5c - iStack_60 >> 2));
    }
code_r0x007a7ac0:
    if (iStack_60 != 0) {
      func_0x00a379c4();
    }
  }
  return;
}





static void auto_0079c41c(int param_1, uint param_2, undefined4 *param_3){
  int iVar1;
  
  if (param_2 < 7) {
    iVar1 = param_1 + param_2 * 0x78;
    if (*(int *)(iVar1 + 0x464) < 0) {
      iVar1 = 0;
    }
    else if (*(int *)(iVar1 + iRam0079c4d8 + 4) < 0) {
      iVar1 = 1;
    }
    else if (*(int *)(iVar1 + 0x47c) < 0) {
      iVar1 = 2;
    }
    else if (*(int *)(iVar1 + iRam0079c4dc + 4) < 0) {
      iVar1 = 3;
    }
    else if (*(int *)(iVar1 + 0x494) < 0) {
      iVar1 = 4;
    }
    else if (*(int *)(iVar1 + iRam0079c4e0 + 4) < 0) {
      iVar1 = 5;
    }
    else if (*(int *)(iVar1 + 0x4ac) < 0) {
      iVar1 = 6;
    }
    else if (*(int *)(iVar1 + iRam0079c4e4 + 4) < 0) {
      iVar1 = 7;
    }
    else {
      iVar1 = 8 - ((intptr_t)~*(uint *)(iVar1 + 0x4c4) >> 0x1f);
    }
    param_1 = param_1 + iVar1 * 0xc + param_2 * 0x78;
    *(undefined4 *)(param_1 + 0x460) = *param_3;
    *(undefined4 *)(param_1 + 0x464) = param_3[1];
    *(undefined4 *)(param_1 + 0x468) = param_3[2];
  }
  return;
}





static void auto_0079bef4(int param_1, uint param_2, undefined4 *param_3, undefined4 param_4){
  int iVar1;
  
  if (param_2 < 7) {
    iVar1 = param_1 + param_2 * 0x78;
    if (*(int *)(iVar1 + 200) < 0) {
      iVar1 = 0;
    }
    else if (*(int *)(iVar1 + 0xd4) < 0) {
      iVar1 = 1;
    }
    else if (*(int *)(iVar1 + 0xe0) < 0) {
      iVar1 = 2;
    }
    else if (*(int *)(iVar1 + 0xec) < 0) {
      iVar1 = 3;
    }
    else if (*(int *)(iVar1 + 0xf8) < 0) {
      iVar1 = 4;
    }
    else if (*(int *)(iVar1 + 0x104) < 0) {
      iVar1 = 5;
    }
    else if (*(int *)(iVar1 + 0x110) < 0) {
      iVar1 = 6;
    }
    else if (*(int *)(iVar1 + 0x11c) < 0) {
      iVar1 = 7;
    }
    else {
      iVar1 = 8 - ((intptr_t)~*(uint *)(iVar1 + 0x128) >> 0x1f);
    }
    param_1 = param_1 + iVar1 * 0xc + param_2 * 0x78;
    *(undefined4 *)(param_1 + 0xc4) = *param_3;
    *(undefined4 *)(param_1 + 200) = param_3[1];
    *(undefined4 *)(param_1 + 0xcc) = param_3[2];
  }
  else {
    func_0x00ed0994(iRam0079bfbc + 0x79bf8c,uRam0079bfc0,8,param_4,param_4);
    func_0x00ed09b4(iRam0079bfc4 + 0x79bf96,param_2);
  }
  return;
}





static void auto_007a7fc4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar1 = func_0x0079bdf4(param_1,10,param_3,param_4,param_4);
  iVar6 = iRam007a808c + 0x7a7fd8;
  iVar2 = func_0x00a37db0(uVar1,0x40000000);
  if (iVar2 == 0) {
    puVar7 = *(undefined4 **)(iVar6 + iRam007a8090);
    iVar2 = func_0x0066da60(*puVar7);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      piVar3 = (int *)func_0x0066da60(*puVar7);
      iVar2 = (**(code **)(*piVar3 + 0x7c))();
    }
    if (**(int **)(iVar6 + iRam007a8094) != 0) {
      iVar4 = func_0x009ad7a0();
      iVar2 = iVar2 - (uintptr_t)(iVar4 != 0);
    }
    if (((*(int *)(param_1 + 0x20) != 0) && (iVar4 = func_0x009ac2c8(), iVar4 != 0)) &&
       (*(char *)(**(int **)(iVar6 + iRam007a8098) + 0x38) != '\0')) {
      uVar1 = func_0x0079bdf4(param_1,0xb);
      uVar5 = FUN_00a379d0(iVar2);
      iVar2 = func_0x00a37d54(uVar1,uVar5);
      if (iVar2 != 0) {
        return;
      }
    }
    uVar1 = func_0x0079bdf4(param_1,10);
    iVar2 = func_0x00a37db0(uVar1,0x3f800000);
    if ((iVar2 != 0) ||
       ((**(int **)(iVar6 + iRam007a8098) != 0 &&
        (*(int *)(**(int **)(iVar6 + iRam007a8098) + 0xd4) == 0)))) {
      func_0x007a6860(param_1,2,0);
    }
  }
  else {
    func_0x007a7c30(param_1,1,0);
  }
  return;
}





static void auto_0079dd94(int param_1){
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 100);
  if ((int *)*piVar2 == piVar2) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    if ((int *)piVar2[2] != piVar2 + 2) goto code_r0x0079ddb6;
code_r0x0079de7c:
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x84) = 0;
    if ((int *)piVar2[4] != piVar2 + 4) goto code_r0x0079ddd2;
code_r0x0079de96:
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x90) = 0;
    if ((int *)piVar2[6] != piVar2 + 6) goto code_r0x0079ddf2;
code_r0x0079deb2:
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    if ((int *)piVar2[8] != piVar2 + 8) goto code_r0x0079de12;
code_r0x0079dece:
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    if ((int *)piVar2[10] != piVar2 + 10) goto code_r0x0079de32;
  }
  else {
    iVar1 = piVar2[1];
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 0x10);
    if ((int *)piVar2[2] == piVar2 + 2) goto code_r0x0079de7c;
code_r0x0079ddb6:
    iVar1 = piVar2[3];
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar1 + 0x10);
    if ((int *)piVar2[4] == piVar2 + 4) goto code_r0x0079de96;
code_r0x0079ddd2:
    iVar1 = piVar2[5];
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar1 + 0x10);
    piVar2 = *(int **)(param_1 + 100);
    if ((int *)piVar2[6] == piVar2 + 6) goto code_r0x0079deb2;
code_r0x0079ddf2:
    iVar1 = piVar2[7];
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar1 + 0x10);
    piVar2 = *(int **)(param_1 + 100);
    if ((int *)piVar2[8] == piVar2 + 8) goto code_r0x0079dece;
code_r0x0079de12:
    iVar1 = piVar2[9];
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar1 + 0x10);
    piVar2 = *(int **)(param_1 + 100);
    if ((int *)piVar2[10] != piVar2 + 10) {
code_r0x0079de32:
      iVar1 = piVar2[0xb];
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar1 + 0x10);
      piVar2 = *(int **)(param_1 + 100);
      if ((int *)piVar2[0xc] == piVar2 + 0xc) goto code_r0x0079df06;
      goto code_r0x0079de52;
    }
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if ((int *)piVar2[0xc] == piVar2 + 0xc) {
code_r0x0079df06:
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    return;
  }
code_r0x0079de52:
  iVar1 = piVar2[0xd];
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar1 + 0x10);
  return;
}





static void auto_0079c4e8(int param_1, uint param_2, int *param_3, undefined4 param_4){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 < 7) {
    iVar3 = param_1 + param_2 * 0x78;
    iVar2 = *param_3;
    if (((*(int *)(iVar3 + 0x460) == iVar2) && (*(int *)(iVar3 + 0x464) == param_3[1])) &&
       (*(int *)(iVar3 + 0x468) == param_3[2])) {
      iVar2 = 0;
    }
    else {
      iVar3 = param_1 + param_2 * 0x78;
      piVar4 = (int *)(iVar3 + iRam0079c6f8);
      if (((*piVar4 == iVar2) && (piVar4[1] == param_3[1])) &&
         (*(int *)(iVar3 + iRam0079c70c) == param_3[2])) {
        iVar2 = 1;
      }
      else {
        iVar3 = param_1 + param_2 * 0x78;
        if (((*(int *)(iVar3 + 0x478) == iVar2) && (*(int *)(iVar3 + 0x47c) == param_3[1])) &&
           (*(int *)(iVar3 + 0x480) == param_3[2])) {
          iVar2 = 2;
        }
        else {
          iVar3 = param_1 + param_2 * 0x78;
          piVar4 = (int *)(iVar3 + iRam0079c6fc);
          if (((*piVar4 == iVar2) && (piVar4[1] == param_3[1])) &&
             (*(int *)(iVar3 + iRam0079c710) == param_3[2])) {
            iVar2 = 3;
          }
          else {
            iVar3 = param_1 + param_2 * 0x78;
            if (((*(int *)(iVar3 + 0x490) == iVar2) && (*(int *)(iVar3 + 0x494) == param_3[1])) &&
               (*(int *)(iVar3 + 0x498) == param_3[2])) {
              iVar2 = 4;
            }
            else {
              iVar3 = param_1 + param_2 * 0x78;
              piVar4 = (int *)(iVar3 + iRam0079c700);
              if (((*piVar4 == iVar2) && (piVar4[1] == param_3[1])) &&
                 (*(int *)(iVar3 + iRam0079c714) == param_3[2])) {
                iVar2 = 5;
              }
              else {
                iVar3 = param_1 + param_2 * 0x78;
                if (((*(int *)(iVar3 + 0x4a8) == iVar2) && (*(int *)(iVar3 + 0x4ac) == param_3[1]))
                   && (*(int *)(iVar3 + 0x4b0) == param_3[2])) {
                  iVar2 = 6;
                }
                else {
                  iVar3 = param_1 + param_2 * 0x78;
                  piVar4 = (int *)(iVar3 + iRam0079c704);
                  if (((*piVar4 == iVar2) && (piVar4[1] == param_3[1])) &&
                     (*(int *)(iVar3 + iRam0079c718) == param_3[2])) {
                    iVar2 = 7;
                  }
                  else {
                    iVar3 = param_1 + param_2 * 0x78;
                    if (*(int *)(iVar3 + 0x4c0) != iVar2) {
                      return;
                    }
                    if (*(int *)(iVar3 + 0x4c4) != param_3[1]) {
                      return;
                    }
                    if (*(int *)(iVar3 + 0x4c8) != param_3[2]) {
                      return;
                    }
                    iVar2 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar3 = param_2 * 0x78;
    FUN_006424e4(param_1 + iVar2 * 0xc + iVar3 + 0x460,param_1 + (iVar2 + 1) * 0xc + iVar3 + 0x460,
                 (9 - iVar2) * 0xc,(9 - iVar2) * 2,param_4);
    puVar1 = (undefined4 *)(param_1 + iVar3 + iRam0079c708);
    *puVar1 = 0;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0;
  }
  return;
}





static void auto_0079bfc8(int param_1, uint param_2, int *param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  
  if (param_2 < 7) {
    iVar1 = param_1 + param_2 * 0x78;
    iVar2 = *param_3;
    if (((*(int *)(iVar1 + 0xc4) == iVar2) && (*(int *)(iVar1 + 200) == param_3[1])) &&
       (*(int *)(iVar1 + 0xcc) == param_3[2])) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + param_2 * 0x78;
      if (((*(int *)(iVar1 + 0xd0) == iVar2) && (*(int *)(iVar1 + 0xd4) == param_3[1])) &&
         (*(int *)(iVar1 + 0xd8) == param_3[2])) {
        iVar1 = 1;
      }
      else {
        iVar1 = param_1 + param_2 * 0x78;
        if (((*(int *)(iVar1 + 0xdc) == iVar2) && (*(int *)(iVar1 + 0xe0) == param_3[1])) &&
           (*(int *)(iVar1 + 0xe4) == param_3[2])) {
          iVar1 = 2;
        }
        else {
          iVar1 = param_1 + param_2 * 0x78;
          if (((*(int *)(iVar1 + 0xe8) == iVar2) && (*(int *)(iVar1 + 0xec) == param_3[1])) &&
             (*(int *)(iVar1 + 0xf0) == param_3[2])) {
            iVar1 = 3;
          }
          else {
            iVar1 = param_1 + param_2 * 0x78;
            if (((*(int *)(iVar1 + 0xf4) == iVar2) && (*(int *)(iVar1 + 0xf8) == param_3[1])) &&
               (*(int *)(iVar1 + 0xfc) == param_3[2])) {
              iVar1 = 4;
            }
            else {
              iVar1 = param_1 + param_2 * 0x78;
              if (((*(int *)(iVar1 + 0x100) == iVar2) && (*(int *)(iVar1 + 0x104) == param_3[1])) &&
                 (*(int *)(iVar1 + 0x108) == param_3[2])) {
                iVar1 = 5;
              }
              else {
                iVar1 = param_1 + param_2 * 0x78;
                if (((*(int *)(iVar1 + 0x10c) == iVar2) && (*(int *)(iVar1 + 0x110) == param_3[1]))
                   && (*(int *)(iVar1 + 0x114) == param_3[2])) {
                  iVar1 = 6;
                }
                else {
                  iVar1 = param_1 + param_2 * 0x78;
                  if (((*(int *)(iVar1 + 0x118) == iVar2) && (*(int *)(iVar1 + 0x11c) == param_3[1])
                      ) && (*(int *)(iVar1 + 0x120) == param_3[2])) {
                    iVar1 = 7;
                  }
                  else {
                    iVar1 = param_1 + param_2 * 0x78;
                    if (*(int *)(iVar1 + 0x124) != iVar2) {
                      return;
                    }
                    if (*(int *)(iVar1 + 0x128) != param_3[1]) {
                      return;
                    }
                    if (*(int *)(iVar1 + 300) != param_3[2]) {
                      return;
                    }
                    iVar1 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar2 = param_2 * 0x78;
    FUN_006424e4(param_1 + iVar1 * 0xc + iVar2 + 0xc4,param_1 + (iVar1 + 1) * 0xc + iVar2 + 0xc4,
                 (9 - iVar1) * 0xc);
    param_1 = param_1 + iVar2 + 300;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    func_0x00ed0994(iRam0079c1ac + 0x79c080,uRam0079c1b0,8,param_4,param_4);
    func_0x00ed09b4(iRam0079c1b4 + 0x79c08a,param_2);
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_007a25fc(int param_1, int *param_2){
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined4 uStack_28;
  uint uStack_24;
  
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x24);
  puVar4 = (ushort *)((intptr_t)param_2 - *param_2);
  if ((6 < *puVar4) && (piVar3 = (int *)((intptr_t)param_2 + (uintptr_t)puVar4[3]), puVar4[3] != 0)) {
    uVar7 = 0;
    if ((intptr_t)piVar3 + *piVar3 != 0) {
      while( true ) {
        piVar3 = (int *)((intptr_t)param_2 + (uintptr_t)puVar4[3]);
        if (puVar4[3] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a26b6);
          (*pcVar1)();
        }
        puVar5 = (uint *)((intptr_t)piVar3 + *piVar3);
        if (*puVar5 <= uVar7) break;
        puVar5 = puVar5 + uVar7 + 1;
        piVar3 = (int *)((intptr_t)puVar5 + *puVar5);
        puVar4 = (ushort *)((intptr_t)piVar3 - *piVar3);
        uVar2 = *puVar4;
        if (uVar2 < 5) {
          uVar8 = 0;
code_r0x007a26c0:
          uStack_28 = (uintptr_t)uVar8;
          uStack_24 = 0;
          puVar5 = *(uint **)(param_1 + 0x28);
          if (puVar5 != *(uint **)(param_1 + 0x2c)) goto code_r0x007a2690;
code_r0x007a26ce:
          func_0x007a256c(param_1 + 0x24);
        }
        else {
          uVar8 = puVar4[2];
          if (uVar8 != 0) {
            uVar8 = *(ushort *)((intptr_t)piVar3 + (uintptr_t)uVar8);
          }
          if (uVar2 < 7) goto code_r0x007a26c0;
          uVar9 = puVar4[3];
          if (uVar9 != 0) {
            uVar9 = *(ushort *)((intptr_t)piVar3 + (uintptr_t)uVar9);
          }
          uStack_28 = CONCAT22(uVar9,uVar8);
          if ((uVar2 < 9) || (puVar4[4] == 0)) {
            uStack_24 = 0;
          }
          else {
            uStack_24 = *(uint *)((intptr_t)piVar3 + (uintptr_t)puVar4[4]);
          }
          puVar5 = *(uint **)(param_1 + 0x28);
          if (puVar5 == *(uint **)(param_1 + 0x2c)) goto code_r0x007a26ce;
code_r0x007a2690:
          iVar6 = 0;
          if (puVar5 != (uint *)0x0) {
            *puVar5 = uStack_28;
            puVar5[1] = uStack_24;
            iVar6 = *(int *)(param_1 + 0x28);
          }
          *(int *)(param_1 + 0x28) = iVar6 + 8;
        }
        uVar7 = uVar7 + 1;
        puVar4 = (ushort *)((intptr_t)param_2 - *param_2);
        if (*puVar4 < 7) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a26b2);
          (*pcVar1)();
        }
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_007a72ac(int param_1, int *param_2){
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_44 [4];
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((*(ushort *)((intptr_t)param_2 - *param_2) < 5) ||
     (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[2], uVar7 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00a379d0(*(undefined4 *)((intptr_t)param_2 + uVar7));
    uVar2 = func_0x00a37cd0(uVar2,uRam007a75a4);
  }
  FUN_007a71b4(param_1,0xe,uVar2);
  if (((*(ushort *)((intptr_t)param_2 - *param_2) < 0xd) ||
      (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[6], uVar7 == 0)) ||
     (*(char *)((intptr_t)param_2 + uVar7) == '\0')) {
    uVar2 = 0x3f800000;
  }
  else {
    uVar2 = 0;
  }
  FUN_007a71b4(param_1,10,uVar2);
  if (((*(ushort *)((intptr_t)param_2 - *param_2) < 0xb) ||
      (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[5], uVar7 == 0)) ||
     (*(char *)((intptr_t)param_2 + uVar7) == '\0')) {
    FUN_007a71b4(param_1,2,0);
  }
  else {
    FUN_007a71b4(param_1,2,0x3f800000);
    if ((*(ushort *)((intptr_t)param_2 - *param_2) < 0xb) ||
       (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[5], uVar7 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00a379d0((intptr_t)*(char *)((intptr_t)param_2 + uVar7));
    }
    FUN_007a71b4(param_1,1,uVar2);
  }
  if ((*(ushort *)((intptr_t)param_2 - *param_2) < 7) ||
     (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[3], uVar7 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00a379d0((intptr_t)*(char *)((intptr_t)param_2 + uVar7));
  }
  FUN_007a71b4(param_1,0xc,uVar2);
  if ((*(ushort *)((intptr_t)param_2 - *param_2) < 0xf) ||
     (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[7], uVar7 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00a379d0((intptr_t)*(char *)((intptr_t)param_2 + uVar7));
  }
  FUN_007a71b4(param_1,0x17,uVar2);
  puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar6 = *puVar8;
  if (uVar6 < 0x19) {
code_r0x007a746a:
    iVar12 = *(int *)(iRam007a75a8 + 0x7a747c);
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_24 = iVar12 + 0xc;
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
  }
  else {
    piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xc]);
    if (puVar8[0xc] != 0) {
      uVar7 = 0;
      if ((intptr_t)piVar4 + *piVar4 != 0) {
        while( true ) {
          piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xc]);
          if (puVar8[0xc] == 0) goto code_r0x007a745a;
          puVar5 = (uint *)((intptr_t)piVar4 + *piVar4);
          if (*puVar5 <= uVar7) goto code_r0x007a74b0;
          puVar5 = puVar5 + uVar7 + 1;
          iStack_3c = 0;
          iStack_38 = 0;
          piVar4 = (int *)((intptr_t)puVar5 + *puVar5);
          iStack_34 = 0;
          iStack_30 = 0;
          puVar8 = (ushort *)((intptr_t)piVar4 - *piVar4);
          if (*puVar8 < 5) break;
          uStack_40 = 0;
          if (puVar8[2] != 0) {
            uStack_40 = (uintptr_t)*(ushort *)((intptr_t)piVar4 + (uintptr_t)puVar8[2]);
          }
          if ((*puVar8 < 7) || (piVar4 = (int *)((intptr_t)piVar4 + (uintptr_t)puVar8[3]), puVar8[3] == 0))
          goto code_r0x007a7454;
          piVar4 = (int *)((intptr_t)piVar4 + *piVar4);
          iVar12 = *piVar4;
          if (iVar12 < 5) {
            if (0 < iVar12) goto code_r0x007a7424;
          }
          else {
            iVar12 = 4;
code_r0x007a7424:
            iStack_3c = piVar4[1];
            if (((iVar12 != 1) && (iStack_38 = piVar4[2], iVar12 != 2)) &&
               (iStack_34 = piVar4[3], iVar12 == 4)) {
              iStack_30 = piVar4[4];
            }
          }
          FUN_0079be10(param_1,&uStack_40);
          uVar7 = uVar7 + 1;
          puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
          uVar6 = *puVar8;
          if (uVar6 < 0x19) goto code_r0x007a7454;
        }
        uStack_40 = 0;
        goto code_r0x007a7454;
      }
    }
code_r0x007a74b0:
    if (uVar6 < 0x1b) goto code_r0x007a746a;
    piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xd]);
    if ((puVar8[0xd] != 0) && ((intptr_t)piVar4 + *piVar4 != 0)) {
      puVar3 = (undefined4 *)(param_1 + 0x13c);
      iVar12 = 0;
      uVar7 = 0;
      do {
        piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xd]);
        if (puVar8[0xd] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a7636);
          (*pcVar1)();
        }
        puVar5 = (uint *)((intptr_t)piVar4 + *piVar4);
        if (*puVar5 <= uVar7) goto code_r0x007a7508;
        puVar9 = (undefined4 *)((intptr_t)puVar5 + iVar12 + 4);
        uVar2 = *puVar9;
        uVar10 = puVar9[2];
        puVar3[1] = puVar9[1];
        *puVar3 = uVar2;
        puVar3[2] = uVar10;
        uVar7 = uVar7 + 1;
        iVar12 = iVar12 + 0xc;
        puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
        uVar6 = *puVar8;
        puVar3 = puVar3 + 0x1e;
      } while (0x1a < uVar6);
code_r0x007a7454:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x7a7458);
      (*pcVar1)();
    }
code_r0x007a7508:
    iVar12 = *(int *)(iRam007a75ac + 0x7a751a);
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_24 = iVar12 + 0xc;
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    if (0x1c < uVar6) {
      piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xe]);
      if ((puVar8[0xe] != 0) && (uVar7 = 0, (intptr_t)piVar4 + *piVar4 != 0)) {
        do {
          piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xe]);
          if (puVar8[0xe] == 0) goto code_r0x007a745a;
          puVar5 = (uint *)((intptr_t)piVar4 + *piVar4);
          if (*puVar5 <= uVar7) goto code_r0x007a7588;
          puVar5 = puVar5 + uVar7 + 1;
          func_0x0079aa7c(&uStack_40,(intptr_t)puVar5 + *puVar5);
          FUN_007a28bc(param_1,&uStack_40);
          uVar7 = uVar7 + 1;
          puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
          uVar6 = *puVar8;
        } while (0x1c < uVar6);
        goto code_r0x007a7454;
      }
code_r0x007a7588:
      if (0x1e < uVar6) {
        piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xf]);
        if ((puVar8[0xf] != 0) && (uVar7 = 0, (intptr_t)piVar4 + *piVar4 != 0)) {
          do {
            piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0xf]);
            if (puVar8[0xf] == 0) {
code_r0x007a745a:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x7a745c);
              (*pcVar1)();
            }
            puVar5 = (uint *)((intptr_t)piVar4 + *piVar4);
            if (*puVar5 <= uVar7) goto code_r0x007a75ec;
            puVar5 = puVar5 + uVar7 + 1;
            func_0x0079aa7c(&uStack_40,(intptr_t)puVar5 + *puVar5);
            FUN_007a2908(param_1,&uStack_40);
            uVar7 = uVar7 + 1;
            puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
            uVar6 = *puVar8;
          } while (0x1e < uVar6);
          goto code_r0x007a7454;
        }
code_r0x007a75ec:
        if (((0x20 < uVar6) && (puVar8[0x10] != 0)) &&
           (*(short *)((intptr_t)param_2 + (uintptr_t)puVar8[0x10]) != 0)) {
          func_0x007a7034(param_1,0x14,0,0);
          iVar11 = iStack_24 + -0xc;
          if (iVar11 == iVar12) {
            return;
          }
          goto code_r0x007a761a;
        }
      }
    }
  }
  iVar11 = iStack_24 + -0xc;
  if (iVar11 == iVar12) {
    return;
  }
code_r0x007a761a:
  iVar12 = FUN_00a3795c(iStack_24 + -4,0xffffffff);
  if (iVar12 < 1) {
    FUN_00a3796c(iVar11,auStack_44);
  }
  return;
}





static void auto_007a2e70(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  short *psVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char cStack_101;
  int aiStack_100 [55];
  
  iVar4 = iRam007a31c4 + 0x7a2e88;
  cStack_101 = '\0';
  func_0x0079bdf4(param_1,0x17);
  iVar1 = FUN_00a37bb4();
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50);
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x54);
  uVar9 = func_0x0093eff8(param_2);
  uVar5 = func_0x00942308(param_2,(intptr_t)((ulonglong)uVar9 >> 0x20),uVar5,uVar8,(intptr_t)uVar9,
                          *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x148));
  puVar6 = *(undefined4 **)(iVar4 + iRam007a31c8);
  iVar2 = func_0x0066da60(*puVar6);
  if (((iVar2 == 0) || (iVar2 = func_0x0066da60(*puVar6), iVar2 == 0)) ||
     (iVar2 = FUN_00a37b90(iVar2,*(undefined4 *)(iVar4 + iRam007a31cc),
                           *(undefined4 *)(iVar4 + iRam007a31d0),0), iVar2 == 0)) {
    uVar8 = func_0x00ee6be8();
    func_0x00ee677c(uVar8,iRam007a31ec + 0x7a30a6,iRam007a31f0 + 0x7a30a8,iVar1,uVar5,&cStack_101);
    if (param_4 != 0) goto code_r0x007a30b2;
code_r0x007a2f28:
    if (param_3 != 0) {
      piVar3 = (int *)(param_1 + 0x3c);
code_r0x007a2f36:
      psVar7 = (short *)*piVar3;
      if ((piVar3[1] - (intptr_t)psVar7 >> 5 != 0) && (*psVar7 != 0)) {
        iVar1 = 0;
        do {
          if ((*(char *)((intptr_t)psVar7 + 3) == '\0') ||
             (iVar2 = func_0x00997a98(100), iVar2 < (intptr_t)(uintptr_t)*(byte *)((intptr_t)psVar7 + 3))) {
            uVar5 = func_0x0093dbb4(param_2);
            FUN_009c1f58(uVar5,*psVar7,(char)psVar7[1],1,*(undefined4 *)(psVar7 + 2),psVar7 + 4,0,
                         *(undefined4 *)(psVar7 + 0xe));
            iVar2 = *piVar3;
            if ((uintptr_t)(piVar3[1] - iVar2 >> 5) <= iVar1 + 1U) break;
          }
          else {
            iVar2 = *piVar3;
            if ((uintptr_t)(piVar3[1] - iVar2 >> 5) <= iVar1 + 1U) break;
          }
          iVar1 = iVar1 + 1;
          psVar7 = (short *)(iVar2 + iVar1 * 0x20);
        } while (*psVar7 != 0);
      }
      func_0x0095b9a4(param_2,2,0,0);
      iVar1 = func_0x0093eff8(param_2);
      func_0x00ab4520(aiStack_100);
      iVar2 = *(int *)(iVar4 + iRam007a31dc);
      aiStack_100[0] = iVar2 + 8;
      func_0x00ab4dd0(aiStack_100,extraout_r1,iVar1,iVar1 >> 0x1f);
      func_0x00ab4dec(aiStack_100,extraout_r1_00,0xffffffff,0xffffffff);
      func_0x00ab509c(aiStack_100,0);
      FUN_00ab746c(**(undefined4 **)(iVar4 + iRam007a31e0),iRam007a31e4 + 0x7a3002,aiStack_100);
      aiStack_100[0] = iVar2 + 8;
      func_0x00ab40c4(aiStack_100);
      func_0x0079df1c(param_1,param_2);
      func_0x0079ed44(param_1,param_2);
      if (param_3 == 0) goto code_r0x007a302c;
      goto code_r0x007a3132;
    }
    if ((iVar1 == 1) || (cStack_101 != '\0')) {
      piVar3 = (int *)func_0x00fc8c0c();
      iVar1 = (**(code **)(*piVar3 + 4))();
      if (iVar1 == 0) {
code_r0x007a3240:
        uVar5 = func_0x0093e520(param_2);
        func_0x007a2dc0(param_1,param_2,uVar5,0xffffffff);
      }
      else {
        func_0x00fc8c0c();
        iVar1 = func_0x00fc5734();
        if (iVar1 != 0) goto code_r0x007a3240;
      }
      func_0x007a2dc0(param_1,param_2,0,0xffffffff);
      func_0x007a2dc0(param_1,param_2,8000,0xffffffff);
      piVar3 = (int *)(param_1 + 0x30);
      goto code_r0x007a2f36;
    }
    func_0x0079df1c(param_1,param_2);
    func_0x0079ed44(param_1,param_2);
    iVar2 = *(int *)(iVar4 + iRam007a31dc);
code_r0x007a302c:
    func_0x0079bc04(param_1,8,param_2,0,param_4,param_4,param_4);
    iVar1 = func_0x0093eff8(param_2);
    func_0x00ab4520(aiStack_100);
    aiStack_100[0] = iVar2 + 8;
    func_0x00ab4dd0(aiStack_100,extraout_r1_01,iVar1,iVar1 >> 0x1f);
    func_0x00ab4dec(aiStack_100,extraout_r1_02,0xffffffff,0xffffffff);
    func_0x00ab509c(aiStack_100,0);
    FUN_00ab746c(**(undefined4 **)(iVar4 + iRam007a31e0),iRam007a31e8 + 0x7a3080,aiStack_100);
  }
  else {
    uVar8 = func_0x00ee6be8();
    func_0x00ee677c(uVar8,iRam007a31d4 + 0x7a2f1c,iRam007a31d8 + 0x7a2f1e,iVar1,uVar5,&cStack_101);
    if (param_4 == 0) goto code_r0x007a2f28;
code_r0x007a30b2:
    if (param_3 == 0) goto code_r0x007a30b8;
    func_0x0079df1c(param_1,param_2);
    func_0x0079ed44(param_1,param_2);
    iVar2 = *(int *)(iVar4 + iRam007a31dc);
code_r0x007a3132:
    uVar5 = func_0x0079bdf4(param_1,0x14);
    iVar1 = func_0x00a37d54(uVar5,0);
    if (iVar1 != 0) {
      uVar8 = *(undefined4 *)(param_2 + 0xb0);
      FUN_00a37cf4(uVar5,uRam007a31f4);
      uVar5 = FUN_00a37bb4();
      func_0x00cc7a7c(uVar8,uRam007a31f8,1,uVar5,0);
    }
    func_0x0079bc04(param_1,5,param_2,0,0,0,0);
    iVar1 = func_0x0093eff8(param_2);
    func_0x00ab4520(aiStack_100);
    aiStack_100[0] = iVar2 + 8;
    func_0x00ab4dd0(aiStack_100,extraout_r1_03,iVar1,iVar1 >> 0x1f);
    func_0x00ab4dec(aiStack_100,extraout_r1_04,0xffffffff,0xffffffff);
    func_0x00ab509c(aiStack_100,0);
    FUN_00ab746c(**(undefined4 **)(iVar4 + iRam007a31e0),iRam007a31fc + 0x7a31ba,aiStack_100);
  }
  aiStack_100[0] = iVar2 + 8;
  func_0x00ab40c4(aiStack_100);
code_r0x007a30b8:
  func_0x00d03c5c(*(undefined4 *)(param_2 + 0xa8),
                  *(undefined4 *)(param_1 + *(int *)(param_2 + 0x1c4) * 0x78 + 0x7a8));
  func_0x00d03c60(*(undefined4 *)(param_2 + 0xa8),0);
  return;
}





static void auto_007a2954(int param_1, int param_2, int param_3, int param_4){
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_54;
  undefined1 auStack_4c [4];
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_45;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  piVar9 = (int *)(param_1 + 0x3c);
  if (param_2 != 0) {
    piVar9 = (int *)(param_1 + 0x30);
  }
  iVar5 = *piVar9;
  iVar8 = piVar9[1];
  if (iVar8 - iVar5 >> 5 != 0) {
    if (iVar5 != iVar8) {
      iVar4 = *(int *)(iRam007a2aec + 0x7a2a9c);
      iVar6 = iVar5;
      do {
        iVar7 = *(int *)(iVar6 + 0x1c) + -0xc;
        if ((iVar7 != iVar4) &&
           (iVar3 = FUN_00a3795c(*(int *)(iVar6 + 0x1c) + -4,0xffffffff), iVar3 < 1)) {
          FUN_00a3796c(iVar7,&uStack_48);
        }
        iVar6 = iVar6 + 0x20;
      } while (iVar8 != iVar6);
    }
    piVar9[1] = iVar5;
  }
  iStack_54 = 0;
  if (param_4 < 1) {
    return;
  }
  do {
    while (iVar5 = FUN_006f801c(param_3), iVar5 != 0) {
code_r0x007a2994:
      param_3 = param_3 + 0x3c;
      iStack_54 = iStack_54 + 1;
      if (iStack_54 == param_4) {
        return;
      }
    }
    uStack_46 = 0;
    uStack_45 = 0;
    uStack_48 = 0;
    iVar8 = *(int *)(iRam007a2ae8 + 0x7a29be);
    aiStack_2c[0] = iVar8 + 0xc;
    iStack_44 = iVar5;
    iStack_40 = iVar5;
    iStack_3c = iVar5;
    iStack_38 = iVar5;
    iStack_34 = iVar5;
    iStack_30 = iVar5;
    uStack_48 = func_0x006f7fa8(param_3);
    uStack_46 = func_0x006f7f74(param_3);
    uStack_45 = 100;
    func_0x00a37a18(aiStack_2c,param_3 + 0x34);
    iStack_44 = func_0x006f8024(param_3);
    uVar1 = func_0x006f8028(param_3);
    func_0x0064237c(&iStack_40,uVar1,iStack_44 << 2);
    puVar2 = (undefined2 *)piVar9[1];
    if (puVar2 == (undefined2 *)piVar9[2]) {
      func_0x007a26e8(piVar9,&uStack_48);
    }
    else {
      iVar5 = 0;
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = uStack_48;
        *(undefined1 *)(puVar2 + 1) = uStack_46;
        *(undefined1 *)((intptr_t)puVar2 + 3) = uStack_45;
        *(int *)(puVar2 + 2) = iStack_44;
        *(int *)(puVar2 + 4) = iStack_40;
        *(int *)(puVar2 + 6) = iStack_3c;
        *(int *)(puVar2 + 8) = iStack_38;
        *(int *)(puVar2 + 10) = iStack_34;
        *(int *)(puVar2 + 0xc) = iStack_30;
        func_0x00a37990(puVar2 + 0xe,aiStack_2c,iStack_30,puVar2 + 0xe);
        iVar5 = piVar9[1];
      }
      piVar9[1] = iVar5 + 0x20;
    }
    iVar5 = aiStack_2c[0] + -0xc;
    if ((iVar5 == iVar8) || (iVar8 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), 0 < iVar8))
    goto code_r0x007a2994;
    FUN_00a3796c(iVar5,auStack_4c);
    param_3 = param_3 + 0x3c;
    iStack_54 = iStack_54 + 1;
    if (iStack_54 == param_4) {
      return;
    }
  } while( true );
}





/* WARNING: Removing unreachable block (ram,0x007a6b56) */

static void auto_007a6860(int param_1, int param_2, int param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  uint uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  
  iVar5 = iRam007a6b64;
  iVar3 = *(int *)(param_1 + 0x60);
  iVar9 = iRam007a6b60 + 0x7a6876;
  if ((iVar3 == param_2) && (*(int *)(param_1 + 0x58) == param_3)) {
    return;
  }
  *(int *)(param_1 + 0x60) = param_2;
  *(int *)(param_1 + 0x58) = param_3;
  piVar4 = *(int **)(iVar9 + iVar5);
  if (*piVar4 == 0) {
    return;
  }
  if ((*(uint *)(*piVar4 + 0xd4) & 0xfffffffd) == 1) {
    if ((param_2 < 2) || (iVar3 != 1)) {
code_r0x007a6922:
      if (param_2 < 1) goto code_r0x007a692c;
code_r0x007a6926:
      if (iVar3 == param_2) goto code_r0x007a692c;
      uVar2 = func_0x00846d38();
      iVar5 = func_0x00848530(uVar2,0);
      if (iVar5 == 0) goto code_r0x007a692c;
      uVar2 = func_0x009ff194(*piVar4);
      func_0x0085f5a4(iVar5,uVar2,*(undefined4 *)(param_1 + 0x60));
      param_2 = *(int *)(param_1 + 0x60);
    }
    else {
      uVar2 = func_0x0079bdf4(param_1,0x26);
      iVar5 = func_0x00a37db0(uVar2,0);
      if ((iVar5 == 0) || (param_2 - 6U < 2)) goto code_r0x007a6922;
      uVar2 = func_0x00846d38();
      iVar5 = func_0x00848530(uVar2,0);
      if (iVar5 == 0) goto code_r0x007a6922;
      *(undefined1 *)(iVar5 + iRam007a6b9c) = 1;
      uVar2 = func_0x009ff194(*piVar4);
      func_0x0085f5a4(iVar5,uVar2,*(undefined4 *)(param_1 + 0x60));
      if (0 < param_2) goto code_r0x007a6926;
code_r0x007a692c:
      param_2 = *(int *)(param_1 + 0x60);
    }
    if (1 < param_2 - 6U) {
      func_0x008f6774(auStack_100);
      uStack_f0 = *(undefined4 *)(param_1 + 0x60);
      uStack_f8 = uStack_f8 | 3;
      uStack_ec = *(undefined4 *)(param_1 + 0x58);
      iStack_10c = 0;
      puStack_118 = (undefined4 *)0x0;
      puStack_114 = (undefined4 *)0x0;
      puStack_110 = (undefined4 *)0x0;
      iStack_108 = 0;
      uStack_104 = 0;
      if ((**(int **)(iVar9 + iRam007a6b7c) != 0) &&
         (func_0x009ac628(), iStack_108 - iStack_10c >> 2 != 0)) {
        uVar7 = 0;
        do {
          while (uStack_11c = func_0x0093eff8(*(undefined4 *)(uVar7 * 4 + iStack_10c)),
                puStack_114 != puStack_110) {
            if (puStack_114 != (undefined4 *)0x0) {
              *puStack_114 = uStack_11c;
            }
            puStack_114 = puStack_114 + 1;
            uVar7 = uVar7 + 1;
            if ((uintptr_t)(iStack_108 - iStack_10c >> 2) <= uVar7) goto code_r0x007a69c6;
          }
          func_0x006a76cc(&puStack_118,&uStack_11c);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uintptr_t)(iStack_108 - iStack_10c >> 2));
      }
code_r0x007a69c6:
      if (puStack_118 != puStack_114) {
        uVar2 = func_0x00846d38();
        func_0x008496f4(uVar2,puStack_118,(intptr_t)puStack_114 - (intptr_t)puStack_118 >> 2,uRam007a6b80,
                        auStack_100,0,1,3,1,0);
      }
      if (iStack_10c != 0) {
        FUN_00a379c4();
      }
      if (puStack_118 != (undefined4 *)0x0) {
        FUN_00a379c4();
      }
      func_0x008f67cc(auStack_100);
      param_2 = *(int *)(param_1 + 0x60);
    }
    param_3 = *(int *)(param_1 + 0x58);
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  func_0x00afda5c(**(undefined4 **)(iVar9 + iRam007a6b68),param_2,param_3);
  if (*(char *)(param_1 + iRam007a6b6c) == '\0') {
    iVar5 = *(int *)(param_1 + 0x60);
    if (iVar5 == 6) {
      uVar2 = func_0x00ee6be8();
      func_0x00ee677c(uVar2,iRam007a6b84 + 0x7a6a2c,iRam007a6b88 + 0x7a6a2e);
      goto code_r0x007a68b4;
    }
  }
  else {
code_r0x007a68b4:
    iVar5 = *(int *)(param_1 + 0x60);
  }
  if ((*(char *)(param_1 + iRam007a6b70) == '\0') && (iVar5 == 7)) {
    iVar5 = FUN_00a37b20(*(undefined4 *)(param_1 + 0x58),0xffffffec);
    uVar2 = func_0x00ee6be8();
    func_0x00ee677c(uVar2,iRam007a6e58 + 0x7a6cd0,iRam007a6e5c + 0x7a6cd2,iVar5 + 0x1e);
    goto code_r0x007a68dc;
  }
  if (iVar5 != 2) {
    if (iVar5 == 5) {
      iVar5 = *(int *)(param_1 + 0x58);
      if (iVar5 == 0) {
        piVar8 = (int *)**(undefined4 **)(iVar9 + iRam007a6e38);
        if (piVar8 == (int *)0x0) goto code_r0x007a68dc;
        pcVar10 = *(code **)(*piVar8 + 0x24);
        auStack_100[0] = FUN_00ea7038(iRam007a6e3c + 0x7a6bc2,0xffffffff);
        (*pcVar10)(piVar8,auStack_100,0x3f800000);
        FUN_00ea7180(auStack_100[0]);
        iVar5 = *(int *)(param_1 + 0x58);
      }
      iVar5 = FUN_00a37b20(iVar5,0xffffffec);
      iVar5 = iVar5 + 5;
      if (iVar5 < 4) {
        uVar2 = func_0x00ee6be8();
        func_0x00ee677c(uVar2,iRam007a6e40 + 0x7a6bf8,iRam007a6e44 + 0x7a6bfa,iVar5);
        func_0x00642448(auStack_100,iRam007a6e48 + 0x7a6c08,iVar5);
        piVar8 = (int *)**(undefined4 **)(iVar9 + iRam007a6e38);
        if (piVar8 != (int *)0x0) {
          pcVar10 = *(code **)(*piVar8 + 0x24);
          iStack_10c = FUN_00ea7038(auStack_100,0xffffffff);
          (*pcVar10)(piVar8,&iStack_10c,0x3f800000);
          FUN_00ea7180(iStack_10c);
        }
      }
    }
    else if (iVar5 == 3) {
      uVar2 = func_0x0079bdf4(param_1,10);
      iVar5 = func_0x00a37db0(uVar2,0x40000000);
      if (iVar5 == 0) {
        if (*(int *)(param_1 + 0x58) == 0) {
          uVar2 = func_0x00ee6be8();
          func_0x00ee677c(uVar2,iRam007a6e7c + 0x7a6da0,iRam007a6e80 + 0x7a6da2,0);
          piVar8 = (int *)**(undefined4 **)(iVar9 + iRam007a6e38);
          if (piVar8 != (int *)0x0) {
            pcVar10 = *(code **)(*piVar8 + 0x24);
            auStack_100[0] = FUN_00ea7038(iRam007a6e84 + 0x7a6dba,0xffffffff);
            (*pcVar10)(piVar8,auStack_100,0x3f800000);
            FUN_00ea7180(auStack_100[0]);
          }
        }
        else if (*(int *)(param_1 + 0x58) == 0x14) {
          uVar2 = func_0x00ee6be8();
          func_0x00ee677c(uVar2,iRam007a6e60 + 0x7a6d04,iRam007a6e64 + 0x7a6d06,0xffffffff);
        }
      }
      if (iVar3 == 5) {
        uVar2 = func_0x00ee6be8();
        func_0x00ee677c(uVar2,iRam007a6e70 + 0x7a6d48,iRam007a6e74 + 0x7a6d4a,0);
        piVar8 = (int *)**(undefined4 **)(iVar9 + iRam007a6e38);
        if (piVar8 != (int *)0x0) {
          pcVar10 = *(code **)(*piVar8 + 0x24);
          auStack_100[0] = FUN_00ea7038(iRam007a6e78 + 0x7a6d62,0xffffffff);
          (*pcVar10)(piVar8,auStack_100,0x3f800000);
          FUN_00ea7180(auStack_100[0]);
        }
        iVar5 = *(int *)(param_1 + 0x58);
        *(int *)(param_1 + 0x5c) = iVar5;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x5c);
      }
      if ((0 < iVar5) && (*(int *)(param_1 + 0x58) == iVar5 + 0x14)) {
        uVar2 = func_0x00ee6be8();
        func_0x00ee677c(uVar2,iRam007a6e68 + 0x7a6d30,iRam007a6e6c + 0x7a6d32,0xffffffff);
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
    else if ((iVar5 == 4) && (*(int *)(param_1 + 0x58) == 0)) {
      piVar8 = (int *)**(undefined4 **)(iVar9 + iRam007a6e38);
      if (piVar8 != (int *)0x0) {
        pcVar10 = *(code **)(*piVar8 + 0x24);
        auStack_100[0] = FUN_00ea7038(iRam007a6e4c + 0x7a6c58,0xffffffff);
        (*pcVar10)(piVar8,auStack_100,0x3f800000);
        FUN_00ea7180(auStack_100[0]);
      }
      if (bVar6) {
        func_0x0079bc04(param_1,1,0,0,0,0,0);
      }
      else {
        func_0x0079bc04(param_1,0xc,0,0,0,0,0);
      }
      iVar5 = func_0x009ac230(*(undefined4 *)(param_1 + 0x20));
      if (iVar5 == 0) {
        func_0x00ab4520(auStack_100);
        FUN_00ab746c(**(undefined4 **)(iVar9 + iRam007a6e50),iRam007a6e54 + 0x7a6ca8,auStack_100);
        func_0x00ab40c4(auStack_100);
      }
    }
    goto code_r0x007a68dc;
  }
  if (*(int *)(*piVar4 + 0xd4) < 1) {
code_r0x007a6b5a:
    uVar2 = uRam007a6ba0;
  }
  else {
    uVar2 = func_0x0079bdf4(param_1,0x2a);
    iVar5 = func_0x00a37d54(uVar2,0);
    if (iVar5 == 0) goto code_r0x007a6b5a;
    uVar2 = func_0x0079bdf4(param_1,0x2a);
  }
  FUN_00a37b20(*(undefined4 *)(param_1 + 0x58),0x14);
  uVar1 = FUN_00a379d0();
  func_0x00a37dd4(uVar2,uVar1);
  iVar5 = FUN_00a37bb4();
  uVar2 = func_0x00ee6be8();
  func_0x00ee677c(uVar2,iRam007a6b8c + 0x7a6a90,iRam007a6b90 + 0x7a6a92,iVar5);
  if (iVar5 < 4) {
    func_0x00642448(auStack_100,iRam007a6b94 + 0x7a6aa6,iVar5);
    piVar8 = (int *)**(undefined4 **)(iVar9 + iRam007a6b98);
    if (piVar8 != (int *)0x0) {
      pcVar10 = *(code **)(*piVar8 + 0x24);
      iStack_10c = FUN_00ea7038(auStack_100,0xffffffff);
      (*pcVar10)(piVar8,&iStack_10c,0x3f800000);
      FUN_00ea7180(iStack_10c);
    }
  }
code_r0x007a68dc:
  if ((0 < *(int *)(*piVar4 + 0xd4)) && (iVar3 != *(int *)(param_1 + 0x60))) {
    uVar2 = func_0x00ee6be8();
    func_0x00ee677c(uVar2,iRam007a6b74 + 0x7a68fc,iRam007a6b78 + 0x7a68fe,
                    *(undefined4 *)(param_1 + 0x60));
  }
  return;
}





static void auto_007a6800(int param_1, undefined4 param_2){
  int iVar1;
  undefined1 auStack_e8 [220];
  
  iVar1 = FUN_00a37b20(param_2,0x14);
  if (*(int *)(param_1 + iRam007a6854) != iVar1) {
    *(int *)(param_1 + iRam007a6854) = iVar1;
    func_0x00ab4520(auStack_e8);
    func_0x00ab4e5c(auStack_e8,iVar1,0xffffffff);
    func_0x00ab746c(**(undefined4 **)(iRam007a6858 + 0x7a6838),iRam007a685c + 0x7a683c,auStack_e8);
    func_0x00ab40c4(auStack_e8);
  }
  return;
}





static void auto_007a71b4(undefined4 param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iStack_38;
  
  puVar4 = *(undefined4 **)(iRam007a72a4 + 0x7a71c6);
  iVar1 = func_0x00ae387c(*puVar4);
  if (iVar1 != 0) {
    iStack_38 = -1;
    iVar7 = 0;
    piVar6 = (int *)(iVar1 + 0x19c);
    iVar8 = iRam007a72a8;
    do {
      if (*piVar6 == 0) break;
      iVar2 = func_0x00ae3b94(*puVar4);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) < 1) {
          uVar5 = *(undefined4 *)(iVar2 + 0x208);
        }
        else {
          uVar5 = *(undefined4 *)(iVar2 + 0x208);
          iVar3 = func_0x00a37d6c(uVar5,param_3);
          if ((iVar3 != 0) &&
             (iVar2 = func_0x00a37d6c(param_3,*(undefined4 *)(iVar2 + 0x20c)), iVar2 != 0)) {
            iStack_38 = *(int *)(iVar1 + (iVar7 + 0x66) * 4 + 4);
            break;
          }
        }
        iVar2 = func_0x00a37dd4(param_3,uVar5);
        iVar3 = func_0x00a37d60(iVar2,0);
        if (iVar3 != 0) {
          iVar2 = iVar2 + -0x80000000;
        }
        iVar3 = func_0x00a37d60(iVar2,iVar8);
        if (iVar3 != 0) {
          iStack_38 = *piVar6;
          iVar8 = iVar2;
        }
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 != 10);
    if (-1 < iStack_38) {
      func_0x007a7034(param_1,param_2,iStack_38,param_3);
    }
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x0079ca1e) */
/* WARNING: Removing unreachable block (ram,0x0079ca3c) */
/* WARNING: Removing unreachable block (ram,0x0079ca32) */
/* WARNING: Removing unreachable block (ram,0x0079ca46) */
/* WARNING: Removing unreachable block (ram,0x0079ca4e) */
/* WARNING: Removing unreachable block (ram,0x0079ca5a) */
/* WARNING: Removing unreachable block (ram,0x0079ca6c) */

static bool auto_0079c9d8(int param_1, int param_2, int param_3){
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_2 < 0) {
    bVar2 = *(int *)(param_1 + iRam0079cb04) != param_3;
    if (bVar2) {
      *(int *)(param_1 + iRam0079cb04) = param_3;
    }
    bVar3 = *(int *)(param_1 + iRam0079cb20) != param_3;
    if (bVar3) {
      *(int *)(param_1 + iRam0079cb20) = param_3;
    }
    bVar4 = *(int *)(param_1 + iRam0079cb24) != param_3;
    if (bVar4) {
      *(int *)(param_1 + iRam0079cb24) = param_3;
    }
    bVar5 = *(int *)(param_1 + iRam0079cb28) != param_3;
    if (bVar5) {
      *(int *)(param_1 + iRam0079cb28) = param_3;
    }
    bVar6 = *(int *)(param_1 + iRam0079cb2c) != param_3;
    if (bVar6) {
      *(int *)(param_1 + iRam0079cb2c) = param_3;
    }
    bVar7 = *(int *)(param_1 + iRam0079cb30) != param_3;
    if (bVar7) {
      *(int *)(param_1 + iRam0079cb30) = param_3;
    }
    iVar1 = iRam0079cb34;
    if (*(int *)(param_1 + iRam0079cb34) == param_3) {
      if (!bVar7 && (!bVar6 && (!bVar5 && (!bVar4 && (!bVar3 && !bVar2))))) {
        return bVar7 || (bVar6 || (bVar5 || (bVar4 || (bVar3 || bVar2))));
      }
    }
    else {
code_r0x0079c9fc:
      *(int *)(param_1 + iVar1) = param_3;
    }
    func_0x009ac628(**(undefined4 **)(iRam0079cb08 + 0x79ca0e));
    bVar2 = true;
  }
  else {
    if (param_2 < 7) {
      param_1 = param_1 + param_2 * 0x10;
      iVar1 = iRam0079cb04;
      if (*(int *)(param_1 + iRam0079cb04) != param_3) goto code_r0x0079c9fc;
    }
    else {
      func_0x00ed0994(iRam0079cb14 + 0x79ca80,uRam0079cb18,8);
      func_0x00ed09b4(iRam0079cb1c + 0x79ca8a,param_2,param_3);
    }
    bVar2 = false;
  }
  return bVar2;
}





static void auto_007a7cb0(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int aiStack_100 [55];
  
  iVar6 = iRam007a7f94 + 0x7a7cb8;
  *(undefined1 *)(param_1 + 0xb60) = 0;
  uVar8 = *(int *)(param_1 + 0x58) + 1;
  iVar9 = *(int *)(param_1 + 0x60);
  if (*(int *)(**(int **)(iVar6 + iRam007a7f98) + 0xd4) < 1) {
    iVar2 = iVar9;
    uVar1 = uRam007a7f9c;
code_r0x007a7d00:
    if (iVar2 != 2) goto code_r0x007a7d04;
code_r0x007a7d3a:
    uVar3 = FUN_00a379d0(uVar8);
    uVar1 = FUN_00a37cf4(uVar1,uRam007a7fa0);
    iVar2 = func_0x00a37db0(uVar3,uVar1);
    if (iVar2 != 0) {
      func_0x007a7c30(param_1,1,0);
    }
code_r0x007a7d0e:
    if (*(char *)(param_1 + 0xb60) != '\0') {
      bVar10 = false;
      goto code_r0x007a7e96;
    }
    if ((iVar9 != 3) || (bVar10 = false, *(char *)(param_1 + iRam007a7fa4) == '\0'))
    goto code_r0x007a7d1e;
code_r0x007a7da2:
    iVar2 = *(int *)(param_1 + 0xb70);
    func_0x00ab4520(aiStack_100);
    iVar7 = *(int *)(iVar6 + iRam007a7fa8);
    aiStack_100[0] = iVar7 + 8;
    func_0x00ab4dd0(aiStack_100,extraout_r1_00,iVar2,iVar2 >> 0x1f);
    func_0x00ab4dec(aiStack_100,extraout_r1_01,0xffffffff,0xffffffff);
    func_0x00ab509c(aiStack_100,0);
    if (*(int *)(param_1 + iRam007a7fac) == 1) {
      FUN_00ab746c(**(undefined4 **)(iVar6 + iRam007a7fb4),iRam007a7fbc + 0x7a7f28,aiStack_100);
    }
    else if (*(int *)(param_1 + iRam007a7fac) == 2) {
      FUN_00ab746c(**(undefined4 **)(iVar6 + iRam007a7fb4),iRam007a7fc0 + 0x7a7f3c,aiStack_100);
    }
    *(undefined1 *)(param_1 + iRam007a7fa4) = 0;
    aiStack_100[0] = iVar7 + 8;
    func_0x00ab40c4(aiStack_100);
  }
  else {
    uVar1 = func_0x0079bdf4(param_1,0x2a);
    iVar2 = func_0x00a37d54(uVar1,0);
    if (iVar2 != 0) {
      uVar1 = func_0x0079bdf4(param_1,0x2a);
      iVar2 = *(int *)(param_1 + 0x60);
      goto code_r0x007a7d00;
    }
    iVar2 = *(int *)(param_1 + 0x60);
    uVar1 = uRam007a7f9c;
    if (iVar2 == 2) goto code_r0x007a7d3a;
code_r0x007a7d04:
    if (iVar2 == 5) {
      if (uVar8 == 0x58) {
        piVar5 = (int *)func_0x009b4088(*(undefined4 *)(param_1 + 0x20),0);
        (**(code **)(*piVar5 + 0xa8))();
        func_0x00d67274();
      }
      else if (uVar8 == 100) {
        func_0x007a7ba8(param_1);
        uVar1 = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x5c) = 0;
        func_0x007a7c30(param_1,0,uVar1);
      }
      goto code_r0x007a7d0e;
    }
    if (iVar2 != 3) goto code_r0x007a7d0e;
    iVar2 = func_0x009ac230(*(undefined4 *)(param_1 + 0x20));
    if (iVar2 == 0) {
      iVar2 = func_0x0079bc04(param_1,2,0,0,0,0,0);
      bVar10 = iVar2 == 1;
      func_0x00ab4520(aiStack_100);
      FUN_00ab746c(**(undefined4 **)(iVar6 + iRam007a7fb4),iRam007a7fb8 + 0x7a7f08,aiStack_100);
      func_0x00ab40c4(aiStack_100);
      if (*(int *)(param_1 + 0x60) == 3) goto code_r0x007a7e2a;
    }
    else {
      if (*(int *)(param_1 + 0x60) != 3) goto code_r0x007a7d0e;
      bVar10 = false;
code_r0x007a7e2a:
      uVar1 = func_0x0079bdf4(param_1,0xe);
      uVar1 = FUN_00a37cf4(uVar1,uRam007a7fb0);
      FUN_00a37cf4(uVar1,uRam007a7fa0);
      uVar4 = FUN_00a37bb4();
      if (((intptr_t)uVar4 < 1) ||
         (((((intptr_t)uVar8 >> 0x1f) - ((intptr_t)uVar4 >> 0x1f)) + (uintptr_t)(uVar4 <= uVar8) & 0xff) == 0)) {
        func_0x0079bdf4(param_1,0xf);
        iVar2 = FUN_00a37bb4();
        if ((0 < iVar2) && (iVar7 = func_0x0079c930(param_1), iVar2 <= iVar7)) {
          iVar2 = func_0x0079cd48(param_1);
          goto joined_r0x007a7e5c;
        }
      }
      else {
        iVar2 = func_0x007a5a9c(param_1);
joined_r0x007a7e5c:
        if (iVar2 != 0) {
          bVar10 = true;
        }
      }
      func_0x0079bdf4(param_1,0x1f);
      iVar2 = FUN_00a37bb4();
      if ((0 < iVar2) && (iVar2 = func_0x0079cee8(param_1), iVar2 != 0)) {
        bVar10 = true;
      }
    }
    bVar10 = (bool)(bVar10 & iVar9 != 4);
    if (!bVar10) goto code_r0x007a7d0e;
    *(undefined1 *)(param_1 + 0xb60) = 1;
code_r0x007a7e96:
    func_0x009bb920(*(undefined4 *)(param_1 + 0x20),0,0);
    if ((iVar9 == 3) && (*(char *)(param_1 + iRam007a7fa4) != '\0')) goto code_r0x007a7da2;
  }
  if (bVar10) {
    func_0x007a6860(param_1,4,0);
  }
code_r0x007a7d1e:
  if (*(int *)(param_1 + 0x60) == iVar9) {
    func_0x00a37d90(uVar8,0x14);
    if (extraout_r1 == 0) {
      func_0x007a6860(param_1,iVar9,uVar8);
      FUN_007a6800(param_1,uVar8);
    }
    else {
      *(uint *)(param_1 + 0x58) = uVar8;
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_0079ac04(int param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar9 = iRam0079af90;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + iVar9) = 0;
  piVar5 = *(int **)(param_1 + 0x68);
  iVar9 = *(int *)(param_1 + 100);
  uVar7 = (intptr_t)piVar5 - iVar9 >> 3;
  if (0 < (intptr_t)uVar7) {
    iVar12 = 0;
    do {
      piVar10 = (int *)(iVar9 + iVar12 * 8);
      piVar5 = (int *)*piVar10;
      while (piVar5 != piVar10) {
        piVar5 = (int *)*piVar5;
        FUN_00a379c4();
      }
      *piVar10 = (intptr_t)piVar10;
      piVar10[1] = (intptr_t)piVar10;
      piVar5 = *(int **)(param_1 + 0x68);
      iVar9 = *(int *)(param_1 + 100);
      iVar12 = iVar12 + 1;
      uVar7 = (intptr_t)piVar5 - iVar9 >> 3;
    } while (iVar12 < (intptr_t)uVar7);
  }
  if (6 < uVar7) {
    if (uVar7 != 7) {
      for (piVar10 = (int *)(iVar9 + 0x38); piVar10 != piVar5; piVar10 = piVar10 + 2) {
        piVar2 = (int *)*piVar10;
        while (piVar2 != piVar10) {
          piVar2 = (int *)*piVar2;
          FUN_00a379c4();
        }
      }
      *(int **)(param_1 + 0x68) = (int *)(iVar9 + 0x38);
    }
    goto code_r0x0079ac6c;
  }
  uVar6 = 7 - uVar7;
  if (uVar6 <= (uintptr_t)(*(int *)(param_1 + 0x6c) - (intptr_t)piVar5 >> 3)) {
    if (piVar5 == (int *)0x0) {
      if (-uVar7 != -6) {
        iVar12 = -uVar7 + 5;
        _SupervisorCall = 8;
        _PrefetchAbort = 8;
        piVar5 = (int *)&DataAbort;
        if (iVar12 != 0) {
code_r0x0079af3a:
          iVar11 = iVar12 + -1;
          *piVar5 = (intptr_t)piVar5;
          piVar5[1] = (intptr_t)piVar5;
          piVar5 = piVar5 + 2;
          if (iVar11 != 0) {
            if (piVar5 == (int *)0x0) {
              if (iVar12 != 2) {
                iVar12 = iVar12 + -3;
                _SupervisorCall = 8;
                _PrefetchAbort = 8;
                piVar5 = (int *)&DataAbort;
                if (iVar12 != 0) {
code_r0x0079af70:
                  *piVar5 = (intptr_t)piVar5;
                  piVar5[1] = (intptr_t)piVar5;
                  piVar5 = piVar5 + 2;
                  if ((iVar12 != 1) && (piVar5 != (int *)0x0)) {
code_r0x0079af7e:
                    *piVar5 = (intptr_t)piVar5;
                    piVar5[1] = (intptr_t)piVar5;
                  }
                }
              }
            }
            else {
code_r0x0079af4c:
              iVar9 = iVar11 + -1;
              *piVar5 = (intptr_t)piVar5;
              piVar5[1] = (intptr_t)piVar5;
              piVar5 = piVar5 + 2;
              if (iVar9 != 0) {
                if (piVar5 != (int *)0x0) goto code_r0x0079af5e;
                if (iVar11 != 2) {
                  _SupervisorCall = 8;
                  _PrefetchAbort = 8;
                  piVar5 = (int *)&DataAbort;
                  if (iVar11 != 3) goto code_r0x0079af7e;
                }
              }
            }
          }
        }
      }
    }
    else {
      *piVar5 = (intptr_t)piVar5;
      piVar5[1] = (intptr_t)piVar5;
      iVar9 = -uVar7;
      piVar10 = piVar5 + 2;
      if (iVar9 != -6) {
        if (piVar10 == (int *)0x0) {
          if (-uVar7 != -5) {
            iVar11 = -uVar7 + 4;
            _SupervisorCall = 8;
            _PrefetchAbort = 8;
            piVar5 = (int *)&DataAbort;
            if (iVar11 != 0) goto code_r0x0079af4c;
          }
        }
        else {
          iVar12 = iVar9 + 5;
          *piVar10 = (intptr_t)piVar10;
          piVar5[3] = (intptr_t)piVar10;
          piVar5 = piVar5 + 4;
          if (iVar12 != 0) {
            if (piVar5 != (int *)0x0) goto code_r0x0079af3a;
            if (iVar9 != -4) {
              iVar9 = iVar9 + 3;
              _SupervisorCall = 8;
              _PrefetchAbort = 8;
              piVar5 = (int *)&DataAbort;
              if (iVar9 != 0) {
code_r0x0079af5e:
                iVar12 = iVar9 + -1;
                *piVar5 = (intptr_t)piVar5;
                piVar5[1] = (intptr_t)piVar5;
                piVar5 = piVar5 + 2;
                if (iVar12 != 0) {
                  if (piVar5 != (int *)0x0) goto code_r0x0079af70;
                  piVar5 = (int *)&SupervisorCall;
                  if (iVar9 != 2) goto code_r0x0079af7e;
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x68) = uVar6 * 8 + *(int *)(param_1 + 0x68);
    goto code_r0x0079ac6c;
  }
  uVar13 = uVar6;
  if (uVar6 < uVar7) {
    uVar13 = uVar7;
  }
  uVar13 = uVar13 + uVar7;
  if ((uVar13 < uVar7) || (uRam0079b240 < uVar13)) {
    iVar9 = -8;
code_r0x0079b124:
    iVar12 = FUN_00a37a0c(iVar9);
    piVar10 = *(int **)(param_1 + 100);
    piVar5 = *(int **)(param_1 + 0x68);
    iVar11 = iVar12;
    if (piVar10 == piVar5) {
code_r0x0079b06e:
      *(int *)iVar12 = iVar12;
      *(int *)(iVar12 + 4) = iVar12;
      iVar1 = 6 - uVar7;
      iVar4 = iVar12 + 8;
      if (iVar1 != 0) {
        if (iVar4 != 0) goto code_r0x0079b084;
        if (-uVar7 != -5) {
          iVar8 = -uVar7 + 4;
          _SupervisorCall = 8;
          _PrefetchAbort = 8;
          iVar4 = 0x10;
          if (iVar8 != 0) goto code_r0x0079b0a6;
        }
      }
    }
    else {
code_r0x0079b048:
      iVar12 = iVar11;
      do {
        if (iVar12 != 0) {
          *(int *)iVar12 = iVar12;
          *(int *)(iVar12 + 4) = iVar12;
          func_0x00a37efc(iVar12,piVar10);
        }
        piVar10 = piVar10 + 2;
        iVar12 = iVar12 + 8;
      } while (piVar5 != piVar10);
      if (iVar12 != 0) goto code_r0x0079b06e;
      if (-uVar7 != -6) {
        iVar3 = -uVar7 + 5;
        _SupervisorCall = 8;
        _PrefetchAbort = 8;
        iVar4 = 0x10;
        if (iVar3 == 0) goto code_r0x0079b0d8;
code_r0x0079b096:
        iVar8 = iVar3 + -1;
        *(int *)iVar4 = iVar4;
        *(int *)(iVar4 + 4) = iVar4;
        iVar4 = iVar4 + 8;
        if (iVar8 != 0) {
          if (iVar4 == 0) {
            if (iVar3 != 2) {
              iVar3 = iVar3 + -3;
              _SupervisorCall = 8;
              _PrefetchAbort = 8;
              iVar4 = 0x10;
              if (iVar3 != 0) {
code_r0x0079b0c6:
                *(int *)iVar4 = iVar4;
                *(int *)(iVar4 + 4) = iVar4;
                iVar4 = iVar4 + 8;
                if ((iVar3 != 1) && (iVar4 != 0)) {
code_r0x0079b0d4:
                  *(int *)iVar4 = iVar4;
                  *(int *)(iVar4 + 4) = iVar4;
                }
              }
            }
          }
          else {
code_r0x0079b0a6:
            iVar1 = iVar8 + -1;
            *(int *)iVar4 = iVar4;
            *(int *)(iVar4 + 4) = iVar4;
            iVar4 = iVar4 + 8;
            if (iVar1 != 0) {
              if (iVar4 != 0) goto code_r0x0079b0b6;
              if (iVar8 != 2) {
                _SupervisorCall = 8;
                _PrefetchAbort = 8;
                iVar4 = 0x10;
                if (iVar8 != 3) goto code_r0x0079b0d4;
              }
            }
          }
        }
      }
    }
code_r0x0079b0d8:
    piVar5 = *(int **)(param_1 + 0x68);
    piVar10 = *(int **)(param_1 + 100);
  }
  else {
    if (uVar13 != 0) {
      iVar9 = uVar13 * 8;
      goto code_r0x0079b124;
    }
    piVar10 = *(int **)(param_1 + 100);
    piVar5 = *(int **)(param_1 + 0x68);
    iVar9 = 0;
    iVar11 = 0;
    if (piVar10 != piVar5) goto code_r0x0079b048;
    iVar4 = 8;
    iVar1 = 6 - uVar7;
    iVar12 = 0;
    if (iVar1 != 0) {
code_r0x0079b084:
      iVar3 = iVar1 + -1;
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 4) = iVar4;
      iVar4 = iVar4 + 8;
      if (iVar3 != 0) {
        if (iVar4 != 0) goto code_r0x0079b096;
        if (iVar1 != 2) {
          iVar1 = iVar1 + -3;
          _SupervisorCall = 8;
          _PrefetchAbort = 8;
          iVar4 = 0x10;
          if (iVar1 != 0) {
code_r0x0079b0b6:
            iVar3 = iVar1 + -1;
            *(int *)iVar4 = iVar4;
            *(int *)(iVar4 + 4) = iVar4;
            iVar4 = iVar4 + 8;
            if (iVar3 != 0) {
              if (iVar4 != 0) goto code_r0x0079b0c6;
              iVar4 = 8;
              if (iVar1 != 2) goto code_r0x0079b0d4;
            }
          }
        }
      }
      goto code_r0x0079b0d8;
    }
  }
  if (piVar10 != piVar5) {
    do {
      piVar2 = (int *)*piVar10;
      while (piVar10 != piVar2) {
        piVar2 = (int *)*piVar2;
        FUN_00a379c4();
      }
      piVar10 = piVar10 + 2;
    } while (piVar5 != piVar10);
    piVar5 = *(int **)(param_1 + 100);
  }
  if (piVar5 != (int *)0x0) {
    FUN_00a379c4();
  }
  *(int *)(param_1 + 100) = iVar11;
  *(uint *)(param_1 + 0x68) = iVar12 + uVar6 * 8;
  *(int *)(param_1 + 0x6c) = iVar11 + iVar9;
code_r0x0079ac6c:
  iVar11 = 7;
  iVar9 = param_1;
  iVar12 = param_1;
  do {
    iVar1 = iRam0079af94;
    *(undefined4 *)(iVar12 + 0x70) = 0;
    *(undefined4 *)(iVar12 + 0x74) = 0xffffffff;
    *(undefined4 *)(iVar12 + 0x78) = 0;
    *(undefined4 *)(iVar12 + iVar1) = 0;
    *(undefined4 *)(iVar12 + 0x410) = 0xffffffff;
    iVar11 = iVar11 + -1;
    *(undefined4 *)(iVar12 + iRam0079af98) = 0;
    *(undefined4 *)(iVar9 + 0xc4) = 0;
    *(undefined4 *)(iVar9 + 200) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0xcc) = 0;
    *(undefined4 *)(iVar9 + 0x7a8) = 0;
    iVar12 = iVar12 + 0xc;
    *(undefined4 *)(iVar9 + iRam0079af9c) = 0;
    *(undefined4 *)(iVar9 + 0x7b0) = 0;
    *(undefined4 *)(iVar9 + 0x460) = 0;
    *(undefined4 *)(iVar9 + iRam0079afa0) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x468) = 0;
    *(undefined4 *)(iVar9 + 0xd0) = 0;
    *(undefined4 *)(iVar9 + 0xd4) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0xd8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afa4) = 0;
    *(undefined4 *)(iVar9 + 0x7b8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afa8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afac) = 0;
    *(undefined4 *)(iVar9 + 0x470) = 0xffffffff;
    *(undefined4 *)(iVar9 + iRam0079afb0) = 0;
    *(undefined4 *)(iVar9 + 0xdc) = 0;
    *(undefined4 *)(iVar9 + 0xe0) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0xe4) = 0;
    *(undefined4 *)(iVar9 + 0x7c0) = 0;
    *(undefined4 *)(iVar9 + iRam0079afb4) = 0;
    *(undefined4 *)(iVar9 + 0x7c8) = 0;
    *(undefined4 *)(iVar9 + 0x478) = 0;
    *(undefined4 *)(iVar9 + iRam0079afb8) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x480) = 0;
    *(undefined4 *)(iVar9 + 0xe8) = 0;
    *(undefined4 *)(iVar9 + 0xec) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0xf0) = 0;
    *(undefined4 *)(iVar9 + iRam0079afbc) = 0;
    *(undefined4 *)(iVar9 + 2000) = 0;
    *(undefined4 *)(iVar9 + iRam0079afc0) = 0;
    *(undefined4 *)(iVar9 + iRam0079afc4) = 0;
    *(undefined4 *)(iVar9 + 0x488) = 0xffffffff;
    *(undefined4 *)(iVar9 + iRam0079afc8) = 0;
    *(undefined4 *)(iVar9 + 0xf4) = 0;
    *(undefined4 *)(iVar9 + 0xf8) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0xfc) = 0;
    *(undefined4 *)(iVar9 + 0x7d8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afcc) = 0;
    *(undefined4 *)(iVar9 + 0x7e0) = 0;
    *(undefined4 *)(iVar9 + 0x490) = 0;
    *(undefined4 *)(iVar9 + iRam0079afd0) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x498) = 0;
    *(undefined4 *)(iVar9 + 0x100) = 0;
    *(undefined4 *)(iVar9 + 0x104) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x108) = 0;
    *(undefined4 *)(iVar9 + iRam0079afd4) = 0;
    *(undefined4 *)(iVar9 + 0x7e8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afd8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afdc) = 0;
    *(undefined4 *)(iVar9 + 0x4a0) = 0xffffffff;
    *(undefined4 *)(iVar9 + iRam0079afe0) = 0;
    *(undefined4 *)(iVar9 + 0x10c) = 0;
    *(undefined4 *)(iVar9 + 0x110) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x114) = 0;
    *(undefined4 *)(iVar9 + 0x7f0) = 0;
    *(undefined4 *)(iVar9 + iRam0079afe4) = 0;
    *(undefined4 *)(iVar9 + 0x7f8) = 0;
    *(undefined4 *)(iVar9 + 0x4a8) = 0;
    *(undefined4 *)(iVar9 + iRam0079afe8) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x4b0) = 0;
    *(undefined4 *)(iVar9 + 0x118) = 0;
    *(undefined4 *)(iVar9 + 0x11c) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x120) = 0;
    *(undefined4 *)(iVar9 + iRam0079afec) = 0;
    *(undefined4 *)(iVar9 + 0x800) = 0;
    *(undefined4 *)(iVar9 + iRam0079aff0) = 0;
    *(undefined4 *)(iVar9 + iRam0079aff4) = 0;
    *(undefined4 *)(iVar9 + 0x4b8) = 0xffffffff;
    *(undefined4 *)(iVar9 + iRam0079aff8) = 0;
    *(undefined4 *)(iVar9 + 0x124) = 0;
    *(undefined4 *)(iVar9 + 0x128) = 0xffffffff;
    *(undefined4 *)(iVar9 + 300) = 0;
    *(undefined4 *)(iVar9 + iRam0079affc) = 0;
    *(undefined4 *)(iVar9 + iRam0079b000) = 0;
    *(undefined4 *)(iVar9 + 0x810) = 0;
    *(undefined4 *)(iVar9 + 0x4c0) = 0;
    *(undefined4 *)(iVar9 + iRam0079b004) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x4c8) = 0;
    *(undefined4 *)(iVar9 + 0x130) = 0;
    *(undefined4 *)(iVar9 + 0x134) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x138) = 0;
    *(undefined4 *)(iVar9 + iRam0079b008) = 0;
    *(undefined4 *)(iVar9 + iRam0079b00c) = 0;
    *(undefined4 *)(iVar9 + iRam0079b010) = 0;
    *(undefined4 *)(iVar9 + iRam0079b014) = 0;
    *(undefined4 *)(iVar9 + 0x4d0) = 0xffffffff;
    *(undefined4 *)(iVar9 + iRam0079b018) = 0;
    iVar9 = iVar9 + 0x78;
  } while (iVar11 != 0);
  func_0x0064240c(param_1 + 0xaf0,0,0x70);
  func_0x0079abc4(param_1);
  *(undefined4 *)(param_1 + iRam0079b01c) = 0;
  return;
}





/* WARNING: Possible PIC construction at 0x007a45cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x007a4594) */
/* WARNING: Removing unreachable block (ram,0x007a459e) */

static undefined4 auto_007a369c(int *param_1, int param_2){
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 uVar25;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int iVar26;
  undefined1 *puVar27;
  int iVar28;
  int extraout_r2;
  undefined4 *puVar29;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar30;
  undefined2 *puVar31;
  uint uVar32;
  undefined4 *puVar33;
  undefined4 *extraout_r3;
  undefined1 *extraout_r3_00;
  int *piVar34;
  undefined1 *extraout_r3_01;
  undefined1 *extraout_r3_02;
  undefined1 *puVar35;
  int iVar36;
  uint uVar37;
  undefined4 *puVar38;
  int *piVar39;
  short *psVar40;
  int iVar41;
  int iStack_130;
  uint uStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  undefined1 *puStack_d8;
  int iStack_cc;
  undefined1 *puStack_c4;
  undefined1 *puStack_c0;
  undefined1 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar28 = param_1[9];
  if (param_1[10] - iVar28 >> 3 == 0) {
    func_0x007a461a();
    iVar28 = extraout_r2;
  }
  puVar38 = (undefined4 *)0x0;
  puStack_128 = (undefined4 *)0x0;
  puStack_114 = (undefined4 *)0x0;
  uVar37 = 0;
  do {
    while( true ) {
      puVar31 = (undefined2 *)(iVar28 + uVar37 * 8);
      uVar2 = func_0x0079f9ec(param_2,*puVar31,puVar31[1],*(undefined4 *)(puVar31 + 2));
      if (puVar38 != puStack_128) break;
      uVar32 = (intptr_t)puVar38 - (intptr_t)puStack_114 >> 2;
      if (uVar32 == 0) {
        iVar41 = 4;
      }
      else {
        if (uVar32 <= uVar32 * 2) {
          func_0x007a4754();
        }
        iVar41 = -4;
      }
      puVar3 = (undefined4 *)FUN_00a37a0c(iVar41);
      puVar33 = (undefined4 *)(((intptr_t)puVar38 - (intptr_t)puStack_114) + (intptr_t)puVar3);
      if (puVar33 != (undefined4 *)0x0) {
        *puVar33 = uVar2;
      }
      puVar33 = puStack_114;
      if (puStack_114 == puVar38) {
        func_0x007a474e(puVar3,puVar3 + 1);
        puVar33 = extraout_r3;
      }
      puVar29 = puVar3;
      do {
        if (puVar29 != (undefined4 *)0x0) {
          *puVar29 = *puVar33;
        }
        puVar33 = puVar33 + 1;
        puVar29 = puVar29 + 1;
      } while (puVar33 != puVar38);
      puStack_128 = (undefined4 *)
                    (((intptr_t)puVar33 - (intptr_t)(puStack_114 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar3);
      if (puStack_114 != (undefined4 *)0x0) {
        FUN_00a379c4(puStack_114);
      }
      iVar28 = param_1[9];
      uVar37 = uVar37 + 1;
      puVar38 = (undefined4 *)(iVar41 + (intptr_t)puVar3);
      puStack_114 = puVar3;
      if ((uintptr_t)(param_1[10] - iVar28 >> 3) <= uVar37) goto code_r0x007a377e;
    }
    if (puStack_128 != (undefined4 *)0x0) {
      *puStack_128 = uVar2;
    }
    uVar37 = uVar37 + 1;
    puStack_128 = puStack_128 + 1;
    iVar28 = param_1[9];
  } while (uVar37 < (uintptr_t)(param_1[10] - iVar28 >> 3));
code_r0x007a377e:
  puStack_d8 = (undefined1 *)0x0;
  iStack_cc = 0;
  piVar34 = param_1 + 0x50;
  iStack_130 = 0;
  do {
    piVar39 = piVar34 + -0x1e;
    do {
      piVar4 = piVar39;
      iVar28 = *piVar4;
      if (-1 < iVar28) {
        piStack_34 = (int *)CONCAT31(((uint16_t)((uint32_t)(uintptr_t)(piStack_34) >> (8*1))),(char)iStack_130);
        puVar27 = puStack_d8;
        if (puStack_d8 == (undefined1 *)0x0) {
          func_0x007a4060();
          iVar28 = extraout_r2_00;
          puVar27 = extraout_r3_00;
        }
        puVar35 = (undefined1 *)0x0;
        if (puVar27 != (undefined1 *)0x0) {
          *puVar27 = (char)iStack_130;
          iVar28 = *piVar4;
          puVar35 = puStack_d8;
        }
        puStack_d8 = puVar35 + 1;
        piStack_34 = (int *)piVar4[-1];
        iStack_2c = piVar4[1];
        iVar41 = iStack_cc;
        iStack_30 = iVar28;
        if (iStack_cc == 0) {
          iVar41 = func_0x007a4054();
        }
        iVar28 = 0;
        if (iVar41 != 0) {
          func_0x0064237c(iVar41,&piStack_34,0xc);
          iVar28 = iStack_cc;
        }
        iStack_cc = iVar28 + 0xc;
      }
      piVar39 = piVar4 + 3;
    } while (piVar4 + 3 != piVar34);
    piVar34 = piVar4 + 0x21;
    iStack_130 = iStack_130 + 1;
  } while (iStack_130 != 7);
  puStack_118 = (undefined4 *)0x7;
  iVar28 = 0;
  iStack_130 = 0;
  iStack_10c = 0;
  piVar34 = *(int **)(iRam007a3ac4 + 0x7a382c);
  do {
    iVar41 = 10;
    do {
      if (*piVar34 == 0) {
        piStack_34 = (int *)0x3f800000;
        iStack_30 = 0x3f800000;
        iStack_2c = 0x3f800000;
      }
      else {
        func_0x00972490(&piStack_34);
      }
      func_0x00997c7c(&piStack_4c,&iStack_40,&piStack_34);
      piStack_34 = piStack_4c;
      iStack_30 = iStack_40;
      iStack_2c = 0;
      if (iVar28 == iStack_130) {
        iStack_124 = iVar28 - iStack_10c >> 2;
        if (iStack_124 * -0x55555555 == 0) {
          iStack_124 = 0xc;
code_r0x007a3fb6:
          iStack_120 = FUN_00a37a0c(iStack_124);
          iStack_130 = iStack_120 + 0xc;
        }
        else {
          uVar37 = iStack_124 * 0x55555556;
          if ((uVar37 < (uintptr_t)(iStack_124 * -0x55555555)) || (uRam007a4780 < uVar37)) {
            iStack_124 = -4;
            goto code_r0x007a3fb6;
          }
          iStack_124 = iStack_124 * 8;
          iStack_130 = 0xc;
          iStack_120 = 0;
          if (uVar37 != 0) goto code_r0x007a3fb6;
        }
        iVar6 = iStack_120 + (iVar28 - iStack_10c);
        if (iVar6 != 0) {
          func_0x0064237c(iVar6,&piStack_34,0xc);
        }
        if (iVar28 != iStack_10c) {
          iVar6 = iStack_10c;
          iVar26 = iStack_120;
          do {
            iStack_130 = iVar26;
            if (iStack_130 != 0) {
              func_0x0064237c(iStack_130,iVar6,0xc);
            }
            iVar6 = iVar6 + 0xc;
            iVar26 = iStack_130 + 0xc;
          } while (iVar28 != iVar6);
          iStack_130 = iStack_130 + 0x18;
        }
        if (iStack_10c != 0) {
          FUN_00a379c4(iStack_10c);
        }
        iStack_10c = iStack_120;
        iVar28 = iStack_124 + iStack_120;
      }
      else {
        if (iStack_130 != 0) {
          func_0x0064237c(iStack_130,&piStack_34,0xc);
        }
        iStack_130 = iStack_130 + 0xc;
      }
      iVar41 = iVar41 + -1;
    } while (iVar41 != 0);
    puStack_118 = (undefined4 *)((intptr_t)puStack_118 + -1);
  } while (puStack_118 != (undefined4 *)0x0);
  piVar34 = (int *)(iRam007a3ac8 + (intptr_t)param_1);
  iStack_124 = 0;
  puStack_c4 = (undefined1 *)0x0;
  puStack_c0 = (undefined1 *)0x0;
  puStack_bc = (undefined1 *)0x0;
  iStack_b8 = 0;
  iStack_b4 = 0;
  iStack_b0 = 0;
  do {
    piVar39 = piVar34 + -0x1e;
    do {
      piVar4 = piVar39;
      iVar28 = *piVar4;
      if (-1 < iVar28) {
        piStack_34 = (int *)CONCAT31(((uint16_t)((uint32_t)(uintptr_t)(piStack_34) >> (8*1))),(char)iStack_124);
        if (puStack_bc == puStack_c0) {
          func_0x007a3544(&puStack_c4,&piStack_34);
          iVar28 = *piVar4;
        }
        else {
          if (puStack_c0 != (undefined1 *)0x0) {
            *puStack_c0 = (char)iStack_124;
            iVar28 = *piVar4;
          }
          puStack_c0 = puStack_c0 + 1;
        }
        piStack_34 = (int *)piVar4[-1];
        iStack_2c = piVar4[1];
        iStack_30 = iVar28;
        if (iStack_b4 == iStack_b0) {
          func_0x007a35dc(&iStack_b8,&piStack_34);
        }
        else {
          if (iStack_b4 != 0) {
            func_0x0064237c(iStack_b4,&piStack_34,0xc);
          }
          iStack_b4 = iStack_b4 + 0xc;
        }
      }
      piVar39 = piVar4 + 3;
    } while (piVar4 + 3 != piVar34);
    piVar34 = piVar4 + 0x21;
    iStack_124 = iStack_124 + 1;
  } while (iStack_124 != 7);
  iVar28 = 0;
  puStack_ac = (undefined1 *)0x0;
  puStack_a8 = (undefined1 *)0x0;
  puStack_a4 = (undefined1 *)0x0;
  iStack_a0 = 0;
  iStack_9c = 0;
  iStack_98 = 0;
  piVar34 = param_1 + 0x1d;
  do {
    iVar41 = *piVar34;
    if (-1 < iVar41) {
      uVar25 = (undefined1)iVar28;
      piStack_34 = (int *)CONCAT31(((uint16_t)((uint32_t)(uintptr_t)(piStack_34) >> (8*1))),uVar25);
      puVar27 = puStack_a8;
      if (puStack_a4 == puStack_a8) {
        func_0x007a460c();
        iVar41 = extraout_r2_01;
        puVar27 = extraout_r3_01;
        uVar25 = extraout_r1;
      }
      puVar35 = (undefined1 *)0x0;
      if (puVar27 != (undefined1 *)0x0) {
        *puVar27 = uVar25;
        iVar41 = *piVar34;
        puVar35 = puStack_a8;
      }
      puStack_a8 = puVar35 + 1;
      piStack_34 = (int *)piVar34[-1];
      iStack_2c = piVar34[1];
      iVar6 = iStack_9c;
      iStack_30 = iVar41;
      if (iStack_9c == iStack_98) {
        iVar6 = func_0x007a4600();
      }
      iVar41 = 0;
      if (iVar6 != 0) {
        func_0x0064237c(iVar6,&piStack_34,0xc);
        iVar41 = iStack_9c;
      }
      iStack_9c = iVar41 + 0xc;
    }
    iVar28 = iVar28 + 1;
    piVar34 = piVar34 + 3;
  } while (iVar28 != 7);
  iVar28 = 0;
  puStack_94 = (undefined1 *)0x0;
  puStack_90 = (undefined1 *)0x0;
  puStack_8c = (undefined1 *)0x0;
  iStack_88 = 0;
  iStack_84 = 0;
  iStack_80 = 0;
  piVar34 = param_1 + 0x104;
  do {
    iVar41 = *piVar34;
    if (-1 < iVar41) {
      uVar25 = (undefined1)iVar28;
      piStack_34 = (int *)CONCAT31(((uint16_t)((uint32_t)(uintptr_t)(piStack_34) >> (8*1))),uVar25);
      puVar27 = puStack_90;
      if (puStack_8c == puStack_90) {
        func_0x007a45f2();
        iVar41 = extraout_r2_02;
        puVar27 = extraout_r3_02;
        uVar25 = extraout_r1_00;
      }
      puVar35 = (undefined1 *)0x0;
      if (puVar27 != (undefined1 *)0x0) {
        *puVar27 = uVar25;
        iVar41 = *piVar34;
        puVar35 = puStack_90;
      }
      puStack_90 = puVar35 + 1;
      piStack_34 = (int *)piVar34[-1];
      iStack_2c = piVar34[1];
      iVar6 = iStack_84;
      iStack_30 = iVar41;
      if (iStack_84 == iStack_80) {
        iVar6 = func_0x007a45e6();
      }
      iVar41 = 0;
      if (iVar6 != 0) {
        func_0x0064237c(iVar6,&piStack_34,0xc);
        iVar41 = iStack_84;
      }
      iStack_84 = iVar41 + 0xc;
    }
    iVar28 = iVar28 + 1;
    piVar34 = piVar34 + 3;
  } while (iVar28 != 7);
  puStack_7c = (undefined1 *)0x0;
  puStack_78 = (undefined1 *)0x0;
  puStack_74 = (undefined1 *)0x0;
  iStack_70 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  iStack_124 = 0;
  iVar28 = param_1[0x19];
  do {
    iVar41 = iStack_124 * 8;
    piVar34 = *(int **)(iVar28 + iVar41);
    if (piVar34 != (int *)(iVar28 + iVar41)) {
      do {
        while( true ) {
          piStack_34 = (int *)CONCAT31(((uint16_t)((uint32_t)(uintptr_t)(piStack_34) >> (8*1))),(char)iStack_124);
          if (puStack_78 == puStack_74) {
            func_0x007a3544(&puStack_7c,&piStack_34);
          }
          else {
            if (puStack_78 != (undefined1 *)0x0) {
              *puStack_78 = (char)iStack_124;
            }
            puStack_78 = puStack_78 + 1;
          }
          iStack_2c = piVar34[4];
          iStack_30 = piVar34[3];
          piStack_34 = (int *)piVar34[2];
          if (iStack_6c == iStack_68) break;
          if (iStack_6c != 0) {
            func_0x0064237c(iStack_6c,&piStack_34,0xc);
          }
          iStack_6c = iStack_6c + 0xc;
          iVar28 = param_1[0x19];
          piVar34 = (int *)*piVar34;
          if (piVar34 == (int *)(iVar28 + iVar41)) goto code_r0x007a3ae2;
        }
        func_0x007a35dc(&iStack_70,&piStack_34);
        iVar28 = param_1[0x19];
        piVar34 = (int *)*piVar34;
      } while (piVar34 != (int *)(iVar28 + iVar41));
    }
code_r0x007a3ae2:
    iStack_124 = iStack_124 + 1;
  } while (iStack_124 != 7);
  piStack_60 = (int *)0x0;
  piStack_5c = (int *)0x0;
  piStack_4c = (int *)0x0;
  piStack_64 = (int *)0x0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  piStack_48 = (int *)0x0;
  uStack_44 = 0;
  if (**(int **)(iRam007a3dbc + 0x7a3b12) != 0) {
    func_0x009ac628(**(int **)(iRam007a3dbc + 0x7a3b12),&piStack_4c);
    piVar34 = piStack_48;
    piVar39 = piStack_4c;
    if (piStack_4c != piStack_48) {
      do {
        iVar28 = *piVar39;
        if (((*(int *)(iVar28 + 0x3a0) != 0) || (*(int *)(iVar28 + 0x3a4) != -1)) ||
           (*(int *)(iVar28 + 0x3a8) != 0)) {
          piVar4 = *(int **)(iVar28 + 0x90);
          if (piVar4 != (int *)0x0) {
            puVar5 = (ushort *)(**(code **)(*piVar4 + 0x34))(piVar4,iVar28 + 0x3a0);
            if (((*puVar5 & 0xfff) == uRam007a3dc0) && (-1 < *(int *)(iVar28 + 0x3a4))) {
              piStack_34 = (int *)func_0x0093eff8(*piVar39);
              if (piStack_60 == piStack_5c) {
                func_0x006a76cc(&piStack_64,&piStack_34);
              }
              else {
                if (piStack_60 != (int *)0x0) {
                  *piStack_60 = (intptr_t)piStack_34;
                }
                piStack_60 = piStack_60 + 1;
              }
              iVar28 = *piVar39;
              if ((((*(int *)(iVar28 + 0x3a0) == 0) && (*(int *)(iVar28 + 0x3a4) == -1)) &&
                  (*(int *)(iVar28 + 0x3a8) == 0)) ||
                 ((piVar34 = *(int **)(iVar28 + 0x90), piVar34 == (int *)0x0 ||
                  (puVar5 = (ushort *)(**(code **)(*piVar34 + 0x34))(piVar34,iVar28 + 0x3a0),
                  (*puVar5 & 0xfff) != uRam007a4170)))) {
                iStack_2c = 0;
                piStack_34 = (int *)0x0;
                iStack_30 = -1;
                if (iStack_54 == iStack_50) goto code_r0x007a3f68;
              }
              else {
                piStack_34 = *(int **)(iVar28 + 0x3a0);
                iStack_30 = *(int *)(iVar28 + 0x3a4);
                iStack_2c = *(int *)(iVar28 + 0x3a8);
                if (iStack_54 == iStack_50) {
code_r0x007a3f68:
                  func_0x007a35dc(&iStack_58,&piStack_34);
                  goto code_r0x007a3b66;
                }
              }
              if (iStack_54 != 0) {
                func_0x0064237c(iStack_54,&piStack_34,0xc);
              }
              iStack_54 = iStack_54 + 0xc;
              piVar34 = piStack_48;
            }
            else {
code_r0x007a3b66:
              piVar34 = piStack_48;
            }
          }
        }
        piVar39 = piVar39 + 1;
      } while (piVar34 != piVar39);
    }
  }
  iVar28 = param_1[0x12];
  if ((param_1[0x13] - iVar28 >> 2) * -0x33333333 == 0) {
    puVar38 = (undefined4 *)0x0;
    puStack_110 = (undefined4 *)0x0;
  }
  else {
    puStack_118 = (undefined4 *)0x0;
    puVar38 = (undefined4 *)0x0;
    puStack_110 = (undefined4 *)0x0;
    uStack_12c = 0;
    iVar41 = param_2 + 4;
    do {
      psVar40 = (short *)(iVar28 + uStack_12c * 0x14);
      sVar1 = *psVar40;
      func_0x00680b34(param_2,4,4);
      uVar2 = *(undefined4 *)(psVar40 + 8);
      if (*(uint *)(param_2 + 0x30) < 4) {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
      iVar6 = *(int *)(param_2 + 8);
      iVar28 = *(int *)(param_2 + 0xc);
      uVar37 = (iVar28 - iVar6) - *(int *)(param_2 + 4) & 3;
      if ((uintptr_t)(iVar28 - iVar6) < uVar37) {
        func_0x00680ab4(iVar41,uVar37);
        puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a3d94:
        *puVar27 = 0;
        if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
          puVar27[2] = 0;
        }
        puVar27 = *(undefined1 **)(param_2 + 0xc);
        iVar6 = *(int *)(param_2 + 8);
      }
      else {
        puVar27 = (undefined1 *)(iVar28 - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
        if (uVar37 != 0) goto code_r0x007a3d94;
      }
      if ((uintptr_t)((intptr_t)puVar27 - iVar6) < 4) {
        func_0x00680ab4(iVar41,4);
        puVar27 = *(undefined1 **)(param_2 + 0xc);
      }
      *(undefined1 **)(param_2 + 0xc) = puVar27 + -4;
      *(undefined4 *)(puVar27 + -4) = uVar2;
      uVar2 = *(undefined4 *)(psVar40 + 6);
      if (*(uint *)(param_2 + 0x30) < 4) {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
      iVar6 = *(int *)(param_2 + 8);
      iVar28 = *(int *)(param_2 + 0xc);
      uVar37 = (iVar28 - iVar6) - *(int *)(param_2 + 4) & 3;
      if ((uintptr_t)(iVar28 - iVar6) < uVar37) {
        func_0x00680ab4(iVar41,uVar37);
        puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a3bda:
        *puVar27 = 0;
        if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
          puVar27[2] = 0;
        }
        puVar27 = *(undefined1 **)(param_2 + 0xc);
        iVar6 = *(int *)(param_2 + 8);
      }
      else {
        puVar27 = (undefined1 *)(iVar28 - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
        if (uVar37 != 0) goto code_r0x007a3bda;
      }
      if ((uintptr_t)((intptr_t)puVar27 - iVar6) < 4) {
        func_0x00680ab4(iVar41,4);
        puVar27 = *(undefined1 **)(param_2 + 0xc);
      }
      *(undefined1 **)(param_2 + 0xc) = puVar27 + -4;
      *(undefined4 *)(puVar27 + -4) = uVar2;
      uVar2 = *(undefined4 *)(psVar40 + 4);
      if (*(uint *)(param_2 + 0x30) < 4) {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
      iVar6 = *(int *)(param_2 + 8);
      iVar28 = *(int *)(param_2 + 0xc);
      uVar37 = (iVar28 - iVar6) - *(int *)(param_2 + 4) & 3;
      if ((uintptr_t)(iVar28 - iVar6) < uVar37) {
        func_0x00680ab4(iVar41,uVar37);
        puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a3c2c:
        *puVar27 = 0;
        if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
          puVar27[2] = 0;
        }
        puVar27 = *(undefined1 **)(param_2 + 0xc);
        iVar6 = *(int *)(param_2 + 8);
      }
      else {
        puVar27 = (undefined1 *)(iVar28 - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
        if (uVar37 != 0) goto code_r0x007a3c2c;
      }
      if ((uintptr_t)((intptr_t)puVar27 - iVar6) < 4) {
        func_0x00680ab4(iVar41,4);
        puVar27 = *(undefined1 **)(param_2 + 0xc);
      }
      *(undefined1 **)(param_2 + 0xc) = puVar27 + -4;
      *(undefined4 *)(puVar27 + -4) = uVar2;
      uVar2 = *(undefined4 *)(psVar40 + 2);
      if (*(uint *)(param_2 + 0x30) < 4) {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
      iVar6 = *(int *)(param_2 + 8);
      iVar28 = *(int *)(param_2 + 0xc);
      uVar37 = (iVar28 - iVar6) - *(int *)(param_2 + 4) & 3;
      if ((uintptr_t)(iVar28 - iVar6) < uVar37) {
        func_0x00680ab4(iVar41,uVar37);
        puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a3c7c:
        *puVar27 = 0;
        if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
          puVar27[2] = 0;
        }
        puVar27 = *(undefined1 **)(param_2 + 0xc);
        iVar6 = *(int *)(param_2 + 8);
      }
      else {
        puVar27 = (undefined1 *)(iVar28 - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
        if (uVar37 != 0) goto code_r0x007a3c7c;
      }
      if ((uintptr_t)((intptr_t)puVar27 - iVar6) < 4) {
        func_0x00680ab4(iVar41,4);
        puVar27 = *(undefined1 **)(param_2 + 0xc);
      }
      *(undefined1 **)(param_2 + 0xc) = puVar27 + -4;
      *(undefined4 *)(puVar27 + -4) = uVar2;
      *(undefined1 *)(param_2 + 0x20) = 0;
      iVar28 = func_0x0068842c(param_2,4);
      *(undefined1 *)(param_2 + 0x20) = 1;
      iVar30 = *(int *)(param_2 + 8);
      iVar6 = *(int *)(param_2 + 0xc);
      iVar26 = *(int *)(param_2 + 4);
      iVar36 = (iVar30 - iVar6) + iVar26;
      if (iVar28 == 0) {
code_r0x007a3cc6:
        if ((sVar1 != 0) || (*(char *)(param_2 + 0x34) != '\0')) {
code_r0x007a3cd4:
          uVar2 = func_0x006fe670(param_2,sVar1);
          uStack_e0 = CONCAT22(((uint16_t)((uint32_t)(uStack_e0) >> (8*2))),4);
          puVar3 = *(undefined4 **)(param_2 + 0x18);
          if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
            func_0x00688924(param_2 + 0x14);
          }
          else {
            iVar28 = 0;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = uVar2;
              puVar3[1] = uStack_e0;
              iVar28 = *(int *)(param_2 + 0x18);
            }
            *(int *)(param_2 + 0x18) = iVar28 + 8;
          }
        }
      }
      else {
        if (*(uint *)(param_2 + 0x30) < 4) {
          *(undefined4 *)(param_2 + 0x30) = 4;
        }
        uVar37 = -iVar36 & 3;
        if ((uintptr_t)(iVar6 - iVar30) < uVar37) {
          func_0x00680ab4(iVar41,uVar37);
          puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
          *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a3e86:
          *puVar27 = 0;
          if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
            puVar27[2] = 0;
          }
          puVar27 = *(undefined1 **)(param_2 + 0xc);
          iVar30 = *(int *)(param_2 + 8);
          iVar26 = *(int *)(param_2 + 4);
        }
        else {
          puVar27 = (undefined1 *)(iVar6 - uVar37);
          *(undefined1 **)(param_2 + 0xc) = puVar27;
          if (uVar37 != 0) goto code_r0x007a3e86;
        }
        if ((((iVar26 + 4) - iVar28) + (iVar30 - (intptr_t)puVar27) != 0) ||
           (*(char *)(param_2 + 0x34) != '\0')) {
          uVar2 = func_0x0068842c(param_2);
          uStack_e8 = CONCAT22(((uint16_t)((uint32_t)(uStack_e8) >> (8*2))),6);
          puVar3 = *(undefined4 **)(param_2 + 0x18);
          if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
            func_0x00688924(param_2 + 0x14);
          }
          else {
            iVar28 = 0;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = uVar2;
              puVar3[1] = uStack_e8;
              iVar28 = *(int *)(param_2 + 0x18);
            }
            *(int *)(param_2 + 0x18) = iVar28 + 8;
          }
          goto code_r0x007a3cc6;
        }
        if (sVar1 != 0) goto code_r0x007a3cd4;
      }
      uVar2 = func_0x006881b4(param_2,iVar36,2);
      if (puStack_118 == puVar38) {
        uVar37 = (intptr_t)puStack_118 - (intptr_t)puStack_110 >> 2;
        if (uVar37 == 0) {
          iVar28 = 4;
code_r0x007a4088:
          puVar3 = (undefined4 *)FUN_00a37a0c(iVar28);
          puVar38 = puVar3 + 1;
        }
        else {
          uVar32 = uVar37 * 2;
          if ((uVar32 < uVar37) || (uRam007a477c < uVar32)) {
            iVar28 = -4;
            goto code_r0x007a4088;
          }
          iVar28 = uVar37 << 3;
          puVar38 = (undefined4 *)&UndefinedInstruction;
          puVar3 = (undefined4 *)0x0;
          if (uVar32 != 0) goto code_r0x007a4088;
        }
        puVar33 = (undefined4 *)(((intptr_t)puStack_118 - (intptr_t)puStack_110) + (intptr_t)puVar3);
        if (puVar33 != (undefined4 *)0x0) {
          *puVar33 = uVar2;
        }
        if (puStack_118 != puStack_110) {
          puVar38 = puVar3;
          puVar33 = puStack_110;
          do {
            if (puVar38 != (undefined4 *)0x0) {
              *puVar38 = *puVar33;
            }
            puVar33 = puVar33 + 1;
            puVar38 = puVar38 + 1;
          } while (puStack_118 != puVar33);
          puVar38 = (undefined4 *)
                    (((intptr_t)puStack_118 - (intptr_t)(puStack_110 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar3);
        }
        if (puStack_110 != (undefined4 *)0x0) {
          FUN_00a379c4(puStack_110);
        }
        puStack_118 = (undefined4 *)(iVar28 + (intptr_t)puVar3);
        puStack_110 = puVar3;
      }
      else {
        if (puVar38 != (undefined4 *)0x0) {
          *puVar38 = uVar2;
        }
        puVar38 = puVar38 + 1;
      }
      uStack_12c = uStack_12c + 1;
      iVar28 = param_1[0x12];
    } while (uStack_12c < (uintptr_t)((param_1[0x13] - iVar28 >> 2) * -0x33333333));
  }
  iStack_40 = *param_1;
  iStack_3c = param_1[1];
  iStack_38 = param_1[2];
  piStack_34 = (int *)param_1[3];
  iStack_30 = param_1[4];
  iStack_2c = param_1[5];
  uVar2 = func_0x0079fb84(param_1,param_2);
  puVar3 = puStack_114;
  if (puStack_128 == puStack_114) {
    puVar3 = (undefined4 *)0x0;
  }
  iVar28 = (intptr_t)puStack_128 - (intptr_t)puStack_114 >> 2;
  func_0x00680b34(param_2,iVar28,4);
  if (iVar28 != 0) {
    piVar34 = (int *)(uintptr_t)(puVar3 + iRam007a4174 + iVar28);
    iVar41 = iVar28;
    do {
      iVar6 = *piVar34;
      iVar41 = iVar41 + -1;
      if (*(uint *)(param_2 + 0x30) < 4) {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
      iVar36 = *(int *)(param_2 + 8);
      iVar26 = *(int *)(param_2 + 0xc);
      iVar30 = *(int *)(param_2 + 4);
      uVar37 = (iVar26 - iVar36) - iVar30 & 3;
      if ((uintptr_t)(iVar26 - iVar36) < uVar37) {
        func_0x00680ab4(param_2 + 4,uVar37);
        puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a4180:
        *puVar27 = 0;
        if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
          puVar27[2] = 0;
        }
        puVar27 = *(undefined1 **)(param_2 + 0xc);
        iVar36 = *(int *)(param_2 + 8);
        iVar30 = *(int *)(param_2 + 4);
      }
      else {
        puVar27 = (undefined1 *)(iVar26 - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
        if (uVar37 != 0) goto code_r0x007a4180;
      }
      func_0x0068842c(param_2,((iVar30 + 4) - iVar6) + (iVar36 - (intptr_t)puVar27));
      piVar34 = piVar34 + -1;
    } while (iVar41 != 0);
  }
  *(undefined1 *)(param_2 + 0x20) = 0;
  uVar7 = func_0x0068842c(param_2,iVar28);
  uVar8 = func_0x007a24b8(param_2,0,(iStack_cc >> 2) * -0x55555555);
  uVar9 = func_0x007a00f8(param_2,param_1 + 0xc);
  uVar10 = func_0x007a00f8(param_2,param_1 + 0xf);
  puVar3 = puStack_110;
  if (puVar38 == puStack_110) {
    puVar3 = (undefined4 *)0x0;
  }
  iVar28 = (intptr_t)puVar38 - (intptr_t)puStack_110 >> 2;
  func_0x00680b34(param_2,iVar28,4);
  if (iVar28 != 0) {
    piVar34 = (int *)(uintptr_t)(puVar3 + iRam007a45c0 + iVar28);
    iVar41 = iVar28;
    do {
      iVar6 = *piVar34;
      iVar41 = iVar41 + -1;
      if (*(uint *)(param_2 + 0x30) < 4) {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
      iVar36 = *(int *)(param_2 + 8);
      iVar26 = *(int *)(param_2 + 0xc);
      iVar30 = *(int *)(param_2 + 4);
      uVar37 = (iVar26 - iVar36) - iVar30 & 3;
      if ((uintptr_t)(iVar26 - iVar36) < uVar37) {
        func_0x00680ab4(param_2 + 4,uVar37);
        puVar27 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
code_r0x007a4276:
        *puVar27 = 0;
        if ((uVar37 != 1) && (puVar27[1] = 0, uVar37 == 3)) {
          puVar27[2] = 0;
        }
        puVar27 = *(undefined1 **)(param_2 + 0xc);
        iVar36 = *(int *)(param_2 + 8);
        iVar30 = *(int *)(param_2 + 4);
      }
      else {
        puVar27 = (undefined1 *)(iVar26 - uVar37);
        *(undefined1 **)(param_2 + 0xc) = puVar27;
        if (uVar37 != 0) goto code_r0x007a4276;
      }
      func_0x0068842c(param_2,((iVar30 + 4) - iVar6) + (iVar36 - (intptr_t)puVar27));
      piVar34 = piVar34 + -1;
    } while (iVar41 != 0);
  }
  *(undefined1 *)(param_2 + 0x20) = 0;
  uVar11 = func_0x0068842c(param_2,iVar28);
  uVar12 = func_0x007a1b34(param_2,0,puStack_d8);
  uVar13 = func_0x006884a0(param_2,param_1[0x15],*(undefined4 *)(param_1[0x15] + -0xc));
  iVar28 = iStack_10c;
  if (iStack_10c == iStack_130) {
    iVar28 = 0;
  }
  uVar37 = iStack_130 - iStack_10c;
  func_0x00680b34(param_2,uVar37 >> 2,4);
  iVar41 = *(int *)(param_2 + 0xc);
  if ((uintptr_t)(iVar41 - *(int *)(param_2 + 8)) < uVar37) {
    func_0x00680ab4(param_2 + 4,uVar37);
    iVar41 = *(int *)(param_2 + 0xc);
  }
  *(uint *)(param_2 + 0xc) = iVar41 - uVar37;
  func_0x0064237c(iVar41 - uVar37,iVar28,uVar37);
  *(undefined1 *)(param_2 + 0x20) = 0;
  uVar14 = func_0x0068842c(param_2,((intptr_t)uVar37 >> 2) * -0x55555555);
  if (iStack_b8 == iStack_b4) {
    iVar28 = 0;
  }
  else {
    iVar28 = iStack_b8;
  }
  uVar15 = func_0x007a24b8(param_2,iVar28,(iStack_b4 - iStack_b8 >> 2) * -0x55555555);
  if (puStack_c4 == puStack_c0) {
    puVar27 = (undefined1 *)0x0;
  }
  else {
    puVar27 = puStack_c4;
  }
  uVar16 = func_0x007a1b34(param_2,puVar27,(intptr_t)puStack_c0 - (intptr_t)puStack_c4);
  if (iStack_a0 == iStack_9c) {
    iVar28 = 0;
  }
  else {
    iVar28 = iStack_a0;
  }
  uVar17 = func_0x007a24b8(param_2,iVar28,(iStack_9c - iStack_a0 >> 2) * -0x55555555);
  if (puStack_ac == puStack_a8) {
    puVar27 = (undefined1 *)0x0;
  }
  else {
    puVar27 = puStack_ac;
  }
  uVar18 = func_0x007a1b34(param_2,puVar27,(intptr_t)puStack_a8 - (intptr_t)puStack_ac);
  if (iStack_88 == iStack_84) {
    iVar28 = 0;
  }
  else {
    iVar28 = iStack_88;
  }
  uVar19 = func_0x007a24b8(param_2,iVar28,(iStack_84 - iStack_88 >> 2) * -0x55555555);
  if (puStack_94 == puStack_90) {
    puVar27 = (undefined1 *)0x0;
  }
  else {
    puVar27 = puStack_94;
  }
  uVar20 = func_0x007a1b34(param_2,puVar27,(intptr_t)puStack_90 - (intptr_t)puStack_94);
  if (iStack_70 == iStack_6c) {
    iVar28 = 0;
  }
  else {
    iVar28 = iStack_70;
  }
  uVar21 = func_0x007a24b8(param_2,iVar28,(iStack_6c - iStack_70 >> 2) * -0x55555555);
  if (puStack_7c == puStack_78) {
    puVar27 = (undefined1 *)0x0;
  }
  else {
    puVar27 = puStack_7c;
  }
  uVar22 = func_0x007a1b34(param_2,puVar27,(intptr_t)puStack_78 - (intptr_t)puStack_7c);
  if (piStack_64 == piStack_60) {
    piVar34 = (int *)0x0;
  }
  else {
    piVar34 = piStack_64;
  }
  uVar23 = func_0x007308f8(param_2,piVar34,(intptr_t)piStack_60 - (intptr_t)piStack_64 >> 2);
  if (iStack_58 == iStack_54) {
    iVar28 = 0;
  }
  else {
    iVar28 = iStack_58;
  }
  uVar24 = func_0x007a24b8(param_2,iVar28,(iStack_54 - iStack_58 >> 2) * -0x55555555);
  uVar2 = func_0x007a0e44(param_2,uVar2,uVar7,uVar8,uVar9,uVar10,uVar11,&iStack_40,&piStack_34,
                          uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar20,uVar21,
                          uVar22,uVar23,uVar24);
  if (puStack_110 != (undefined4 *)0x0) {
    FUN_00a379c4(puStack_110);
  }
  if (piStack_4c != (int *)0x0) {
    FUN_00a379c4();
  }
  if (iStack_58 != 0) {
    FUN_00a379c4();
  }
  if (piStack_64 != (int *)0x0) {
    FUN_00a379c4();
  }
  if (iStack_70 != 0) {
    FUN_00a379c4();
  }
  if (puStack_7c != (undefined1 *)0x0) {
    FUN_00a379c4();
  }
  if (iStack_88 != 0) {
    FUN_00a379c4();
  }
  if (puStack_94 != (undefined1 *)0x0) {
    FUN_00a379c4();
  }
  if (iStack_a0 != 0) {
    FUN_00a379c4();
  }
  if (puStack_ac != (undefined1 *)0x0) {
    FUN_00a379c4();
  }
  if (iStack_b8 != 0) {
    FUN_00a379c4();
  }
  if (puStack_c4 != (undefined1 *)0x0) {
    FUN_00a379c4();
  }
  if (iStack_10c != 0) {
    FUN_00a379c4(iStack_10c);
  }
  if (puStack_114 != (undefined4 *)0x0) {
    FUN_00a379c4(puStack_114);
  }
  return uVar2;
}





/* WARNING: Possible PIC construction at 0x007a653a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007a65f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007a67e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007a63e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007a64c2: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_007a5c14(int *param_1, int *param_2){
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *extraout_r1;
  undefined4 uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  uint extraout_r2;
  undefined4 uVar13;
  int iVar14;
  ushort *puVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  ushort *extraout_r3;
  ushort *extraout_r3_00;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined2 *puVar23;
  ushort uVar24;
  ushort uVar25;
  int *unaff_r9;
  undefined4 *puVar26;
  int *piStack_130;
  int iStack_128;
  int iStack_124;
  undefined2 uStack_120;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  
  iVar14 = iRam007a5f10 + 0x7a5c2a;
  param_1[10] = param_1[9];
  iVar3 = *param_2;
  puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
  uVar11 = (uintptr_t)*puVar15;
  piStack_130 = param_2;
  if (6 < uVar11) {
    piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[3]);
    if (puVar15[3] != 0) {
      uVar22 = 0;
      unaff_r9 = (int *)0x0;
      if ((intptr_t)piVar5 + *piVar5 != 0) {
        while( true ) {
          piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[3]);
          if (puVar15[3] == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x7a61fc);
            (*pcVar1)();
          }
          puVar6 = (uint *)((intptr_t)piVar5 + *piVar5);
          if (*puVar6 <= uVar22) break;
          puVar6 = puVar6 + uVar22 + 1;
          piVar5 = (int *)((intptr_t)puVar6 + *puVar6);
          puVar15 = (ushort *)((intptr_t)piVar5 - *piVar5);
          uVar10 = *puVar15;
          if (uVar10 < 5) {
            uStack_100 = 0;
code_r0x007a6206:
            uStack_fc = 0;
            puVar6 = (uint *)param_1[10];
            if (puVar6 == (uint *)param_1[0xb]) goto code_r0x007a6214;
code_r0x007a61d6:
            iVar3 = 0;
            if (puVar6 != (uint *)0x0) {
              *puVar6 = uStack_100;
              puVar6[1] = uStack_fc;
              iVar3 = param_1[10];
            }
            param_1[10] = iVar3 + 8;
          }
          else {
            uVar24 = puVar15[2];
            if (uVar24 != 0) {
              uVar24 = *(ushort *)((intptr_t)piVar5 + (uintptr_t)uVar24);
            }
            uStack_100 = (uintptr_t)uVar24;
            if (uVar10 < 7) goto code_r0x007a6206;
            uVar25 = puVar15[3];
            if (uVar25 != 0) {
              uVar25 = *(ushort *)((intptr_t)piVar5 + (uintptr_t)uVar25);
            }
            uStack_100 = CONCAT22(uVar25,uVar24);
            if ((uVar10 < 9) || (puVar15[4] == 0)) {
              uStack_fc = 0;
            }
            else {
              uStack_fc = *(uint *)((intptr_t)piVar5 + (uintptr_t)puVar15[4]);
            }
            puVar6 = (uint *)param_1[10];
            if (puVar6 != (uint *)param_1[0xb]) goto code_r0x007a61d6;
code_r0x007a6214:
            func_0x007a256c(param_1 + 9);
          }
          iVar3 = *param_2;
          uVar22 = uVar22 + 1;
          puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
          uVar11 = (uintptr_t)*puVar15;
          if (uVar11 < 7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x7a61f8);
            (*pcVar1)();
          }
        }
      }
    }
    if (8 < uVar11) {
      piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[4]);
      if ((puVar15[4] != 0) && ((intptr_t)piVar5 + *piVar5 != 0)) {
        iVar20 = 0;
        uVar22 = 0;
        uStack_100 = 0;
        uStack_fc = 0;
        iStack_f8 = 0;
        iStack_f4 = 0;
        iStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        iStack_128 = 0;
        while (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[4]), puVar15[4] != 0) {
          puVar6 = (uint *)((intptr_t)piVar5 + *piVar5);
          if (*puVar6 <= uVar22) goto code_r0x007a62fe;
          if (((uVar11 < 0x15) ||
              (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[10]), puVar15[10] == 0)) ||
             (iVar3 = (intptr_t)piVar5 + *piVar5, iVar3 == 0)) {
            iVar3 = iStack_128;
            iStack_128 = iStack_128 + 1;
          }
          else {
            iVar3 = (intptr_t)*(char *)(iVar3 + uVar22 + 4);
          }
          if (6 < iVar3) {
            iVar3 = 6;
          }
          iVar21 = (&uStack_100)[iVar3];
          piVar5 = (int *)((intptr_t)puVar6 + iVar20 + 4);
          unaff_r9 = (int *)piVar5[1];
          iVar19 = piVar5[2];
          param_1[iVar3 * 0x1e + iVar21 * 3 + 0x31] = *piVar5;
          param_1[iVar3 * 0x1e + iVar21 * 3 + 0x32] = (intptr_t)unaff_r9;
          param_1[iVar3 * 0x1e + iVar21 * 3 + 0x33] = iVar19;
          if (iVar21 + 1 < 10) {
            (&uStack_100)[iVar3] = iVar21 + 1;
          }
          else {
            (&uStack_100)[iVar3] = 9;
          }
          iVar3 = *param_2;
          uVar22 = uVar22 + 1;
          iVar20 = iVar20 + 0xc;
          puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
          uVar11 = (uintptr_t)*puVar15;
          if (uVar11 < 9) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x7a62d2);
            (*pcVar1)();
          }
        }
        goto code_r0x007a5d22;
      }
code_r0x007a62fe:
      if (0x1a < uVar11) {
        piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0xd]);
        if ((puVar15[0xd] != 0) && ((intptr_t)piVar5 + *piVar5 != 0)) {
          iVar20 = 0;
          uVar22 = 0;
          uStack_100 = 0;
          uStack_fc = 0;
          iStack_f8 = 0;
          iStack_f4 = 0;
          iStack_f0 = 0;
          uStack_ec = 0;
          uStack_e8 = 0;
          iStack_124 = 0;
          while (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0xd]), puVar15[0xd] != 0) {
            puVar6 = (uint *)((intptr_t)piVar5 + *piVar5);
            if (*puVar6 <= uVar22) goto code_r0x007a63e4;
            if (((uVar11 < 0x1d) ||
                (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0xe]), puVar15[0xe] == 0)) ||
               (iVar3 = (intptr_t)piVar5 + *piVar5, iVar3 == 0)) {
              iVar3 = iStack_124;
              iStack_124 = iStack_124 + 1;
            }
            else {
              iVar3 = (intptr_t)*(char *)(iVar3 + uVar22 + 4);
            }
            if (6 < iVar3) {
              iVar3 = 6;
            }
            piVar7 = (int *)((intptr_t)puVar6 + iVar20 + 4);
            unaff_r9 = (int *)piVar7[1];
            iVar19 = piVar7[2];
            iVar21 = (&uStack_100)[iVar3] + 1;
            piVar5 = param_1 + iVar3 * 0x1e + (&uStack_100)[iVar3] * 3 + 0x118;
            *piVar5 = *piVar7;
            piVar5[1] = (intptr_t)unaff_r9;
            piVar5[2] = iVar19;
            if (iVar21 < 10) {
              (&uStack_100)[iVar3] = iVar21;
            }
            else {
              (&uStack_100)[iVar3] = 9;
            }
            iVar3 = *param_2;
            uVar22 = uVar22 + 1;
            iVar20 = iVar20 + 0xc;
            puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
            uVar11 = (uintptr_t)*puVar15;
            if (uVar11 < 0x1b) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x7a63bc);
              (*pcVar1)();
            }
          }
          goto code_r0x007a5d22;
        }
code_r0x007a63e4:
        if (0x1e < uVar11) {
          piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0xf]);
          if ((puVar15[0xf] != 0) && ((intptr_t)piVar5 + *piVar5 != 0)) {
            iVar21 = 0;
            uVar22 = 0;
            iVar20 = 0;
            while (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0xf]), puVar15[0xf] != 0) {
              puVar6 = (uint *)((intptr_t)piVar5 + *piVar5);
              if (*puVar6 <= uVar22) {
                unaff_r9 = param_1;
                goto code_r0x007a648c;
              }
              if (((uVar11 < 0x21) ||
                  (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x10]), puVar15[0x10] == 0)) ||
                 (iVar3 = (intptr_t)piVar5 + *piVar5, iVar3 == 0)) {
                iVar3 = iVar20;
                iVar20 = iVar20 + 1;
              }
              else {
                iVar3 = (intptr_t)*(char *)(iVar3 + uVar22 + 4);
              }
              piVar5 = (int *)((intptr_t)puVar6 + iVar21 + 4);
              iVar19 = piVar5[1];
              iVar12 = piVar5[2];
              if (6 < iVar3) {
                iVar3 = 6;
              }
              piVar7 = param_1 + iVar3 * 3 + 0x1c;
              *piVar7 = *piVar5;
              piVar7[1] = iVar19;
              piVar7[2] = iVar12;
              iVar3 = *param_2;
              uVar22 = uVar22 + 1;
              iVar21 = iVar21 + 0xc;
              puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
              uVar11 = (uintptr_t)*puVar15;
              if (uVar11 < 0x1f) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0x7a6468);
                (*pcVar1)();
              }
            }
            goto code_r0x007a5d22;
          }
code_r0x007a648c:
          if (uVar11 < 0x23) {
            iVar3 = func_0x007a5c3c();
            uVar11 = extraout_r2;
            puVar15 = extraout_r3;
          }
          piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x11]);
          if ((puVar15[0x11] != 0) && ((intptr_t)piVar5 + *piVar5 != 0)) {
            iVar20 = 0;
            uVar22 = 0;
            unaff_r9 = (int *)0x0;
            while (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x11]), puVar15[0x11] != 0) {
              puVar6 = (uint *)((intptr_t)piVar5 + *piVar5);
              if (*puVar6 <= uVar22) goto code_r0x007a5f2a;
              if (((uVar11 < 0x25) ||
                  (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x12]), puVar15[0x12] == 0)) ||
                 (iVar3 = (intptr_t)piVar5 + *piVar5, iVar3 == 0)) {
                piVar5 = unaff_r9;
                unaff_r9 = (int *)((intptr_t)unaff_r9 + 1);
              }
              else {
                piVar5 = (int *)(intptr_t)*(char *)(iVar3 + uVar22 + 4);
              }
              piVar7 = (int *)((intptr_t)puVar6 + iVar20 + 4);
              iVar3 = piVar7[1];
              iVar21 = piVar7[2];
              if (6 < (intptr_t)piVar5) {
                piVar5 = (int *)0x6;
              }
              param_1[(intptr_t)piVar5 * 3 + 0x103] = *piVar7;
              param_1[(intptr_t)piVar5 * 3 + 0x104] = iVar3;
              param_1[(intptr_t)piVar5 * 3 + 0x105] = iVar21;
              iVar3 = *param_2;
              uVar22 = uVar22 + 1;
              iVar20 = iVar20 + 0xc;
              puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
              uVar11 = (uintptr_t)*puVar15;
              if (uVar11 < 0x23) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0x7a6518);
                (*pcVar1)();
              }
            }
            goto code_r0x007a5d22;
          }
code_r0x007a5f2a:
          if (0x26 < uVar11) {
            piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x13]);
            if ((puVar15[0x13] != 0) && ((intptr_t)piVar5 + *piVar5 != 0)) {
              if (uVar11 < 0x29) goto code_r0x007a5c3c;
              piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x14]);
              if ((puVar15[0x14] != 0) && ((intptr_t)piVar5 + *piVar5 != 0)) {
                uVar22 = 0;
                do {
                  piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x13]);
                  if (puVar15[0x13] == 0) break;
                  puVar6 = (uint *)((intptr_t)piVar5 + *piVar5);
                  if (*puVar6 <= uVar22) goto code_r0x007a6000;
                  if (uVar11 < 0x29) break;
                  piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x14]);
                  if (puVar15[0x14] == 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0x7a66c6);
                    (*pcVar1)();
                  }
                  puVar16 = (uint *)((intptr_t)piVar5 + *piVar5);
                  if ((*puVar16 <= uVar22) || (uVar22 == 0x65)) goto code_r0x007a6000;
                  puVar6 = puVar6 + uVar22 * 3 + 1;
                  unaff_r9 = (int *)*puVar6;
                  uVar11 = puVar6[1];
                  uVar18 = puVar6[2];
                  cVar2 = *(char *)((intptr_t)puVar16 + uVar22 + 4);
                  iVar3 = param_1[0x19];
                  uVar22 = uVar22 + 1;
                  puVar26 = (undefined4 *)FUN_00a37a0c(0x14);
                  puVar26[2] = (undefined4)(uintptr_t)(unaff_r9);
                  puVar26[3] = uVar11;
                  *puVar26 = 0;
                  puVar26[4] = uVar18;
                  puVar26[1] = 0;
                  func_0x00a37cdc(puVar26,iVar3 + cVar2 * 8);
                  iVar3 = *param_2;
                  puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
                  uVar11 = (uintptr_t)*puVar15;
                } while (0x26 < uVar11);
                goto code_r0x007a5d22;
              }
            }
code_r0x007a6000:
            if (0x2a < uVar11) {
              piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x15]);
              if (puVar15[0x15] == 0) goto code_r0x007a6078;
              if ((intptr_t)piVar5 + *piVar5 == 0) goto code_r0x007a6078;
              if (uVar11 < 0x2d) goto code_r0x007a6078;
              piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x16]);
              if (puVar15[0x16] == 0) goto code_r0x007a6078;
              puVar23 = (undefined2 *)0x0;
              if ((intptr_t)piVar5 + *piVar5 == 0) goto code_r0x007a6078;
              piVar5 = (int *)0x3a0;
              puVar26 = (undefined4 *)0x3a4;
              goto code_r0x007a6044;
            }
          }
        }
      }
    }
  }
code_r0x007a5c3c:
  uStack_11e = 0;
  uStack_11d = 0;
  uStack_120 = 0;
  iStack_128 = *(int *)(iVar14 + iRam007a5f14);
  uStack_11c = 0;
  uStack_118 = 0;
  iStack_104 = iStack_128 + 0xc;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  if (10 < uVar11) {
    do {
      uStack_108 = 0;
      uStack_10c = 0;
      uStack_110 = 0;
      uStack_114 = 0;
      uStack_118 = 0;
      uStack_11c = 0;
      uStack_11d = 0;
      uStack_11e = 0;
      uStack_120 = 0;
      puVar26 = &uStack_118;
      puVar23 = &uStack_120;
      piVar5 = (int *)((uintptr_t)puVar15[5] + (intptr_t)piStack_130);
      if (puVar15[5] != 0) {
        uVar22 = 0;
        unaff_r9 = &iStack_104;
        if ((intptr_t)piVar5 + *piVar5 != 0) {
          while( true ) {
            piVar5 = (int *)((intptr_t)piStack_130 + (uintptr_t)puVar15[5]);
            if (puVar15[5] == 0) goto code_r0x007a614a;
            puVar6 = (uint *)(*piVar5 + (intptr_t)piVar5);
            if (*puVar6 <= uVar22) break;
            puVar6 = puVar6 + uVar22 + 1;
            func_0x0079aa7c(puVar23,(intptr_t)puVar6 + *puVar6);
            puVar4 = (undefined2 *)param_1[0xd];
            if (puVar4 == (undefined2 *)param_1[0xe]) {
              func_0x007a26e8(param_1 + 0xc,puVar23);
            }
            else {
              iVar3 = 0;
              if (puVar4 != (undefined2 *)0x0) {
                *puVar4 = uStack_120;
                *(undefined1 *)(puVar4 + 1) = uStack_11e;
                *(undefined1 *)((intptr_t)puVar4 + 3) = uStack_11d;
                *(undefined4 *)(puVar4 + 2) = uStack_11c;
                *(undefined4 *)(puVar4 + 4) = uStack_118;
                *(undefined4 *)(puVar4 + 6) = uStack_114;
                *(undefined4 *)(puVar4 + 8) = uStack_110;
                *(undefined4 *)(puVar4 + 10) = uStack_10c;
                *(undefined4 *)(puVar4 + 0xc) = uStack_108;
                func_0x00a37990(puVar4 + 0xe,unaff_r9,&iStack_104,puVar4 + 0xe);
                iVar3 = param_1[0xd];
              }
              param_1[0xd] = iVar3 + 0x20;
            }
            uVar22 = uVar22 + 1;
            iVar3 = *piStack_130;
            puVar15 = (ushort *)((intptr_t)piStack_130 - iVar3);
            uVar11 = (uintptr_t)*puVar15;
            if (uVar11 < 0xb) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x7a6148);
              (*pcVar1)();
            }
          }
        }
      }
      if (uVar11 < 0xd) break;
      piVar7 = (int *)((uintptr_t)puVar15[6] + (intptr_t)piStack_130);
      param_2 = (int *)0x0;
      piVar5 = piStack_130;
      if (puVar15[6] != 0) {
        piVar5 = (int *)0x0;
        unaff_r9 = &iStack_104;
        param_2 = unaff_r9;
        if ((intptr_t)piVar7 + *piVar7 != 0) {
          do {
            piVar7 = (int *)((intptr_t)piStack_130 + (uintptr_t)puVar15[6]);
            if (puVar15[6] == 0) {
code_r0x007a614a:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x7a614c);
              (*pcVar1)();
            }
            puVar8 = (undefined4 *)(*piVar7 + (intptr_t)piVar7);
            param_2 = piStack_130;
            if ((int *)*puVar8 <= piVar5) break;
            piVar7 = (int *)(uintptr_t)(puVar8 + (intptr_t)piVar5 + 1);
            func_0x0079aa7c(puVar23,(intptr_t)piVar7 + *piVar7);
            puVar4 = (undefined2 *)param_1[0x10];
            if (puVar4 == (undefined2 *)param_1[0x11]) {
              func_0x007a26e8(param_1 + 0xf,puVar23);
            }
            else {
              iVar3 = 0;
              if (puVar4 != (undefined2 *)0x0) {
                *puVar4 = uStack_120;
                *(undefined1 *)(puVar4 + 1) = uStack_11e;
                *(undefined1 *)((intptr_t)puVar4 + 3) = uStack_11d;
                *(undefined4 *)(puVar4 + 2) = uStack_11c;
                *(undefined4 *)(puVar4 + 4) = uStack_118;
                *(undefined4 *)(puVar4 + 6) = uStack_114;
                *(undefined4 *)(puVar4 + 8) = uStack_110;
                *(undefined4 *)(puVar4 + 10) = uStack_10c;
                *(undefined4 *)(puVar4 + 0xc) = uStack_108;
                func_0x00a37990(puVar4 + 0xe,unaff_r9,&iStack_104,puVar4 + 0xe);
                iVar3 = param_1[0x10];
              }
              param_1[0x10] = iVar3 + 0x20;
            }
            piVar5 = (int *)((intptr_t)piVar5 + 1);
            iVar3 = *piStack_130;
            puVar15 = (ushort *)((intptr_t)piStack_130 - iVar3);
            uVar11 = (uintptr_t)*puVar15;
            if (uVar11 < 0xd) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x7a65e0);
              (*pcVar1)();
            }
          } while( true );
        }
      }
      if (uVar11 < 0x11) break;
      if (puVar15[8] == 0) {
        puVar15 = (ushort *)((intptr_t)piStack_130 - iVar3);
        uVar10 = *puVar15;
      }
      else {
        piVar7 = (int *)((uintptr_t)puVar15[8] + (intptr_t)piStack_130);
        iVar3 = *piVar7;
        iVar20 = piVar7[2];
        param_1[1] = piVar7[1];
        *param_1 = iVar3;
        param_1[2] = iVar20;
        iVar3 = *piStack_130;
        puVar15 = (ushort *)((intptr_t)piStack_130 - iVar3);
        uVar10 = *puVar15;
      }
      if (uVar10 < 0x13) {
        iVar3 = func_0x007a5c6a();
        puVar15 = extraout_r3_00;
      }
      if (puVar15[9] == 0) {
        puVar15 = (ushort *)((intptr_t)piStack_130 - iVar3);
        uVar11 = (uintptr_t)*puVar15;
        break;
      }
      piVar7 = (int *)((uintptr_t)puVar15[9] + (intptr_t)piStack_130);
      iVar3 = *piVar7;
      iVar20 = piVar7[2];
      param_1[4] = piVar7[1];
      param_1[3] = iVar3;
      param_1[5] = iVar20;
      func_0x007a5c6a(piStack_130,iVar3,*(undefined2 *)((intptr_t)piStack_130 - *piStack_130));
      puVar6 = extraout_r1;
      param_1 = unaff_r9;
      do {
        puVar8 = *(undefined4 **)(iVar14 + iRam007a67f0);
        iVar3 = func_0x009ac804(*puVar8,puVar6[(intptr_t)puVar23 + 1]);
        if (iVar3 != 0) {
          iVar3 = 0;
          if ((0x2a < *(ushort *)((intptr_t)param_2 - *param_2)) &&
             (uVar11 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0x15],
             piVar7 = (int *)((intptr_t)param_2 + uVar11), uVar11 != 0)) {
            iVar3 = (intptr_t)piVar7 + *piVar7;
          }
          iVar3 = func_0x009ac804(*puVar8,*(undefined4 *)(iVar3 + (intptr_t)puVar23 * 4 + 4));
          iVar20 = 0;
          if ((0x2c < *(ushort *)((intptr_t)param_2 - *param_2)) &&
             (uVar11 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0x16],
             piVar7 = (int *)((intptr_t)param_2 + uVar11), uVar11 != 0)) {
            iVar20 = (intptr_t)piVar7 + *piVar7;
          }
          puVar8 = (undefined4 *)(iVar20 + 4 + (intptr_t)puVar23 * 0xc);
          uVar9 = puVar8[1];
          uVar13 = puVar8[2];
          *(undefined4 *)(iVar3 + (intptr_t)piVar5) = *puVar8;
          *(undefined4 *)(iVar3 + (intptr_t)puVar26) = uVar9;
          *(undefined4 *)(iVar3 + 0x3a8) = uVar13;
        }
        iVar3 = *param_2;
        puVar23 = (undefined2 *)((intptr_t)puVar23 + 1);
        puVar15 = (ushort *)((intptr_t)param_2 - iVar3);
        uVar11 = (uintptr_t)*puVar15;
        if (uVar11 < 0x2b) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a66c2);
          (*pcVar1)();
        }
code_r0x007a6044:
        piVar7 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x15]);
        if (puVar15[0x15] == 0) goto code_r0x007a5d22;
        puVar6 = (uint *)((intptr_t)piVar7 + *piVar7);
        if ((undefined2 *)*puVar6 <= puVar23) break;
        if ((uVar11 < 0x2d) ||
           (piVar7 = (int *)((intptr_t)param_2 + (uintptr_t)puVar15[0x16]), puVar15[0x16] == 0))
        goto code_r0x007a5d22;
      } while (puVar23 < *(undefined2 **)((intptr_t)piVar7 + *piVar7));
      unaff_r9 = param_1;
      piStack_130 = param_2;
code_r0x007a6078:
      iStack_128 = *(int *)(iVar14 + iRam007a62f4);
      iStack_104 = iStack_128 + 0xc;
    } while( true );
  }
  piVar5 = piStack_130;
  if ((0xe < uVar11) && (piVar7 = (int *)((intptr_t)piStack_130 + (uintptr_t)puVar15[7]), puVar15[7] != 0)) {
    uVar11 = 0;
    if ((intptr_t)piVar7 + *piVar7 != 0) {
      do {
        piVar7 = (int *)((intptr_t)piStack_130 + (uintptr_t)puVar15[7]);
        if (puVar15[7] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a5d30);
          (*pcVar1)();
        }
        puVar6 = (uint *)((intptr_t)piVar7 + *piVar7);
        if (*puVar6 <= uVar11) goto code_r0x007a5d3c;
        puVar6 = puVar6 + uVar11 + 1;
        piVar7 = (int *)((intptr_t)puVar6 + *puVar6);
        uStack_fc = 0;
        iStack_f8 = 0;
        iStack_f4 = 0;
        iStack_f0 = 0;
        puVar15 = (ushort *)((intptr_t)piVar7 - *piVar7);
        if (*puVar15 < 5) {
          uStack_100 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7a5d3a);
          (*pcVar1)();
        }
        uStack_100 = 0;
        if (puVar15[2] != 0) {
          uStack_100 = (uintptr_t)*(ushort *)((intptr_t)piVar7 + (uintptr_t)puVar15[2]);
        }
        if ((*puVar15 < 7) || (piVar7 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar15[3]), puVar15[3] == 0))
        break;
        piVar7 = (int *)((intptr_t)piVar7 + *piVar7);
        iVar3 = *piVar7;
        if (iVar3 < 5) {
          if (0 < iVar3) goto code_r0x007a5cec;
        }
        else {
          iVar3 = 4;
code_r0x007a5cec:
          uStack_fc = piVar7[1];
          if (((iVar3 != 1) && (iStack_f8 = piVar7[2], iVar3 != 2)) &&
             (iStack_f4 = piVar7[3], iVar3 == 4)) {
            iStack_f0 = piVar7[4];
          }
        }
        FUN_0079be10(param_1,&uStack_100);
        uVar11 = uVar11 + 1;
        puVar15 = (ushort *)((intptr_t)piStack_130 - *piStack_130);
      } while (0xe < *puVar15);
      goto code_r0x007a5d22;
    }
  }
code_r0x007a5d3c:
  iVar3 = func_0x009ac2c8(param_1[8]);
  if (iVar3 != 0) {
    func_0x007a66c8();
  }
  func_0x0079abc4(param_1);
  if (*(int *)(**(int **)(iVar14 + iRam007a5f18) + 0x120) << 0x1f < 0) {
    puVar15 = (ushort *)((intptr_t)piStack_130 - *piStack_130);
    uVar10 = *puVar15;
    if (uVar10 < 0x17) goto code_r0x007a5ee0;
    piVar7 = (int *)((intptr_t)piStack_130 + (uintptr_t)puVar15[0xb]);
    if ((puVar15[0xb] != 0) && (iVar3 = (intptr_t)piVar7 + *piVar7, iVar3 != 0)) {
      iVar3 = iVar3 + 4;
      uVar9 = func_0x00642430(iVar3);
      func_0x00a37b14(param_1 + 0x15,iVar3,uVar9);
      iVar3 = func_0x009ac230(param_1[8]);
      if (iVar3 == 0) {
        uVar9 = func_0x0079bdf4(param_1,0x23);
        iVar3 = func_0x00a37db0(uVar9,0x3f800000);
        if (iVar3 == 0) {
          func_0x007a6768();
        }
        piVar7 = (int *)func_0x00ea558c(**(undefined4 **)(iVar14 + iRam007a5f1c),
                                        iRam007a5f20 + 0x7a5dca,1);
        if (piVar7 != (int *)0x0) {
          uVar9 = (**(code **)(*piVar7 + 0x38))();
          uVar13 = (**(code **)(*piVar7 + 0x30))(piVar7);
          func_0x00a37b14(param_1 + 0x15,uVar9,uVar13);
          (**(code **)(*piVar7 + 4))(piVar7);
        }
      }
      iVar3 = func_0x009ac2c8(param_1[8]);
      if (iVar3 != 0) {
        func_0x007a675c();
      }
      goto code_r0x007a5e06;
    }
  }
  else {
code_r0x007a5e06:
    puVar15 = (ushort *)((intptr_t)piStack_130 - *piStack_130);
    uVar10 = *puVar15;
  }
  if (((0x18 < uVar10) &&
      (piStack_130 = (int *)((intptr_t)piStack_130 + (uintptr_t)puVar15[0xc]), puVar15[0xc] != 0)) &&
     ((intptr_t)piStack_130 + *piStack_130 != 0)) {
    iVar3 = 0;
    uVar11 = 0;
    uStack_100 = 0;
    piStack_130 = (int *)0x0;
    uStack_fc = 0;
    iStack_f8 = 0;
    iStack_f4 = 0;
    iStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    while (piVar7 = (int *)((intptr_t)piVar5 + (uintptr_t)puVar15[0xc]), puVar15[0xc] != 0) {
      puVar6 = (uint *)((intptr_t)piVar7 + *piVar7);
      if (*puVar6 <= uVar11) goto code_r0x007a5ee0;
      piVar7 = (int *)((intptr_t)piVar5 + (uintptr_t)puVar15[10]);
      if (((puVar15[10] == 0) || (puVar16 = (uint *)((intptr_t)piVar7 + *piVar7), puVar16 == (uint *)0x0)
          ) || (*puVar16 <= uVar11)) {
        piVar7 = piStack_130;
        piStack_130 = (int *)((intptr_t)piStack_130 + 1);
      }
      else {
        piVar7 = (int *)(intptr_t)*(char *)((intptr_t)puVar16 + uVar11 + 4);
      }
      if (6 < (intptr_t)piVar7) {
        piVar7 = (int *)0x6;
      }
      iVar14 = (&uStack_100)[(intptr_t)piVar7];
      piVar17 = (int *)((intptr_t)puVar6 + iVar3 + 4);
      iVar21 = piVar17[1];
      iVar20 = piVar17[2];
      param_1[(intptr_t)piVar7 * 0x1e + iVar14 * 3 + 0x1ea] = *piVar17;
      param_1[(intptr_t)piVar7 * 0x1e + iVar14 * 3 + 0x1eb] = iVar21;
      param_1[(intptr_t)piVar7 * 0x1e + iVar14 * 3 + 0x1ec] = iVar20;
      if (iVar14 + 1 < 10) {
        (&uStack_100)[(intptr_t)piVar7] = iVar14 + 1;
      }
      else {
        (&uStack_100)[(intptr_t)piVar7] = 9;
      }
      uVar11 = uVar11 + 1;
      iVar3 = iVar3 + 0xc;
      puVar15 = (ushort *)((intptr_t)piVar5 - *piVar5);
      if (*puVar15 < 0x19) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x7a5edc);
        (*pcVar1)();
      }
    }
code_r0x007a5d22:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x7a5d26);
    (*pcVar1)();
  }
code_r0x007a5ee0:
  if (iStack_104 + -0xc != iStack_128) {
    func_0x007a679a();
  }
  return;
}



