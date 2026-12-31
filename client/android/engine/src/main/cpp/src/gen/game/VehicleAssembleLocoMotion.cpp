/* class: VehicleAssembleLocoMotion */
#include "gen/game/VehicleAssembleLocoMotion.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "game/gp8_rt.h"
#include "gen/render/Ogre_RigidBaseActor.h"
#include "ogre/core/OgreVector3.h"
#include "ogre/core/OgreLog.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/physics/physx_PxVehicleDriveDynData.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/render/Ogre_VehicleManager.h"
#include "gen/render/Ogre_VehicleArticulationManager.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"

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
static void auto_00d82644(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0, int *param_6 = 0, undefined4 param_7 = 0, undefined1 param_8 = 0);
extern "C" int func_0x00b1ca78(...);
extern "C" int func_0x00b1ce18(...);
extern "C" int func_0x00b1d528(...);
extern "C" int func_0x00b1f8c4(...);
extern "C" int func_0x00b1fb1c(...);
extern "C" int func_0x00d20ec8(...);
extern "C" int func_0x00d266b4(...);
extern "C" int func_0x00d80c40(...);
extern "C" int func_0x00d82614(...);
extern "C" int func_0x00e36240(...);
extern "C" int func_0x018855c8(...);
static uintptr_t iRam00d829d0 = 0;
static uintptr_t iRam00d829d4 = 0;
static uintptr_t iRam00d829d8 = 0;
static uintptr_t iRam00d829e4 = 0;
static uintptr_t iRam00d829e8 = 0;
static uintptr_t iRam00d829ec = 0;
static uintptr_t iRam00d829fc = 0;
static uintptr_t iRam00d82be0 = 0;
static uintptr_t uRam00d829dc = 0;
static uintptr_t uRam00d829e0 = 0;
static uintptr_t uRam00d829f0 = 0;
static uintptr_t uRam00d829f4 = 0;
static uintptr_t uRam00d829f8 = 0;
static uintptr_t uRam00d82a00 = 0;
static uintptr_t uRam00d82a04 = 0;
static uintptr_t uRam00d82bd0 = 0;
static uintptr_t uRam00d82bd4 = 0;
static uintptr_t uRam00d82bd8 = 0;
static uintptr_t uRam00d82bdc = 0;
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


#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d7f6a8(int param_1 = 0);
extern "C" int func_0x00b1aa24(...);
extern "C" int func_0x00d215dc(...);
extern "C" int func_0x00d23358(...);
extern "C" int func_0x00d2537c(...);
extern "C" int func_0x00d26ae8(...);
extern "C" int func_0x00d348ac(...);
extern "C" int func_0x00d38748(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d7fa3c(...);
extern "C" int func_0x00d804c0(...);
extern "C" int func_0x00d804c8(...);
extern "C" int func_0x00d8073e(...);
extern "C" int func_0x00d807ae(...);
extern "C" int func_0x00e5a108(...);
extern "C" int func_0x01841a40(...);
static uintptr_t iRam00d7fa04 = 0;
static uintptr_t iRam00d7fa08 = 0;
static uintptr_t iRam00d7fa0c = 0;
static uintptr_t iRam00d7fa10 = 0;
static uintptr_t iRam00d7fa14 = 0;
static uintptr_t iRam00d7fa18 = 0;
static uintptr_t iRam00d7fa1c = 0;
static uintptr_t iRam00d7fa20 = 0;
static uintptr_t iRam00d7fa24 = 0;
static uintptr_t iRam00d7fa28 = 0;
static uintptr_t iRam00d7fa2c = 0;
static uintptr_t iRam00d7fbd4 = 0;
static uintptr_t iRam00d80238 = 0;
static uintptr_t iRam00d80244 = 0;
static uintptr_t iRam00d80248 = 0;
static uintptr_t iRam00d8024c = 0;
static uintptr_t iRam00d80250 = 0;
static uintptr_t iRam00d80254 = 0;
static uintptr_t iRam00d80264 = 0;
static uintptr_t iRam00d80594 = 0;
static uintptr_t iRam00d80598 = 0;
static uintptr_t iRam00d8059c = 0;
static uintptr_t iRam00d805a8 = 0;
static uintptr_t iRam00d805ac = 0;
static uintptr_t iRam00d807d0 = 0;
static uintptr_t iRam00d807d4 = 0;
static uintptr_t piRam00d8023c = 0;
static uintptr_t ppuRam00d80240 = 0;
static uintptr_t uRam00d80258 = 0;
static uintptr_t uRam00d8025c = 0;
static uintptr_t uRam00d80260 = 0;
static uintptr_t uRam00d805a0 = 0;
static uintptr_t uRam00d805a4 = 0;
static uintptr_t uRam00d805b0 = 0;
static uintptr_t uRam00d805b4 = 0;
static uintptr_t uRam00d805b8 = 0;
static uintptr_t uRam00d807d8 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d83b24(int param_1 = 0, int *******param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, int param_8 = 0);
extern "C" int func_0x006a9008(...);
extern "C" int func_0x009c48a0(...);
extern "C" int func_0x00b1d44c(...);
extern "C" int func_0x00d340f0(...);
extern "C" int func_0x00d80928(...);
extern "C" int func_0x00d8118c(...);
extern "C" int func_0x00d82c88(...);
extern "C" int func_0x00d848ac(...);
extern "C" int func_0x00d848ce(...);
extern "C" int func_0x00d848f0(...);
extern "C" int func_0x00d8490c(...);
extern "C" int func_0x00d84d96(...);
extern "C" int func_0x00d84da0(...);
extern "C" int func_0x00d84fa4(...);
extern "C" int func_0x00d85770(...);
extern "C" int func_0x00d85786(...);
extern "C" int func_0x00d857a0(...);
extern "C" int func_0x00d857b8(...);
extern "C" int func_0x00d8dd74(...);
extern "C" int func_0x00d8dde8(...);
extern "C" int func_0x00d8de5c(...);
extern "C" int func_0x00d8ded0(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00d83edc = 0;
static uintptr_t iRam00d83ee0 = 0;
static uintptr_t iRam00d83ee4 = 0;
static uintptr_t iRam00d83ee8 = 0;
static uintptr_t iRam00d8434c = 0;
static uintptr_t iRam00d84350 = 0;
static uintptr_t iRam00d84354 = 0;
static uintptr_t iRam00d84358 = 0;
static uintptr_t iRam00d8435c = 0;
static uintptr_t iRam00d84364 = 0;
static uintptr_t iRam00d84368 = 0;
static uintptr_t iRam00d84648 = 0;
static uintptr_t iRam00d8464c = 0;
static uintptr_t iRam00d84650 = 0;
static uintptr_t iRam00d84658 = 0;
static uintptr_t iRam00d8465c = 0;
static uintptr_t iRam00d84984 = 0;
static uintptr_t iRam00d8498c = 0;
static uintptr_t uRam00d84360 = 0;
static uintptr_t uRam00d84654 = 0;
static uintptr_t uRam00d84988 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d82d2c(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0, undefined4 *param_6 = 0);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x00b1adc0(...);
extern "C" int func_0x00b1c5dc(...);
extern "C" int func_0x00b1cb08(...);
extern "C" int func_0x00b1cd4c(...);
extern "C" int func_0x00b1ff9c(...);
extern "C" int func_0x00b211e4(...);
extern "C" int func_0x00d807e0(...);
extern "C" int func_0x00d80884(...);
extern "C" int func_0x00d82be4(...);
extern "C" int func_0x00d838a6(...);
extern "C" int func_0x00d838e4(...);
extern "C" int func_0x00d839a6(...);
extern "C" int func_0x00d839d6(...);
extern "C" int func_0x00d839dc(...);
extern "C" int func_0x00d83a52(...);
extern "C" int func_0x00d83a6a(...);
extern "C" int func_0x00d83a7a(...);
extern "C" int func_0x00d83a84(...);
extern "C" int func_0x00d83aa6(...);
extern "C" int func_0x00d83ad4(...);
extern "C" int func_0x00d8c5dc(...);
extern "C" int func_0x00d8dff8(...);
extern "C" int func_0x00d8e66c(...);
extern "C" int func_0x00e31ce4(...);
extern "C" int func_0x0143c0c0(...);
extern "C" int func_0x016304c8(...);
extern "C" int FUN_00d82644(...);
static uintptr_t iRam00d82f6c = 0;
static uintptr_t iRam00d82f70 = 0;
static uintptr_t iRam00d82f74 = 0;
static uintptr_t iRam00d83214 = 0;
static uintptr_t iRam00d83218 = 0;
static uintptr_t iRam00d8321c = 0;
static uintptr_t iRam00d83220 = 0;
static uintptr_t iRam00d83518 = 0;
static uintptr_t iRam00d8351c = 0;
static uintptr_t iRam00d83520 = 0;
static uintptr_t iRam00d83524 = 0;
static uintptr_t iRam00d8392c = 0;
static uintptr_t iRam00d83930 = 0;
static uintptr_t iRam00d83934 = 0;
static uintptr_t iRam00d83938 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d811b0(int param_1 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00966a18(...);
extern "C" int func_0x009e6b78(...);
extern "C" int func_0x00d247b0(...);
extern "C" int func_0x00d2ccf0(...);
extern "C" int func_0x00d2d184(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01847f08(...);
extern "C" int func_0x01847f24(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam00d814a4 = 0;
static uintptr_t iRam00d814a8 = 0;
static uintptr_t iRam00d814ac = 0;
static uintptr_t iRam00d814b0 = 0;
static uintptr_t iRam00d814b4 = 0;
static uintptr_t iRam00d814b8 = 0;
static uintptr_t iRam00d814bc = 0;
static uintptr_t iRam00d814c0 = 0;
static uintptr_t iRam00d814c4 = 0;
static uintptr_t iRam00d814c8 = 0;
static uintptr_t iRam00d814cc = 0;
static uintptr_t iRam00d816b0 = 0;
static uintptr_t iRam00d816b4 = 0;
static uintptr_t iRam00d816b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d86208(int param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x00885e3c(...);
extern "C" int func_0x00885e94(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00b1aa68(...);
extern "C" int func_0x00b1c330(...);
extern "C" int func_0x00b1c370(...);
extern "C" int func_0x00d22dd0(...);
extern "C" int func_0x00d26ee0(...);
extern "C" int func_0x00d2f17c(...);
extern "C" int func_0x00d347c4(...);
extern "C" int func_0x00d81168(...);
extern "C" int func_0x00d86b8c(...);
extern "C" int func_0x00e370cc(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e57e90(...);
extern "C" int func_0x00e59b68(...);
extern "C" int func_0x00e5b010(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d863dc = 0;
static uintptr_t iRam00d863e4 = 0;
static uintptr_t iRam00d863e8 = 0;
static uintptr_t iRam00d86768 = 0;
static uintptr_t iRam00d8676c = 0;
static uintptr_t iRam00d86770 = 0;
static uintptr_t iRam00d86be8 = 0;
static uintptr_t uRam00d863e0 = 0;
static uintptr_t uRam00d86774 = 0;
static uintptr_t uRam00d86778 = 0;
static uintptr_t uRam00d86be0 = 0;
static uintptr_t uRam00d86be4 = 0;
static uintptr_t uRam00d86bec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d7ecc4(int param_1 = 0);
extern "C" int func_0x00d269f0(...);
extern "C" int func_0x00e5847c(...);
extern "C" int func_0x00e5969c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
static uintptr_t iRam00d7ee7c = 0;
static uintptr_t iRam00d7ee80 = 0;
static uintptr_t iRam00d7ee88 = 0;
static uintptr_t iRam00d7ee8c = 0;
static uintptr_t iRam00d7ee90 = 0;
static uintptr_t iRam00d7ee94 = 0;
static uintptr_t iRam00d7ee98 = 0;
static uintptr_t iRam00d7ee9c = 0;
static uintptr_t uRam00d7ee84 = 0;

namespace {

// ---- 0x1a4 的 4 字节车辆指针槽 ----
// 原库该字段是 32 位指针 (PxVehicleDrive / PxVehicleWheels 系), 重建侧槽内只放 4 字节令牌,
// 真指针进 gen/physics/physx_ptr_slot.h 的侧表; 与基类 mPhysActor 的 physActorOf 同一口径
// (temp/r86m2b/REPORT.md). 槽为 0 时解出空指针, 与非空判空语义一致;
// 32 位目标上侧表恒为空, 槽内直接就是指针本身, 与原库逐字节等价.
// 本函数只在本文件可见, 不新增对外符号; 该槽的写点 (attachPhysActor 等) 落地时
// 必须走 physx_rt::ptrSlotSet, 与这里成对.
inline void *vehicleSlotOf(unsigned int const &slot)
{
  return physx_rt::ptrSlotGet(slot);
}

// ---- 基类 0x0f4 的 4 字节刚体指针槽 (PhysicsLocoMotion::mPhysActor) ----
// 写点在基类 PhysicsLocoMotion.cpp (storePhysActor), 与那里同一张表.
inline void *physActorSlotOf(unsigned int const &slot)
{
  return physx_rt::ptrSlotGet(slot);
}

// ---- 基类 0xa0 的 4 字节世界指针槽 (ActorLocoMotion::fld_0xa0) ----
// 写点在 game/ActorLocoMotion.cpp (fld_0xa0_ptr), 与那里同一张表.
inline uintptr_t worldSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

VehicleAssembleLocoMotion::VehicleAssembleLocoMotion()
{
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1d4) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x200) = 0;
  *(uint32_t *)((char *)this + 0x208) = 0;
  *(uint32_t *)((char *)this + 0x20c) = 0;
  *(uint32_t *)((char *)this + 0x214) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x234) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint8_t *)((char *)this + 0x245) = 0;
  *(uint8_t *)((char *)this + 0x246) = 0;
  *(uint8_t *)((char *)this + 0x247) = 0;
  *(uint8_t *)((char *)this + 0x249) = 0;
  *(uint8_t *)((char *)this + 0x24a) = 0;
  *(uint32_t *)((char *)this + 0x24c) = 0;
  *(uint8_t *)((char *)this + 0x251) = 0;
  *(uint32_t *)((char *)this + 0x254) = 0;
  *(uint32_t *)((char *)this + 0x258) = 0;
}

VehicleAssembleLocoMotion::~VehicleAssembleLocoMotion()
{
}

void VehicleAssembleLocoMotion::prepareTick()
{
  PhysicsLocoMotion::prepareTick();
}

void VehicleAssembleLocoMotion::tick()
{
  PhysicsLocoMotion::tick();
}

void VehicleAssembleLocoMotion::update(float arg0)
{
  PhysicsLocoMotion::update(arg0);
}

// ---- handleWaterMovement @ 00d7e654
uint VehicleAssembleLocoMotion::handleWaterMovement()
{
  return 0;
}

void VehicleAssembleLocoMotion::doBlockCollision()
{
}

void VehicleAssembleLocoMotion::updateBindActor()
{
  PhysicsLocoMotion::updateBindActor();
}



void VehicleAssembleLocoMotion::attachPhysActor(_cg_tmpl_std_vector_Ogre_BoxMesh_std_allocator_Ogre_BoxMesh_const const&, _cg_tmpl_std_vector_Ogre_RAWMesh_std_allocator_Ogre_RAWMesh_const const&, Ogre::VehicleCreateParam&, int)
{
}

void VehicleAssembleLocoMotion::detachPhysActor()
{
  PhysicsLocoMotion::detachPhysActor();
}

void VehicleAssembleLocoMotion::detachPhysActor(int)
{
}

void VehicleAssembleLocoMotion::collideWithNearbyActors()
{
  auto_00d811b0((int)((uintptr_t)this));
}

void VehicleAssembleLocoMotion::attachPhysRopeArticulations(_cg_tmpl_std_vector_Ogre_VehicleCreateMesh_std_allocator_Ogre_VehicleCreateMesh_const const& arg0, _cg_tmpl_std_vector_Ogre_VehicleCreateParam_std_allocator_Ogre_VehicleCreateParam& arg1, _cg_tmpl_std_vector_Ogre_JointCreateParam_std_allocator_Ogre_JointCreateParam& arg2, _cg_tmpl_std_vector_VehicleRopeNode_std_allocator_VehicleRopeNode& arg3, _cg_tmpl_std_vector_Ogre_RigidDynamicActor_std_allocator_Ogre_RigidDynamicActor* arg4)
{
  auto_00d82d2c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)arg4));
}

void VehicleAssembleLocoMotion::attachPhysVehicleArticulation(Ogre::Vector3 const& arg0, Ogre::VehicleArticulation* arg1, Ogre::RigidDynamicActor* arg2, Ogre::VehicleCreateMesh const& arg3, Ogre::VehicleCreateParam& arg4, bool arg5, Ogre::Quaternion arg6)
{
  auto_00d82644((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)&arg4), (undefined4)((uintptr_t)(arg5)), (undefined1)((uintptr_t)&arg6));
}

void VehicleAssembleLocoMotion::attachPhysVehicleArticulations(_cg_tmpl_std_vector_Ogre_VehicleCreateMesh_std_allocator_Ogre_VehicleCreateMesh_const const& arg0, _cg_tmpl_std_vector_Ogre_VehicleCreateParam_std_allocator_Ogre_VehicleCreateParam& arg1, _cg_tmpl_std_vector_Ogre_JointCreateParam_std_allocator_Ogre_JointCreateParam& arg2, _cg_tmpl_std_vector_Ogre_DynamicCreateParam_std_allocator_Ogre_DynamicCreateParam& arg3, _cg_tmpl_std_vector_VehicleRopeNode_std_allocator_VehicleRopeNode& arg4, Ogre::RigidDynamicActor* arg5, Ogre::VehicleArticulation* arg6)
{
  auto_00d83b24((int)((uintptr_t)this), (int *******)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4), (undefined4)((uintptr_t)arg5), (int)((uintptr_t)arg6));
}

void VehicleAssembleLocoMotion::calculateCarPos()
{
  auto_00d7f6a8((int)((uintptr_t)this));
}

// ---- forceGearChange @ 00d7efb0
void VehicleAssembleLocoMotion::forceGearChange(unsigned int arg1)
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f01a4_u32);
  if ((iVar1 != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xe8)) = arg1;
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xe4)) = arg1;
  }
  return;
}

// ---- getAccelAnalog @ 00d7efd8 ----
undefined4 VehicleAssembleLocoMotion::getAccelAnalog()
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->getAnalogInput(0);
}

int VehicleAssembleLocoMotion::getActualSpeed()
{
  return (int)0;
}

// ---- getBrakeAnalog @ 00d7eff4 ----
undefined4 VehicleAssembleLocoMotion::getBrakeAnalog()
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->getAnalogInput(1);
}

// ---- getCurrentGear @ 00d7efc4
undefined4 VehicleAssembleLocoMotion::getCurrentGear()
{
  uint32_t uVar1 = 0;
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle == 0)
  {
    uVar1 = 1;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)vehicle + 0xe4));
  }
  return uVar1;
}

// ---- getEngineRotationSpeed @ 00d7f310
undefined4 VehicleAssembleLocoMotion::getEngineRotationSpeed()
{
  uint32_t uVar1 = 0;
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle == 0)
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)vehicle + 0xec));
  }
  return uVar1;
}

undefined4 VehicleAssembleLocoMotion::getGroupIdWithPhysIndex(int physIndex)
{
  // ---- getGroupIdWithPhysIndex @ 00d8118c ----
  int32_t key = physIndex;
  uintptr_t const tree = (uintptr_t)this + 0xd9 + 0xff;
  uintptr_t const node = gnustl_abi::rb_find_int(tree, (uintptr_t)&key);
  if (node == tree + 4) {
    return (undefined4)0;
  }
  return (undefined4)*reinterpret_cast<uint32_t *>(node + 0x14);
}

undefined4 VehicleAssembleLocoMotion::getIsInAir()
{
  return (undefined4)0;
}

undefined4 VehicleAssembleLocoMotion::getPhysIndexWithGroupId(int groupId)
{
  // ---- getPhysIndexWithGroupId @ 00d81168 ----
  int32_t key = groupId;
  uintptr_t const tree = (uintptr_t)this + 0xc1 + 0xff;
  uintptr_t const node = gnustl_abi::rb_find_int(tree, (uintptr_t)&key);
  if (node == tree + 4) {
    return (undefined4)0;
  }
  return (undefined4)*reinterpret_cast<uint32_t *>(node + 0x14);
}

// ---- getSpeed @ 0x00d7f304 ----
uint VehicleAssembleLocoMotion::getSpeed()
{
  return (uint)getActualSpeed() & 0x7fffffff;
}

// ---- getSteerLeftAnalog @ 00d7f010 ----
undefined4 VehicleAssembleLocoMotion::getSteerLeftAnalog()
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->getAnalogInput(3);
}

// ---- getSteerRightAnalog @ 00d7f02c ----
undefined4 VehicleAssembleLocoMotion::getSteerRightAnalog()
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->getAnalogInput(4);
}

void VehicleAssembleLocoMotion::reset()
{
  auto_00d86208((int)((uintptr_t)this));
}

void VehicleAssembleLocoMotion::resetRiddenBindPos()
{
  auto_00d7ecc4((int)((uintptr_t)this));
}

// ---- rotate @ 00d7eea0 ----
// 原库: 0x1a4 槽为 0 直接返回; 否则取刚体当前位置与四元数 (四元数出参先置单位),
// 用 Euler(a2,a1,a3) 求新四元数 (参数顺序与反解体一致), 整体回写后 SetPos.
void VehicleAssembleLocoMotion::rotate(float a1, float a2, float a3)
{
  if (*thAt<0x1a4, uint32_t>(this) == 0) {
    return;
  }
  Ogre::RigidBaseActor *actor =
      reinterpret_cast<Ogre::RigidBaseActor *>(physActorSlotOf(*thAt<0xf4, uint32_t>(this)));
  Ogre::Quaternion cur;
  float *comp = reinterpret_cast<float *>(&cur);
  comp[0] = 0.0f;
  comp[1] = 0.0f;
  comp[2] = 0.0f;
  comp[3] = 1.0f;
  Ogre::Vector3 pos;
  actor->GetPos(pos, cur);
  Ogre::Quaternion rot;
  rot.Euler(a2, a1, a3);
  cur = rot;
  actor->SetPos(pos, cur);
  return;
}

// ---- setAccelAnalog @ 00d7ef50 ----
  void VehicleAssembleLocoMotion::setAccelAnalog(float value)
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle != 0) {
    reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->setAnalogInput(0, value);
  }
  return;
}

// ---- setBrakeAnalog @ 00d7ef68 ----
  void VehicleAssembleLocoMotion::setBrakeAnalog(float value)
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle != 0) {
    reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->setAnalogInput(1, value);
  }
  return;
}

// ---- setFocus @ 0x00d7f048 ----
void VehicleAssembleLocoMotion::setFocus()
{
  uint32_t uVar1;

  if ((*thAt<0x1a4, int32_t>(this)) != 0) {
    uVar1 = (uint32_t)((Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)(worldSlotOf(*thAt<0xa0, uint32_t>(this)) + 0x5c)))->GetVehicleManager();
    ((Ogre::VehicleManager *)(uintptr_t)uVar1)->setFocusVehicle((physx::PxVehicleWheels *)(uintptr_t)(*thAt<0x1a4, uint32_t>(this)));
  }
  if ((*thAt<0x224, int32_t>(this)) != 0) {
    uVar1 = (uint32_t)((Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)(worldSlotOf(*thAt<0xa0, uint32_t>(this)) + 0x5c)))->GetVehicleManager();
    ((Ogre::VehicleArticulationManager *)(uintptr_t)uVar1)->setFocusVehicleArticulation((Ogre::VehicleArticulation *)(uintptr_t)(*thAt<0x224, uint32_t>(this)));
  }
  return;
}

// ---- setSteerLeftAnalog @ 00d7ef80 ----
  void VehicleAssembleLocoMotion::setSteerLeftAnalog(float value)
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle != 0) {
    reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->setAnalogInput(3, value);
  }
  return;
}

// ---- setSteerRightAnalog @ 00d7ef98 ----
  void VehicleAssembleLocoMotion::setSteerRightAnalog(float value)
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle != 0) {
    reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0)->setAnalogInput(4, value);
  }
  return;
}

// ---- stop @ 00d7ef1c ----
void VehicleAssembleLocoMotion::stop()
{
  uintptr_t vehicle = reinterpret_cast<uintptr_t>(vehicleSlotOf(*thAt<0x1a4, unsigned int>(this)));
  if (vehicle != 0) {
    physx::PxVehicleDriveDynData *dyn =
        reinterpret_cast<physx::PxVehicleDriveDynData *>(vehicle + 0xa0);
    dyn->setAnalogInput(0, 0.0f);
    dyn->setAnalogInput(1, 0.0f);
    dyn->setAnalogInput(2, 0.0f);
  }
  return;
}

// ---- unsetFocus @ 0x00d7f084 ----
void VehicleAssembleLocoMotion::unsetFocus()
{
  uint32_t uVar1;

  if ((*thAt<0x1a4, int32_t>(this)) != 0) {
    uVar1 = (uint32_t)((Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)(worldSlotOf(*thAt<0xa0, uint32_t>(this)) + 0x5c)))->GetVehicleManager();
    ((Ogre::VehicleManager *)(uintptr_t)uVar1)->setFocusVehicle((physx::PxVehicleWheels *)0);
  }
  if ((*thAt<0x224, int32_t>(this)) != 0) {
    uVar1 = (uint32_t)((Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)(worldSlotOf(*thAt<0xa0, uint32_t>(this)) + 0x5c)))->GetVehicleManager();
    ((Ogre::VehicleArticulationManager *)(uintptr_t)uVar1)->setFocusVehicleArticulation((Ogre::VehicleArticulation *)0);
  }
  return;
}

void VehicleAssembleLocoMotion::updateVehiclePhysic(_cg_tmpl_std_vector_Ogre_VehicleCreateMesh_std_allocator_Ogre_VehicleCreateMesh_const const& a1, _cg_tmpl_std_vector_Ogre_VehicleCreateParam_std_allocator_Ogre_VehicleCreateParam& a2, _cg_tmpl_std_vector_Ogre_JointCreateParam_std_allocator_Ogre_JointCreateParam& a3, _cg_tmpl_std_vector_Ogre_DynamicCreateParam_std_allocator_Ogre_DynamicCreateParam& a4, _cg_tmpl_std_vector_VehicleRopeNode_std_allocator_VehicleRopeNode a5)
{
  /* 先虚调 vt[26] detachPhysActor 清旧刚体, 再转发 attachPhysVehicleArticulations(..., 空, 空),
     末尾两条 Ogre 日志(源文件/行号 0x865/级别 2) */
  detachPhysActor();
  attachPhysVehicleArticulations(a1, a2, a3, a4, a5, nullptr, nullptr);
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/actors/VehicleAssembleLocoMotion.", 0x865, 2);
  Ogre::LogMessage("attachPhysVehicleArticulations end");
  return;
}

static_assert(sizeof(VehicleAssembleLocoMotion_layout32) == 604, "sizeof mismatch for VehicleAssembleLocoMotion");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0078_f32) == 120, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0091_u8) == 145, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0092_u8) == 146, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0094_u8) == 148, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0097_u8) == 151, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0245_u8) == 581, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0246_u8) == 582, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0247_u8) == 583, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0249_u8) == 585, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f024a_u8) == 586, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0251_u8) == 593, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(VehicleAssembleLocoMotion_layout32, f0258_u32) == 600, "offset mismatch");


static void auto_00d7ecc4(int param_1){
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = iRam00d7ee80;
  iVar2 = iRam00d7ee7c;
  iVar7 = *(int *)(param_1 + iRam00d7ee7c);
  iVar10 = 0;
  iVar11 = 0;
  if (0x53 < *(int *)(param_1 + iRam00d7ee80) - iVar7) {
    do {
      iVar7 = iVar7 + iVar10;
      uVar4 = func_0x01885140(*(undefined4 *)(iVar7 + 0x10),uRam00d7ee84);
      uVar5 = func_0x01885140(*(undefined4 *)(iVar7 + 0x14),uRam00d7ee84);
      uVar6 = func_0x01885140(*(undefined4 *)(iVar7 + 0xc),uRam00d7ee84);
      *(undefined4 *)(iVar7 + 0x3c) = uVar4;
      *(undefined4 *)(iVar7 + 0x40) = uVar5;
      *(undefined4 *)(iVar7 + 0x38) = uVar6;
      iVar11 = iVar11 + 1;
      iVar7 = *(int *)(param_1 + iVar2) + iVar10;
      iVar10 = iVar10 + 0x54;
      *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar7 + 0x28);
      *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar7 + 0x2c);
      *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar7 + 0x30);
      *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar7 + 0x34);
      iVar7 = *(int *)(param_1 + iVar2);
    } while (iVar11 < (*(int *)(param_1 + iVar3) - iVar7 >> 2) * iRam00d7ee88);
  }
  iVar3 = iRam00d7ee94;
  iVar2 = iRam00d7ee8c;
  iVar7 = *(int *)(param_1 + iRam00d7ee8c);
  if (0x53 < *(int *)(param_1 + iRam00d7ee90) - iVar7) {
    iVar11 = 0;
    iVar10 = 0;
    bVar1 = false;
    do {
      puVar8 = (undefined4 *)(iVar7 + iVar10);
      iVar7 = func_0x018854d0(*puVar8,puVar8[3]);
      if ((((iVar7 == 0) || (iVar7 = func_0x018854d0(puVar8[1],puVar8[4]), iVar7 == 0)) ||
          (iVar7 = func_0x018854d0(puVar8[2],puVar8[5]), iVar7 == 0)) ||
         (iVar7 = func_0x00e5969c(puVar8 + 6,puVar8 + 10), iVar7 == 0)) {
        iVar7 = *(int *)(param_1 + iVar2) + iVar10;
        uVar4 = func_0x01885140(*(undefined4 *)(iVar7 + 0x10),uRam00d7ee84);
        uVar5 = func_0x01885140(*(undefined4 *)(iVar7 + 0x14),uRam00d7ee84);
        uVar6 = func_0x01885140(*(undefined4 *)(iVar7 + 0xc),uRam00d7ee84);
        *(undefined4 *)(iVar7 + 0x3c) = uVar4;
        *(undefined4 *)(iVar7 + 0x38) = uVar6;
        *(undefined4 *)(iVar7 + 0x40) = uVar5;
        uVar4 = uRam00d7ee84;
        iVar7 = *(int *)(param_1 + iVar2) + iVar10;
        *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar7 + 0x28);
        *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar7 + 0x2c);
        *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar7 + 0x30);
        *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar7 + 0x34);
        iVar7 = *(int *)(param_1 + iVar3);
        uStack_34 = 0x3f800000;
        iVar9 = *(int *)(param_1 + iVar2) + iVar10;
        uStack_30 = 0x3f800000;
        uStack_2c = 0x3f800000;
        func_0x018852d8(*(undefined4 *)(iVar9 + 0x3c),uVar4);
        func_0x018852d8(*(undefined4 *)(iVar9 + 0x40),uRam00d7ee84);
        func_0x018852d8(*(undefined4 *)(iVar9 + 0x38),uRam00d7ee84);
        func_0x00e5847c(iVar11 * 0x40 + iVar7,&uStack_34,iVar9 + 0x44);
        bVar1 = true;
      }
      iVar7 = *(int *)(param_1 + iVar2);
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0x54;
    } while (iVar11 < iRam00d7ee88 * (*(int *)(param_1 + iRam00d7ee90) - iVar7 >> 2));
    if (bVar1) {
      if (*(int *)(param_1 + 0xa4) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = func_0x018414c4(*(int *)(param_1 + 0xa4),*(undefined4 *)(iRam00d7ee98 + 0xd7ee5e),
                                *(undefined4 *)(iRam00d7ee9c + 0xd7ee60),0);
      }
      func_0x00d269f0(uVar4);
    }
  }
  return;
}





static void auto_00d86208(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  code *pcVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iStack_130;
  int iStack_12c;
  int iStack_114;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [12];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar14 = iRam00d863dc + 0xd8621e;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  if (iVar1 != 0) {
    func_0x00885e3c(&iStack_68);
    iVar1 = *(int *)(param_1 + 0xa4);
    if (iVar1 == 0) {
      uStack_58 = 0;
      uStack_54 = 0;
    }
    else {
      uStack_58 = *(undefined4 *)(iVar1 + 0xe0);
      uStack_54 = *(undefined4 *)(iVar1 + 0xe4);
    }
    uStack_60 = uStack_60 | 1;
    uVar7 = func_0x00846d38();
    func_0x00849434(uVar7,uRam00d86be0,&iStack_68,0,3,1);
    func_0x00885e94(&iStack_68);
    return;
  }
  if ((*(int *)(param_1 + 0x1a4) == 0) && (*(int *)(param_1 + 0x224) == 0)) {
    return;
  }
  uStack_7c = 0x3f800000;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  func_0x00b1aa68(*(undefined4 *)(param_1 + 0xf4),&uStack_f4);
  func_0x00e5b010(&iStack_68,&uStack_88);
  iStack_e4 = iStack_64 + -0x80000000;
  iStack_e8 = iStack_68 + -0x80000000;
  iStack_e0 = uStack_60 + 0x80000000;
  func_0x00e59b68(auStack_dc,&uStack_88);
  func_0x00997c7c(&uStack_fc,auStack_f8,&iStack_e8);
  uVar7 = func_0x01885140(uStack_fc,uStack_d8);
  iVar1 = func_0x018854e4(uVar7,0);
  if (iVar1 != 0) {
    func_0x00d86b8c();
  }
  func_0x00e5c360(&uStack_88,uStack_fc,0,0);
  while( true ) {
    uVar7 = uStack_f0;
    piVar15 = *(int **)(param_1 + 0xa0);
    pcVar16 = *(code **)(*piVar15 + 0x3c);
    iVar1 = func_0x0188556c(uStack_f4);
    iVar2 = func_0x0188556c(uVar7);
    iVar3 = func_0x0188556c(uStack_ec);
    iVar4 = func_0x0188434c(iVar1,100);
    iVar5 = func_0x0188434c(iVar2,100);
    iVar6 = func_0x0188434c(iVar3,100);
    uStack_60 = iVar6 + (iVar6 * -100 + iVar3 >> 0x1f);
    iStack_68 = iVar4 + (iVar1 + iVar4 * -100 >> 0x1f);
    iStack_64 = iVar5 + (iVar2 + iVar5 * -100 >> 0x1f);
    iVar1 = (*pcVar16)(piVar15,&iStack_68);
    if (iVar1 == 0) break;
    uStack_f0 = func_0x01884efc(uStack_f0,uRam00d863e0);
  }
  if (*(int *)(param_1 + 0x224) == 0) goto code_r0x00d867bc;
  func_0x00b1c370(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_f4,&uStack_88);
  iStack_d0 = iVar1;
  iStack_cc = iVar1;
  iStack_c8 = iVar1;
  if ((*(int *)(param_1 + 0xa4) == 0) ||
     (iVar1 = func_0x018414c4(*(int *)(param_1 + 0xa4),*(undefined4 *)(iVar14 + iRam00d863e4),
                              *(undefined4 *)(iVar14 + iRam00d863e8),0), iVar1 == 0))
  goto code_r0x00d867bc;
  iVar2 = func_0x00d2f17c(iVar1,10,&iStack_d0);
  if ((iVar2 != 0) && (0x83 < iStack_cc - iStack_d0)) {
    iStack_12c = 0;
    iStack_114 = 0;
code_r0x00d8652a:
    iVar3 = iStack_12c * 0x84;
    iVar2 = func_0x00d81168(param_1,*(undefined4 *)(iStack_d0 + iVar3 + 8));
    if (iVar2 != 0) {
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0x3f800000;
      func_0x00b1aa68(*(undefined4 *)(iVar2 * 4 + *(int *)(param_1 + 0x1b4)),auStack_c4,&uStack_78);
      func_0x00d347c4(&uStack_b8,iVar1,*(undefined4 *)(iStack_d0 + iVar3 + 8),
                      *(undefined4 *)(iStack_d0 + iVar3 + 0x5c));
      func_0x00e56404(&iStack_68);
      iStack_94 = 0x3f800000;
      iStack_90 = 0x3f800000;
      iStack_8c = 0x3f800000;
      func_0x00e5847c(&iStack_68,&iStack_94,&uStack_78,auStack_c4);
      iVar3 = iVar3 + iStack_d0;
      uVar7 = func_0x01885094(uStack_b8);
      uVar7 = func_0x01885140(uVar7,uRam00d86774);
      uVar12 = func_0x01885140(*(undefined4 *)(iVar3 + 0x50),uRam00d86774);
      uStack_ac = func_0x01884ef8(uVar7,uVar12);
      uVar7 = func_0x01885094(uStack_b0);
      uVar7 = func_0x01885140(uVar7,uRam00d86774);
      uVar12 = func_0x01885140(*(undefined4 *)(iVar3 + 0x58),uRam00d86774);
      uStack_a4 = func_0x01884ef8(uVar7,uVar12);
      uVar7 = func_0x01885094(uStack_b4);
      uVar7 = func_0x01885140(uVar7,uRam00d86774);
      uVar12 = func_0x01885140(*(undefined4 *)(iVar3 + 0x54),uRam00d86774);
      uStack_a8 = func_0x01884ef8(uVar7,uVar12);
      puVar18 = &uStack_a0;
      func_0x00e57e90(&iStack_68,puVar18,&uStack_ac);
      uVar7 = uStack_f0;
      iVar2 = func_0x01885520(uStack_f0,uStack_9c);
      if (iVar2 == 0) goto code_r0x00d86504;
      iVar2 = func_0x0188556c(uStack_a0);
      iVar4 = func_0x0188556c(uVar7);
      iVar3 = func_0x0188556c(uStack_98);
      piVar15 = *(int **)(param_1 + 0xa0);
      pcVar16 = *(code **)(*piVar15 + 0x3c);
      iVar5 = func_0x0188434c(iVar2,100);
      iVar2 = iVar2 + iVar5 * -100 >> 0x1f;
      iVar6 = func_0x0188434c(iVar4,100);
      iVar10 = func_0x0188434c(iVar3,100);
      iVar3 = iVar3 + iVar10 * -100 >> 0x1f;
      iStack_8c = iVar10 + iVar3;
      iStack_94 = iVar5 + iVar2;
      iStack_90 = iVar6 + (iVar4 + iVar6 * -100 >> 0x1f);
      iVar6 = (*pcVar16)(piVar15,&iStack_94);
      if (iVar6 == 0) {
        do {
          uVar7 = func_0x01885094(iVar4);
          iVar6 = func_0x018854f8(uVar7,uStack_9c);
          if (iVar6 != 0) goto code_r0x00d86ae2;
          iVar4 = iVar4 + -100;
          piVar15 = *(int **)(param_1 + 0xa0);
          pcVar16 = *(code **)(*piVar15 + 0x3c);
          iStack_90 = func_0x0188434c(iVar4,100);
          iStack_90 = iStack_90 + (iVar4 + iStack_90 * -100 >> 0x1f);
          iStack_94 = iVar5 + iVar2;
          iStack_8c = iVar10 + iVar3;
          iVar6 = (*pcVar16)(piVar15,&iStack_94);
        } while (iVar6 == 0);
        uVar7 = func_0x01885094(iVar4);
code_r0x00d86742:
        uVar7 = func_0x01884ef8(uVar7,puVar18[1]);
        uVar7 = func_0x018852d8(uVar7,uRam00d86774);
        func_0x01884efc(uVar7,0x3f800000);
        iVar2 = func_0x0188556c();
      }
      else {
        iStack_130 = 0;
        do {
          iVar4 = iVar4 + 100;
          iStack_130 = iStack_130 + 1;
          piVar15 = *(int **)(param_1 + 0xa0);
          pcVar16 = *(code **)(*piVar15 + 0x3c);
          iStack_90 = func_0x0188434c(iVar4,100);
          iStack_90 = iStack_90 + (iVar4 + iStack_90 * -100 >> 0x1f);
          iStack_94 = iVar5 + iVar2;
          iStack_8c = iVar10 + iVar3;
          iVar6 = (*pcVar16)(piVar15,&iStack_94);
        } while (iVar6 != 0);
        uVar7 = func_0x01884ef8(uStack_f0,uStack_9c);
        uVar7 = func_0x018852d8(uVar7,uRam00d86be4);
        func_0x01884efc(uVar7,0x3f800000);
        iVar2 = func_0x0188556c();
        iVar2 = iVar2 + iStack_130;
      }
      goto code_r0x00d8675a;
    }
    piVar15 = (int *)(**(code **)(**(int **)(iVar1 + iRam00d86768) + 0xa4))();
    pcVar16 = *(code **)(*piVar15 + 0x14);
    iVar2 = iStack_d0 + iVar3;
    iStack_68 = func_0x0188556c(*(undefined4 *)(iVar2 + 0x50));
    iStack_64 = func_0x0188556c(*(undefined4 *)(iVar2 + 0x54));
    uStack_60 = func_0x0188556c(*(undefined4 *)(iVar2 + 0x58));
    iVar2 = (*pcVar16)(piVar15,&iStack_68);
    if ((iVar2 != 0) &&
       (iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar14 + iRam00d8676c),
                                *(undefined4 *)(iVar14 + iRam00d86770),0), iVar2 != 0)) {
      iVar5 = *(int *)(iVar2 + 0x84);
      iVar2 = func_0x00d81168(param_1,*(undefined4 *)(iStack_d0 + iVar3 + 4));
      iVar3 = iVar3 + iStack_d0;
      iVar4 = *(int *)(iVar3 + 0x5c);
      if (iVar4 == 0) {
        uVar7 = 0;
        uVar12 = func_0x01885094(-iVar5);
        uVar19 = 0;
      }
      else if (iVar4 == 1) {
        uVar12 = func_0x01885094(iVar5);
        uVar7 = 0;
        uVar19 = 0;
      }
      else {
        iVar6 = -iVar5;
        if (iVar4 != 2) {
          if (iVar4 != 3) {
            if (iVar4 == 4) {
              uVar19 = func_0x01885094(-iVar5);
              uVar7 = 0;
              uVar12 = 0;
            }
            else {
              uVar19 = func_0x01885094(iVar5 * (uintptr_t)(iVar4 == 5));
              uVar7 = 0;
              uVar12 = 0;
            }
            goto code_r0x00d86470;
          }
          iVar6 = iVar5;
        }
        uVar7 = func_0x01885094(iVar6);
        uVar19 = 0;
        uVar12 = 0;
      }
code_r0x00d86470:
      uVar17 = *(undefined4 *)(iVar3 + 0x54);
      uVar13 = *(undefined4 *)(iVar3 + 0x58);
      iStack_94 = func_0x01884efc(*(undefined4 *)(iVar3 + 0x50),uVar12);
      iStack_90 = func_0x01884efc(uVar17,uVar19);
      iStack_8c = func_0x01884efc(uVar13,uVar7);
      if (iVar2 == 0) {
        func_0x00e56404(&iStack_68);
        uStack_78 = 0x3f800000;
        uStack_74 = 0x3f800000;
        uStack_70 = 0x3f800000;
        func_0x00e5847c(&iStack_68,&uStack_78,&uStack_88,&uStack_f4);
        uVar7 = func_0x01885140(iStack_94,uRam00d86774);
        iStack_94 = func_0x01884ef8(uVar7,uRam00d86778);
        uVar7 = func_0x01885140(iStack_8c,uRam00d86774);
        iStack_8c = func_0x01884ef8(uVar7,uRam00d86778);
        iStack_90 = func_0x01885140(iStack_90,uRam00d86774);
      }
      else {
        piVar15 = (int *)func_0x00d26ee0(iVar1,*(undefined4 *)(iVar3 + 4));
        iVar2 = piVar15[0x14];
        iVar5 = *piVar15;
        iVar3 = piVar15[0x15];
        iVar4 = piVar15[0x16];
        func_0x00e56404(&iStack_68);
        uStack_78 = 0x3f800000;
        uStack_74 = 0x3f800000;
        uStack_70 = 0x3f800000;
        func_0x00e5847c(&iStack_68,&uStack_78,&uStack_88,&uStack_f4);
        if (iVar5 == 3) {
          uVar8 = func_0x00d22dd0(iVar1);
          piVar15 = *(int **)(iVar1 + iRam00d86be8);
          pcVar16 = *(code **)(*piVar15 + 0x40);
          uStack_78 = func_0x0188556c(iVar2);
          uStack_74 = func_0x0188556c(iVar3);
          uStack_70 = func_0x0188556c(iVar4);
          uVar9 = (*pcVar16)(piVar15,&uStack_78);
          if (uVar8 == (uVar9 & 7)) goto code_r0x00d86880;
          uVar7 = uRam00d86bec;
        }
        else {
code_r0x00d86880:
          uVar7 = 0;
        }
        uVar12 = func_0x01885140(iStack_94,uRam00d86be4);
        uVar19 = func_0x01885140(iVar2,uRam00d86be4);
        iStack_94 = func_0x01884ef8(uVar12,uVar19);
        uVar12 = func_0x01885140(iStack_8c,uRam00d86be4);
        uVar19 = func_0x01885140(iVar4,uRam00d86be4);
        iStack_8c = func_0x01884ef8(uVar12,uVar19);
        uVar12 = func_0x01885140(iStack_90,uRam00d86be4);
        uVar19 = func_0x01885140(iVar3,uRam00d86be4);
        uVar12 = func_0x01884ef8(uVar12,uVar19);
        iStack_90 = func_0x01884efc(uVar12,uVar7);
      }
      func_0x00e57e90(&iStack_68,&uStack_78,&iStack_94);
      uVar7 = uStack_f0;
      iVar2 = func_0x01885520(uStack_f0,uStack_74);
      if (iVar2 != 0) {
        iVar3 = func_0x0188556c(uStack_78);
        iVar2 = func_0x0188556c(uVar7);
        iVar4 = func_0x0188556c(uStack_70);
        piVar15 = *(int **)(param_1 + 0xa0);
        pcVar16 = *(code **)(*piVar15 + 0x3c);
        iVar5 = func_0x0188434c(iVar3,100);
        iVar3 = iVar3 + iVar5 * -100 >> 0x1f;
        iVar6 = func_0x0188434c(iVar2,100);
        iVar10 = func_0x0188434c(iVar4,100);
        iVar4 = iVar4 + iVar10 * -100 >> 0x1f;
        uStack_60 = iVar10 + iVar4;
        iStack_68 = iVar5 + iVar3;
        iStack_64 = iVar6 + (iVar2 + iVar6 * -100 >> 0x1f);
        iVar6 = (*pcVar16)(piVar15,&iStack_68);
        if (iVar6 == 0) {
          do {
            uVar7 = func_0x01885094(iVar2);
            iVar6 = func_0x018854f8(uVar7,uStack_74);
            if (iVar6 != 0) goto code_r0x00d86ae2;
            iVar2 = iVar2 + -100;
            piVar15 = *(int **)(param_1 + 0xa0);
            pcVar16 = *(code **)(*piVar15 + 0x3c);
            iStack_64 = func_0x0188434c(iVar2,100);
            iStack_64 = iStack_64 + (iVar2 + iStack_64 * -100 >> 0x1f);
            iStack_68 = iVar5 + iVar3;
            uStack_60 = iVar10 + iVar4;
            iVar6 = (*pcVar16)(piVar15,&iStack_68);
          } while (iVar6 == 0);
          uVar7 = func_0x01885094(iVar2);
          puVar18 = &uStack_78;
          goto code_r0x00d86742;
        }
        iVar6 = 0;
        do {
          iVar2 = iVar2 + 100;
          piVar15 = *(int **)(param_1 + 0xa0);
          iVar6 = iVar6 + 1;
          pcVar16 = *(code **)(*piVar15 + 0x3c);
          iStack_64 = func_0x0188434c(iVar2,100);
          iStack_64 = iStack_64 + (iVar2 + iStack_64 * -100 >> 0x1f);
          iStack_68 = iVar5 + iVar3;
          uStack_60 = iVar10 + iVar4;
          iVar11 = (*pcVar16)(piVar15,&iStack_68);
        } while (iVar11 != 0);
        uVar7 = func_0x01884ef8(uStack_f0,uStack_74);
        uVar7 = func_0x018852d8(uVar7,uRam00d86be4);
        func_0x01884efc(uVar7,0x3f800000);
        iVar2 = func_0x0188556c();
        iVar2 = iVar2 + iVar6;
        goto code_r0x00d8675a;
      }
    }
    goto code_r0x00d86504;
  }
code_r0x00d867b4:
  if (iStack_d0 != 0) {
    func_0x018414b4();
  }
code_r0x00d867bc:
  if (*(int *)(param_1 + 0x1a4) != 0) {
    func_0x00b1c330(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_f4,&uStack_88);
  }
  func_0x00e370cc(param_1 + 0x240);
  return;
code_r0x00d86ae2:
  iVar2 = 0;
code_r0x00d8675a:
  if (iStack_114 < iVar2) {
    iStack_114 = iVar2;
  }
code_r0x00d86504:
  iStack_12c = iStack_12c + 1;
  if ((iStack_cc - iStack_d0 >> 2) * 0x3e0f83e1 <= iStack_12c) goto code_r0x00d8677c;
  goto code_r0x00d8652a;
code_r0x00d8677c:
  if (iStack_114 != 0) {
    uVar7 = func_0x01885094(iStack_114 * 100 + 0x32);
    uStack_f0 = func_0x01884efc(uStack_f0,uVar7);
    func_0x00b1c370(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_f4,&uStack_88,
                    *(undefined4 *)(param_1 + 0x224));
  }
  goto code_r0x00d867b4;
}





static void auto_00d811b0(int param_1){
  undefined4 ******ppppppuVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *****pppppuVar13;
  undefined4 *****pppppuVar14;
  undefined4 *****pppppuVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  uint uStack_d4;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 ******ppppppuStack_ac;
  undefined4 ******ppppppuStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [4];
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int aiStack_40 [7];
  
  iVar9 = iRam00d814a4 + 0xd811c8;
  if (*(int *)(param_1 + 0xa4) != 0) {
    uVar18 = *(undefined4 *)(iVar9 + iRam00d814a8);
    iVar2 = func_0x018414c4(*(int *)(param_1 + 0xa4),uVar18,*(undefined4 *)(iVar9 + iRam00d814ac),0)
    ;
    if (iVar2 != 0) {
      uStack_54 = 0;
      iStack_50 = 0;
      iStack_4c = 0;
      uStack_48 = 0;
      iStack_44 = 0;
      iStack_58 = 0;
      iStack_a4 = 0;
      uStack_a0 = 0;
      iStack_9c = 0;
      iStack_98 = 0;
      uStack_94 = 0;
      iStack_90 = 0;
      func_0x00d247b0(iVar2,&iStack_a4,&iStack_98);
      uStack_54 = uStack_a0;
      iStack_50 = iStack_9c + -0x14;
      uStack_48 = uStack_94;
      iStack_4c = iStack_98 + 0x28;
      iStack_44 = iStack_90 + 0x28;
      iStack_58 = iStack_a4 + -0x14;
      iStack_88 = 0;
      uStack_84 = 0;
      iStack_8c = 0;
      func_0x009e6b78(*(undefined4 *)(param_1 + 0xa0),&iStack_8c,&iStack_58,
                      *(undefined4 *)(param_1 + 0xa4));
      iVar5 = iStack_8c;
      if (iStack_88 - iStack_8c >> 2 != 0) {
        uStack_d4 = 0;
        uVar10 = *(undefined4 *)(iVar9 + iRam00d814b0);
        uVar11 = *(undefined4 *)(iVar9 + iRam00d814b4);
        iVar16 = iStack_88;
        do {
          iVar12 = uStack_d4 * 4;
          iVar19 = *(int *)(iVar5 + iVar12);
          if (*(int *)(iVar19 + 0xa8) == 0) {
            iVar8 = func_0x018414c4(iVar19,uVar18,uVar10,0);
            iVar19 = func_0x018414c4(iVar19,uVar18,uVar11,0);
            if (iVar8 == 0) goto code_r0x00d8144a;
code_r0x00d812c6:
            aiStack_40[0] = 0;
            aiStack_40[1] = 0;
            aiStack_40[2] = 0;
            aiStack_40[3] = 0;
            aiStack_40[4] = 0;
            aiStack_40[5] = 0;
            piVar4 = *(int **)(*(int *)(iVar5 + iVar12) + 0xa8);
            (**(code **)(*piVar4 + 0x18))(piVar4,aiStack_40);
            aiStack_40[0] = aiStack_40[0] + -0x14;
            aiStack_40[2] = aiStack_40[2] + -0x14;
            aiStack_40[3] = aiStack_40[3] + 0x28;
            aiStack_40[5] = aiStack_40[5] + 0x28;
            iVar5 = (**(code **)(**(int **)(iStack_8c + iVar12) + 0x8c))();
            if (((iVar5 != 0) &&
                (*(int *)(*(int *)(iStack_8c + iVar12) + 0x1a0) == 0 &&
                 *(int *)(*(int *)(iStack_8c + iVar12) + 0x1a4) == 0)) &&
               (iVar5 = func_0x00d2ccf0(iVar2,aiStack_40), iVar5 != 0)) {
              (**(code **)(**(int **)(param_1 + 0xa4) + 0x34))
                        (*(int **)(param_1 + 0xa4),*(undefined4 *)(iStack_8c + iVar12));
            }
            uStack_60 = 0x10;
            uStack_5c = 0;
            iStack_64 = func_0x01843874(0x40);
            func_0x0064240c(iStack_64,0,uStack_60 << 2);
            func_0x00d4fd6c(*(undefined4 *)(iStack_8c + iVar12));
            iStack_bc = 0;
            func_0x00d2d184(iVar2,aiStack_40,&iStack_bc,&iStack_b8,&iStack_b4,&iStack_b0,1);
            if (iStack_bc == iRam00d814c0) {
              iStack_80 = iStack_b8;
              iStack_7c = iStack_b4;
              iStack_78 = iStack_b0;
              piVar6 = (int *)func_0x006c615c(**(undefined4 **)(iVar9 + iRam00d814c4));
              uVar20 = uStack_60;
              iVar8 = iStack_64;
              iVar19 = iStack_78;
              iVar16 = iStack_7c;
              iVar5 = iStack_80;
              func_0x01884338(iRam00d814cc + iStack_7c + (iStack_80 * 0x1f + iStack_78) * 0x1f,
                              uStack_60);
              for (piVar4 = *(int **)(extraout_r1 * 4 + iVar8); piVar4 != (int *)0x0;
                  piVar4 = (int *)piVar4[5]) {
                while ((iVar5 == *piVar4 && (iVar16 == piVar4[1]))) {
                  if (iVar19 == piVar4[2]) goto code_r0x00d813ba;
                  piVar4 = (int *)piVar4[5];
                  if (piVar4 == (int *)0x0) goto code_r0x00d814f4;
                }
              }
code_r0x00d814f4:
              if (piVar6 != (int *)0x0) {
                iVar5 = (**(code **)(*piVar6 + 0xb4))
                                  (piVar6,*(undefined4 *)(iVar2 + iRam00d816b0),&iStack_80,
                                   *(undefined4 *)(iStack_8c + iVar12));
                if (iVar5 != 0) {
                  ppppppuStack_ac = (undefined4 ******)(uintptr_t)(&ppppppuStack_ac);
                  ppppppuStack_a8 = (undefined4 ******)(uintptr_t)(&ppppppuStack_ac);
                  puVar7 = (undefined4 *)func_0x01843798(0x14);
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  puVar7[2] = iStack_80;
                  puVar7[3] = iStack_7c;
                  puVar7[4] = iStack_78;
                  func_0x01847f08(puVar7,&ppppppuStack_ac);
                  iVar5 = func_0x00966a18(auStack_68,&iStack_80);
                  *(undefined4 *)(iVar5 + 0x10) = 1;
code_r0x00d81554:
                  ppppppuVar1 = ppppppuStack_ac;
                  if ((undefined4 *******)ppppppuStack_ac != &ppppppuStack_ac) {
                    pppppuVar13 = ppppppuStack_ac[2];
                    pppppuVar14 = ppppppuStack_ac[3];
                    pppppuVar15 = ppppppuStack_ac[4];
                    func_0x01847f24(ppppppuStack_ac);
                    func_0x018414b4(ppppppuVar1);
                    piVar4 = *(int **)(iVar9 + iRam00d816b4);
                    piVar6 = piVar4 + 0x12;
                    do {
                      while( true ) {
                        iVar5 = (intptr_t)pppppuVar13 + *piVar4;
                        iVar16 = (intptr_t)pppppuVar14 + piVar4[1];
                        iVar12 = piVar4[2] + (intptr_t)pppppuVar15;
                        iStack_74 = iVar5;
                        iStack_70 = iVar16;
                        iStack_6c = iVar12;
                        func_0x01884338(iVar16 + iRam00d816b8 + (iVar5 * 0x1f + iVar12) * 0x1f,
                                        uStack_60);
                        for (piVar17 = *(int **)(extraout_r1_00 * 4 + iStack_64);
                            piVar17 != (int *)0x0; piVar17 = (int *)piVar17[5]) {
                          if (((iVar5 == *piVar17) && (iVar16 == piVar17[1])) &&
                             (iVar12 == piVar17[2])) goto code_r0x00d815e2;
                        }
                        piVar17 = *(int **)(*(int *)(param_1 + 0xa4) + 0x90);
                        iVar5 = (**(code **)(*piVar17 + 0x3c))(piVar17,&iStack_74);
                        if (iVar5 != iStack_bc) break;
                        iVar16 = func_0x00966a18(auStack_68,&iStack_74);
                        *(int *)(iVar16 + 0x10) = iVar5;
                        puVar7 = (undefined4 *)func_0x01843798(0x14);
                        *puVar7 = 0;
                        puVar7[1] = 0;
                        piVar4 = piVar4 + 3;
                        puVar7[2] = iStack_74;
                        puVar7[3] = iStack_70;
                        puVar7[4] = iStack_6c;
                        func_0x01847f08(puVar7,&ppppppuStack_ac);
                        if (piVar4 == piVar6) goto code_r0x00d81554;
                      }
code_r0x00d815e2:
                      piVar4 = piVar4 + 3;
                    } while (piVar4 != piVar6);
                    goto code_r0x00d81554;
                  }
                }
                goto code_r0x00d813b4;
              }
            }
            else {
              piVar4 = (int *)func_0x006c615c(**(undefined4 **)(iVar9 + iRam00d814c4));
              if (piVar4 != (int *)0x0) {
                iStack_74 = iStack_b8;
                iStack_70 = iStack_b4;
                iStack_6c = iStack_b0;
                (**(code **)(*piVar4 + 0xb4))
                          (piVar4,*(undefined4 *)(iVar2 + iRam00d814c8),&iStack_74,
                           *(undefined4 *)(iStack_8c + iVar12));
              }
code_r0x00d813b4:
              iVar8 = iStack_64;
              uVar20 = uStack_60;
            }
code_r0x00d813ba:
            if (uVar20 != 0) {
              uVar20 = 0;
              do {
                piVar4 = (int *)(iVar8 + uVar20 * 4);
                iVar5 = *piVar4;
                if (iVar5 != 0) {
                  do {
                    iVar5 = *(int *)(iVar5 + 0x14);
                    func_0x018414b4();
                  } while (iVar5 != 0);
                  piVar4 = (int *)(iStack_64 + uVar20 * 4);
                }
                *piVar4 = 0;
                uVar20 = uVar20 + 1;
                iVar8 = iStack_64;
              } while (uVar20 < uStack_60);
            }
            uStack_5c = 0;
            if (iVar8 != 0) {
              func_0x018414bc(iVar8);
            }
            iVar5 = iStack_8c;
            iVar16 = iStack_88;
          }
          else {
            iVar8 = func_0x018414c4(*(int *)(iVar19 + 0xa8),*(undefined4 *)(iVar9 + iRam00d814b8),
                                    *(undefined4 *)(iVar9 + iRam00d814bc),0);
            iVar3 = func_0x018414c4(iVar19,uVar18,uVar10,0);
            iVar19 = func_0x018414c4(iVar19,uVar18,uVar11,0);
            if ((iVar3 != 0) || ((iVar8 != 0 && (*(char *)(iVar8 + 0x16c) != '\0'))))
            goto code_r0x00d812c6;
code_r0x00d8144a:
            if (iVar19 != 0) goto code_r0x00d812c6;
          }
          uStack_d4 = uStack_d4 + 1;
        } while (uStack_d4 < (uintptr_t)(iVar16 - iVar5 >> 2));
      }
      if (iVar5 != 0) {
        func_0x018414b4(iVar5);
      }
    }
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00d82dd2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d83880: Changing call to branch */

static void auto_00d82d2c(int param_1, int *param_2, int *param_3, int *param_4, int *param_5, undefined4 *param_6){
  int **ppiVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r2;
  int iVar7;
  int iVar8;
  int *extraout_r2_00;
  int *piVar9;
  int *extraout_r2_01;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  int *extraout_r3_01;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_cc;
  int iStack_c8;
  code *pcStack_c4;
  code *pcStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  int **ppiStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 auStack_7c [3];
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = iRam00d82f6c + 0xd82d44;
  iVar2 = *(int *)(param_1 + 0xa4);
  iStack_cc = param_1;
  iStack_b4 = iVar10;
  piStack_a4 = param_3;
  if (iVar2 == 0) {
    iVar2 = func_0x00d83ad4();
    iVar10 = extraout_r2;
  }
  iStack_c8 = *(undefined4 *)(iVar10 + iRam00d82f70);
  pcStack_c4 = *(code **)(iVar10 + iRam00d82f74);
  iStack_98 = func_0x018414c4(iVar2,iStack_c8,pcStack_c4,0);
  iVar10 = *param_5;
  iStack_c8 = param_5[1];
  iVar2 = iStack_c8 - iVar10;
  if (0 < (iVar2 >> 2) * 0x286bca1b) {
    iVar6 = 0;
    piVar14 = (int *)(iVar10 + 0x1c);
    do {
      iVar7 = *piVar14;
      piVar9 = piVar14 + 1;
      piVar14 = piVar14 + 0x13;
      iVar6 = (*piVar9 - iVar7 >> 2) * -0x55555555 + iVar6 + 2;
    } while (piVar14 != (int *)(iVar10 + iVar2 + 0x1c));
    if (iVar6 != 0) {
      iVar10 = func_0x00d83aa6();
    }
  }
  puStack_90 = (undefined4 *)0x0;
  if (iVar2 < 0x4c) {
    return;
  }
  iStack_9c = 0;
  iStack_8c = 0;
  do {
    iVar2 = iStack_8c * 0x4c;
    if ((*(int *)(iVar10 + iVar2 + 0x20) - *(int *)(iVar10 + iVar2 + 0x1c) >> 2) * -0x55555555 != 0)
    {
      iVar10 = func_0x00d838a6();
    }
    iStack_ac = 0;
    puStack_b0 = (undefined4 *)0x0;
    iVar6 = *param_4;
    iVar7 = param_4[1];
    iVar10 = iVar10 + iVar2;
    puVar15 = (undefined4 *)(iVar7 - iVar6);
    if ((intptr_t)puVar15 < 0x84) {
      iVar10 = func_0x00d838e4();
    }
    iStack_c8 = ((intptr_t)puVar15 >> 2) * 0x3e0f83e1;
    piVar14 = (int *)(iVar6 + 8);
    iVar8 = 0;
    piStack_bc = (int *)0x0;
    iStack_94 = 0;
    do {
      while( true ) {
        if (((piVar14[0x1b] != *(int *)(iVar10 + 0x34)) ||
            (piVar14[0x1c] != *(int *)(iVar10 + 0x38))) ||
           (piVar14[0x1d] != *(int *)(iVar10 + 0x3c))) break;
        piStack_bc = (int *)*piVar14;
        iVar8 = iVar8 + 1;
        piVar14 = piVar14 + 0x21;
        if (iStack_c8 <= iVar8) goto code_r0x00d82e8c;
      }
      if (((piVar14[0x1b] == *(int *)(iVar10 + 0x28)) && (piVar14[0x1c] == *(int *)(iVar10 + 0x2c)))
         && (piVar14[0x1d] == *(int *)(iVar10 + 0x30))) {
        iStack_94 = *piVar14;
      }
      iVar8 = iVar8 + 1;
      piVar14 = piVar14 + 0x21;
    } while (iVar8 < iStack_c8);
code_r0x00d82e8c:
    pcStack_c4 = (code *)puVar15;
    if (0xb < *(int *)(iVar10 + 0x20) - *(int *)(iVar10 + 0x1c)) {
      pcStack_c0 = (code *)0x0;
      puVar13 = puStack_b0;
      while( true ) {
        if (0x83 < (intptr_t)puVar15) {
          iVar8 = 0;
          iStack_c8 = (intptr_t)pcStack_c0 * 0xc;
          do {
            iVar11 = iVar6 + iVar8 * 0x84;
            piVar14 = (int *)(*(int *)(iVar10 + 0x40) + iStack_c8);
            if (((*(int *)(iVar11 + 0x74) == *piVar14) && (*(int *)(iVar11 + 0x78) == piVar14[1]))
               && (*(int *)(iVar11 + 0x7c) == piVar14[2])) {
              *puVar13 = *(undefined4 *)(iVar11 + 8);
              iVar6 = *param_4;
              iVar7 = param_4[1];
              iVar10 = *param_5 + iVar2;
            }
            iVar8 = iVar8 + 1;
            pcStack_c4 = (code *)puVar13;
          } while (iVar8 < (iVar7 - iVar6 >> 2) * 0x3e0f83e1);
        }
        pcStack_c0 = (code *)((intptr_t)((uintptr_t)pcStack_c0) + 1);
        puVar13 = puVar13 + 1;
        piStack_b8 = param_2;
        if ((*(int *)(iVar10 + 0x20) - *(int *)(iVar10 + 0x1c) >> 2) * -0x55555555 <=
            (intptr_t)pcStack_c0) break;
        puVar15 = (undefined4 *)(iVar7 - iVar6);
      }
    }
    func_0x00b1cb08();
    uVar3 = func_0x00b1cd4c();
    uVar4 = func_0x01843798(0x28);
    func_0x00e31ce4(uVar4,uVar3);
    *(undefined4 *)(iStack_cc + 0x224) = uVar4;
    uVar12 = *puStack_90;
    iStack_c8 = (intptr_t)piStack_bc * 0x84;
    iVar2 = *param_4 + iStack_c8;
    iVar10 = *param_4 + *(int *)(iVar2 + 4) * 0x84;
    uVar3 = func_0x01884ef8(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar10 + 0x1c));
    uVar5 = func_0x01884ef8(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar10 + 0x20));
    puStack_a8 = auStack_7c;
    auStack_7c[0] = func_0x01884ef8(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar10 + 0x18));
    puVar15 = puStack_a8;
    piVar14 = piStack_bc;
    puStack_a8[2] = uVar5;
    iStack_88 = (intptr_t)piVar14 * 0x30;
    pcStack_c4 = (code *)*piStack_a4;
    iVar6 = *param_2 + iStack_88;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    uStack_3c = 0;
    iVar2 = (intptr_t)piVar14 * 0x40 + (intptr_t)pcStack_c4;
    piStack_38 = (int *)0x3f800000;
    puVar15[1] = uVar3;
    iVar10 = iStack_cc;
    ppiStack_a0 = &piStack_e4;
    piStack_e4 = piStack_44;
    uStack_e0 = uStack_40;
    uStack_dc = uStack_3c;
    uStack_d8 = 0x3f800000;
    FUN_00d82644(iStack_cc,puVar15,uVar4,uVar12,iVar6,iVar2,1);
    iVar2 = *(int *)(iVar10 + 0xf4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      iVar6 = *(int *)(**(int **)(iStack_b4 + iRam00d83214) + 0x48);
      iVar10 = func_0x00b1c5dc(*(undefined4 *)(*(int *)(iVar10 + 0xa0) + 0x5c),iVar2,
                               *param_4 + iStack_9c,iVar6,*(undefined4 *)(iVar6 + 0x358),
                               *(undefined4 *)(iVar6 + 0x35c),*(undefined4 *)(iVar6 + 0x360));
      if (iVar10 != 0) {
        piStack_60 = (int *)0x0;
        if (*(int *)(*param_4 + iStack_c8) == 8) {
          func_0x00d839dc();
        }
        iVar10 = iStack_cc + 0x208;
        puVar15 = *(undefined4 **)(iStack_cc + 0x20c);
        if (puVar15 == *(undefined4 **)(iStack_cc + 0x210)) {
          iVar10 = func_0x00d83a84();
          puVar15 = extraout_r3;
        }
        iVar2 = 0;
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = (undefined4)(uintptr_t)(piStack_60);
          iVar2 = *(int *)(iVar10 + 4);
        }
        *(int *)(iVar10 + 4) = iVar2 + 4;
        iVar10 = iStack_c8 + *param_4;
        piStack_44 = (int *)func_0x0188556c(*(undefined4 *)(iVar10 + 0x50));
        uStack_40 = func_0x0188556c(*(undefined4 *)(iVar10 + 0x54));
        uStack_3c = func_0x0188556c(*(undefined4 *)(iVar10 + 0x58));
        piVar14 = (int *)(**(code **)(**(int **)(iStack_98 + iRam00d83218) + 0xa4))();
        iVar10 = (**(code **)(*piVar14 + 0x14))(piVar14,&piStack_44);
        if (iVar10 == 0) {
          iVar10 = func_0x00d839d6();
        }
        iStack_c8 = *(int *)(iStack_b4 + iRam00d8321c);
        pcStack_c4 = *(code **)(iStack_b4 + iRam00d83220);
        iVar2 = func_0x018414c4(iVar10,iStack_c8,pcStack_c4,0);
        iVar10 = iVar2;
        if (iVar2 == 0) {
          iVar10 = func_0x00d839d6();
        }
        func_0x00d8c5dc(iVar10,piStack_60);
        piStack_60[0xc] = iVar2;
        func_0x00b1ff9c(*(undefined4 *)(*(int *)(iStack_cc + 0xa0) + 0x5c));
      }
      piVar14 = *(int **)(iStack_cc + 0xf4);
      iVar10 = iStack_cc + 0x1b4;
      puVar15 = *(undefined4 **)(iStack_cc + 0x1b8);
      piStack_44 = piVar14;
      if (puVar15 == *(undefined4 **)(iStack_cc + 0x1bc)) {
        iVar10 = func_0x00d83a7a();
        piVar14 = extraout_r2_00;
        puVar15 = extraout_r3_00;
      }
      iVar6 = iStack_cc;
      iVar2 = 0;
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = (undefined4)(uintptr_t)(piVar14);
        iVar2 = *(int *)(iVar10 + 4);
      }
      *(int *)(iVar10 + 4) = iVar2 + 4;
      iStack_c8 = *(int *)(iStack_cc + 0x22c);
      iVar10 = func_0x00b211e4(*(undefined4 *)(iStack_cc + 0x228),iStack_c8,iStack_cc + 0x224,0);
      if (*(int *)(iVar6 + 0x22c) == iVar10) {
        func_0x00d839a6();
      }
      uVar3 = *(undefined4 *)(iVar6 + 0xf4);
    }
    iVar10 = iStack_cc;
    *puStack_90 = uVar3;
    iVar2 = iStack_cc + 0x1f0;
    iStack_84 = iStack_94 * 0x30;
    piVar14 = (int *)((*(int *)(*param_2 + iStack_84 + 0x10) - *(int *)(*param_2 + iStack_84 + 0xc)
                      >> 3) * -0x33333333);
    piVar9 = *(int **)(iStack_cc + 500);
    piStack_44 = piVar14;
    if (piVar9 == *(int **)(iStack_cc + 0x1f8)) {
      func_0x00d83a52();
      piVar9 = extraout_r2_01;
      piVar14 = extraout_r3_01;
    }
    iVar6 = 0;
    if (piVar9 != (int *)0x0) {
      *piVar9 = (intptr_t)piVar14;
      iVar6 = *(int *)(iVar10 + 500);
    }
    *(int *)(iVar10 + 500) = iVar6 + 4;
    iVar6 = iStack_ac - (intptr_t)puStack_b0 >> 2;
    if (iVar6 < 1) {
      func_0x00d83a6a();
    }
    pcStack_c4 = (code *)puStack_90;
    iStack_ac = iVar6 + 1;
    iStack_c8 = 1;
    do {
      iVar8 = puStack_b0[iStack_c8 + -1];
      iVar11 = iVar8 * 0x84;
      iVar7 = *param_4 + iVar11;
      pcStack_c0 = *(code **)pcStack_c4;
      iVar6 = *param_4 + *(int *)(iVar7 + 4) * 0x84;
      piStack_bc = (int *)func_0x01884ef8(*(undefined4 *)(iVar7 + 0x1c),
                                          *(undefined4 *)(iVar6 + 0x1c));
      piStack_b8 = (int *)func_0x01884ef8(*(undefined4 *)(iVar7 + 0x20),
                                          *(undefined4 *)(iVar6 + 0x20));
      uVar3 = func_0x01884ef8(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar6 + 0x18));
      ppiVar1 = ppiStack_a0;
      puVar15 = puStack_a8;
      iVar6 = iStack_cc;
      *puStack_a8 = uVar3;
      puStack_a8[1] = (undefined4)(uintptr_t)(piStack_bc);
      puStack_a8[2] = (undefined4)(uintptr_t)(piStack_b8);
      piStack_bc = *(int **)(iStack_cc + 0x224);
      iVar7 = *param_2;
      piStack_b8 = (int *)*piStack_a4;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      uStack_3c = 0;
      piStack_38 = (int *)0x3f800000;
      piVar14 = piStack_b8 + iVar8 * 0x10;
      *ppiStack_a0 = (int *)0x0;
      ppiVar1[1] = (int *)0x0;
      ppiVar1[2] = (int *)0x0;
      ppiVar1[3] = piStack_38;
      FUN_00d82644(iVar6,puVar15,piStack_bc,pcStack_c0,iVar8 * 0x30 + iVar7,piVar14,0);
      if (*(int *)(iVar6 + 0xf4) == 0) {
        uVar3 = 0;
      }
      else {
        iVar7 = *(int *)(**(int **)(iStack_b4 + iRam00d83518) + 0x48);
        iVar6 = func_0x00b1c5dc(*(undefined4 *)(*(int *)(iVar6 + 0xa0) + 0x5c),
                                *(int *)(iVar6 + 0xf4),*param_4 + iStack_9c,
                                *(undefined4 *)(iVar7 + 0x360),*(undefined4 *)(iVar7 + 0x358),
                                *(undefined4 *)(iVar7 + 0x35c),*(undefined4 *)(iVar7 + 0x360));
        if (iVar6 != 0) {
          piStack_60 = (int *)0x0;
          if (*(int *)(*param_4 + iVar11) == 6) {
            piVar14 = (int *)func_0x01843798(0x40);
            pcStack_c0 = *(code **)(iStack_cc + 0x224);
            func_0x00d8e66c(piVar14,iVar6,pcStack_c0);
            pcStack_c0 = *(code **)(*piVar14 + 0x10);
            iVar6 = *param_4 + iVar11;
            piStack_60 = piVar14;
            piStack_bc = (int *)func_0x0188556c(*(undefined4 *)(iVar6 + 0x50));
            piStack_44 = piStack_bc;
            uVar3 = func_0x0188556c(*(undefined4 *)(iVar6 + 0x54));
            uStack_40 = uVar3;
            uStack_3c = func_0x0188556c(*(undefined4 *)(iVar6 + 0x58));
            (*pcStack_c0)(piVar14,piStack_bc,uVar3,uStack_3c);
            if (iStack_98 != 0) {
              func_0x00d8dff8(piStack_60,iStack_98);
            }
          }
          piVar14 = *(int **)(iStack_cc + 0x20c);
          if (piVar14 == *(int **)(iStack_cc + 0x210)) {
            func_0x00d807e0(iStack_cc + 0x208,&piStack_60);
          }
          else {
            iVar6 = 0;
            if (piVar14 != (int *)0x0) {
              *piVar14 = (intptr_t)piStack_60;
              iVar6 = *(int *)(iStack_cc + 0x20c);
            }
            *(int *)(iStack_cc + 0x20c) = iVar6 + 4;
          }
          iVar11 = iVar11 + *param_4;
          piStack_44 = (int *)func_0x0188556c(*(undefined4 *)(iVar11 + 0x50));
          uStack_40 = func_0x0188556c(*(undefined4 *)(iVar11 + 0x54));
          uStack_3c = func_0x0188556c(*(undefined4 *)(iVar11 + 0x58));
          piVar14 = (int *)(**(code **)(**(int **)(iStack_98 + iRam00d8351c) + 0xa4))();
          iVar6 = (**(code **)(*piVar14 + 0x14))(piVar14,&piStack_44);
          if (iVar6 != 0) {
            pcStack_c0 = *(code **)(iStack_b4 + iRam00d83520);
            piStack_bc = *(int **)(iStack_b4 + iRam00d83524);
            iVar6 = func_0x018414c4(iVar6,pcStack_c0,piStack_bc,0);
            if (iVar6 != 0) {
              func_0x00d8c5dc(iVar6,piStack_60);
              piStack_60[0xc] = iVar6;
            }
          }
          func_0x00b1ff9c(*(undefined4 *)(*(int *)(iStack_cc + 0xa0) + 0x5c),piStack_60);
        }
        piStack_44 = *(int **)(iStack_cc + 0xf4);
        puVar15 = *(undefined4 **)(iStack_cc + 0x1b8);
        if (puVar15 == *(undefined4 **)(iStack_cc + 0x1bc)) {
          func_0x00d82be4(iStack_cc + 0x1b4,&piStack_44);
        }
        else {
          iVar6 = 0;
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = (undefined4)(uintptr_t)(piStack_44);
            iVar6 = *(int *)(iStack_cc + 0x1b8);
          }
          *(int *)(iStack_cc + 0x1b8) = iVar6 + 4;
        }
        iVar6 = iStack_cc;
        pcStack_c0 = *(code **)(iStack_cc + 0x22c);
        iVar7 = iStack_cc + 0x224;
        puVar15 = (undefined4 *)
                  func_0x00b211e4(*(undefined4 *)(iStack_cc + 0x228),pcStack_c0,iVar7,0);
        puVar13 = *(undefined4 **)(iVar6 + 0x22c);
        if (puVar13 == puVar15) {
          if (puVar13 == *(undefined4 **)(iStack_cc + 0x230)) {
            func_0x00d80884(iStack_cc + 0x228,iVar7);
            uVar3 = *(undefined4 *)(iStack_cc + 0xf4);
          }
          else {
            iVar6 = 0;
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = *(undefined4 *)(iStack_cc + 0x224);
              iVar6 = *(int *)(iStack_cc + 0x22c);
            }
            *(int *)(iStack_cc + 0x22c) = iVar6 + 4;
            uVar3 = *(undefined4 *)(iStack_cc + 0xf4);
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar6 + 0xf4);
        }
      }
      *(undefined4 *)((intptr_t)pcStack_c4 + 4) = uVar3;
      iVar6 = iStack_c8 * 0x30 + *param_2;
      piStack_44 = (int *)((*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 3) * -0x33333333);
      piVar14 = *(int **)(iVar10 + 500);
      if (piVar14 == *(int **)(iVar10 + 0x1f8)) {
        func_0x006a76cc(iVar2,&piStack_44);
      }
      else {
        iVar6 = 0;
        if (piVar14 != (int *)0x0) {
          *piVar14 = (intptr_t)piStack_44;
          iVar6 = *(int *)(iVar10 + 500);
        }
        *(int *)(iVar10 + 500) = iVar6 + 4;
      }
      pcStack_c4 = (code *)((intptr_t)((uintptr_t)pcStack_c4) + 4);
      iStack_c8 = iStack_c8 + 1;
    } while (iStack_c8 != iStack_ac);
    pcStack_c4 = (code *)puStack_90[iStack_ac + -1];
    iStack_c8 = iStack_94 * 0x84;
    iVar7 = *param_4 + iStack_c8;
    iVar6 = *param_4 + *(int *)(iVar7 + 4) * 0x84;
    uVar3 = func_0x01884ef8(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar6 + 0x1c));
    uVar4 = func_0x01884ef8(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar6 + 0x20));
    uVar5 = func_0x01884ef8(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar6 + 0x18));
    ppiVar1 = ppiStack_a0;
    puVar15 = puStack_a8;
    iVar6 = iStack_cc;
    puStack_a8[1] = uVar3;
    iVar7 = *param_2;
    *puStack_a8 = uVar5;
    puStack_a8[2] = uVar4;
    uVar3 = *(undefined4 *)(iStack_cc + 0x224);
    pcStack_c0 = (code *)*piStack_a4;
    iVar7 = iStack_84 + iVar7;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    uStack_3c = 0;
    piStack_38 = (int *)0x3f800000;
    iVar8 = iStack_94 * 0x40 + (intptr_t)pcStack_c0;
    *ppiStack_a0 = (int *)0x0;
    ppiVar1[1] = (int *)0x0;
    ppiVar1[2] = (int *)0x0;
    ppiVar1[3] = (int *)0x3f800000;
    FUN_00d82644(iVar6,puVar15,uVar3,pcStack_c4,iVar7,iVar8,0);
    iVar6 = *(int *)(iVar6 + 0xf4);
    if (iVar6 == 0) {
code_r0x00d838f4:
      iVar6 = *(int *)(iStack_cc + 0x224);
    }
    else {
      iVar7 = *(int *)(**(int **)(iStack_b4 + iRam00d8392c) + 0x48);
      iVar6 = func_0x00b1c5dc(*(undefined4 *)(*(int *)(iStack_cc + 0xa0) + 0x5c),iVar6,
                              *param_4 + iStack_9c,*(undefined4 *)(iVar7 + 0x360),
                              *(undefined4 *)(iVar7 + 0x358),*(undefined4 *)(iVar7 + 0x35c),
                              *(undefined4 *)(iVar7 + 0x360));
      if (iVar6 != 0) {
        piStack_60 = (int *)0x0;
        if (*(int *)(*param_4 + iStack_c8) == 8) {
          piVar14 = (int *)func_0x01843798(0x40);
          func_0x00d8e66c(piVar14,iVar6,*(undefined4 *)(iStack_cc + 0x224));
          pcStack_c4 = *(code **)(*piVar14 + 0x10);
          iVar6 = *param_4 + iStack_c8;
          piStack_60 = piVar14;
          piVar9 = (int *)func_0x0188556c(*(undefined4 *)(iVar6 + 0x50));
          piStack_44 = piVar9;
          uVar3 = func_0x0188556c(*(undefined4 *)(iVar6 + 0x54));
          uStack_40 = uVar3;
          uStack_3c = func_0x0188556c(*(undefined4 *)(iVar6 + 0x58));
          (*pcStack_c4)(piVar14,piVar9,uVar3,uStack_3c);
          if (iStack_98 != 0) {
            func_0x00d8dff8(piStack_60,iStack_98);
          }
        }
        piVar14 = *(int **)(iStack_cc + 0x20c);
        if (piVar14 == *(int **)(iStack_cc + 0x210)) {
          func_0x00d807e0(iStack_cc + 0x208,&piStack_60);
        }
        else {
          iVar6 = 0;
          if (piVar14 != (int *)0x0) {
            *piVar14 = (intptr_t)piStack_60;
            iVar6 = *(int *)(iStack_cc + 0x20c);
          }
          *(int *)(iStack_cc + 0x20c) = iVar6 + 4;
        }
        iVar6 = *param_4 + iStack_c8;
        piStack_44 = (int *)func_0x0188556c(*(undefined4 *)(iVar6 + 0x50));
        uStack_40 = func_0x0188556c(*(undefined4 *)(iVar6 + 0x54));
        uStack_3c = func_0x0188556c(*(undefined4 *)(iVar6 + 0x58));
        piVar14 = (int *)(**(code **)(**(int **)(iStack_98 + iRam00d83930) + 0xa4))();
        iVar6 = (**(code **)(*piVar14 + 0x14))(piVar14,&piStack_44);
        if (iVar6 != 0) {
          iStack_c8 = *(int *)(iStack_b4 + iRam00d83934);
          pcStack_c4 = *(code **)(iStack_b4 + iRam00d83938);
          iVar6 = func_0x018414c4(iVar6,iStack_c8,pcStack_c4,0);
          if (iVar6 != 0) {
            func_0x00d8c5dc(iVar6,piStack_60);
            piStack_60[0xc] = iVar6;
          }
        }
        func_0x00b1ff9c(*(undefined4 *)(*(int *)(iStack_cc + 0xa0) + 0x5c),piStack_60);
      }
      piStack_44 = *(int **)(iStack_cc + 0xf4);
      puVar15 = *(undefined4 **)(iStack_cc + 0x1b8);
      if (puVar15 == *(undefined4 **)(iStack_cc + 0x1bc)) {
        func_0x00d82be4(iStack_cc + 0x1b4,&piStack_44);
      }
      else {
        iVar6 = 0;
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = (undefined4)(uintptr_t)(piStack_44);
          iVar6 = *(int *)(iStack_cc + 0x1b8);
        }
        *(int *)(iStack_cc + 0x1b8) = iVar6 + 4;
      }
      iVar6 = iStack_cc;
      iStack_c8 = *(int *)(iStack_cc + 0x22c);
      iVar7 = iStack_cc + 0x224;
      piVar14 = (int *)func_0x00b211e4(*(undefined4 *)(iStack_cc + 0x228),iStack_c8,iVar7,0);
      piVar9 = *(int **)(iVar6 + 0x22c);
      if (piVar9 == piVar14) {
        if (piVar9 == *(int **)(iStack_cc + 0x230)) {
          func_0x00d80884(iStack_cc + 0x228,iVar7);
          goto code_r0x00d838f4;
        }
        iVar6 = *(int *)(iStack_cc + 0x224);
        iVar7 = 0;
        if (piVar9 != (int *)0x0) {
          *piVar9 = iVar6;
          iVar7 = *(int *)(iStack_cc + 0x22c);
          iVar6 = *(int *)(iStack_cc + 0x224);
        }
        *(int *)(iStack_cc + 0x22c) = iVar7 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x224);
      }
    }
    iVar7 = iStack_cc;
    piVar14 = *(int **)(*(int *)(*(int *)(iStack_cc + 0xa0) + 0x5c) + 8);
    (**(code **)(*piVar14 + 0x24))(piVar14,*(undefined4 *)(iVar6 + 8));
    iVar6 = *param_4;
    iStack_c8 = *(undefined4 *)(iVar6 + 0x9c);
    uVar3 = *(undefined4 *)(iVar6 + 0x20);
    pcStack_c4 = *(code **)(iVar6 + 0x18);
    pcStack_c0 = *(code **)(iVar6 + 0xa0);
    uVar4 = *(undefined4 *)(iVar6 + 0xa4);
    piStack_bc = *(int **)(iVar6 + 0x1c);
    piVar9 = (int *)(uintptr_t)(puStack_90 + iStack_ac);
    *piVar9 = *(int *)(iVar7 + 0xf4);
    piStack_44 = (int *)((*(int *)(iStack_88 + *param_2 + 0x10) -
                          *(int *)(iStack_88 + *param_2 + 0xc) >> 3) * -0x33333333);
    piVar14 = *(int **)(iVar10 + 500);
    if (piVar14 == *(int **)(iVar10 + 0x1f8)) {
      func_0x006a76cc(iVar2,&piStack_44);
    }
    else {
      iVar2 = 0;
      if (piVar14 != (int *)0x0) {
        *piVar14 = (intptr_t)piStack_44;
        iVar2 = *(int *)(iVar10 + 500);
      }
      *(int *)(iVar10 + 500) = iVar2 + 4;
    }
    if ((*(int *)*param_6 != 0) && (*piVar9 != 0)) {
      uStack_40 = 0x3f800000;
      piStack_60 = (int *)0x3f800000;
      piStack_44 = (int *)0x0;
      uStack_3c = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      func_0x016304c8(&piStack_70,&piStack_60,&piStack_44);
      piStack_b8 = (int *)(**(code **)(**(int **)(*(int *)(*(int *)(iStack_cc + 0xa0) + 0x5c) + 8) +
                                      0x1c))();
      uVar5 = func_0x00b1adc0(*(undefined4 *)*param_6);
      piStack_60 = piStack_70;
      uStack_5c = uStack_6c;
      uStack_58 = uStack_68;
      uStack_54 = uStack_64;
      uStack_50 = func_0x01884ef8(iStack_c8,pcStack_c4);
      uStack_4c = func_0x01884ef8(pcStack_c0,piStack_bc);
      uStack_48 = func_0x01884ef8(uVar4,uVar3);
      iStack_c8 = puStack_90[3];
      uVar3 = func_0x00b1adc0(iStack_c8);
      piStack_44 = piStack_70;
      uStack_40 = uStack_6c;
      uStack_3c = uStack_68;
      piStack_38 = (int *)uStack_64;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      func_0x0143c0c0(piStack_b8,uVar5,&piStack_60,uVar3,&piStack_44);
    }
    if (puStack_b0 != (undefined4 *)0x0) {
      func_0x018414b4(puStack_b0);
    }
    iStack_8c = iStack_8c + 1;
    iVar10 = *param_5;
    iStack_9c = iStack_9c + 0x84;
    iStack_c8 = param_5[1];
    if ((iStack_c8 - iVar10 >> 2) * 0x286bca1b <= iStack_8c) {
      func_0x018414b4(puStack_90);
      return;
    }
  } while( true );
}





/* WARNING: Type propagation algorithm not settling */

static void auto_00d83b24(int param_1, int *******param_2, int *param_3, int *param_4, int *param_5, undefined4 param_6, undefined4 param_7, int param_8){
  int *****pppppiVar1;
  int *******pppppppiVar2;
  int ******ppppppiVar3;
  int *******pppppppiVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *****pppppiVar10;
  int ******ppppppiVar11;
  int *******pppppppiVar12;
  int iVar13;
  int ******ppppppiVar14;
  int ******extraout_r1;
  int *****pppppiVar15;
  int *piVar16;
  int ******extraout_r2;
  int *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int *piVar17;
  int ****ppppiVar18;
  int ******ppppppiVar19;
  undefined4 *extraout_r3;
  int ******extraout_r3_00;
  undefined4 *puVar20;
  undefined4 *extraout_r3_01;
  uint uVar21;
  int iVar22;
  int iVar23;
  int *******pppppppiVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint extraout_r12;
  uint extraout_r12_00;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined8 uVar31;
  undefined4 auStack_a4 [5];
  int ******ppppppiStack_90;
  int iStack_8c;
  int *******pppppppiStack_88;
  int *******pppppppiStack_84;
  int iStack_80;
  int *******pppppppiStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  int *piStack_6c;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  int ******ppppppiStack_44;
  int ******ppppppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iStack_80 = iRam00d83edc + 0xd83b3c;
  iStack_8c = param_1;
  piStack_6c = param_3;
  if (param_8 == 0) {
    func_0x00d84fa4();
  }
  *(int *)(iStack_8c + 0x224) = param_8;
  ppppppiStack_90 = *(int *******)(param_8 + 0x24);
  *(int *)(param_8 + 0x24) = (intptr_t)ppppppiStack_90 + 1;
  *(undefined1 *)(iStack_8c + iRam00d83ee0) = 1;
  iVar6 = (**(code **)(**(int **)(iStack_8c + 0xa0) + 8))();
  if (iVar6 == 0) {
    func_0x00d8490c();
  }
  iVar6 = iStack_8c;
  iVar13 = *param_4;
  if (0x83 < param_4[1] - iVar13) {
    pppppppiStack_84 = (int *******)&pppppppiStack_50;
    puStack_74 = auStack_a4;
    iVar26 = 0;
    do {
      ppppppiStack_90 = (int ******)(iVar26 * 0x84);
      iVar22 = iVar13 + (intptr_t)ppppppiStack_90;
      iVar13 = iVar13 + *(int *)(iVar22 + 4) * 0x84;
      pppppppiStack_88 =
           (int *******)
           func_0x01884ef8(*(undefined4 *)(iVar22 + 0x1c),*(undefined4 *)(iVar13 + 0x1c));
      pppppppiStack_7c =
           (int *******)
           func_0x01884ef8(*(undefined4 *)(iVar22 + 0x20),*(undefined4 *)(iVar13 + 0x20));
      ppppppiVar14 = (int ******)
                     func_0x01884ef8(*(undefined4 *)(iVar22 + 0x18),*(undefined4 *)(iVar13 + 0x18));
      puVar20 = puStack_74;
      pppppppiVar12 = pppppppiStack_84;
      *pppppppiStack_84 = ppppppiVar14;
      pppppppiStack_84[1] = (int ******)pppppppiStack_88;
      pppppppiStack_84[2] = (int ******)pppppppiStack_7c;
      pppppppiStack_88 = *(int ********)(iVar6 + 0x224);
      pppppppiStack_7c = (int *******)(iVar26 * 0x30);
      ppppppiVar14 = *param_2;
      iStack_78 = *piStack_6c;
      ppppppiStack_44 = (int ******)0x0;
      ppppppiStack_40 = (int ******)0x0;
      uStack_3c = 0;
      iVar13 = iVar26 * 0x40 + iStack_78;
      uStack_38 = 0x3f800000;
      *puStack_74 = 0;
      puVar20[1] = 0;
      puVar20[2] = 0;
      puVar20[3] = uStack_38;
      FUN_00d82644(iVar6,pppppppiVar12,pppppppiStack_88,0,ppppppiVar14 + iVar26 * 0xc,iVar13,0);
      if (*(int *)(iVar6 + 0xf4) != 0) {
        piVar17 = (int *)func_0x006a9008(iVar6 + 0x1c0,*param_4 + (intptr_t)ppppppiStack_90 + 8);
        *piVar17 = *(int *)(iVar6 + 0x1b8) - *(int *)(iVar6 + 0x1b4) >> 2;
        ppppppiStack_44 = (int ******)(*(int *)(iVar6 + 0x1b8) - *(int *)(iVar6 + 0x1b4) >> 2);
        puVar20 = (undefined4 *)func_0x009c48a0(iVar6 + 0x1d8,&ppppppiStack_44);
        *puVar20 = *(undefined4 *)((intptr_t)ppppppiStack_90 + *param_4 + 8);
        iVar13 = iVar6 + 0x1b4;
        ppppppiStack_44 = *(int *******)(iVar6 + 0xf4);
        puVar20 = *(undefined4 **)(iVar6 + 0x1b8);
        if (puVar20 == *(undefined4 **)(iVar6 + 0x1bc)) {
          iVar13 = func_0x00d84da0();
          ppppppiStack_44 = extraout_r2;
          puVar20 = extraout_r3;
        }
        iVar22 = 0;
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = (undefined4)(uintptr_t)(ppppppiStack_44);
          iVar22 = *(int *)(iVar13 + 4);
        }
        *(int *)(iVar13 + 4) = iVar22 + 4;
        iVar13 = iVar6 + 0x1f0;
        ppppppiVar14 = (int ******)
                       ((*(int *)((intptr_t)pppppppiStack_7c + (intptr_t)(*param_2 + 4)) -
                         *(int *)((intptr_t)pppppppiStack_7c + (intptr_t)(*param_2 + 3)) >> 3) * -0x33333333);
        piVar17 = *(int **)(iVar6 + 500);
        ppppppiStack_44 = ppppppiVar14;
        if (piVar17 == *(int **)(iVar6 + 0x1f8)) {
          iVar13 = func_0x00d84d96();
          piVar17 = extraout_r2_00;
          ppppppiVar14 = extraout_r3_00;
        }
        iVar22 = 0;
        if (piVar17 != (int *)0x0) {
          *piVar17 = (intptr_t)ppppppiVar14;
          iVar22 = *(int *)(iVar13 + 4);
        }
        *(int *)(iVar13 + 4) = iVar22 + 4;
      }
      iVar13 = *param_4;
      iVar26 = iVar26 + 1;
    } while (iVar26 < (param_4[1] - iVar13 >> 2) * 0x3e0f83e1);
  }
  puVar20 = *(undefined4 **)(iStack_8c + 0x1b4);
  uVar21 = *(int *)(iStack_8c + 0x1b8) - (intptr_t)puVar20 >> 2;
  if (uVar21 == 0) {
    func_0x00d848f0();
    puVar20 = extraout_r3_01;
  }
  *(undefined4 *)(iStack_8c + 0xf4) = *puVar20;
  iVar6 = *(int *)(iStack_8c + 0xa4);
  if (iVar6 == 0) {
    iVar6 = func_0x00d857b8();
  }
  ppppppiStack_90 = *(int *******)(iStack_80 + iRam00d83ee4);
  pppppppiStack_88 = *(int ********)(iStack_80 + iRam00d83ee8);
  uVar7 = func_0x018414c4(iVar6,ppppppiStack_90,pppppppiStack_88,0);
  iVar6 = iStack_8c;
  iVar13 = *param_5;
  if (0x2f < param_5[1] - iVar13) {
    iVar22 = 0;
    ppppppiStack_90 = (int ******)0x0;
    iVar26 = iStack_8c + 0x214;
    pppppppiStack_88 = &ppppppiStack_44;
    pppppppiStack_84 = param_2;
    do {
      iVar28 = (intptr_t)ppppppiStack_90 * 0x30;
      piVar17 = (int *)(iVar13 + iVar28);
      iVar27 = 0;
      if (0x13 < piVar17[1] - *piVar17) {
        do {
          ppppppiVar14 = (int ******)func_0x01843798(0x24);
          func_0x00d8ded0(ppppppiVar14,uVar7);
          iVar13 = iVar27 * 0x14;
          puVar20 = (undefined4 *)(*(int *)(*param_5 + iVar28) + iVar13);
          ppppppiVar14[3] = (int *****)*puVar20;
          ppppppiVar14[4] = (int *****)puVar20[1];
          ppppppiVar14[5] = (int *****)puVar20[2];
          ppppppiVar14[6] = *(int ******)(*(int *)(*param_5 + iVar28) + iVar13 + 0xc);
          ppppppiVar14[7] = *(int ******)(*(int *)(*param_5 + iVar28) + iVar13 + 0x10);
          ppppppiVar14[8] = *(int ******)(*param_4 + iVar22 + 0x5c);
          piVar17 = *(int **)(iVar6 + 0x218);
          ppppppiStack_44 = ppppppiVar14;
          if (piVar17 == *(int **)(iVar6 + 0x21c)) {
            func_0x00d82c88(iVar26,pppppppiStack_88);
          }
          else {
            iVar13 = 0;
            if (piVar17 != (int *)0x0) {
              *piVar17 = (intptr_t)ppppppiVar14;
              iVar13 = *(int *)(iVar6 + 0x218);
            }
            *(int *)(iVar6 + 0x218) = iVar13 + 4;
          }
          iVar13 = *param_5;
          iVar27 = iVar27 + 1;
          piVar17 = (int *)(iVar13 + iVar28);
        } while (iVar27 < (piVar17[1] - *piVar17 >> 2) * -0x33333333);
      }
      if (0x13 < piVar17[4] - piVar17[3]) {
        iVar27 = 0;
        do {
          ppppppiVar14 = (int ******)func_0x01843798(0x24);
          func_0x00d8dd74(ppppppiVar14,uVar7);
          iVar13 = iVar27 * 0x14;
          puVar20 = (undefined4 *)(*(int *)(*param_5 + iVar28 + 0xc) + iVar13);
          ppppppiVar14[3] = (int *****)*puVar20;
          ppppppiVar14[4] = (int *****)puVar20[1];
          ppppppiVar14[5] = (int *****)puVar20[2];
          ppppppiVar14[6] = *(int ******)(*(int *)(*param_5 + iVar28 + 0xc) + iVar13 + 0xc);
          ppppppiVar14[7] = *(int ******)(*(int *)(*param_5 + iVar28 + 0xc) + iVar13 + 0x10);
          ppppppiVar14[8] = *(int ******)(*param_4 + iVar22 + 0x5c);
          piVar17 = *(int **)(iVar6 + 0x218);
          ppppppiStack_44 = ppppppiVar14;
          if (piVar17 == *(int **)(iVar6 + 0x21c)) {
            func_0x00d82c88(iVar26,pppppppiStack_88);
          }
          else {
            iVar13 = 0;
            if (piVar17 != (int *)0x0) {
              *piVar17 = (intptr_t)ppppppiVar14;
              iVar13 = *(int *)(iVar6 + 0x218);
            }
            *(int *)(iVar6 + 0x218) = iVar13 + 4;
          }
          iVar13 = *param_5;
          iVar27 = iVar27 + 1;
          piVar17 = (int *)(iVar13 + iVar28);
        } while (iVar27 < (piVar17[4] - piVar17[3] >> 2) * -0x33333333);
      }
      if (0x5b < piVar17[7] - piVar17[6]) {
        pppppiVar10 = (int *****)0x0;
        do {
          ppppppiVar14 = (int ******)func_0x01843798(0x2c);
          func_0x00d8dde8(ppppppiVar14,uVar7);
          iVar13 = (intptr_t)pppppiVar10 * 0x5c;
          puVar20 = (undefined4 *)(*(int *)(*param_5 + iVar28 + 0x18) + iVar13);
          ppppppiVar14[3] = (int *****)*puVar20;
          ppppppiVar14[4] = (int *****)puVar20[1];
          ppppppiVar14[5] = (int *****)puVar20[2];
          ppppppiVar14[6] = *(int ******)(*(int *)(*param_5 + iVar28 + 0x18) + iVar13 + 0xc);
          ppppppiVar14[7] = *(int ******)(*(int *)(*param_5 + iVar28 + 0x18) + iVar13 + 0x10);
          pppppiVar15 = *(int ******)(*param_4 + iVar22 + 0x5c);
          ppppppiVar14[9] = pppppiVar10;
          ppppppiVar14[8] = pppppiVar15;
          ppppppiVar14[10] = (int *****)ppppppiStack_90;
          piVar17 = *(int **)(iVar6 + 0x218);
          ppppppiStack_44 = ppppppiVar14;
          if (*(int **)(iVar6 + 0x21c) == piVar17) {
            func_0x00d82c88(iVar26,pppppppiStack_88);
          }
          else {
            iVar13 = 0;
            if (piVar17 != (int *)0x0) {
              *piVar17 = (intptr_t)ppppppiVar14;
              iVar13 = *(int *)(iVar6 + 0x218);
            }
            *(int *)(iVar6 + 0x218) = iVar13 + 4;
          }
          iVar13 = *param_5;
          pppppiVar10 = (int *****)((intptr_t)pppppiVar10 + 1);
          piVar17 = (int *)(iVar13 + iVar28);
        } while ((intptr_t)pppppiVar10 < (piVar17[7] - piVar17[6] >> 2) * -0x1642c859);
      }
      if (0x1f < piVar17[10] - piVar17[9]) {
        pppppiVar10 = (int *****)0x0;
        do {
          ppppppiVar14 = (int ******)func_0x01843798(0x2c);
          func_0x00d8de5c(ppppppiVar14,uVar7);
          iVar13 = (intptr_t)pppppiVar10 * 0x20;
          puVar20 = (undefined4 *)(*(int *)(*param_5 + iVar28 + 0x24) + iVar13);
          ppppppiVar14[3] = (int *****)*puVar20;
          ppppppiVar14[4] = (int *****)puVar20[1];
          ppppppiVar14[5] = (int *****)puVar20[2];
          ppppppiVar14[6] = *(int ******)(*(int *)(*param_5 + iVar28 + 0x24) + iVar13 + 0xc);
          ppppppiVar14[7] = *(int ******)(*(int *)(*param_5 + iVar28 + 0x24) + iVar13 + 0x10);
          pppppiVar15 = *(int ******)(*param_4 + iVar22 + 0x5c);
          ppppppiVar14[9] = pppppiVar10;
          ppppppiVar14[8] = pppppiVar15;
          ppppppiVar14[10] = (int *****)ppppppiStack_90;
          piVar17 = *(int **)(iVar6 + 0x218);
          ppppppiStack_44 = ppppppiVar14;
          if (*(int **)(iVar6 + 0x21c) == piVar17) {
            func_0x00d82c88(iVar26,pppppppiStack_88);
          }
          else {
            iVar13 = 0;
            if (piVar17 != (int *)0x0) {
              *piVar17 = (intptr_t)ppppppiVar14;
              iVar13 = *(int *)(iVar6 + 0x218);
            }
            *(int *)(iVar6 + 0x218) = iVar13 + 4;
          }
          iVar13 = *param_5;
          pppppiVar10 = (int *****)((intptr_t)pppppiVar10 + 1);
        } while ((intptr_t)pppppiVar10 <
                 *(int *)(iVar13 + iVar28 + 0x28) - *(int *)(iVar13 + iVar28 + 0x24) >> 5);
      }
      ppppppiStack_90 = (int ******)((intptr_t)ppppppiStack_90 + 1);
      iVar22 = iVar22 + 0x84;
    } while ((intptr_t)ppppppiStack_90 < (param_5[1] - iVar13 >> 4) * -0x55555555);
    uVar21 = *(int *)(iStack_8c + 0x1b8) - *(int *)(iStack_8c + 0x1b4) >> 2;
    param_2 = pppppppiStack_84;
  }
  uVar31 = CONCAT44(uVar21,*(int *)(iStack_8c + iRam00d8434c));
  ppppppiStack_90 = *(int *******)(iStack_8c + iRam00d84350);
  iVar6 = (intptr_t)ppppppiStack_90 - *(int *)(iStack_8c + iRam00d8434c);
  uVar25 = iRam00d84354 * (iVar6 >> 2);
  if (uVar25 < uVar21) {
    uVar31 = func_0x00d848ac();
    iVar6 = extraout_r2_01;
    uVar25 = extraout_r12;
  }
  uVar21 = (uintptr_t)((ulonglong)uVar31 >> 0x20);
  iVar13 = (intptr_t)uVar31;
  if (uVar21 < uVar25) {
    iVar6 = iVar13 + uVar21 * 0x54;
    *(int *)(iStack_8c + iRam00d84350) = iVar6;
    iVar6 = iVar6 - iVar13;
    uVar25 = iRam00d84354 * (iVar6 >> 2);
  }
  iVar26 = iRam00d8435c;
  iVar22 = *(int *)(iStack_8c + iRam00d84358);
  ppppppiStack_90 = *(int *******)(iStack_8c + iRam00d8435c);
  uVar21 = (intptr_t)ppppppiStack_90 - iVar22 >> 6;
  uVar30 = uVar25 <= uVar21;
  uVar29 = uVar21 == uVar25;
  if (!(bool)uVar30) {
    iVar13 = func_0x00d848ce();
    iVar6 = extraout_r2_02;
    uVar25 = extraout_r12_00;
  }
  iVar28 = iStack_8c;
  if ((bool)uVar30 && !(bool)uVar29) {
    *(uint *)(iStack_8c + iVar26) = iVar22 + uVar25 * 0x40;
  }
  iVar26 = iRam00d8434c;
  if (0x53 < iVar6) {
    ppppppiStack_90 = (int ******)0x0;
    pppppppiStack_84 = (int *******)&pppppppiStack_50;
    iVar6 = 0;
    pppppppiStack_7c = param_2;
    do {
      uVar7 = func_0x01885094(*(undefined4 *)(iVar28 + 0x40));
      uVar9 = func_0x01885094(*(undefined4 *)(iVar28 + 0x44));
      puVar20 = (undefined4 *)(iVar13 + iVar6);
      uVar8 = func_0x01885094(*(undefined4 *)(iVar28 + 0x3c));
      puVar20[1] = uVar7;
      *puVar20 = uVar8;
      puVar20[2] = uVar9;
      iVar13 = *(int *)(iVar28 + iVar26);
      uVar7 = func_0x01885094(*(undefined4 *)(iVar28 + 0x40));
      uVar9 = func_0x01885094(*(undefined4 *)(iVar28 + 0x44));
      iVar13 = iVar13 + iVar6;
      uVar8 = func_0x01885094(*(undefined4 *)(iVar28 + 0x3c));
      *(undefined4 *)(iVar13 + 0x10) = uVar7;
      *(undefined4 *)(iVar13 + 0x14) = uVar9;
      *(undefined4 *)(iVar13 + 0xc) = uVar8;
      iVar13 = *(int *)(iVar28 + iVar26) + iVar6;
      *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar28 + 0xd4);
      *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar28 + 0xd8);
      *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar28 + 0xdc);
      *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(iVar28 + 0xe0);
      pppppppiStack_88 = *(int ********)(iVar28 + 0xd4);
      iVar13 = *(int *)(iVar28 + iVar26) + iVar6;
      *(int ********)(iVar13 + 0x28) = pppppppiStack_88;
      *(undefined4 *)(iVar13 + 0x2c) = *(undefined4 *)(iVar28 + 0xd8);
      *(undefined4 *)(iVar13 + 0x30) = *(undefined4 *)(iVar28 + 0xdc);
      *(undefined4 *)(iVar13 + 0x34) = *(undefined4 *)(iVar28 + 0xe0);
      iVar13 = *(int *)(iVar28 + iVar26);
      uVar7 = func_0x01885094(*(undefined4 *)(iVar28 + 0x40));
      uVar7 = func_0x01885140(uVar7,uRam00d84360);
      uVar9 = func_0x01885094(*(undefined4 *)(iVar28 + 0x44));
      uVar9 = func_0x01885140(uVar9,uRam00d84360);
      uVar8 = func_0x01885094(*(undefined4 *)(iVar28 + 0x3c));
      iVar13 = iVar13 + iVar6;
      uVar8 = func_0x01885140(uVar8,uRam00d84360);
      *(undefined4 *)(iVar13 + 0x3c) = uVar7;
      *(undefined4 *)(iVar13 + 0x40) = uVar9;
      *(undefined4 *)(iVar13 + 0x38) = uVar8;
      iVar13 = *(int *)(iVar28 + iVar26) + iVar6;
      *(undefined4 *)(iVar13 + 0x44) = *(undefined4 *)(iVar28 + 0xd4);
      *(undefined4 *)(iVar13 + 0x48) = *(undefined4 *)(iVar28 + 0xd8);
      *(undefined4 *)(iVar13 + 0x4c) = *(undefined4 *)(iVar28 + 0xdc);
      *(undefined4 *)(iVar13 + 0x50) = *(undefined4 *)(iVar28 + 0xe0);
      pppppppiStack_88 =
           (int *******)(*(int *)(iVar28 + iRam00d84358) + (intptr_t)ppppppiStack_90 * 0x40);
      ppppppiStack_44 = (int ******)0x3f800000;
      ppppppiStack_40 = (int ******)0x3f800000;
      uStack_3c = 0x3f800000;
      iVar13 = *(int *)(iVar28 + iVar26) + iVar6;
      ppppppiVar14 = (int ******)func_0x018852d8(*(undefined4 *)(iVar13 + 0x3c),uRam00d84360);
      ppppppiVar11 = (int ******)func_0x018852d8(*(undefined4 *)(iVar13 + 0x40),uRam00d84360);
      ppppppiVar19 = (int ******)func_0x018852d8(*(undefined4 *)(iVar13 + 0x38),uRam00d84360);
      pppppppiStack_84[1] = ppppppiVar14;
      *pppppppiStack_84 = ppppppiVar19;
      pppppppiStack_84[2] = ppppppiVar11;
      func_0x00e5847c(pppppppiStack_88,&ppppppiStack_44,iVar13 + 0x44);
      iVar13 = *(int *)(iVar28 + iVar26);
      ppppppiStack_90 = (int ******)((intptr_t)ppppppiStack_90 + 1);
      iVar6 = iVar6 + 0x54;
    } while ((intptr_t)ppppppiStack_90 < iRam00d84354 * (*(int *)(iVar28 + iRam00d84350) - iVar13 >> 2));
    param_2 = pppppppiStack_7c;
  }
  iVar6 = *(int *)(iStack_8c + 0xa4);
  if (iVar6 == 0) {
    iVar6 = func_0x00d857a0();
  }
  ppppppiStack_90 = *(int *******)(iStack_80 + iRam00d84364);
  pppppppiStack_88 = *(int ********)(iStack_80 + iRam00d84368);
  func_0x018414c4(iVar6,ppppppiStack_90,pppppppiStack_88,0);
  func_0x00d269f0();
  ppppppiVar14 = *param_2;
  if ((intptr_t)param_2[1] - (intptr_t)ppppppiVar14 < 0x30) {
    func_0x00d85786();
    ppppppiVar14 = extraout_r1;
  }
  iVar6 = iStack_8c;
  iVar26 = iStack_8c + 0x1fc;
  uVar21 = 0;
  iVar13 = 0;
  do {
    ppppppiStack_44 =
         (int ******)
         (((intptr_t)ppppppiVar14[iVar13 * 0xc + 4] - (intptr_t)ppppppiVar14[iVar13 * 0xc + 3] >> 3) *
         -0x33333333);
    piVar17 = *(int **)(iVar6 + 0x200);
    if (piVar17 == *(int **)(iVar6 + 0x204)) {
      func_0x006a76cc(iVar26,&ppppppiStack_44);
    }
    else {
      iVar22 = 0;
      if (piVar17 != (int *)0x0) {
        *piVar17 = (intptr_t)ppppppiStack_44;
        iVar22 = *(int *)(iVar6 + 0x200);
      }
      *(int *)(iVar6 + 0x200) = iVar22 + 4;
    }
    iVar27 = iStack_8c;
    iVar28 = iRam00d8464c;
    iVar22 = iRam00d84648;
    ppppppiVar14 = *param_2;
    iVar23 = iVar13 + 1;
    uVar21 = ((intptr_t)ppppppiVar14[iVar13 * 0xc + 4] - (intptr_t)ppppppiVar14[iVar13 * 0xc + 3] >> 3) *
             -0x33333333 + uVar21;
    iVar13 = iVar23;
  } while (iVar23 < ((intptr_t)param_2[1] - (intptr_t)ppppppiVar14 >> 4) * -0x55555555);
  iVar6 = *(int *)(iStack_8c + iRam00d84648);
  ppppppiStack_90 = *(int *******)(iStack_8c + iRam00d8464c);
  uVar25 = ((intptr_t)ppppppiStack_90 - iVar6 >> 2) * iRam00d84650;
  if (uVar25 < uVar21) {
    func_0x00d80928(iStack_8c + iRam00d84648,uVar21 - uVar25);
    iVar13 = *(int *)(iVar27 + iVar28);
    iVar6 = *(int *)(iVar27 + iVar22);
  }
  else if (uVar21 < uVar25) {
    iVar13 = iVar6 + uVar21 * 0x54;
    *(int *)(iStack_8c + iRam00d8498c) = iVar13;
  }
  else {
    iVar13 = *(int *)(iStack_8c + iRam00d8464c);
  }
  iVar22 = iStack_8c;
  iVar26 = iRam00d84648;
  if (0x53 < iVar13 - iVar6) {
    iVar13 = 0;
    iVar28 = 0;
    pppppppiStack_88 = param_2;
    do {
      uVar7 = func_0x01885094(*(undefined4 *)(iVar22 + 0x40));
      ppppppiStack_90 = (int ******)func_0x01885094(*(undefined4 *)(iVar22 + 0x44));
      puVar20 = (undefined4 *)(iVar6 + iVar13);
      uVar9 = func_0x01885094(*(undefined4 *)(iVar22 + 0x3c));
      puVar20[1] = uVar7;
      *puVar20 = uVar9;
      puVar20[2] = (undefined4)(uintptr_t)(ppppppiStack_90);
      iVar6 = *(int *)(iVar22 + iVar26);
      uVar7 = func_0x01885094(*(undefined4 *)(iVar22 + 0x40));
      ppppppiStack_90 = (int ******)func_0x01885094(*(undefined4 *)(iVar22 + 0x44));
      iVar6 = iVar6 + iVar13;
      uVar9 = func_0x01885094(*(undefined4 *)(iVar22 + 0x3c));
      *(undefined4 *)(iVar6 + 0x10) = uVar7;
      *(undefined4 *)(iVar6 + 0xc) = uVar9;
      *(int *******)(iVar6 + 0x14) = ppppppiStack_90;
      iVar6 = *(int *)(iVar22 + iVar26) + iVar13;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar22 + 0xd4);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar22 + 0xd8);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar22 + 0xdc);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar22 + 0xe0);
      iVar6 = *(int *)(iVar22 + iVar26) + iVar13;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar22 + 0xd4);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar22 + 0xd8);
      *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar22 + 0xdc);
      *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar22 + 0xe0);
      iVar6 = *(int *)(iVar22 + iVar26);
      uVar7 = func_0x01885094(*(undefined4 *)(iVar22 + 0x40));
      ppppppiStack_90 = (int ******)func_0x01885140(uVar7,uRam00d84654);
      uVar7 = func_0x01885094(*(undefined4 *)(iVar22 + 0x44));
      uVar7 = func_0x01885140(uVar7,uRam00d84654);
      uVar9 = func_0x01885094(*(undefined4 *)(iVar22 + 0x3c));
      iVar6 = iVar6 + iVar13;
      uVar9 = func_0x01885140(uVar9,uRam00d84654);
      *(undefined4 *)(iVar6 + 0x38) = uVar9;
      iVar27 = iRam00d84650;
      *(int *******)(iVar6 + 0x3c) = ppppppiStack_90;
      *(undefined4 *)(iVar6 + 0x40) = uVar7;
      iVar6 = *(int *)(iVar22 + iVar26) + iVar13;
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar22 + 0xd4);
      iVar13 = iVar13 + 0x54;
      *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar22 + 0xd8);
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar22 + 0xdc);
      *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar22 + 0xe0);
      iVar6 = *(int *)(iVar22 + iVar26);
      iVar28 = iVar28 + 1;
      ppppppiStack_90 = *(int *******)(iVar22 + iRam00d8464c);
    } while (iVar28 < ((intptr_t)ppppppiStack_90 - iVar6 >> 2) * iVar27);
    param_2 = pppppppiStack_88;
  }
  iVar6 = *(int *)(iStack_8c + 0x1b4);
  iStack_78 = 0;
  if (3 < *(int *)(iStack_8c + 0x1b8) - iVar6) {
    puStack_74 = (undefined4 *)0x1b4;
    do {
      iVar13 = iStack_78;
      if (*(int *)(iVar6 + iStack_78 * 4) != 0) {
        iVar26 = func_0x00b1adc0();
        iVar6 = iStack_8c;
        if (iVar26 != 0) {
          ppppppiStack_90 = *(int *******)(iStack_8c + (intptr_t)puStack_74);
          piVar17 = (int *)func_0x00b1adc0(ppppppiStack_90[iVar13]);
          iVar6 = func_0x00d8118c(iVar6,iStack_78);
          pppppppiStack_84 = (int *******)(iVar6 * 0x30);
          pppppiVar15 = (*param_2)[iVar6 * 0xc];
          pppppiVar10 = (*param_2 + iVar6 * 0xc)[1];
          iVar6 = 0;
          if (0 < ((intptr_t)pppppiVar10 - (intptr_t)pppppiVar15 >> 2) * 0x38e38e39) {
            do {
              ppppiVar18 = *pppppiVar15;
              pppppiVar1 = pppppiVar15 + 1;
              pppppiVar15 = pppppiVar15 + 9;
              iVar6 = ((intptr_t)*pppppiVar1 - (intptr_t)ppppiVar18 >> 2) * -0x55555555 + iVar6;
            } while (pppppiVar10 != pppppiVar15);
          }
          iVar13 = (**(code **)(**(int **)(iStack_8c + 0xa0) + 8))();
          ppppppiVar14 = *param_2;
          iStack_80 = 0;
          if (iVar13 == 0) {
            iStack_80 = (*(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(ppppppiVar14 + 4)) -
                         *(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(ppppppiVar14 + 3)) >> 3) *
                        -0x33333333;
          }
          iVar13 = *(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(ppppppiVar14 + 9));
          iStack_80 = iStack_80 + iVar6;
          uVar21 = 0;
          if ((*(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(ppppppiVar14 + 10)) - iVar13 >> 2) *
              0x38e38e39 != 0) {
            pppppppiStack_88 = (int *******)(iStack_8c + iRam00d84658);
            do {
              piVar16 = (int *)(iVar13 + uVar21 * 0x24);
              iVar6 = (piVar16[1] - *piVar16 >> 2) * -0x55555555;
              ppppppiStack_44 = (int ******)0x0;
              ppppppiStack_40 = (int ******)0x0;
              uStack_3c = 0;
              if (iVar6 != 0) {
                func_0x00b1d44c(&ppppppiStack_44,iVar6);
              }
              iVar13 = iStack_80;
              (**(code **)(*piVar17 + 0x60))(piVar17,ppppppiStack_44,iVar6);
              iStack_80 = iVar13 + iVar6;
              puVar20 = *(undefined4 **)
                         (*(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(*param_2 + 9)) + uVar21 * 0x24 +
                         0x18);
              ppppppiStack_90 = (int ******)func_0x0188556c(*puVar20);
              ppppppiVar14 = (int ******)func_0x0188556c(puVar20[1]);
              ppppppiVar11 = (int ******)func_0x0188556c(puVar20[2]);
              pppppppiVar4 = *(int ********)(iStack_8c + iRam00d8465c);
              pppppppiVar24 = pppppppiStack_88;
              pppppppiVar12 = pppppppiStack_88;
              if (*(int ********)(iStack_8c + iRam00d8465c) == (int *******)0x0) {
code_r0x00d8474a:
                iVar6 = iStack_8c + iRam00d84984;
                pppppppiStack_7c = pppppppiVar12;
                pppppppiVar12 = (int *******)func_0x01843798(0x28);
                pppppppiVar12[5] = ppppppiVar14;
                pppppppiVar12[6] = ppppppiVar11;
                pppppppiVar12[4] = ppppppiStack_90;
                pppppppiVar12[7] = (int ******)0x0;
                pppppppiVar12[8] = (int ******)0x0;
                pppppppiVar12[9] = (int ******)0x0;
                func_0x00d340f0(&pppppppiStack_50,iVar6,pppppppiStack_7c,pppppppiVar12 + 4);
                pppppppiStack_7c = pppppppiStack_50;
                if (pppppppiStack_4c == (int *******)0x0) {
                  func_0x018414b4(pppppppiVar12);
                  pppppppiVar12 = pppppppiStack_7c;
                  ppppppiVar19 = ppppppiStack_44;
                  ppppppiVar3 = ppppppiStack_40;
                }
                else {
                  if ((pppppppiStack_50 == (int *******)0x0) &&
                     (pppppppiStack_88 != pppppppiStack_4c)) {
                    bVar5 = true;
                    if (((intptr_t)pppppppiStack_4c[5] <= (intptr_t)ppppppiVar14) &&
                       (bVar5 = false, (intptr_t)ppppppiVar14 <= (intptr_t)pppppppiStack_4c[5])) {
                      bVar5 = true;
                      if (((intptr_t)pppppppiStack_4c[6] <= (intptr_t)ppppppiVar11) &&
                         (bVar5 = false, (intptr_t)ppppppiVar11 <= (intptr_t)pppppppiStack_4c[6])) {
                        bVar5 = (intptr_t)ppppppiStack_90 < (intptr_t)pppppppiStack_4c[4];
                      }
                    }
                  }
                  else {
                    bVar5 = true;
                  }
                  func_0x0185ec2c(bVar5,pppppppiVar12,pppppppiStack_4c,pppppppiStack_88);
                  *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + 1;
                  ppppppiVar19 = ppppppiStack_44;
                  ppppppiVar3 = ppppppiStack_40;
                }
              }
              else {
                do {
                  while( true ) {
                    pppppppiVar12 = pppppppiVar4;
                    if (((intptr_t)ppppppiVar14 <= (intptr_t)pppppppiVar12[5]) &&
                       (((intptr_t)ppppppiVar14 < (intptr_t)pppppppiVar12[5] ||
                        (((intptr_t)ppppppiVar11 <= (intptr_t)pppppppiVar12[6] &&
                         (((intptr_t)ppppppiVar11 < (intptr_t)pppppppiVar12[6] ||
                          ((intptr_t)ppppppiStack_90 <= (intptr_t)pppppppiVar12[4])))))))) break;
                    pppppppiVar2 = pppppppiVar12 + 3;
                    pppppppiVar4 = (int *******)*pppppppiVar2;
                    pppppppiVar12 = pppppppiVar24;
                    if ((int *******)*pppppppiVar2 == (int *******)0x0) goto code_r0x00d84688;
                  }
                  pppppppiVar4 = (int *******)pppppppiVar12[2];
                  pppppppiVar24 = pppppppiVar12;
                } while ((int *******)pppppppiVar12[2] != (int *******)0x0);
code_r0x00d84688:
                if (pppppppiStack_88 == pppppppiVar12) goto code_r0x00d8474a;
                if ((intptr_t)ppppppiVar14 < (intptr_t)pppppppiVar12[5]) goto code_r0x00d8474a;
                ppppppiVar19 = ppppppiStack_44;
                ppppppiVar3 = ppppppiStack_40;
                if ((intptr_t)ppppppiVar14 <= (intptr_t)pppppppiVar12[5]) {
                  if (((intptr_t)ppppppiVar11 < (intptr_t)pppppppiVar12[6]) ||
                     (((intptr_t)ppppppiVar11 <= (intptr_t)pppppppiVar12[6] &&
                      ((intptr_t)ppppppiStack_90 < (intptr_t)pppppppiVar12[4])))) goto code_r0x00d8474a;
                }
              }
              ppppppiStack_44 = ppppppiVar19;
              ppppppiStack_40 = ppppppiVar3;
              if (&ppppppiStack_44 != pppppppiVar12 + 7) {
                ppppppiVar14 = pppppppiVar12[7];
                iVar6 = (intptr_t)ppppppiVar3 - (intptr_t)ppppppiVar19;
                uVar25 = iVar6 >> 2;
                if ((uintptr_t)((intptr_t)pppppppiVar12[9] - (intptr_t)ppppppiVar14 >> 2) < uVar25) {
                  if (uVar25 == 0) {
                    ppppppiStack_90 = (int ******)0x0;
                    ppppppiVar14 = ppppppiStack_90;
                  }
                  else {
                    if (uRam00d84988 < uVar25) {
                      func_0x00d85770();
                    }
                    ppppppiStack_90 = (int ******)func_0x01843798(iVar6);
                    ppppppiVar14 = ppppppiStack_90;
                  }
                  for (; ppppppiVar19 != ppppppiVar3; ppppppiVar19 = ppppppiVar19 + 1) {
                    if (ppppppiVar14 != (int ******)0x0) {
                      *ppppppiVar14 = *ppppppiVar19;
                    }
                    ppppppiVar14 = ppppppiVar14 + 1;
                  }
                  if (pppppppiVar12[7] != (int ******)0x0) {
                    func_0x018414b4();
                  }
                  pppppppiVar12[7] = ppppppiStack_90;
                  ppppppiVar14 = (int ******)((intptr_t)ppppppiStack_90 + iVar6);
                  pppppppiVar12[9] = ppppppiVar14;
                }
                else {
                  ppppppiVar11 = pppppppiVar12[8];
                  iVar13 = (intptr_t)ppppppiVar11 - (intptr_t)ppppppiVar14;
                  if ((uintptr_t)(iVar13 >> 2) < uVar25) {
                    if (iVar13 >> 2 != 0) {
                      FUN_006424e4(ppppppiVar14,ppppppiVar19);
                      ppppppiVar14 = pppppppiVar12[7];
                      iVar13 = (intptr_t)pppppppiVar12[8] - (intptr_t)ppppppiVar14;
                      ppppppiVar11 = pppppppiVar12[8];
                    }
                    ppppppiVar19 = (int ******)((intptr_t)ppppppiStack_44 + iVar13);
                    if (ppppppiVar19 == ppppppiStack_40) goto code_r0x00d846dc;
                    do {
                      if (ppppppiVar11 != (int ******)0x0) {
                        *ppppppiVar11 = *ppppppiVar19;
                      }
                      ppppppiVar19 = ppppppiVar19 + 1;
                      ppppppiVar11 = ppppppiVar11 + 1;
                    } while (ppppppiVar19 != ppppppiStack_40);
                    ppppppiVar14 = (int ******)((intptr_t)pppppppiVar12[7] + iVar6);
                  }
                  else if (uVar25 == 0) {
code_r0x00d846dc:
                    ppppppiVar14 = (int ******)((intptr_t)ppppppiVar14 + iVar6);
                  }
                  else {
                    FUN_006424e4(ppppppiVar14,ppppppiVar19,iVar6);
                    ppppppiVar14 = (int ******)((intptr_t)pppppppiVar12[7] + iVar6);
                  }
                }
                pppppppiVar12[8] = ppppppiVar14;
              }
              if (ppppppiStack_44 != (int ******)0x0) {
                func_0x018414b4();
              }
              uVar21 = uVar21 + 1;
              iVar13 = *(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(*param_2 + 9));
            } while (uVar21 < (uintptr_t)((*(int *)((intptr_t)pppppppiStack_84 + (intptr_t)(*param_2 + 10)) -
                                      iVar13 >> 2) * 0x38e38e39));
          }
        }
      }
      iStack_78 = iStack_78 + 1;
      iVar6 = *(int *)(iStack_8c + (intptr_t)puStack_74);
    } while (iStack_78 < *(int *)(iStack_8c + 0x1b8) - iVar6 >> 2);
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00d804f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d80652: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d8065a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00d7fa78) */
/* WARNING: Removing unreachable block (ram,0x00d7fa90) */
/* WARNING: Removing unreachable block (ram,0x00d7fa92) */
/* WARNING: Removing unreachable block (ram,0x00d7fa96) */
/* WARNING: Removing unreachable block (ram,0x00d7faa2) */
/* WARNING: Removing unreachable block (ram,0x00d7faaa) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00d7f6a8(int param_1){
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 **ppuVar22;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 **extraout_r1_01;
  undefined4 **ppuVar23;
  int extraout_r2;
  int extraout_r2_00;
  int iVar24;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar25;
  undefined4 uVar26;
  int iVar27;
  undefined4 *puVar28;
  uint uVar29;
  undefined4 **ppuVar30;
  int iVar31;
  undefined4 **ppuVar32;
  int iVar33;
  undefined4 *puVar34;
  bool bVar35;
  int iStack_e8;
  int iStack_e4;
  int iStack_d8;
  undefined4 **ppuStack_c0;
  undefined4 **ppuStack_b8;
  undefined4 *puStack_b4;
  undefined4 **ppuStack_ac;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 **ppuStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  iVar24 = iRam00d7fa14;
  iVar6 = iRam00d7fa10;
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + iRam00d7fa04);
    if (0 < iVar5) {
      iVar15 = *(int *)(param_1 + iRam00d7fa08);
      if (0x1b < *(int *)(param_1 + iRam00d7fa0c) - iVar15) {
        iVar31 = 0;
        iVar27 = 0;
        do {
          if (iVar27 < iRam00d7fa18 * (*(int *)(param_1 + iVar24) - *(int *)(param_1 + iVar6) >> 2))
          {
            iVar33 = *(int *)(param_1 + iVar6) + iVar31 * 3 + 0x28;
            uVar25 = func_0x01885094(iVar5);
            uVar25 = func_0x018852d8(0x3f800000,uVar25);
            func_0x00e5a108(iVar33,iVar33,iVar15 + iVar31 + 0xc,uVar25);
            iVar5 = *(int *)(param_1 + iRam00d7fa04);
          }
          iVar27 = iVar27 + 1;
          iVar31 = iVar31 + 0x1c;
          iVar15 = *(int *)(param_1 + iRam00d7fa08);
        } while (iVar27 < (*(int *)(param_1 + iRam00d7fa0c) - iVar15 >> 2) * -0x49249249);
      }
      *(int *)(param_1 + iRam00d7fa04) = iVar5 + -1;
    }
    iVar6 = iRam00d7fa14;
    iVar24 = *(int *)(param_1 + iRam00d7fa1c);
    if (iVar24 < 1) {
      return;
    }
    iVar5 = *(int *)(param_1 + iRam00d7fa08);
    if (0x1b < *(int *)(param_1 + iRam00d7fa0c) - iVar5) {
      iVar27 = 0;
      iVar15 = 0;
      do {
        if (iVar15 < (*(int *)(param_1 + iVar6) - *(int *)(param_1 + iRam00d7fa10) >> 2) *
                     iRam00d7fa18) {
          iVar31 = *(int *)(param_1 + iRam00d7fa10) + iVar27 * 3;
          uVar14 = *(undefined4 *)(iVar31 + 0x10);
          uVar20 = *(undefined4 *)(iVar31 + 0xc);
          uVar19 = *(undefined4 *)(iVar31 + 0x14);
          puVar34 = (undefined4 *)(iVar5 + iVar27);
          uVar25 = func_0x01885094(iVar24);
          uVar26 = func_0x01884ef8(puVar34[1],uVar14);
          uVar26 = func_0x018852d8(uVar26,uVar25);
          uVar26 = func_0x01884efc(uVar14,uVar26);
          uVar14 = func_0x01884ef8(puVar34[2],uVar19);
          uVar14 = func_0x018852d8(uVar14,uVar25);
          uVar14 = func_0x01884efc(uVar19,uVar14);
          uVar19 = func_0x01884ef8(*puVar34,uVar20);
          uVar25 = func_0x018852d8(uVar19,uVar25);
          uVar25 = func_0x01884efc(uVar20,uVar25);
          *(undefined4 *)(iVar31 + 0xc) = uVar25;
          *(undefined4 *)(iVar31 + 0x10) = uVar26;
          *(undefined4 *)(iVar31 + 0x14) = uVar14;
          if ((iVar15 < *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234) >> 2) &&
             (iVar24 = *(int *)(iVar15 * 4 + *(int *)(param_1 + 0x234)), iVar24 != 0)) {
            iVar5 = iVar27 * 3 + *(int *)(param_1 + iRam00d7fa10);
            puStack_44 = *(undefined4 **)(iVar5 + 0xc);
            puStack_40 = *(undefined4 **)(iVar5 + 0x10);
            puStack_3c = *(undefined4 **)(iVar5 + 0x14);
            func_0x00b1aa24(iVar24,&puStack_44,iVar5 + 0x28);
          }
          iVar24 = *(int *)(param_1 + iRam00d7fa1c);
        }
        iVar15 = iVar15 + 1;
        iVar5 = *(int *)(param_1 + iRam00d7fa08);
        iVar27 = iVar27 + 0x1c;
      } while (iVar15 < (*(int *)(param_1 + iRam00d7fa0c) - iVar5 >> 2) * -0x49249249);
    }
    iVar6 = *(int *)(param_1 + iRam00d7fa20);
    if (*(int *)(param_1 + iRam00d7fa24) - iVar6 < 0x1c) {
      iVar24 = func_0x00d804c8();
      param_1 = extraout_r2;
    }
    iVar5 = iRam00d7fa28;
    iVar27 = 0;
    iVar15 = 0;
    do {
      if (iVar15 < iRam00d7fa18 *
                   (*(int *)(param_1 + iVar5) - *(int *)(param_1 + iRam00d7fa2c) >> 2)) {
        iVar31 = iVar27 * 3;
        iVar33 = *(int *)(param_1 + iRam00d7fa2c) + iVar31;
        uVar14 = *(undefined4 *)(iVar33 + 0x10);
        uVar20 = *(undefined4 *)(iVar33 + 0xc);
        uVar19 = *(undefined4 *)(iVar33 + 0x14);
        puVar34 = (undefined4 *)(iVar6 + iVar27);
        uVar25 = func_0x01885094(iVar24);
        uVar26 = func_0x01884ef8(puVar34[1],uVar14);
        uVar26 = func_0x018852d8(uVar26,uVar25);
        uVar26 = func_0x01884efc(uVar14,uVar26);
        uVar14 = func_0x01884ef8(puVar34[2],uVar19);
        uVar14 = func_0x018852d8(uVar14,uVar25);
        uVar14 = func_0x01884efc(uVar19,uVar14);
        uVar19 = func_0x01884ef8(*puVar34,uVar20);
        uVar25 = func_0x018852d8(uVar19,uVar25);
        uVar25 = func_0x01884efc(uVar20,uVar25);
        *(undefined4 *)(iVar33 + 0xc) = uVar25;
        *(undefined4 *)(iVar33 + 0x10) = uVar26;
        *(undefined4 *)(iVar33 + 0x14) = uVar14;
        iVar6 = iRam00d7fa1c;
        iVar33 = *(int *)(param_1 + iRam00d7fa2c) + iVar31 + 0x28;
        iVar24 = *(int *)(param_1 + iRam00d7fa20);
        uVar25 = func_0x01885094(*(undefined4 *)(param_1 + iRam00d7fa1c));
        uVar25 = func_0x018852d8(0x3f800000,uVar25);
        func_0x00e5a108(iVar33,iVar33,iVar24 + iVar27 + 0xc,uVar25);
        iVar24 = *(int *)(param_1 + 0x1b4);
        if (*(int *)(param_1 + 0x1b8) - iVar24 >> 2 <= iVar15) {
          func_0x00d804c0();
          iVar24 = extraout_r2_00;
        }
        iVar24 = *(int *)(iVar15 * 4 + iVar24);
        if (iVar24 == 0) {
          iVar24 = func_0x00d804c0();
        }
        iVar31 = iVar31 + *(int *)(param_1 + iRam00d7fa2c);
        puStack_44 = *(undefined4 **)(iVar31 + 0xc);
        puStack_40 = *(undefined4 **)(iVar31 + 0x10);
        puStack_3c = *(undefined4 **)(iVar31 + 0x14);
        func_0x00b1aa24(iVar24,&puStack_44,iVar31 + 0x28);
        iVar24 = *(int *)(param_1 + iVar6);
      }
      iVar15 = iVar15 + 1;
      iVar6 = *(int *)(param_1 + iRam00d7fa20);
      iVar27 = iVar27 + 0x1c;
      if ((*(int *)(param_1 + iRam00d7fa24) - iVar6 >> 2) * -0x49249249 <= iVar15) {
        iVar24 = func_0x00d804c8();
      }
    } while( true );
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    return;
  }
  iVar6 = func_0x00b1adc0();
  if (iVar6 == 0) {
    return;
  }
  iVar6 = 0x1b4;
  iVar24 = *(int *)(param_1 + 0x1b4);
  if (*(int *)(param_1 + 0x1b8) - iVar24 < 4) {
    func_0x00d8073e();
    iVar6 = extraout_r1;
    iVar24 = extraout_r2_01;
  }
  puStack_b4 = (undefined4 *)0x0;
  puVar34 = (undefined4 *)0x0;
  puStack_a4 = (undefined4 *)0x0;
  ppuStack_ac = (undefined4 **)0x0;
  do {
    iVar5 = (intptr_t)ppuStack_ac * 4;
    if ((*(int *)(iVar24 + iVar5) != 0) && (iVar24 = func_0x00b1adc0(), iVar24 != 0)) {
      piVar16 = (int *)func_0x00b1adc0(*(undefined4 *)(*(int *)(param_1 + iVar6) + iVar5));
      iVar24 = *(int *)(*(int *)(param_1 + 0x1f0) + iVar5);
      if (iVar24 != 0) {
        iStack_7c = 0;
        ppuStack_78 = (undefined4 **)0x0;
        puStack_74 = (undefined4 *)0x0;
        func_0x00b1d44c(&iStack_7c,iVar24);
        (**(code **)(*piVar16 + 0x60))(piVar16,iStack_7c,iVar24,0);
        iVar5 = iStack_7c;
        if (0 < iVar24) {
          iStack_d8 = 0;
          do {
            piVar13 = *(int **)(iStack_d8 * 4 + iVar5);
            if (piVar13 != (int *)0x0) {
              (**(code **)(*piVar16 + 0x4c))(&puStack_44);
              (**(code **)(*piVar13 + 0x50))(&uStack_60,piVar13);
              uVar25 = func_0x01884efc(uStack_50,uStack_50);
              uVar26 = func_0x01884efc(uStack_4c,uStack_4c);
              uVar14 = func_0x01884efc(uStack_48,uStack_48);
              uVar19 = uStack_38;
              uVar20 = func_0x01885140(uStack_38,uStack_38);
              uVar20 = func_0x01884ef8(uVar20,0x3f000000);
              puVar4 = puStack_3c;
              puVar3 = puStack_40;
              puVar28 = puStack_44;
              uVar21 = func_0x01885140(uVar25,puStack_44);
              uVar7 = func_0x01885140(uVar26,puVar3);
              uVar21 = func_0x01884efc(uVar21,uVar7);
              uVar7 = func_0x01885140(uVar14,puVar4);
              uVar21 = func_0x01884efc(uVar21,uVar7);
              uVar7 = func_0x01885140(uVar25,uVar20);
              uVar8 = func_0x01885140(uVar14,puVar3);
              uVar9 = func_0x01885140(uVar26,puVar4);
              uVar8 = func_0x01884ef8(uVar8,uVar9);
              uVar8 = func_0x01885140(uVar19,uVar8);
              uVar7 = func_0x01884efc(uVar7,uVar8);
              uVar8 = func_0x01885140(puVar28,uVar21);
              uVar7 = func_0x01884efc(uVar7,uVar8);
              uVar7 = func_0x01884efc(uVar7,uStack_34);
              uVar8 = func_0x01885140(uVar26,uVar20);
              uVar9 = func_0x01885140(uVar25,puVar4);
              uVar10 = func_0x01885140(uVar14,puVar28);
              uVar9 = func_0x01884ef8(uVar9,uVar10);
              uVar9 = func_0x01885140(uVar19,uVar9);
              uVar8 = func_0x01884efc(uVar8,uVar9);
              uVar9 = func_0x01885140(puVar3,uVar21);
              uVar8 = func_0x01884efc(uVar8,uVar9);
              uVar8 = func_0x01884efc(uVar8,uStack_30);
              uVar14 = func_0x01885140(uVar14,uVar20);
              uVar26 = func_0x01885140(uVar26,puVar28);
              uVar25 = func_0x01885140(uVar25,puVar3);
              uVar25 = func_0x01884ef8(uVar26,uVar25);
              uVar25 = func_0x01885140(uVar19,uVar25);
              uVar25 = func_0x01884efc(uVar14,uVar25);
              uVar26 = func_0x01885140(puVar4,uVar21);
              uVar25 = func_0x01884efc(uVar25,uVar26);
              uVar20 = func_0x01884efc(uVar25,uStack_2c);
              uVar14 = uStack_54;
              uVar25 = uStack_60;
              uVar26 = func_0x01885140(uVar19,uStack_60);
              uVar21 = func_0x01885140(puVar28,uVar14);
              uVar21 = func_0x01884efc(uVar26,uVar21);
              uVar26 = uStack_58;
              uVar9 = func_0x01885140(puVar3,uStack_58);
              uVar21 = func_0x01884efc(uVar21,uVar9);
              puVar12 = puStack_5c;
              uVar9 = func_0x01885140(puVar4,puStack_5c);
              uVar21 = func_0x01884ef8(uVar21,uVar9);
              uVar9 = func_0x01885140(uVar19,puVar12);
              uVar10 = func_0x01885140(puVar3,uVar14);
              uVar9 = func_0x01884efc(uVar9,uVar10);
              uVar10 = func_0x01885140(puVar4,uVar25);
              uVar9 = func_0x01884efc(uVar9,uVar10);
              uVar10 = func_0x01885140(puVar28,uVar26);
              uVar9 = func_0x01884ef8(uVar9,uVar10);
              uVar10 = func_0x01885140(uVar19,uVar26);
              uVar11 = func_0x01885140(puVar4,uVar14);
              uVar10 = func_0x01884efc(uVar10,uVar11);
              uVar11 = func_0x01885140(puVar28,puVar12);
              uVar10 = func_0x01884efc(uVar10,uVar11);
              uVar11 = func_0x01885140(puVar3,uVar25);
              uVar10 = func_0x01884ef8(uVar10,uVar11);
              uVar14 = func_0x01885140(uVar19,uVar14);
              uVar25 = func_0x01885140(puVar28,uVar25);
              uVar25 = func_0x01884ef8(uVar14,uVar25);
              uVar14 = func_0x01885140(puVar3,puVar12);
              uVar25 = func_0x01884ef8(uVar25,uVar14);
              uVar26 = func_0x01885140(puVar4,uVar26);
              uVar25 = func_0x01884ef8(uVar25,uVar26);
              if (puStack_b4 == puVar34) {
                iVar5 = (intptr_t)puStack_b4 - (intptr_t)puStack_a4 >> 2;
                uVar17 = iVar5 * -0x49249249;
                if (uVar17 == 0) {
                  iVar5 = 0x1c;
                }
                else {
                  if (uVar17 <= (uintptr_t)(iVar5 * 0x6db6db6e)) {
                    func_0x00d807ae();
                  }
                  iVar5 = -4;
                }
                puVar12 = (undefined4 *)func_0x01843798(iVar5);
                puVar34 = puVar12 + 7;
                puVar28 = (undefined4 *)((intptr_t)puVar12 + ((intptr_t)puStack_b4 - (intptr_t)puStack_a4));
                if (puVar28 != (undefined4 *)0x0) {
                  puVar28[3] = uVar25;
                  *puVar28 = uVar21;
                  puVar28[1] = uVar9;
                  puVar28[2] = uVar10;
                  puVar28[4] = uVar7;
                  puVar28[5] = uVar8;
                  puVar28[6] = uVar20;
                }
                if (puStack_a4 != puStack_b4) {
                  puVar34 = puVar12;
                  puVar28 = puStack_a4;
                  do {
                    if (puVar34 != (undefined4 *)0x0) {
                      *puVar34 = *puVar28;
                      puVar34[1] = puVar28[1];
                      puVar34[2] = puVar28[2];
                      puVar34[3] = puVar28[3];
                      puVar34[4] = puVar28[4];
                      puVar34[5] = puVar28[5];
                      puVar34[6] = puVar28[6];
                    }
                    puVar28 = puVar28 + 7;
                    puVar34 = puVar34 + 7;
                  } while (puVar28 != puStack_b4);
                  puVar34 = puVar12 + ((iRam00d80238 *
                                        ((uintptr_t)((intptr_t)puVar28 - (intptr_t)(puStack_a4 + 7)) >> 2) &
                                       0x3fffffff) + 1) * 7 + 7;
                }
                if (puStack_a4 != (undefined4 *)0x0) {
                  func_0x018414b4(puStack_a4);
                }
                puStack_b4 = (undefined4 *)((intptr_t)puVar12 + iVar5);
                puStack_a4 = puVar12;
              }
              else {
                if (puVar34 != (undefined4 *)0x0) {
                  puVar34[3] = uVar25;
                  *puVar34 = uVar21;
                  puVar34[1] = uVar9;
                  puVar34[2] = uVar10;
                  puVar34[4] = uVar7;
                  puVar34[5] = uVar8;
                  puVar34[6] = uVar20;
                }
                puVar34 = puVar34 + 7;
              }
              iVar5 = iStack_7c;
            }
            iStack_d8 = iStack_d8 + 1;
          } while (iStack_d8 != iVar24);
        }
        if (iVar5 != 0) {
          func_0x018414b4();
        }
      }
    }
    ppuStack_ac = (undefined4 **)((intptr_t)ppuStack_ac + 1);
    iVar24 = *(int *)(param_1 + iVar6);
  } while ((intptr_t)ppuStack_ac < *(int *)(param_1 + 0x1b8) - iVar24 >> 2);
  iVar24 = *(int *)(param_1 + (intptr_t)piRam00d8023c);
  iVar6 = *(int *)(param_1 + (intptr_t)ppuRam00d80240) - iVar24;
  piVar16 = (int *)(uintptr_t)(piRam00d8023c);
  iVar5 = iRam00d80244;
  ppuVar32 = (undefined4 **)(uintptr_t)(ppuRam00d80240);
  if ((uintptr_t)(((intptr_t)puVar34 - (intptr_t)puStack_a4 >> 2) * -0x49249249) <
      (uintptr_t)(iRam00d80244 * (iVar6 >> 2))) goto code_r0x00d7ffe0;
code_r0x00d804fa:
  if (0x53 < iVar6) {
    iVar15 = 0;
    iVar6 = 0;
    puVar34 = puStack_a4;
    do {
      uVar25 = puVar34[3];
      uVar19 = *puVar34;
      uVar21 = puVar34[1];
      uVar26 = puVar34[5];
      uVar14 = puVar34[6];
      uVar20 = puVar34[2];
      iVar6 = iVar6 + 1;
      iVar24 = iVar24 + iVar15;
      puVar12 = puVar34 + 4;
      puVar34 = puVar34 + 7;
      *(undefined4 *)(iVar24 + 0xc) = *puVar12;
      *(undefined4 *)(iVar24 + 0x10) = uVar26;
      *(undefined4 *)(iVar24 + 0x14) = uVar14;
      iVar24 = *(int *)(param_1 + (intptr_t)piVar16) + iVar15;
      *(undefined4 *)(iVar24 + 0x30) = uVar20;
      *(undefined4 *)(iVar24 + 0x28) = uVar19;
      *(undefined4 *)(iVar24 + 0x2c) = uVar21;
      *(undefined4 *)(iVar24 + 0x34) = uVar25;
      iVar15 = iVar15 + 0x54;
      iVar24 = *(int *)(param_1 + (intptr_t)piVar16);
    } while (iVar6 < (*(int *)(param_1 + (intptr_t)ppuVar32) - iVar24 >> 2) * iVar5);
  }
code_r0x00d7ffe0:
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = func_0x018414c4(*(int *)(param_1 + 0xa4),*(undefined4 *)(iRam00d80248 + 0xd7fff6),
                            *(undefined4 *)(iRam00d8024c + 0xd7fff8),0);
  }
  if (*(int *)(param_1 + iRam00d80250) - *(int *)(param_1 + iRam00d80254) < 0x54) {
    ppuStack_c0 = (undefined4 **)0x0;
    if ((iVar6 != 0) && (*(char *)(param_1 + iRam00d7fbd4) != '\0')) {
      iStack_94 = 0;
      uStack_8c = 0;
      uStack_90 = 0;
      func_0x00d38748(iVar6,&iStack_94);
      if (iStack_94 != 0) {
        func_0x018414b4();
      }
      *(undefined1 *)(param_1 + iRam00d7fbd4) = 0;
    }
code_r0x00d7fae4:
    func_0x00e59b68(&iStack_88,param_1 + 0xd4);
    *(int *)(param_1 + 0x10) = iStack_88;
    *(int *)(param_1 + 0xc) = iStack_84;
    if (ppuStack_c0 != (undefined4 **)0x0) {
      func_0x018414b4(ppuStack_c0);
    }
    if (puStack_a4 == (undefined4 *)0x0) {
      return;
    }
    func_0x018414b4(puStack_a4);
    return;
  }
  iVar5 = 0;
  ppuStack_ac = (undefined4 **)0x0;
  ppuStack_b8 = (undefined4 **)0x0;
  ppuStack_c0 = (undefined4 **)0x0;
  bVar1 = false;
  bVar2 = false;
  while( true ) {
    piVar13 = (int *)func_0x00b1adc0(*(undefined4 *)(iVar5 * 4 + *(int *)(param_1 + 0x1b4)));
    piVar16 = &iStack_7c;
    (**(code **)(*piVar13 + 0x4c))(piVar16,piVar13);
    uVar26 = uStack_64;
    uVar25 = uStack_68;
    puVar34 = puStack_74;
    ppuVar32 = ppuStack_78;
    iVar24 = iStack_7c;
    iStack_e8 = iStack_70;
    iStack_e4 = iStack_6c;
    func_0x0188556c(iStack_7c);
    uVar14 = func_0x01885094();
    iVar15 = func_0x018854e4(uVar14,uRam00d8025c);
    bVar35 = false;
    if (iVar15 == 0) {
      iVar15 = func_0x01885520(uVar14,uRam00d80258);
      bVar35 = iVar15 == 0;
    }
    func_0x0188556c(puVar34);
    uVar14 = func_0x01885094();
    iVar15 = func_0x018854e4(uVar14,uRam00d8025c);
    if (iVar15 == 0) {
      iVar15 = func_0x01885520(uVar14,uRam00d80258);
      bVar35 = (bool)(bVar35 & iVar15 == 0);
    }
    else {
      bVar35 = false;
    }
    func_0x0188556c(ppuVar32);
    puVar12 = (undefined4 *)func_0x01885094();
    iVar15 = func_0x018854e4(puVar12,uRam00d8025c);
    if (((iVar15 == 0) && (iVar15 = func_0x01885520(puVar12,uRam00d80258), iVar15 == 0)) && (bVar35)
       ) break;
    func_0x00d4fbec(iVar6,0);
    while (iVar5 = iVar5 + 1,
          iRam00d80244 * (*(int *)(param_1 + iRam00d80250) - *(int *)(param_1 + iRam00d80254) >> 2)
          <= iVar5) {
      if (bVar1) {
        func_0x00d269f0(iVar6);
      }
      if (!(bool)(bVar2 & iVar6 != 0)) {
        if (bVar2) goto code_r0x00d7fae4;
        func_0x00d7fa3c();
        iVar6 = extraout_r1_00;
        iVar24 = extraout_r2_02;
        goto code_r0x00d804fa;
      }
      *(undefined1 *)(param_1 + iRam00d807d0) = 1;
      iVar15 = (intptr_t)ppuStack_b8 - (intptr_t)ppuStack_c0;
      uVar17 = (iVar15 >> 2) * -0x55555555;
      ppuVar22 = &puStack_a0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      iStack_98 = 0;
      if (uVar17 == 0) {
        puStack_a0 = (undefined4 *)0x0;
code_r0x00d805f8:
        iStack_98 = (intptr_t)puStack_a0 + iVar15;
        puStack_9c = puStack_a0;
        if (ppuStack_c0 != ppuStack_b8) {
          puVar34 = puStack_a0;
          ppuVar32 = ppuStack_c0;
          do {
            if (puVar34 != (undefined4 *)0x0) {
              *puVar34 = (undefined4)(uintptr_t)(*ppuVar32);
              puVar34[1] = (undefined4)(uintptr_t)(ppuVar32[1]);
              puVar34[2] = (undefined4)(uintptr_t)(ppuVar32[2]);
            }
            ppuVar32 = ppuVar32 + 3;
            puVar34 = puVar34 + 3;
          } while (ppuVar32 != ppuStack_b8);
          puStack_9c = puStack_a0 +
                       ((iRam00d807d4 * ((uintptr_t)((intptr_t)ppuVar32 - (intptr_t)(ppuStack_c0 + 3)) >> 2) &
                        0x3fffffff) + 1) * 3;
        }
        func_0x00d38748(iVar6,ppuVar22);
        if (puStack_a0 != (undefined4 *)0x0) {
          func_0x018414b4();
        }
        goto code_r0x00d7fae4;
      }
      if (uVar17 <= uRam00d807d8) {
        puStack_a0 = (undefined4 *)func_0x01843798(iVar15);
        goto code_r0x00d805f8;
      }
      func_0x018700cc();
      if (puStack_a4 != (undefined4 *)0x0) {
        func_0x018414b4(puStack_a4);
      }
      func_0x01841a40();
      func_0x018700cc();
      ppuVar23 = extraout_r1_01;
code_r0x00d80774:
      ppuStack_b8 = ppuVar23;
code_r0x00d80720:
      if (ppuStack_c0 != (undefined4 **)0x0) {
        func_0x018414b4(ppuStack_c0);
      }
      ppuStack_ac = (undefined4 **)((intptr_t)puVar12 + (intptr_t)ppuVar22);
      ppuStack_c0 = ppuVar22;
code_r0x00d804ba:
      bVar2 = true;
code_r0x00d80114:
      iVar15 = iRam00d80254;
      piVar16 = (int *)(iVar5 * 0x54);
      iVar27 = *(int *)(param_1 + iRam00d80254);
      *(int *)((intptr_t)piVar16 + iVar27 + 0xc) = iStack_e4;
      *(undefined4 *)((intptr_t)piVar16 + iVar27 + 0x10) = uVar25;
      *(undefined4 *)((intptr_t)piVar16 + iVar27 + 0x14) = uVar26;
      iStack_e4 = *(int *)(param_1 + iVar15);
      *(int *)((intptr_t)piVar16 + iStack_e4 + 0x28) = iVar24;
      *(undefined4 ***)((intptr_t)piVar16 + iStack_e4 + 0x2c) = ppuVar32;
      *(undefined4 **)((intptr_t)piVar16 + iStack_e4 + 0x30) = puVar34;
      *(int *)((intptr_t)piVar16 + iStack_e4 + 0x34) = iStack_e8;
      ppuVar32 = (undefined4 **)(*(int *)(param_1 + iVar15) + (intptr_t)piVar16);
      puVar34 = ppuVar32[3];
      iVar15 = func_0x018854d0(*ppuVar32,puVar34);
      puVar28 = ppuVar32[4];
      if (iVar15 == 0) {
        puVar12 = ppuVar32[5];
        goto code_r0x00d80162;
      }
      iVar15 = func_0x018854d0(ppuVar32[1],puVar28);
      puVar12 = ppuVar32[5];
      if ((iVar15 == 0) || (iVar15 = func_0x018854d0(ppuVar32[2],puVar12), iVar15 == 0))
      goto code_r0x00d80162;
      iVar15 = func_0x00e5969c(ppuVar32 + 6,ppuVar32 + 10);
      if (iVar15 == 0) {
        ppuVar32 = (undefined4 **)(*(int *)(param_1 + iRam00d80254) + (intptr_t)piVar16);
        puVar28 = ppuVar32[4];
        puVar34 = ppuVar32[3];
        puVar12 = ppuVar32[5];
code_r0x00d80162:
        puVar34 = (undefined4 *)func_0x01885140(puVar34,uRam00d80260);
        uVar14 = uRam00d80260;
        ppuVar32[0xe] = puVar34;
        puVar34 = (undefined4 *)func_0x01885140(puVar28,uVar14);
        uVar14 = uRam00d80260;
        ppuVar32[0xf] = puVar34;
        puVar34 = (undefined4 *)func_0x01885140(puVar12,uVar14);
        iVar15 = iRam00d80254;
        ppuVar32[0x10] = puVar34;
        iStack_e8 = *(int *)(param_1 + iVar15);
        ppuVar32 = &puStack_44;
        *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x44) =
             *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x28);
        *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x48) =
             *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x2c);
        *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x4c) =
             *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x30);
        *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x50) =
             *(undefined4 *)((intptr_t)piVar16 + iStack_e8 + 0x34);
        piVar16 = (int *)(*(int *)(param_1 + iVar15) + (intptr_t)piVar16);
        puVar34 = (undefined4 *)(*(int *)(param_1 + iRam00d80264) + iVar5 * 0x40);
        puStack_44 = (undefined4 *)0x3f800000;
        puStack_40 = (undefined4 *)0x3f800000;
        puStack_3c = (undefined4 *)0x3f800000;
        puVar12 = (undefined4 *)func_0x018852d8(piVar16[0xf],uRam00d80260);
        uVar14 = func_0x018852d8(piVar16[0x10],uRam00d80260);
        uStack_60 = func_0x018852d8(piVar16[0xe],uRam00d80260);
        puStack_5c = puVar12;
        uStack_58 = uVar14;
        func_0x00e5847c(puVar34,ppuVar32,piVar16 + 0x11);
        bVar1 = true;
      }
    }
  }
  if (iVar6 == 0) goto code_r0x00d80114;
  iVar15 = func_0x00d215dc(iVar6,iVar5);
  if (iVar15 != 9) goto code_r0x00d80114;
  piVar13 = *(int **)(iVar6 + iRam00d80594);
  func_0x00d26ae8(iVar6,iVar5);
  func_0x00d348ac(&puStack_a0,iVar6,iVar5);
  func_0x00d23358(&iStack_94,iVar6,puStack_a0,puStack_9c,iStack_98,0);
  uVar17 = (**(code **)(*piVar13 + 0x40))(piVar13,&puStack_a0);
  uVar29 = uVar17 & 7;
  iVar15 = uVar29 + 1;
  if ((intptr_t)(uVar17 << 0x1f) < 0) {
    iVar15 = uVar29 - 1;
  }
  iStack_7c = *(int *)(iVar15 * 0xc + *(int *)(iRam00d80598 + 0xd802ca));
  iVar15 = *(int *)(iRam00d80598 + 0xd802ca) + iVar15 * 0xc;
  iVar27 = *(int *)(iVar15 + 4);
  iStack_88 = (intptr_t)puStack_a0 + iStack_7c;
  iStack_84 = iVar27 + (intptr_t)puStack_9c;
  iVar15 = *(int *)(iVar15 + 8);
  iStack_80 = iStack_98 + iVar15;
  iStack_7c = iStack_88 + iStack_7c;
  ppuStack_78 = (undefined4 **)(iVar27 + iStack_84);
  puStack_74 = (undefined4 *)(iVar15 + iStack_80);
  uVar17 = (**(code **)(*piVar13 + 0x3c))(piVar13,&iStack_88);
  uVar18 = (**(code **)(*piVar13 + 0x3c))(piVar13,piVar16);
  func_0x00d23358(&uStack_60,iVar6,iStack_88,iStack_84,iStack_80,0);
  if (uVar17 == 0) goto code_r0x00d80114;
  iVar15 = func_0x00d2537c(iVar6);
  if (iVar15 != 0) goto code_r0x00d80114;
  if (*(int *)(param_1 + iRam00d8059c) << 0x1f < 0) goto code_r0x00d80114;
  if (uVar17 == uRam00d805a0) {
    if (1 < uVar29 - 4) {
      if (uVar18 == uVar17) goto code_r0x00d8038a;
code_r0x00d803a4:
      if ((uVar17 + iRam00d805a8 < 2) || (uVar17 + iRam00d805ac < 4)) goto code_r0x00d80560;
    }
    puVar12 = (undefined4 *)((intptr_t)puStack_5c + 0x32);
  }
  else if (uVar18 == uRam00d805a0) {
    if (1 < uVar29 - 4) goto code_r0x00d8038a;
    puVar12 = (undefined4 *)((intptr_t)puStack_5c + -0x32);
  }
  else {
    if (1 < uVar29 - 4) {
code_r0x00d8038a:
      if (((uVar17 & 0xfffffffd) != 0x3f0) && (uVar17 != uRam00d805a4)) goto code_r0x00d803a4;
    }
code_r0x00d80560:
    puVar12 = puStack_5c;
  }
  uVar14 = func_0x01885094(iStack_94);
  uVar19 = func_0x01885094(uStack_60);
  uVar14 = func_0x01884ef8(uVar14,uVar19);
  uVar19 = func_0x01885094(uStack_90);
  uVar20 = func_0x01885094(puVar12);
  uVar19 = func_0x01884ef8(uVar19,uVar20);
  uVar20 = func_0x01885094(uStack_8c);
  uVar21 = func_0x01885094(uStack_58);
  uVar20 = func_0x01884ef8(uVar20,uVar21);
  uVar14 = func_0x01885140(uVar14);
  uVar19 = func_0x01885140(uVar19,uVar19);
  uVar14 = func_0x01884efc(uVar14,uVar19);
  uVar19 = func_0x01885140(uVar20,uVar20);
  func_0x01884efc(uVar14,uVar19);
  uVar14 = func_0x00642544();
  uVar17 = func_0x01884ef8(uRam00d805b0,uVar14);
  iVar15 = func_0x01885520(uVar17 & 0x7fffffff,uRam00d805b4);
  if (iVar15 == 0) goto code_r0x00d80114;
  iVar15 = func_0x018854e4(uVar17 & 0x7fffffff,uRam00d805b8);
  if (iVar15 == 0) goto code_r0x00d80114;
  func_0x00d348ac(&puStack_44,iVar6,iVar5);
  if (ppuStack_b8 != ppuStack_ac) {
    if (ppuStack_b8 != (undefined4 **)0x0) {
      *ppuStack_b8 = puStack_44;
      ppuStack_b8[1] = puStack_40;
      ppuStack_b8[2] = puStack_3c;
    }
    ppuStack_b8 = ppuStack_b8 + 3;
    goto code_r0x00d804ba;
  }
  iVar15 = (intptr_t)ppuStack_b8 - (intptr_t)ppuStack_c0 >> 2;
  if (iVar15 * -0x55555555 == 0) {
    puVar12 = (undefined4 *)0xc;
  }
  else {
    uVar17 = iVar15 * 0x55555556;
    if ((uVar17 < (uintptr_t)(iVar15 * -0x55555555)) || (uRam00d807d8 < uVar17)) {
      puVar12 = (undefined4 *)0xfffffffc;
    }
    else {
      puVar12 = (undefined4 *)(iVar15 * 8);
      ppuVar23 = (undefined4 **)&PrefetchAbort;
      ppuVar22 = (undefined4 **)0x0;
      if (uVar17 == 0) goto code_r0x00d806c6;
    }
  }
  ppuVar22 = (undefined4 **)func_0x01843798(puVar12);
  ppuVar23 = ppuVar22 + 3;
code_r0x00d806c6:
  puVar28 = (undefined4 *)(((intptr_t)ppuStack_b8 - (intptr_t)ppuStack_c0) + (intptr_t)ppuVar22);
  if (puVar28 != (undefined4 *)0x0) {
    *puVar28 = (undefined4)(uintptr_t)(puStack_44);
    puVar28[1] = (undefined4)(uintptr_t)(puStack_40);
    puVar28[2] = (undefined4)(uintptr_t)(puStack_3c);
  }
  if (ppuStack_b8 == ppuStack_c0) goto code_r0x00d80774;
  ppuVar23 = ppuVar22;
  ppuVar30 = ppuStack_c0;
  do {
    if (ppuVar23 != (undefined4 **)0x0) {
      *ppuVar23 = *ppuVar30;
      ppuVar23[1] = ppuVar30[1];
      ppuVar23[2] = ppuVar30[2];
    }
    ppuVar30 = ppuVar30 + 3;
    ppuVar23 = ppuVar23 + 3;
  } while (ppuStack_b8 != ppuVar30);
  ppuStack_b8 = ppuVar22 +
                ((iRam00d807d4 * ((uintptr_t)((intptr_t)ppuStack_b8 - (intptr_t)(ppuStack_c0 + 3)) >> 2) &
                 0x3fffffff) + 1) * 3 + 3;
  goto code_r0x00d80720;
}





static void auto_00d82644(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, int *param_5, int *param_6, undefined4 param_7, undefined1 param_8){
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int aiStack_a0 [3];
  int iStack_94;
  int iStack_88;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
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
  undefined1 uStack_2c;
  
  iVar6 = iRam00d829d0 + 0xd82664;
  if ((param_5[1] - *param_5 >> 2) * 0x38e38e39 == 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    return;
  }
  uStack_ac = *param_2;
  uStack_a8 = param_2[1];
  uStack_a4 = param_2[2];
  uStack_b4 = param_3;
  if ((param_5[4] - param_5[3] >> 3) * -0x33333333 == 0) {
    puVar7 = &uStack_7c;
    func_0x00d20ec8(puVar7);
    iVar5 = param_5[6];
    iVar13 = 0;
    iVar8 = param_5[7] - iVar5;
    if (0 < (iVar8 >> 2) * 0x38e38e39) {
      while( true ) {
        func_0x00d82614(puVar7,iVar5 + iVar13);
        iVar13 = iVar13 + 0x24;
        if (iVar13 == iVar8) break;
        iVar5 = param_5[6];
      }
    }
    iVar5 = param_5[9];
    iVar13 = 0;
    iVar8 = param_5[10] - iVar5;
    if (0 < (iVar8 >> 2) * 0x38e38e39) {
      while( true ) {
        func_0x00d82614(puVar7,iVar5 + iVar13);
        iVar13 = iVar13 + 0x24;
        if (iVar13 == iVar8) break;
        iVar5 = param_5[9];
      }
    }
    iVar5 = func_0x00b1ca78(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c));
    uVar9 = *(undefined4 *)(iVar5 + 0xcc);
    uVar10 = *(undefined4 *)(iVar5 + 0xd0);
    uVar14 = *(undefined4 *)(iVar5 + 0xd4);
    iVar5 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
    uVar3 = uStack_b4;
    if (iVar5 == 0) {
      uVar11 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c);
      puVar15 = &param_8;
      uVar17 = 1;
      uVar16 = uRam00d82bdc;
      iVar8 = iVar5;
      iVar13 = iVar5;
      uVar4 = func_0x01885094(*(undefined4 *)
                               (*(int *)(**(int **)(iVar6 + iRam00d82be0) + 0x48) + 0x354));
      uVar3 = func_0x00b1ce18(uVar11,uVar3,param_4,&uStack_ac,puVar15,uVar16,uVar9,uVar10,uVar14,
                              param_6,iVar5,iVar8,iVar13,uVar17,puVar7,uVar4,0);
    }
    else {
      uVar3 = func_0x00b1f8c4(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_ac,
                              param_1 + 0xd4,uRam00d82bdc,uVar9,uVar10,uVar14,param_6[0xb],1,0,0,1,
                              puVar7);
    }
    *(undefined4 *)(param_1 + 0xf4) = uVar3;
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    if (iStack_64 != 0) {
      func_0x018414b4();
    }
    iVar5 = uStack_7c;
    if (iStack_70 != 0) {
      func_0x018414b4();
      iVar5 = uStack_7c;
    }
  }
  else {
    if (*(int *)(param_1 + 0xa4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = func_0x018414c4(*(int *)(param_1 + 0xa4),*(undefined4 *)(iVar6 + iRam00d829d4),
                              *(undefined4 *)(iVar6 + iRam00d829d8),0);
    }
    uStack_78 = uRam00d829dc;
    iStack_70 = uRam00d829e0;
    uStack_2c = 10;
    uStack_6c = 0;
    uStack_68 = 0;
    iStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    piVar2 = *(int **)(iVar6 + iRam00d829e4);
    cVar1 = *(char *)(*(int *)(*piVar2 + 0x48) + 0x240);
    uStack_7c = CONCAT31(0x100,cVar1);
    uVar3 = uStack_7c;
    if ((*(uint *)(iVar5 + iRam00d829e8) & 0xfffffffd) == 1) {
      if (cVar1 == '\0') {
        uStack_7c = 0x10001;
        uVar3 = uStack_7c;
      }
      else {
        uStack_7c = 0x10000;
        uVar3 = uStack_7c;
      }
    }
    uStack_7c = uVar3;
    if (*(uint *)(iVar5 + iRam00d829e8) - 2 < 2) {
      auto_set_sub_bytes(&uStack_7c, 2, 2, (uintptr_t)((undefined2)((uintptr_t)uVar3 >> 0x10)));
      auto_set_sub_bytes(&uStack_7c, 0, 2, (uintptr_t)(CONCAT11(1,(char)uVar3)));
    }
    iVar5 = func_0x00d266b4();
    iVar8 = *(int *)(*piVar2 + 0x48);
    uStack_7c = CONCAT13((char)*(undefined4 *)(iVar8 + 0x244),
                         CONCAT12((byte)((uintptr_t)((iVar5 >> 0x1f) - iVar5) >> 0x1f),
                                  (undefined2)uStack_7c));
    uStack_78 = *(undefined4 *)(iVar8 + 0x248);
    uStack_74 = (undefined1)*(undefined4 *)(iVar8 + 0x24c);
    iStack_70 = func_0x018855c8(*(undefined4 *)(iVar8 + 0x280));
    uStack_6c = *(undefined4 *)(iVar8 + 0x2f0);
    uStack_68 = *(undefined4 *)(iVar8 + 0x2f4);
    iStack_64 = *(int *)(iVar8 + 0x2f8);
    uStack_60 = *(undefined4 *)(iVar8 + 0x2fc);
    uStack_5c = *(undefined4 *)(iVar8 + 0x300);
    uStack_58 = *(undefined4 *)(iVar8 + 0x304);
    uStack_54 = *(undefined4 *)(iVar8 + 0x308);
    uStack_50 = *(undefined4 *)(iVar8 + 0x30c);
    uStack_2c = (undefined1)*(undefined4 *)(iVar8 + 0x310);
    func_0x00e36240(param_1 + 0x240,&uStack_7c);
    iVar5 = *piVar2;
    param_6[6] = *(int *)(*(int *)(iVar5 + 0x48) + 0x278);
    param_6[7] = *(int *)(*(int *)(iVar5 + 0x48) + 0x27c);
    iVar5 = iRam00d829ec;
    *(undefined1 *)(param_1 + iRam00d829ec) = 1;
    iVar8 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
    if (iVar8 == 0) {
      *(undefined1 *)(param_1 + iVar5) = 1;
      aiStack_a0[0] = iVar8;
      piVar2 = (int *)func_0x00b1d528(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_ac,
                                      &param_8,uRam00d82bdc,uRam00d82bd0,uRam00d82bd0,uRam00d82bd4,
                                      uRam00d82bd8,0,*(undefined4 *)(param_1 + 0xa4),0,1,param_5,
                                      param_6,aiStack_a0,&uStack_b4,param_4);
      *(int **)(param_1 + 0xf4) = piVar2;
      if (piVar2 != (int *)0x0) {
        *(int *)(param_1 + 0x1a4) = aiStack_a0[0];
      }
      goto code_r0x00d8299e;
    }
    func_0x00d20ec8(aiStack_a0,*param_5);
    iVar5 = param_5[6];
    iVar8 = 0;
    iVar13 = param_5[7] - iVar5;
    if (0 < (iVar13 >> 2) * 0x38e38e39) {
      while( true ) {
        func_0x00d82614(aiStack_a0,iVar5 + iVar8);
        iVar8 = iVar8 + 0x24;
        if (iVar8 == iVar13) break;
        iVar5 = param_5[6];
      }
    }
    iVar5 = param_5[9];
    iVar8 = 0;
    iVar13 = param_5[10] - iVar5;
    if (0 < (iVar13 >> 2) * 0x38e38e39) {
      while( true ) {
        func_0x00d82614(aiStack_a0,iVar5 + iVar8);
        iVar8 = iVar8 + 0x24;
        if (iVar8 == iVar13) break;
        iVar5 = param_5[9];
      }
    }
    uVar3 = func_0x00b1f8c4(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_ac,
                            param_1 + 0xd4,uRam00d829f8,uRam00d829f0,uRam00d829f0,uRam00d829f4,
                            param_6[0xb],1,0,0,1,aiStack_a0);
    *(undefined4 *)(param_1 + 0xf4) = uVar3;
    uVar3 = uRam00d82a00;
    iVar5 = param_5[3];
    if (0x27 < param_5[4] - iVar5) {
      iVar8 = 0;
      uVar9 = *(undefined4 *)(iVar6 + iRam00d829fc);
      do {
        iVar13 = *param_6 + iVar8 * 0x28;
        uStack_b0 = func_0x00b1fb1c(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_ac,
                                    uVar9,uRam00d829f8,uVar3,uVar3,uRam00d829f4,uRam00d82a04,1,0,0,1
                                    ,iVar5 + iVar8 * 0x28,*(undefined4 *)(iVar13 + 0x20),
                                    *(undefined4 *)(iVar13 + 0x24));
        puVar7 = *(undefined4 **)(param_1 + 0x238);
        if (puVar7 == *(undefined4 **)(param_1 + 0x23c)) {
          func_0x00d80c40(param_1 + 0x234,&uStack_b0);
        }
        else {
          iVar5 = 0;
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = uStack_b0;
            iVar5 = *(int *)(param_1 + 0x238);
          }
          *(int *)(param_1 + 0x238) = iVar5 + 4;
        }
        iVar5 = param_5[3];
        iVar8 = iVar8 + 1;
      } while (iVar8 < (param_5[4] - iVar5 >> 3) * -0x33333333);
    }
    if (iStack_88 != 0) {
      func_0x018414b4();
    }
    iVar5 = aiStack_a0[0];
    if (iStack_94 != 0) {
      func_0x018414b4();
      iVar5 = aiStack_a0[0];
    }
  }
  if (iVar5 != 0) {
    func_0x018414b4();
  }
  piVar2 = *(int **)(param_1 + 0xf4);
code_r0x00d8299e:
  if (piVar2 != (int *)0x0) {
    piVar12 = *(int **)(iVar6 + iRam00d829e4);
    (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(*(int *)(*piVar12 + 0x48) + 0x2e8));
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x10))
              (*(int **)(param_1 + 0xf4),*(undefined4 *)(*(int *)(*piVar12 + 0x48) + 0x2ec));
  }
  return;
}



