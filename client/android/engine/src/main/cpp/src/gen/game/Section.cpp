/* class: Section */
#include "gen/game/Section.h"
#include "game/World.h"
#include "gen/fs/MemStat.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/Block.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include <cstring>
#include <new>

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_COMPAT2_DEFS
static unsigned char DataAbort = 0;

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
static void auto_009d9b0c(int param_1 = 0);
extern "C" int func_0x009d9a28(...);
extern "C" int func_0x009d9aec(...);
extern "C" int func_0x009d9bc8(...);
extern "C" int func_0x009d9c6e(...);
extern "C" int func_0x009da5d2(...);
extern "C" int func_0x009da5ec(...);
extern "C" int func_0x009da5f0(...);
extern "C" int func_0x009da5f4(...);
extern "C" int FUN_006a8958(...);
static uintptr_t iRam009d9cb4 = 0;
static uintptr_t iRam009d9cb8 = 0;
static uintptr_t iRam009d9cbc = 0;
static uintptr_t iRam009d9cc0 = 0;
static uintptr_t iRam009d9cc4 = 0;
static uintptr_t iRam009da074 = 0;
static uintptr_t iRam009da078 = 0;
static uintptr_t iRam009da42c = 0;
static uintptr_t iRam009da62c = 0;
static uintptr_t extraout_r2 = 0;
static uintptr_t unaff_r11 = 0;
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

static void auto_009dcca4(int param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0, int param_4 = 0, int *param_5 = 0, int *param_6 = 0, int *param_7 = 0, int param_8 = 0);
extern "C" int func_0x00775eec(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam009dd048 = 0;
static uintptr_t uRam009dd04c = 0;
static uintptr_t uRam009dd15c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009dd160(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined4 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined4 param_23 = 0, undefined4 param_24 = 0, undefined1 param_25 = 0, undefined4 param_26 = 0, undefined4 param_27 = 0, undefined1 param_28 = 0, undefined4 param_29 = 0, undefined4 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0);
extern "C" int FUN_009dcca4(...);
static uintptr_t iRam009dd48c = 0;
static uintptr_t iRam009dd490 = 0;
static uintptr_t iRam009dd494 = 0;
static uintptr_t iRam009dd498 = 0;
static uintptr_t iRam009dd49c = 0;
static uintptr_t iRam009dd4a0 = 0;
static uintptr_t iRam009dd76c = 0;
static uintptr_t iRam009dd770 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009da838(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined4 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined4 param_40 = 0, undefined1 param_41 = 0, undefined4 param_42 = 0, undefined4 param_43 = 0, undefined1 param_44 = 0, undefined4 param_45 = 0, undefined4 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined1 param_59 = 0, undefined1 param_60 = 0, undefined1 param_61 = 0, undefined1 param_62 = 0, undefined1 param_63 = 0, undefined1 param_64 = 0, undefined1 param_65 = 0, undefined1 param_66 = 0, undefined1 param_67 = 0, undefined1 param_68 = 0, undefined1 param_69 = 0, undefined1 param_70 = 0, undefined1 param_71 = 0, undefined1 param_72 = 0, undefined1 param_73 = 0, undefined1 param_74 = 0, undefined1 param_75 = 0, undefined1 param_76 = 0, undefined1 param_77 = 0, undefined1 param_78 = 0, undefined1 param_79 = 0, undefined1 param_80 = 0, undefined1 param_81 = 0, undefined1 param_82 = 0, undefined1 param_83 = 0, undefined1 param_84 = 0, undefined1 param_85 = 0, undefined1 param_86 = 0, undefined1 param_87 = 0, undefined1 param_88 = 0, undefined1 param_89 = 0, undefined1 param_90 = 0, undefined1 param_91 = 0, undefined1 param_92 = 0, undefined1 param_93 = 0, undefined1 param_94 = 0, undefined1 param_95 = 0, undefined1 param_96 = 0, undefined1 param_97 = 0, undefined1 param_98 = 0, undefined1 param_99 = 0, undefined1 param_100 = 0, undefined1 param_101 = 0, undefined1 param_102 = 0, undefined1 param_103 = 0, undefined1 param_104 = 0, undefined1 param_105 = 0, undefined1 param_106 = 0, undefined1 param_107 = 0, undefined1 param_108 = 0, undefined1 param_109 = 0, undefined1 param_110 = 0, undefined1 param_111 = 0, undefined1 param_112 = 0, undefined1 param_113 = 0, undefined1 param_114 = 0);
extern "C" int func_0x0077b450(...);
extern "C" int func_0x009da748(...);
extern "C" int func_0x009db18c(...);
extern "C" int func_0x009db192(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_006f6e84(...);
extern "C" int FUN_009a91d4(...);
static uintptr_t iRam009daac8 = 0;
static uintptr_t iRam009daad0 = 0;
static uintptr_t iRam009daad4 = 0;
static uintptr_t iRam009daad8 = 0;
static uintptr_t iRam009daadc = 0;
static uintptr_t iRam009daae0 = 0;
static uintptr_t iRam009daae4 = 0;
static uintptr_t iRam009daaec = 0;
static uintptr_t iRam009daef4 = 0;
static uintptr_t iRam009daefc = 0;
static uintptr_t uRam009daacc = 0;
static uintptr_t uRam009daae8 = 0;
static uintptr_t uRam009daef8 = 0;
static uintptr_t uRam009db1a8 = 0;
static uintptr_t uRam009db1ac = 0;
static uintptr_t uRam009db1b0 = 0;
static uintptr_t uRam009db1b4 = 0;
static uintptr_t uRam009db1b8 = 0;
static uintptr_t uRam009db1bc = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009dc090(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined4 param_26 = 0, undefined1 param_27 = 0, undefined4 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined4 param_33 = 0, undefined4 param_34 = 0, undefined1 param_35 = 0, undefined4 param_36 = 0, undefined4 param_37 = 0, undefined1 param_38 = 0, undefined4 param_39 = 0, undefined4 param_40 = 0, undefined1 param_41 = 0, undefined4 param_42 = 0, undefined4 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0);
extern "C" int func_0x006a6b34(...);
extern "C" int func_0x009a824c(...);
extern "C" int func_0x009a82a4(...);
extern "C" int func_0x009cb358(...);
extern "C" int func_0x009db21c(...);
extern "C" int func_0x009dcb58(...);
extern "C" int func_0x009dfe64(...);
extern "C" int func_0x00abc0c8(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x01841314(...);
extern "C" int func_0x018432a0(...);
extern "C" int func_0x01843530(...);
extern "C" int func_0x018843e8(...);
extern "C" int FUN_009da838(...);
static uintptr_t iRam009dc3d0 = 0;
static uintptr_t iRam009dc3d4 = 0;
static uintptr_t iRam009dc3d8 = 0;
static uintptr_t iRam009dc3dc = 0;
static uintptr_t iRam009dc3e0 = 0;
static uintptr_t iRam009dc3e4 = 0;
static uintptr_t iRam009dc3e8 = 0;
static uintptr_t iRam009dc3ec = 0;
static uintptr_t iRam009dc3f0 = 0;
static uintptr_t iRam009dc3f4 = 0;
static uintptr_t iRam009dc3f8 = 0;
static uintptr_t iRam009dc3fc = 0;
static uintptr_t iRam009dc400 = 0;
static uintptr_t iRam009dc404 = 0;
static uintptr_t iRam009dc408 = 0;
static uintptr_t iRam009dc410 = 0;
static uintptr_t iRam009dc414 = 0;
static uintptr_t iRam009dc7b4 = 0;
static uintptr_t iRam009dc7b8 = 0;
static uintptr_t iRam009dc7bc = 0;
static uintptr_t iRam009dc7c0 = 0;
static uintptr_t iRam009dcb94 = 0;
static uintptr_t iRam009dcb98 = 0;
static uintptr_t iRam009dcb9c = 0;
static uintptr_t iRam009dcba0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009db394(int *param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
static uintptr_t iRam009db52c = 0;
static uintptr_t iRam009db530 = 0;
static uintptr_t iRam009db534 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009db8a4(int *param_1 = 0, int param_2 = 0, uint param_3 = 0, uint param_4 = 0, uint param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00782ef0(...);
extern "C" int func_0x009a9f5c(...);
static uintptr_t iRam009dba34 = 0;
static uintptr_t iRam009dba38 = 0;
static uintptr_t iRam009dba3c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009db538(int param_1 = 0);
extern "C" int func_0x006c6da8(...);
extern "C" int func_0x0098ec18(...);
extern "C" int func_0x009a82c4(...);
extern "C" int func_0x009cb3a8(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00e74ca8(...);
extern "C" int func_0x00e755e8(...);
extern "C" int FUN_0098ebf4(...);
extern "C" int FUN_009db394(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam009db880 = 0;
static uintptr_t iRam009db884 = 0;
static uintptr_t iRam009db888 = 0;
static uintptr_t iRam009db88c = 0;
static uintptr_t iRam009db890 = 0;
static uintptr_t iRam009db894 = 0;
static uintptr_t iRam009db898 = 0;
static uintptr_t iRam009db89c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009dcba4(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x009a814c(...);
extern "C" int func_0x009dc090(...);
extern "C" int func_0x009dee54(...);
extern "C" int func_0x009dee84(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam009dcc98 = 0;
static uintptr_t iRam009dcc9c = 0;
static uintptr_t iRam009dcca0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009db31c(int *param_1 = 0, uint param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x006c615c(...);
static uintptr_t iRam009db38c = 0;
static uintptr_t iRam009db390 = 0;

static int32_t g_ExistSectionMesh = 0; /* 原库 GOT 槽 0x01bb8c70 -> g_ExistSectionMesh */

Section::Section()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint8_t *)((char *)this + 0x29) = 0;
  *(uint16_t *)((char *)this + 0x2a) = 0;
  *(uint16_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x2e) = 0;
  *(uint8_t *)((char *)this + 0x2f) = 0;
  *(uint8_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x31) = 0;
  *(uint8_t *)((char *)this + 0x32) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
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
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint16_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
}

Section::~Section()
{
}

// ---- getWorld @ 009d9428
int Section::getWorld()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x8>(this))) + 0x600));
}

WCoord Section::getOrigin()
{

  WCoord out;
  out.x = *thAt<0xc, int32_t>(this);
  out.y = *thAt<0x10, int32_t>(this);
  out.z = *thAt<0x14, int32_t>(this);
  return out;
}


// ---- getBiomeGen @ 009d94f4 ----
undefined4 Section::getBiomeGen(WCoord const& a1)
{
  World* world = reinterpret_cast<World *>((uintptr_t)getWorld());
  return (undefined4)world->getBiomeGen((int)a1.x + (int)f000c_u32,
                                         (int)a1.z + (int)f0014_u32);
}


// ---- getBlock @ 0x006cd9c0 ----
uint16_t *Section::getBlock(int x, int z, int y)
{
  if (*thAt<0x18, uint32_t>(this) == 0)
  {
    return reinterpret_cast<uint16_t *>(thAt<0x94>(this));
  }
  uintptr_t blocks = (uintptr_t)(*thAt<0x18, uint32_t>(this));
  return reinterpret_cast<uint16_t *>(blocks + (uintptr_t)((y << 4) | x | (z << 8)) * 2);
}

int Section::getNeighborBlock(WCoord const&, DirectionType)
{

  return (int)0;
}


int Section::getNeighborBlock(WCoord const&, WCoord const&)
{
  return (int)0;
}

undefined4 Section::getLight2(WCoord const&, bool)
{

  return (undefined4)0;
}


// ---- getMemStat @ 0x009d9480
void Section::getMemStat(MemStat& a1)
{
  ((MemStat *)(uintptr_t)&a1)->begin();
  ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)(0xA8));
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18)) {
    ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)((0x80 << 6)));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x1C)) {
    ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)((0x80 << 5)));
  }
  ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x4C) - *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x44))));
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x70)) {
    uintptr_t _t5 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x70))) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x70))));
    ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)(_t5));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74)) {
    uintptr_t _t7 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74))) + thVSlot<0x50>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74))));
    ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)(_t7));
  }
  uintptr_t _t9 = ((MemStat *)(uintptr_t)&a1)->end();
  return;
}

/* addActor @ 009d967c: 先给 actor 加引用, 再按 4 字节元素追加进 +0x38/+0x3c/+0x40 的原始数组, 满时容量翻倍并搬移. */
void Section::addActor(ClientActor* actor)
{
  actor->addRef();
  uint32_t const begin = *thAt<0x38, uint32_t>(this);
  uint32_t const end = *thAt<0x3c, uint32_t>(this);
  uint32_t const cap = *thAt<0x40, uint32_t>(this);
  if (end != cap) {
    if (end != 0) {
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(end)) =
          static_cast<uint32_t>(reinterpret_cast<uintptr_t>(actor));
    }
    *thAt<0x3c, uint32_t>(this) = end + 4;
    return;
  }
  int32_t const count = static_cast<int32_t>(end - begin) >> 2;
  uint32_t const newBytes = count == 0 ? 4u : static_cast<uint32_t>(count) * 8u;
  uint32_t const newBegin =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(::operator new(newBytes)));
  uint32_t *const oldBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin));
  uint32_t *const newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(newBegin));
  for (int32_t i = 0; i < count; ++i) {
    newBuf[i] = oldBuf[i];
  }
  newBuf[count] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(actor));
  if (begin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(begin)));
  }
  *thAt<0x38, uint32_t>(this) = newBegin;
  *thAt<0x3c, uint32_t>(this) = newBegin + static_cast<uint32_t>(count + 1) * 4u;
  *thAt<0x40, uint32_t>(this) = newBegin + newBytes;
  return;
}


void Section::allocBlocks()
{
  if (*thAt<0x18, uint32_t>(this) != 0) {
    return;
  }
  void *block_buf = ::operator new[](0x2000);
  uint16_t *blocks = static_cast<uint16_t *>(block_buf);
  for (uint32_t i = 0; i < 0x1000; ++i) {
    blocks[i] = 0;
  }
  *thAt<0x18, uint32_t>(this) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block_buf));
  uint32_t data = *thAt<0x94, uint16_t>(this);
  if ((data << 0x14) != 0) {
    for (uint32_t i = 0; i < 0x1000; ++i) {
      reinterpret_cast<Block *>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(blocks + i)))->setAllData(static_cast<int>(data));
    }
  }
  void *light_buf = ::operator new[](0x1000);
  uint8_t *lights = static_cast<uint8_t *>(light_buf);
  for (uint32_t i = 0; i < 0x1000; ++i) {
    lights[i] = 0;
  }
  *thAt<0x1c, uint32_t>(this) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(light_buf));
  ::memset(light_buf, 0, 0x1000);
}

/* calNoneEmptyBlocks @ 0x009d99a0: 遍历本 section 全部 0x1000 个格位(每个 2 字节),
   统计非空格位数(+0x2a), 并按材质虚槽 +0x80 的谓词结果统计另一类格位数(+0x2c).
   方块缓冲未分配时回退读 +0x94 的默认数据字. */
void Section::calNoneEmptyBlocks()
{
  *thAt<0x2a, uint16_t>(this) = 0;
  *thAt<0x2c, uint16_t>(this) = 0;
  BlockMaterialMgr *bmm = (BlockMaterialMgr *)0;
  void *materialCmp = (void *)(uintptr_t)0x006bf9b5;
  uint32_t blocks = *thAt<0x18, uint32_t>(this);
  for (uint32_t off = 0; off < 0x2000; off += 2) {
    uint16_t const entry = blocks ? *(uint16_t *)(static_cast<uintptr_t>(blocks) + off)
                                  : *thAt<0x94, uint16_t>(this);
    uint32_t const id = entry & 0xfff;
    if (id != 0) {
      uint16_t *cnt2a = reinterpret_cast<uint16_t *>((char *)this + 0x2a);
      *cnt2a = (uint16_t)(*cnt2a + 1);
    }
    void *mat = (void *)(uintptr_t)bmm->getMaterial((int)(entry & 0xfff));
    if (mat != 0) {
      void *vptr = *(void **)mat;
      void *vtfun = *(void **)((char *)vptr + 0x80);
      if (vtfun != materialCmp) {
        int const r = ((int (*)())vtfun)();
        if (r != 0) {
          uint16_t *cnt2c = reinterpret_cast<uint16_t *>((char *)this + 0x2c);
          *cnt2c = (uint16_t)(*cnt2c + 1);
        }
      }
    }
  }
}

// ---- calVertexLights @ 0x009db30c
void Section::calVertexLights(Block*, WCoord const&, DirectionType, int, float*, bool)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0x24>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  return;
}

uint Section::calViewDirFaceMask(WCoord const&)
{
  return (uint)0;
}

void Section::clearBlocks()
{
  if (f0018_ptr != 0) {
    ::operator delete[]((void *)(uintptr_t)f0018_ptr);
    f0018_ptr = 0;
  }
  if (f001c_ptr != 0) {
    ::operator delete[]((void *)(uintptr_t)f001c_ptr);
    f001c_ptr = 0;
  }
  f0048_u32 = f0044_u32;
  f002a_u16 = 0;
  f002c_u16 = 0;
  setMeshInvalid(true);
  setPhyInvalid();
  f0031_u8 = 1;
  return;
}

// ---- clearMinimapMesh @ 0x009db2f0 ----
void Section::clearMinimapMesh()
{
  /* +0x74 的小地图网格对象非空时走其虚槽 +0x4 释放并清槽, 再把 +0x30 的脏位立起. */
  uintptr_t mesh = *thAt<0x74, uintptr_t>(this);
  if (mesh != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)mesh + thVSlot<0x4>()))(mesh);
    *thAt<0x74, uintptr_t>(this) = 0;
  }
  *thAt<0x30, unsigned char>(this) = 1;
}

/* clearRawMesh @ 009db2bc: +0x70 原始网格非空时计数减一, 清其 +0x138 标志字节, 以虚槽 +0x4 释放并清槽. */
void Section::clearRawMesh()
{
  uint32_t const meshVal = *thAt<0x70, uint32_t>(this);
  if (meshVal == 0) {
    return;
  }
  g_ExistSectionMesh -= 1;
  uintptr_t const mesh = static_cast<uintptr_t>(meshVal);
  *thAtU<0x138, uint8_t>(mesh) = 0;
  uint32_t const curVal = *thAt<0x70, uint32_t>(this);
  if (curVal != 0) {
    uintptr_t const cur = static_cast<uintptr_t>(curVal);
    (*(void (**)(uintptr_t))(*(uintptr_t *)cur + thVSlot<0x4>()))(cur);
    *thAt<0x70, uint32_t>(this) = 0;
  }
  return;
}

int * Section::createBluePrintPreMesh()
{
  return 0;
}

int * Section::createMapEditPreMesh(Ogre::FixedString const&)
{
  return 0;
}

void Section::createMeshOnView(WCoord const& arg0, SectionMesh* arg1)
{
  auto_009dc090((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1));
}

void Section::createMinimapMesh()
{
  auto_009db538((int)((uintptr_t)this));
}

void Section::createOneBlockBluePrintPreMesh(unsigned int* arg0, int arg1, int arg2, int arg3, SectionSubMesh* arg4, _cg_ns_BlockGeomTemplate* arg5)
{
  auto_009db8a4((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (uint)((uintptr_t)(arg3)), (undefined4)((uintptr_t)arg4), (undefined4)((uintptr_t)arg5));
}

void Section::createOneBlockMesh(int arg0, int arg1, int arg2)
{
  auto_009db31c((int *)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void Section::createOneBlockMinimapMesh(unsigned int* arg0, int arg1, int arg2, int arg3, SectionSubMesh* arg4, _cg_ns_BlockGeomTemplate* arg5)
{
  auto_009db394((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)arg4), (undefined4)((uintptr_t)arg5));
}

void Section::createPaneMesh(SectionMesh* arg0, PaneGrid* arg1, int* arg2, int* arg3, int* arg4, DirectionType arg5)
{
  auto_009da838((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4 *)((uintptr_t)arg2), (undefined1)((uintptr_t)arg3), (undefined1)((uintptr_t)arg4), (undefined1)((uintptr_t)&arg5));
}

void Section::createPhysMesh(_cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3& arg0, _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short& arg1)
{
  auto_009dd160((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

void Section::createPhysPaneMesh(_cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3& arg0, _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short& arg1, PaneGrid* arg2, int* arg3, int* arg4, int* arg5, DirectionType arg6)
{
  auto_009dcca4((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int)((uintptr_t)arg2), (int *)((uintptr_t)arg3), (int *)((uintptr_t)arg4), (int *)((uintptr_t)arg5), (int)((uintptr_t)&arg6));
}

void Section::createRawMesh(WCoord const& arg0, SectionMesh* arg1)
{
  auto_009dcba4((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)arg1));
}

void Section::genConnectGraph()
{
  auto_009d9b0c((int)((uintptr_t)this));
}

WCoord Section::getNeighborCoord(WCoord const&, DirectionType)
{
  return WCoord();
}

// ---- getNeighbourSection @ 0x009d9784 ----
undefined4 Section::getNeighbourSection(int a, int b, int c)
{
  uint32_t side = (uint32_t)(*thAt<0x10, int32_t>(this) >> 4) + (uint32_t)b;
  uintptr_t chunk = (uintptr_t)(*thAt<0x8, uint32_t>(this));
  int32_t table = *(int32_t *)(chunk + (uintptr_t)(((c + 1) * 3 + a + 0x149) * 4 + 4));
  if ((side < 0x10) && (table != 0))
  {
    return *(undefined4 *)((uintptr_t)table + (uintptr_t)(side + 0x170) * 4);
  }
  return 0;
}

void Section::removeActor(ClientActor *actor)
{
  // ---- removeActor @ 009d9738 ----
  uintptr_t *begin = (uintptr_t *)*thAt<0x38, uintptr_t>(this);
  uintptr_t *end = (uintptr_t *)*thAt<0x3c, uintptr_t>(this);
  uintptr_t *found = end;
  for (uintptr_t *it = begin; it != end; ++it) {
    if (*it == (uintptr_t)actor) {
      found = it;
      break;
    }
  }
  if (found == end) {
    return;
  }
  actor->release();
  uintptr_t *const tail = (uintptr_t *)*thAt<0x3c, uintptr_t>(this);
  uintptr_t *const dst = found;
  size_t const count = (size_t)(tail - (found + 1));
  if (count != 0) {
    memmove(dst, found + 1, count * sizeof(uintptr_t));
  }
  *thAt<0x3c, uintptr_t>(this) = (uintptr_t)(tail - 1);
}

/* setMeshInvalid @ 009db1c8: 先立 +0x2e 脏位, +0x70 网格就绪标志字节为 0 时计数减一并释放, 入参为真再清 +0x74 小地图网格. */
void Section::setMeshInvalid(bool flag)
{
  *thAt<0x2e, uint8_t>(this) = 1;
  uint32_t const meshVal = *thAt<0x70, uint32_t>(this);
  if (meshVal != 0) {
    uintptr_t const mesh = static_cast<uintptr_t>(meshVal);
    if (*thAtU<0x138, uint8_t>(mesh) == 0) {
      g_ExistSectionMesh -= 1;
      (*(void (**)(uintptr_t))(*(uintptr_t *)mesh + thVSlot<0x4>()))(mesh);
      *thAt<0x70, uint32_t>(this) = 0;
    }
  }
  if (flag) {
    *thAt<0x30, uint8_t>(this) = 1;
    uintptr_t const minimap = *thAt<0x74, uintptr_t>(this);
    if (minimap != 0) {
      (*(void (**)(uintptr_t))(*(uintptr_t *)minimap + thVSlot<0x4>()))(minimap);
      *thAt<0x74, uintptr_t>(this) = 0;
    }
  }
  return;
}

// ---- setPhyInvalid @ 009db1c0
void Section::setPhyInvalid()
{
  *thAt<0x32, uint8_t>(this) = 1;
  return;
}

// ---- updateViewPos @ 0x009db2a0
void Section::updateViewPos(WCoord const& a1)
{
  uintptr_t _t0 = Section::calViewDirFaceMask(*(WCoord const *)(uintptr_t)&a1);
  if (_t0 != *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x4)) {
    ((Section *)(uintptr_t)((uintptr_t)this))->setMeshInvalid((bool)(0));
    *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x4) = _t0;
  }
  return;
}

unsigned int Section::m_FaceConnMoveBits = 0;

static_assert(sizeof(Section_layout32) == 168, "sizeof mismatch for Section");
static_assert(offsetof(Section_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Section_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Section_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Section_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Section_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Section_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Section_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(Section_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Section_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Section_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Section_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(Section_layout32, f002a_u16) == 42, "offset mismatch");
static_assert(offsetof(Section_layout32, f002c_u16) == 44, "offset mismatch");
static_assert(offsetof(Section_layout32, f002e_u8) == 46, "offset mismatch");
static_assert(offsetof(Section_layout32, f002f_u8) == 47, "offset mismatch");
static_assert(offsetof(Section_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(Section_layout32, f0031_u8) == 49, "offset mismatch");
static_assert(offsetof(Section_layout32, f0032_u8) == 50, "offset mismatch");
static_assert(offsetof(Section_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Section_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(Section_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Section_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(Section_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Section_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Section_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Section_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Section_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Section_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Section_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Section_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Section_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Section_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Section_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Section_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(Section_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(Section_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Section_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Section_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Section_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Section_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Section_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(Section_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(Section_layout32, f0094_u16) == 148, "offset mismatch");
static_assert(offsetof(Section_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Section_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Section_layout32, f00a0_u32) == 160, "offset mismatch");


static void auto_009db31c(int *param_1, uint param_2, int param_3, int param_4){
  ushort *puVar1;
  int *piVar2;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (*(code **)(*param_1 + 0x14) == *(code **)(iRam009db38c + 0x9db32c)) {
    if (param_1[6] == 0) {
      puVar1 = (ushort *)(param_1 + 0x25);
    }
    else {
      puVar1 = (ushort *)(param_1[6] + (param_3 << 8 | param_2 | param_4 << 4) * 2);
    }
  }
  else {
    puVar1 = (ushort *)(**(code **)(*param_1 + 0x14))();
  }
  if (*puVar1 != 0) {
    piVar2 = (int *)func_0x006c615c(**(undefined4 **)(iRam009db390 + 0x9db35e),*puVar1 & 0xfff);
    uStack_24 = param_2;
    iStack_20 = param_3;
    iStack_1c = param_4;
    (**(code **)(*piVar2 + 0x24))(piVar2,param_1,&uStack_24,0);
  }
  return;
}





static void auto_009dcba4(int param_1, undefined4 param_2, int param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x2e) = 0;
  iVar3 = iRam009dcc98 + 0x9dcbc0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  if (param_3 == 0) {
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar1 != (int *)0x0) {
      **(int **)(iVar3 + iRam009dcc9c) = **(int **)(iVar3 + iRam009dcc9c) + -1;
      (**(code **)(*piVar1 + 4))();
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    param_3 = func_0x01843798(0x14c);
    func_0x009a814c(param_3,1);
    iVar4 = iRam009dcca0;
    *(int *)(param_1 + 0x70) = param_3;
    if (**(char **)(iVar3 + iVar4) != '\0') {
      *(undefined1 *)(param_3 + 0x138) = 1;
      param_3 = *(int *)(param_1 + 0x70);
    }
    **(int **)(iVar3 + iRam009dcc9c) = **(int **)(iVar3 + iRam009dcc9c) + 1;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = func_0x0188434c(iVar4,0x640);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = iVar3 + (iVar4 + iVar3 * -0x640 >> 0x1f);
  iVar4 = func_0x0188434c(iVar2,0x640);
  iVar4 = iVar4 + (iVar4 * -0x640 + iVar2 >> 0x1f);
  func_0x009dee84(*(undefined4 *)(*(int *)(param_1 + 8) + 0x600),iVar3 + -1,iVar4 + -1,iVar3 + 1,
                  iVar4 + 1);
  func_0x009dc090(param_1,param_2,param_3);
  func_0x009dee54(*(undefined4 *)(*(int *)(param_1 + 8) + 0x600));
  return;
}





static void auto_009db538(int param_1){
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  byte *pbVar21;
  undefined1 uStack00000000;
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
  uint auStack_224 [128];
  
  iVar2 = iRam009db880;
  iVar5 = iRam009db880 + 0x200;
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 4))();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  piVar3 = (int *)func_0x01843798(0x14c);
  func_0x009a814c(piVar3,0);
  *(int **)(param_1 + 0x74) = piVar3;
  iVar11 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0xc);
  piVar3[4] = *(int *)(param_1 + 0x14) * 1000;
  piVar3[2] = iVar7 * 1000;
  piVar3[3] = iVar11 * 1000;
  (**(code **)(*piVar3 + 0x44))(piVar3);
  uVar4 = FUN_00ea7038(iRam009db884 + 0x9db5b0,0xffffffff);
  *(undefined4 *)(&uStack0000002c + iVar2) = uVar4;
  piVar3 = (int *)func_0x01843798(0x180);
  puVar1 = &uStack0000002c + iVar2;
  func_0x00e755e8(piVar3,puVar1,0);
  FUN_00ea7180(*(undefined4 *)(&uStack0000002c + iVar2));
  *(undefined4 *)(&uStack00000020 + iVar2) = 0x3f800000;
  *(undefined4 *)(&uStack00000024 + iVar2) = 0x3f800000;
  *(undefined4 *)(&uStack00000028 + iVar2) = 0x3f800000;
  uVar4 = FUN_00ea7038(iRam009db888 + 0x9db5e0,0xffffffff);
  *(undefined4 *)(&uStack0000002c + iVar2) = uVar4;
  func_0x00e74ca8(piVar3,puVar1,&uStack00000020 + iVar2);
  FUN_00ea7180(*(undefined4 *)(&uStack0000002c + iVar2));
  uVar4 = (**(code **)(**(int **)(param_1 + 0x74) + 0x74))(*(int **)(param_1 + 0x74),piVar3);
  iVar7 = *piVar3;
  *(undefined4 *)(&uStack00000014 + iVar2) = uVar4;
  (**(code **)(iVar7 + 4))(piVar3);
  uVar15 = **(undefined4 **)(iRam009db88c + 0x9db61c);
  uVar4 = FUN_00ea7038(iRam009db890 + 0x9db620,0xffffffff);
  *(undefined4 *)(&uStack0000002c + iVar2) = uVar4;
  uVar4 = func_0x006c6da8(uVar15,puVar1);
  *(undefined4 *)(&uStack00000018 + iVar2) = uVar4;
  FUN_00ea7180(*(undefined4 *)(&uStack0000002c + iVar2));
  piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x600);
  pcVar8 = *(code **)(*piVar3 + 0x18);
  if (pcVar8 == *(code **)(iRam009db894 + 0x9db64a)) {
    piVar3 = (int *)piVar3[0x166];
  }
  else {
    piVar3 = (int *)(*pcVar8)();
  }
  iVar7 = *piVar3;
  *(undefined4 *)((intptr_t)auStack_224 + iVar2 + 0x218) = 0xff;
  if (*(code **)(iVar7 + 0x1c) != *(code **)(iRam009db898 + 0x9db664)) {
    uVar4 = (**(code **)(iVar7 + 0x1c))();
    *(undefined4 *)((intptr_t)auStack_224 + iVar2 + 0x218) = uVar4;
  }
  func_0x0064240c(puVar1,0,4000);
  *(undefined4 *)(&uStack00000010 + iVar2) = 0;
  puVar12 = *(undefined4 **)(iRam009db89c + 0x9db684);
  *(undefined1 **)(&uStack0000000c + iVar2) = puVar1;
  do {
    iVar7 = *(int *)(&uStack00000010 + iVar2);
    *(int *)((intptr_t)auStack_224 + iVar2 + 0x214) = iVar7 + 1;
    *(int *)(&uStack00000008 + iVar2) = ((iVar7 >> 1) + 1) * 400 + 4;
    *(int *)(&uStack00000000 + iVar2) = (iVar7 + 1) * 0x100;
    *(int *)(&uStack00000004 + iVar2) = iVar7 << 8;
    *(undefined4 *)((intptr_t)auStack_224 + iVar2 + 0x21c) = 0;
    do {
      iVar7 = *(int *)((intptr_t)auStack_224 + iVar2 + 0x21c);
      uVar19 = 0;
      uVar13 = iVar7 << 4;
      uVar9 = *(uint *)(&uStack00000000 + iVar2);
      puVar18 = (uint *)(((iVar7 >> 1) + 1) * 0x28 + *(int *)(&uStack00000008 + iVar2) +
                        *(int *)(&uStack0000000c + iVar2));
      *(uint *)((intptr_t)auStack_224 + iVar2 + 0x220) = *(uint *)(&uStack00000004 + iVar2) | uVar13;
      do {
        if (*(int *)(param_1 + 0x18) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(ushort *)((uVar9 | uVar13 | uVar19) * 2 + *(int *)(param_1 + 0x18)) & 0xfff;
        }
        iVar7 = func_0x00abd76c(*puVar12,uVar6,1);
        if (iVar7 != 0) {
          uVar14 = *(uint *)(iVar7 + 0x88);
          if (uVar14 == 0) {
            if (*(int *)(param_1 + 0x18) == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(ushort *)
                       ((*(uint *)((intptr_t)auStack_224 + iVar2 + 0x220) | uVar19) * 2 +
                       *(int *)(param_1 + 0x18)) & 0xfff;
            }
            iVar7 = func_0x00abd76c(*puVar12,uVar6,1);
            if (iVar7 == 0) goto code_r0x009db75a;
            uVar14 = *(uint *)(iVar7 + 0x88);
          }
          if (*(int *)((intptr_t)auStack_224 + iVar2 + 0x218) <
              *(int *)((intptr_t)auStack_224 + iVar2 + 0x214) + *(int *)(param_1 + 0x10)) {
            uVar14 = 0;
          }
          else {
            uVar10 = (uVar14 & 0xffffff) >> 0x10;
            if (uVar10 - 1 < 2) {
              uVar4 = func_0x009cb3a8(*(undefined4 *)(param_1 + 8),uVar19,
                                      *(undefined4 *)((intptr_t)auStack_224 + iVar2 + 0x21c));
              if (uVar10 == 1) {
                pbVar21 = &uStack0000001c + iVar2;
                FUN_0098ebf4(pbVar21,uVar4);
              }
              else {
                pbVar21 = &uStack0000001c + iVar2;
                func_0x0098ec18(pbVar21);
              }
              uVar14 = (uintptr_t)pbVar21[2] << 0x10 | (uintptr_t)pbVar21[1] << 8 | (uintptr_t)*pbVar21 |
                       (uintptr_t)pbVar21[3] << 0x18;
            }
          }
          *puVar18 = uVar14;
          if (0 < *(int *)(iVar7 + 0x48)) {
            *puVar18 = uVar14 | 0x1000000;
          }
          puVar18 = puVar18 + 1;
        }
code_r0x009db75a:
        uVar19 = uVar19 + 2;
      } while (uVar19 != 0x10);
      iVar7 = *(int *)((intptr_t)auStack_224 + iVar2 + 0x21c) + 2;
      *(int *)((intptr_t)auStack_224 + iVar2 + 0x21c) = iVar7;
    } while (iVar7 != 0x10);
    iVar7 = *(int *)(&uStack00000010 + iVar2);
    *(int *)(&uStack00000010 + iVar2) = iVar7 + 2;
    if (iVar7 + 2 == 0x10) {
      uVar4 = *(undefined4 *)(&uStack0000000c + iVar2);
      iVar7 = 0;
      uVar15 = *(undefined4 *)(&uStack00000018 + iVar2);
      uVar20 = *(undefined4 *)(&uStack00000014 + iVar2);
      do {
        iVar11 = 0;
        do {
          iVar16 = 0;
          do {
            *(undefined4 *)((intptr_t)auStack_224 + iVar2 + 0x208) = uVar15;
            *(int *)((intptr_t)auStack_224 + iVar5) = iVar11;
            *(undefined4 *)((intptr_t)auStack_224 + iVar2 + 0x204) = uVar20;
            iVar17 = iVar16 + 1;
            FUN_009db394(param_1,uVar4,iVar16,iVar7);
            iVar16 = iVar17;
          } while (iVar17 != 8);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 8);
        iVar7 = iVar7 + 1;
      } while (iVar7 != 8);
      iVar5 = func_0x009a82c4(*(undefined4 *)(param_1 + 0x74));
      if (iVar5 == 0) {
        (**(code **)(**(int **)(param_1 + 0x74) + 0x7c))();
      }
      else if (*(int **)(param_1 + 0x74) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x74) + 0x18))();
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      *(undefined1 *)(param_1 + 0x30) = 0;
      *(undefined1 *)(param_1 + 0x2f) = 0;
      return;
    }
  } while( true );
}





static void auto_009db8a4(int *param_1, int param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6, undefined4 param_7){
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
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
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_3 < 0x10) && (param_4 < 0x10)) && (uStack_ac = 0xf < param_5, !(bool)uStack_ac)) {
    uVar5 = *(uint *)(((param_4 * 0x10 + param_5) * 0x10 + param_3) * 4 + param_2);
    uStack_f8 = uVar5 & 0xffffff;
    if (uStack_f8 != 0) {
      uStack_ec = param_5;
      uStack_49 = 1;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_a4 = 0;
      uStack_84 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      puVar2 = (undefined4 *)(iRam009dba34 + 0x9db974);
      iVar7 = 0;
      piVar4 = (int *)(*(int *)(iRam009dba38 + 0x9db992) + 4);
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_f4 = param_3;
      uStack_f0 = param_4;
      uStack_ab = uStack_ac;
      uStack_aa = uStack_ac;
      uStack_4c = uStack_ac;
      uStack_4b = uStack_ac;
      uStack_4a = uStack_ac;
      while( true ) {
        uVar3 = uStack_f4 + piVar4[-1];
        uVar1 = uStack_ec + piVar4[1];
        if (((0xf < uVar3) || (0xf < uVar1)) ||
           ((0xf < *piVar4 + uStack_f0 ||
            ((*(uint *)((((*piVar4 + uStack_f0) * 0x10 + uVar1) * 0x10 + uVar3) * 4 + param_2) &
             0xffffff) == 0)))) {
          puVar6 = puVar2;
          if (uVar5 >> 0x18 == 0) {
            if ((uVar3 < 0x10) && (uVar1 < 0x10)) {
              (**(code **)(*param_1 + 0x24))(param_1,&uStack_f4,iVar7,&uStack_e8);
              puVar6 = &uStack_e8;
            }
            else {
              puVar6 = (undefined4 *)(iRam009dba3c + 0x9db9ee);
            }
          }
          func_0x00782ef0(param_7,&uStack_c8,iVar7,0);
          func_0x009a9f5c(param_6,&uStack_c8,&uStack_f4,puVar6,&uStack_f8,0);
        }
        if (iVar7 == 5) break;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 3;
      }
    }
  }
  return;
}





static void auto_009db394(int *param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7){
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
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
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = *(uint *)(((param_4 + 1) * 100 + (param_5 + 1) * 10 + param_3 + 1) * 4 + param_2);
  uStack_104 = uVar3 & 0xffffff;
  if (uStack_104 == 0) {
    return;
  }
  iStack_fc = param_4 * 2;
  iStack_f0 = iStack_fc + 1;
  iStack_100 = param_3 << 1;
  iStack_f8 = param_5 << 1;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_4c = 0;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 1;
  uStack_e8 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_ab = 0;
  uStack_aa = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar5 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_2c = 0;
  puVar1 = (undefined4 *)(iRam009db530 + 0x9db498);
  piVar4 = *(int **)(iRam009db52c + 0x9db496);
  iStack_f4 = iStack_100;
  iStack_ec = iStack_f8;
  do {
    if (iVar5 != 4) {
      if ((*(uint *)(((piVar4[1] + param_4 + 1) * 100 + (param_5 + piVar4[2] + 1U) * 10 +
                      *piVar4 + param_3 + 1) * 4 + param_2) & 0xffffff) == 0) {
        puVar2 = puVar1;
        if (uVar3 >> 0x18 == 0) {
          if (((uintptr_t)(param_5 + piVar4[2]) < 8) && ((uintptr_t)(*piVar4 + param_3) < 8)) {
            (**(code **)(*param_1 + 0x24))(param_1,&iStack_f4,iVar5,&uStack_e8);
            puVar2 = &uStack_e8;
          }
          else {
            puVar2 = (undefined4 *)(iRam009db534 + 0x9db4ee);
          }
        }
        func_0x00782ef0(param_7,&uStack_c8,iVar5,0);
        func_0x009a9f5c(param_6,&uStack_c8,&iStack_100,puVar2,&uStack_104,0);
      }
      if (iVar5 == 5) {
        return;
      }
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 3;
  } while( true );
}





static void auto_009dc090(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined4 param_26, undefined1 param_27, undefined4 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined4 param_33, undefined4 param_34, undefined1 param_35, undefined4 param_36, undefined4 param_37, undefined1 param_38, undefined4 param_39, undefined4 param_40, undefined1 param_41, undefined4 param_42, undefined4 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50){
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  code *pcVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  int *piVar23;
  int iVar24;
  uint *puVar25;
  int *piVar26;
  uint uVar27;
  undefined1 uStack00000000;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870902];
  
  iVar5 = iRam009dc3d0;
  iVar10 = iRam009dc3d0 + 0x7fffffd8;
  iVar3 = iRam009dc3d0 + 0x7fffffd8;
  iVar4 = iRam009dc3d0 + 0x7fffffd8;
  *(undefined1 **)(&param_17 + iRam009dc3d0) = &param_27 + iRam009dc3d0;
  *(undefined4 *)(&param_16 + iRam009dc3d0) = param_2;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009dc3d0 + 0x7fffffe8) = param_3;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009dc3d0 + 0x7fffffd8) = 0xe1;
  func_0x00eaeba8(&param_27 + iRam009dc3d0,iRam009dc3d4 + 0x9dc0ba,iRam009dc3d8 + 0x9dc0bc,
                  iRam009dc3dc + 0x9dc0be);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  iVar24 = iRam009dc3e4;
  iVar6 = iRam009dc3e0;
  param_1[0x24] = 0;
  puVar25 = (uint *)(iVar6 + 0x9dc0e6);
  iVar24 = iVar24 + 0x9dc0ea;
  if (((*puVar25 & 1) == 0) && (iVar9 = func_0x018432a0(puVar25), iVar6 = iRam009dc400, iVar9 != 0))
  {
    puVar13 = (undefined4 *)(iRam009dc400 + 0x9dc286);
    *puVar13 = 0;
    *(undefined4 *)(iVar6 + 0x9dc28a) = 0;
    *(undefined4 *)(iVar6 + 0x9dc28e) = 0;
    func_0x01843530(puVar25);
    uVar12 = *(undefined4 *)(iVar24 + iRam009dc404);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = uVar12;
    func_0x01841314(puVar13,uVar12,iRam009dc408 + 0x9dc29a);
  }
  if ((*(int *)(iRam009dc3e8 + 0x9dc0f8) - *(int *)(iRam009dc3e8 + 0x9dc0f4) >> 2) * -0x55555555 !=
      0) {
    *(int *)(iRam009dc3e8 + 0x9dc0f8) = *(int *)(iRam009dc3e8 + 0x9dc0f4);
  }
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  if (*(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8) != 0) {
    iVar6 = func_0x00abc0c8(**(undefined4 **)(iVar24 + iRam009dc3ec),1);
    piVar8 = (int *)(&param_50 + iVar5);
    iVar9 = 0;
    *(int **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) = piVar8;
    do {
      iVar20 = 0;
      piVar26 = piVar8;
      do {
        while (iVar7 = func_0x009cb358(param_1[2],iVar20,iVar9), iVar7 != 0) {
          iVar20 = iVar20 + 1;
          *piVar26 = iVar7;
          piVar26 = piVar26 + 1;
          if (iVar20 == 0x10) goto code_r0x009dc16e;
        }
        iVar20 = iVar20 + 1;
        *piVar26 = iVar6;
        piVar26 = piVar26 + 1;
      } while (iVar20 != 0x10);
code_r0x009dc16e:
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 0x10;
    } while (iVar9 != 0x10);
    *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8) = param_1[4] * 100;
    *(undefined1 **)(&param_6 + iVar5) = &param_22 + iRam009dc3f0 + iVar5;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = 0;
    *(undefined4 *)(&param_13 + iVar5) = *(undefined4 *)(iVar24 + iRam009dc3f4);
    *(int **)(&param_14 + iVar5) = param_1 + 0x25;
    do {
      iVar6 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
      *(int *)(&param_10 + iVar5) = iVar6 << 4;
      *(int *)(&param_11 + iVar5) = iVar6 + 1;
      *(undefined4 *)(&param_5 + iVar5) = *(undefined4 *)(&param_6 + iVar5);
      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = 0;
      do {
        iVar6 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
        puVar21 = *(undefined4 **)(&param_5 + iVar5);
        *(int *)(&param_12 + iVar5) = iVar6 + 1;
        puVar13 = *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
        *(uint *)(&param_7 + iVar5) = *(uint *)(&param_10 + iVar5) | iVar6 << 8;
        uVar27 = 0;
        do {
          if (*(code **)(*param_1 + 0x14) == *(code **)(&param_13 + iVar5)) {
            if (param_1[6] == 0) {
              puVar11 = *(ushort **)(&param_14 + iVar5);
            }
            else {
              puVar11 = (ushort *)(param_1[6] + (uVar27 | *(uint *)(&param_7 + iVar5)) * 2);
            }
          }
          else {
            puVar11 = (ushort *)
                      (**(code **)(*param_1 + 0x14))
                                (param_1,uVar27,
                                 *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0),
                                 *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec));
          }
          uVar2 = *puVar11;
          *(uint *)(&param_9 + iVar5) = uVar2 & 0xfff;
          puVar14 = *(undefined4 **)(iVar24 + iRam009dc3f8);
          piVar8 = (int *)func_0x006c615c(*puVar14,uVar2 & 0xfff);
          uVar2 = *puVar11;
          puVar21[-3] = (undefined4)(uintptr_t)(piVar8);
          puVar21[-2] = (intptr_t)(uintptr_t)uVar2 >> 0xc;
          if (param_1[7] == 0) {
            pbVar15 = (byte *)param_1[8];
          }
          else {
            pbVar15 = (byte *)(param_1[7] + (*(uint *)(&param_7 + iVar5) | uVar27));
          }
          puVar21[-1] = (*pbVar15 & 0xf) << 4 | ((intptr_t)(uintptr_t)*pbVar15 >> 4) << 0x14;
          iVar6 = *(int *)(iVar24 + iRam009dc3fc);
          *(int *)(&param_8 + iVar5) = iVar6;
          cVar1 = *(char *)(iVar6 + *(int *)(&param_9 + iVar5));
          *puVar21 = 0;
          if (cVar1 == '\x01') {
            *puVar21 = 1;
            puVar21[1] = *puVar13;
          }
          else if (cVar1 == '\x02') {
            if ((intptr_t)(uintptr_t)uVar2 >> 0xc != 0) {
              *(uint *)((intptr_t)register0x00000054 + iVar5 + 0x4b4) = uVar27;
              *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4b8) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
              *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4bc) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
              func_0x006a6b34(iRam009dcb94 + 0x9dc942);
            }
            *puVar21 = 2;
          }
          else if (cVar1 == '\x03') {
            func_0x009a824c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8),
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8));
            if (piVar8 != (int *)0x0) {
              pcVar18 = *(code **)(*piVar8 + 0x24);
              *(uint *)((intptr_t)register0x00000054 + iVar5 + 0x4b4) = uVar27;
              *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4b8) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
              uVar12 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8);
              *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4bc) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
              (*pcVar18)(piVar8,param_1,(uint *)((intptr_t)register0x00000054 + iVar5 + 0x4b4),uVar12);
            }
            func_0x009a82a4(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8));
          }
          uVar27 = uVar27 + 1;
          puVar21 = puVar21 + 5;
          puVar13 = puVar13 + 1;
        } while (uVar27 != 0x10);
        *(int *)(&param_5 + iVar5) = *(int *)(&param_5 + iVar5) + iRam009dc410;
        iVar6 = *(int *)(&param_12 + iVar5);
        *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = iVar6;
      } while (iVar6 != 0x10);
      *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) =
           *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) + 0x40;
      *(int *)(&param_6 + iVar5) = *(int *)(&param_6 + iVar5) + 0x168;
      iVar6 = *(int *)(&param_11 + iVar5);
      *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = iVar6;
    } while (iVar6 != 0x10);
    piVar26 = *(int **)(param_1[2] + 0x600);
    *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = &param_41 + iVar5;
    *(undefined1 **)(&param_10 + iVar5) = &param_41 + iVar5;
    *(undefined4 *)(&param_12 + iVar5) = 1;
    piVar8 = (int *)(&param_44 + iVar5);
    *(undefined1 **)(&param_5 + iVar5) = &param_22 + iRam009dc414 + iVar5;
    do {
      iVar6 = *(int *)(&param_12 + iVar5);
      *(int *)(&param_13 + iVar5) = iVar6;
      func_0x018843e8(iVar6,3);
      *(int *)(&param_12 + iVar5) = iVar6 + 1;
      func_0x018843e8(iVar6 + 1,3);
      **(undefined4 **)(&param_10 + iVar5) = 0xffffffff;
      *(int *)(&param_11 + iVar5) = extraout_r1 << 2;
      *(int *)(&param_7 + iVar5) = extraout_r1_00 << 2;
      do {
        *(undefined4 *)
         (*(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) + *(int *)(&param_11 + iVar5)) =
             0xffffffff;
        do {
          iVar6 = 0;
          *(undefined4 *)
           (*(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) + *(int *)(&param_7 + iVar5)) =
               0xffffffff;
          *(int *)(&param_9 + iVar5) = (intptr_t)register0x00000054 + iVar5 + 0x4b4;
          do {
            while( true ) {
              piVar16 = *(int **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
              iVar24 = param_1[5];
              iVar9 = *piVar16;
              *(int *)(&param_6 + iVar5) = iVar9;
              iVar20 = piVar16[1];
              iVar17 = piVar16[2];
              *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = iVar17;
              iVar7 = param_1[4];
              *piVar8 = param_1[3] + iVar9;
              *(int *)(&param_45 + iVar5) = iVar7 + iVar20;
              *(int *)(&param_46 + iVar5) = iVar24 + iVar17;
              puVar11 = (ushort *)(**(code **)(*piVar26 + 0x34))(piVar26,piVar8);
              uVar2 = *puVar11;
              *(ushort **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) = puVar11;
              puVar13 = (undefined4 *)
                        (*(int *)(&param_5 + iVar5) +
                        ((iVar20 + 1) * 0x144 +
                         (*(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) + 1) * 0x12 + iVar9 +
                        1) * 0x14);
              uVar12 = func_0x006c615c(*puVar14,uVar2 & 0xfff);
              *puVar13 = uVar12;
              uVar12 = func_0x009dfe64(piVar26,piVar8,0);
              puVar11 = *(ushort **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
              puVar13[2] = uVar12;
              puVar13[3] = 0;
              iVar9 = (intptr_t)(uintptr_t)*puVar11 >> 0xc;
              cVar1 = *(char *)(*(int *)(&param_8 + iVar5) + (uVar2 & 0xfff));
              puVar13[1] = iVar9;
              iVar24 = iRam009dcb98;
              if (cVar1 != '\x01') break;
              puVar13[3] = 1;
              iVar24 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
              *(int *)(iVar24 + *(int *)(&param_7 + iVar5)) = iVar6;
              iVar6 = iVar6 + 1;
              if (iVar6 == 0x12) goto code_r0x009dc4d4;
            }
            if (cVar1 == '\x02') {
              if (iVar9 != 0) {
                puVar21 = *(undefined4 **)(&param_9 + iVar5);
                *puVar21 = *(undefined4 *)(&param_6 + iVar5);
                puVar21[1] = iVar20;
                puVar21[2] = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
                func_0x006a6b34(iVar24 + 0x9dc966,puVar21);
              }
              puVar13[3] = 2;
            }
            iVar24 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
            *(int *)(iVar24 + *(int *)(&param_7 + iVar5)) = iVar6;
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0x12);
code_r0x009dc4d4:
          iVar6 = *(int *)(&param_11 + iVar5);
          iVar9 = *(int *)(iVar24 + iVar6);
          *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = iVar9;
          iVar9 = iVar9 + 1;
          *(int *)(iVar24 + iVar6) = iVar9;
        } while (iVar9 < 0x11);
        piVar16 = *(int **)(&param_10 + iVar5);
        iVar6 = *piVar16;
        *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = iVar6;
        iVar6 = iVar6 + 0x11;
        *piVar16 = iVar6;
      } while (iVar6 < 0x11);
      *(int **)(&param_10 + iVar5) = piVar16 + 1;
    } while (*(int *)(&param_13 + iVar5) != 3);
    iVar6 = *(int *)(iRam009dc7b4 + 0x9dc50a);
    iVar24 = *(int *)(iRam009dc7b4 + 0x9dc50e);
    *(undefined4 *)(&param_11 + iVar5) = 0;
    if ((iVar24 - iVar6 >> 2) * -0x55555555 != 0) {
      do {
        piVar26 = (int *)(iVar6 + *(int *)(&param_11 + iVar5) * 0xc);
        iVar24 = *piVar26;
        uVar27 = iVar24 - 1;
        iVar9 = piVar26[1];
        *(uint *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) = uVar27 & (intptr_t)~uVar27 >> 0x1f;
        uVar27 = iVar9 - 1;
        iVar6 = piVar26[2];
        *(uint *)(&param_14 + iVar5) = uVar27 & (intptr_t)~uVar27 >> 0x1f;
        uVar27 = iVar6 - 1;
        iVar24 = iVar24 + 1;
        *(uint *)(&param_8 + iVar5) = uVar27 & (intptr_t)~uVar27 >> 0x1f;
        *(int *)(&param_12 + iVar5) = iVar24;
        if (0xe < iVar24) {
          *(undefined4 *)(&param_12 + iVar5) = 0xf;
        }
        iVar9 = iVar9 + 1;
        *(int *)(&param_10 + iVar5) = iVar9;
        if (0xe < iVar9) {
          *(undefined4 *)(&param_10 + iVar5) = 0xf;
        }
        iVar6 = iVar6 + 1;
        if (0xe < iVar6) {
          iVar6 = 0xf;
        }
        iVar24 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
        if (iVar24 <= *(int *)(&param_12 + iVar5)) {
          *(int *)(&param_15 + iVar5) = *(int *)(&param_14 + iVar5) + 1;
          *(int *)(&param_13 + iVar5) =
               *(int *)(&param_8 + iVar5) * 0x168 + iVar24 * 0x14 + 0x188 +
               (*(int *)(&param_14 + iVar5) + 1) * iRam009dc7b8 + *(int *)(&param_5 + iVar5);
          do {
            *(undefined4 *)(&param_7 + iVar5) = *(undefined4 *)(&param_13 + iVar5);
            *(undefined4 *)(&param_6 + iVar5) = *(undefined4 *)(&param_15 + iVar5);
            if (*(int *)(&param_14 + iVar5) <= *(int *)(&param_10 + iVar5)) {
              do {
                *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) =
                     *(int *)(&param_6 + iVar5) + -1;
                if (iVar6 < *(int *)(&param_8 + iVar5)) {
                  *(undefined4 *)(&param_9 + iVar5) = *(undefined4 *)(&param_6 + iVar5);
                }
                else {
                  piVar26 = *(int **)(&param_7 + iVar5);
                  *(undefined4 *)(&param_9 + iVar5) = *(undefined4 *)(&param_6 + iVar5);
                  iVar24 = *(int *)(&param_8 + iVar5);
                  do {
                    while( true ) {
                      piVar16 = (int *)piVar26[-3];
                      iVar9 = iVar24 + 1;
                      if ((piVar16 == (int *)0x0) || (*piVar26 != 2)) break;
                      uVar12 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8);
                      *piVar26 = 0;
                      func_0x009a824c(uVar12,*(undefined4 *)
                                              ((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8));
                      pcVar18 = *(code **)(*piVar16 + 0x24);
                      *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4b4) =
                           *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
                      *(int *)((intptr_t)register0x00000054 + iVar5 + 0x4bc) = iVar24;
                      uVar12 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8);
                      *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4b8) =
                           *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
                      (*pcVar18)(piVar16,param_1,
                                 (undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x4b4),uVar12);
                      func_0x009a82a4(uVar12);
                      piVar26 = piVar26 + 0x5a;
                      iVar24 = iVar9;
                      if (iVar6 < iVar9) goto code_r0x009dc64a;
                    }
                    piVar26 = piVar26 + 0x5a;
                    iVar24 = iVar9;
                  } while (iVar9 <= iVar6);
                }
code_r0x009dc64a:
                *(int *)(&param_6 + iVar5) = *(int *)(&param_6 + iVar5) + 1;
                *(int *)(&param_7 + iVar5) = *(int *)(&param_7 + iVar5) + iRam009dc7b8;
              } while (*(int *)(&param_9 + iVar5) <= *(int *)(&param_10 + iVar5));
            }
            iVar9 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
            *(int *)(&param_13 + iVar5) = *(int *)(&param_13 + iVar5) + 0x14;
            iVar24 = *(int *)(&param_12 + iVar5);
            iVar9 = iVar9 + 1;
            *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) = iVar9;
          } while (iVar9 <= iVar24);
        }
        iVar24 = *(int *)(&param_11 + iVar5);
        *(uint *)(&param_11 + iVar5) = iVar24 + 1U;
        iVar6 = *(int *)(iRam009dc7bc + 0x9dc682);
      } while (iVar24 + 1U < (uintptr_t)((*(int *)(iRam009dc7bc + 0x9dc686) - iVar6 >> 2) * -0x55555555))
      ;
    }
    uVar12 = func_0x009db21c(param_1,*(undefined4 *)(&param_16 + iVar5));
    *(undefined4 *)(&param_22 + iVar5) = uVar12;
    iVar6 = 0;
    uVar12 = *(undefined4 *)(iRam009dc7c0 + 0x9dc712);
    uVar22 = *(undefined4 *)(iRam009dc7c0 + 0x9dc716);
    *piVar8 = *(int *)(iRam009dc7c0 + 0x9dc70e);
    *(undefined4 *)(&param_45 + iVar5) = uVar12;
    *(undefined4 *)(&param_46 + iVar5) = uVar22;
    uVar12 = *(undefined4 *)(iRam009dc7c0 + 0x9dc71e);
    uVar22 = *(undefined4 *)(iRam009dc7c0 + 0x9dc722);
    *(undefined4 *)(&param_47 + iVar5) = *(undefined4 *)(iRam009dc7c0 + 0x9dc71a);
    *(undefined4 *)(&param_48 + iVar5) = uVar12;
    *(undefined4 *)(&param_49 + iVar5) = uVar22;
    *(undefined1 **)(&param_9 + iVar5) = &param_44 + iVar5;
    *(undefined4 *)(&param_8 + iVar5) = 0;
    *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = &param_32 + iVar5;
    *(undefined1 **)(&param_18 + iVar5) = &param_35 + iVar5;
    piVar8 = (int *)(&param_29 + iVar5);
    *(undefined1 **)(&param_19 + iVar5) = &param_38 + iVar5;
    do {
      puVar13 = *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
      *piVar8 = 0;
      piVar8[1] = 0;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
      piVar8[2] = 0;
      *(int *)(&param_24 + iVar5) = iVar6 + 1;
      func_0x018843e8(iVar6 + 1,3);
      func_0x018843e8(iVar6 + 2,3);
      iVar9 = *(int *)(&param_22 + iVar5);
      iVar20 = *(int *)(&param_8 + iVar5);
      uVar27 = (*(undefined4 **)(&param_9 + iVar5))[1];
      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) =
           **(undefined4 **)(&param_9 + iVar5);
      *(uint *)(&param_23 + iVar5) = iVar9 >> (uVar27 & 0xff) & 1;
      uVar27 = *(uint *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
      puVar21 = *(undefined4 **)(&param_18 + iVar5);
      *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) = extraout_r1_01 * 4;
      *(undefined4 *)(&param_32 + iVar5 + iVar20) = 1;
      *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = &param_32 + iVar5;
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar13 = *(undefined4 **)(&param_19 + iVar5);
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar21[extraout_r1_01] = 1;
      *(int *)(&param_6 + iVar5) = extraout_r1_02 * 4;
      puVar13[extraout_r1_02] = 1;
      iVar24 = -1;
      piVar8 = (int *)(&param_29 + iVar5);
      *(undefined4 *)((intptr_t)piVar8 + iVar20) = 0xffffffff;
      *(uint *)(&param_25 + iVar5) = iVar9 >> (uVar27 & 0xff) & 1;
      *(uint *)(&param_21 + iVar5) = (uintptr_t)(iVar6 != 1) * 0x1000000;
      do {
        if ((iVar24 == 0xf) || (*(int *)(&param_25 + iVar5) == 0)) {
code_r0x009dc9d4:
          iVar24 = *(int *)((intptr_t)piVar8 + *(int *)(&param_8 + iVar5));
        }
        else {
          uVar27 = **(uint **)(&param_9 + iVar5);
          *(uint *)(&param_20 + iVar5) = uVar27 + 1;
          if ((uVar27 & 1) != 0) {
            *(uint *)(&param_20 + iVar5) = uVar27 - 1;
          }
          *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8) =
               (intptr_t)register0x00000054 + iVar5 + 0x4b4;
          func_0x0064240c((intptr_t)register0x00000054 + iVar5 + 0x4b4,0,0x1440);
          *(undefined4 *)((intptr_t)piVar8 + *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4)) =
               0xffffffff;
          puVar13 = *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
          *(undefined4 *)(&param_10 + iVar5) = *puVar13;
          *(undefined4 *)(&param_11 + iVar5) = puVar13[1];
          *(undefined4 *)(&param_12 + iVar5) = puVar13[2];
          *(undefined4 *)(&param_16 + iVar5) = 0;
          do {
            iVar6 = -1;
            *(undefined4 *)((intptr_t)piVar8 + *(int *)(&param_6 + iVar5)) = 0xffffffff;
            do {
              while( true ) {
                iVar20 = *(int *)(&param_10 + iVar5) + *piVar8;
                *(int *)(&param_13 + iVar5) = iVar20;
                uVar27 = *(int *)(&param_11 + iVar5) + *(int *)(&param_30 + iVar5);
                iVar24 = (uVar27 + 1) * 0x144;
                *(int *)(&param_14 + iVar5) = iVar24;
                iVar9 = (*(int *)(&param_31 + iVar5) + *(int *)(&param_12 + iVar5) + 1) * 0x12;
                *(int *)(&param_15 + iVar5) = iVar9;
                piVar26 = (int *)(*(int *)(&param_5 + iVar5) +
                                 (*piVar8 + (*(int *)(&param_30 + iVar5) + 1) * 0x144 +
                                            (*(int *)(&param_31 + iVar5) + 1) * 0x12 + 1) * 0x14);
                piVar16 = (int *)((iVar24 + iVar9 + iVar20 + 1) * 0x14 + *(int *)(&param_5 + iVar5))
                ;
                iVar9 = *(int *)((intptr_t)piVar8 + *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4))
                ;
                iVar24 = piVar16[4];
                iVar20 = piVar16[3];
                *(int *)(&param_7 + iVar5) = iVar9;
                piVar23 = (int *)(((iVar9 + 1) * 0x12 + iVar6 + 1) * 0x10 +
                                 *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8));
                piVar23[1] = piVar26[2];
                iVar9 = piVar16[1];
                piVar23[3] = iVar24;
                piVar23[2] = iVar9;
                if (iVar20 != 0) break;
                *piVar23 = 0;
code_r0x009dc7c6:
                iVar6 = iVar6 + 1;
                *(int *)((intptr_t)piVar8 + *(int *)(&param_6 + iVar5)) = iVar6;
                if (iVar6 == 0x11) goto code_r0x009dc8ae;
              }
              iVar24 = *piVar16;
              if (iVar24 == 0) goto code_r0x009dc7c6;
              piVar16 = (int *)*piVar26;
              if (piVar16 == (int *)0x0) {
code_r0x009dc972:
                *piVar23 = iVar24;
                if (((((uintptr_t)(iVar20 == 2) & (uintptr_t)(uVar27 < 0x10) - ((intptr_t)uVar27 >> 0x1f)) != 0) &&
                    (*(int *)(&param_21 + iVar5) != 0)) &&
                   (*(int *)(&param_25 +
                            iRam009dcba0 +
                            (*(int *)(&param_13 + iVar5) + *(int *)(&param_14 + iVar5) +
                             *(int *)(&param_15 + iVar5) + 0x145) * 0x14 + iRam009dcb9c + iVar5) !=
                    2)) {
                  piVar23[2] = piVar23[2] | 0x10;
                }
                *(int *)(&param_16 + iVar5) = *(int *)(&param_16 + iVar5) + 1;
                goto code_r0x009dc7c6;
              }
              iVar7 = *piVar16;
              iVar9 = piVar26[1];
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar10) = *(undefined4 *)(&param_20 + iVar5);
              iVar9 = (**(code **)(iVar7 + 0x104))(piVar16,iVar9,iVar24);
              if (iVar9 == 0) goto code_r0x009dc972;
              *piVar23 = 0;
              iVar6 = iVar6 + 1;
              *(int *)((intptr_t)piVar8 + *(int *)(&param_6 + iVar5)) = iVar6;
            } while (iVar6 != 0x11);
code_r0x009dc8ae:
            iVar6 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
            iVar24 = *(int *)((intptr_t)piVar8 + iVar6);
            *(int *)(&param_7 + iVar5) = iVar24;
            iVar24 = iVar24 + 1;
            *(int *)((intptr_t)piVar8 + iVar6) = iVar24;
          } while (iVar24 < 0x11);
          if (*(int *)(&param_16 + iVar5) == 0) goto code_r0x009dc9d4;
          puVar13 = *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
          iVar6 = *(int *)(&param_8 + iVar5);
          *puVar13 = *(undefined4 *)(&param_10 + iVar5);
          iVar24 = *(int *)((intptr_t)piVar8 + iVar6);
          puVar13[1] = *(undefined4 *)(&param_11 + iVar5);
          puVar13[2] = *(undefined4 *)(&param_12 + iVar5);
          uVar22 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8);
          *(int *)((intptr_t)puVar13 + iVar6) = *(int *)((intptr_t)puVar13 + iVar6) + iVar24;
          uVar12 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) = *(undefined4 *)(&param_18 + iVar5);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc) =
               *(undefined4 *)(&param_19 + iVar5);
          uVar19 = **(undefined4 **)(&param_9 + iVar5);
          *(undefined4 *)(&param_7 + iVar5) = uVar19;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0) = uVar19;
          FUN_009da838(param_1,uVar12,uVar22,puVar13);
        }
        if ((*(int *)(&param_23 + iVar5) != 0) && (-1 < iVar24)) {
          uVar27 = *(uint *)(*(int *)(&param_9 + iVar5) + 4);
          *(uint *)(&param_13 + iVar5) = uVar27 + 1;
          if ((uVar27 & 1) != 0) {
            *(uint *)(&param_13 + iVar5) = uVar27 - 1;
          }
          *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8) =
               (intptr_t)register0x00000054 + iVar5 + 0x4b4;
          func_0x0064240c((intptr_t)register0x00000054 + iVar5 + 0x4b4,0,0x1440);
          *(undefined4 *)((intptr_t)piVar8 + *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4)) =
               0xffffffff;
          *(undefined4 *)(&param_12 + iVar5) = 0;
          do {
            iVar6 = -1;
            *(undefined4 *)((intptr_t)piVar8 + *(int *)(&param_6 + iVar5)) = 0xffffffff;
            do {
              iVar24 = *piVar8;
              uVar27 = *(uint *)(&param_30 + iVar5);
              iVar9 = (uVar27 + 1) * 0x144;
              *(int *)(&param_10 + iVar5) = iVar9;
              iVar20 = (*(int *)(&param_31 + iVar5) + 1) * 0x12;
              *(int *)(&param_11 + iVar5) = iVar20;
              puVar21 = (undefined4 *)
                        (*(int *)(&param_5 + iVar5) + (iVar9 + iVar20 + iVar24 + 1) * 0x14);
              piVar26 = *(int **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
              iVar17 = piVar26[1];
              iVar7 = *piVar26;
              iVar9 = *(int *)(*(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) + 8);
              iVar20 = *(int *)((intptr_t)piVar8 + *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4));
              *(int *)(&param_7 + iVar5) = iVar20;
              puVar13 = (undefined4 *)
                        (*(int *)(&param_5 + iVar5) +
                        (iVar7 + iVar24 +
                         (iVar17 + uVar27 + 1) * 0x144 +
                         (*(int *)(&param_31 + iVar5) + iVar9 + 1) * 0x12 + 1) * 0x14);
              puVar14 = (undefined4 *)
                        ((iVar6 + (iVar20 + 1) * 0x12 + 1) * 0x10 +
                        *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8));
              puVar14[1] = puVar13[2];
              uVar12 = puVar21[1];
              iVar6 = puVar21[3];
              puVar14[3] = puVar21[4];
              puVar14[2] = uVar12;
              if (iVar6 == 0) {
                *puVar14 = 0;
              }
              else {
                uVar12 = *puVar21;
                piVar26 = (int *)*puVar13;
                if (piVar26 != (int *)0x0) {
                  iVar9 = *piVar26;
                  uVar22 = puVar13[1];
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4) =
                       *(undefined4 *)(&param_13 + iVar5);
                  iVar9 = (**(code **)(iVar9 + 0x104))(piVar26,uVar22,uVar12);
                  if (iVar9 != 0) {
                    *puVar14 = 0;
                    goto code_r0x009dca22;
                  }
                }
                *puVar14 = uVar12;
                if (((((uintptr_t)(iVar6 == 2) & (uintptr_t)(uVar27 < 0x10) - ((intptr_t)uVar27 >> 0x1f)) != 0) &&
                    (*(int *)(&param_21 + iVar5) != 0)) &&
                   (*(int *)(&param_25 +
                            iRam009dcba0 +
                            (*(int *)(&param_10 + iVar5) + iVar24 + *(int *)(&param_11 + iVar5) +
                            0x145) * 0x14 + iRam009dcb9c + iVar5) != 2)) {
                  puVar14[2] = puVar14[2] | 0x10;
                }
                *(int *)(&param_12 + iVar5) = *(int *)(&param_12 + iVar5) + 1;
              }
code_r0x009dca22:
              iVar24 = *(int *)((intptr_t)piVar8 + *(int *)(&param_6 + iVar5));
              iVar6 = iVar24 + 1;
              *(int *)(&param_7 + iVar5) = iVar24;
              *(int *)((intptr_t)piVar8 + *(int *)(&param_6 + iVar5)) = iVar6;
            } while (iVar6 < 0x11);
            iVar6 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
            iVar24 = *(int *)((intptr_t)piVar8 + iVar6);
            *(int *)(&param_7 + iVar5) = iVar24;
            iVar24 = iVar24 + 1;
            *(int *)((intptr_t)piVar8 + iVar6) = iVar24;
          } while (iVar24 < 0x11);
          if (*(int *)(&param_12 + iVar5) != 0) {
            func_0x009dcb58();
          }
          iVar24 = *(int *)((intptr_t)piVar8 + *(int *)(&param_8 + iVar5));
        }
        iVar24 = iVar24 + 1;
        *(int *)((intptr_t)piVar8 + *(int *)(&param_8 + iVar5)) = iVar24;
      } while (iVar24 < 0x10);
      iVar6 = *(int *)(&param_24 + iVar5);
      *(int *)(&param_9 + iVar5) = *(int *)(&param_9 + iVar5) + 8;
      *(int *)(&param_8 + iVar5) = *(int *)(&param_8 + iVar5) + 4;
    } while (iVar6 != 3);
    if (0 < param_1[0x27]) {
      iVar10 = func_0x0188434c(param_1[0x26]);
      param_1[0x26] = iVar10;
    }
  }
  func_0x00eaeafc(*(undefined4 *)(&param_17 + iVar5));
  return;
}





static void auto_009da838(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined4 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined4 param_40, undefined1 param_41, undefined4 param_42, undefined4 param_43, undefined1 param_44, undefined4 param_45, undefined4 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined1 param_59, undefined1 param_60, undefined1 param_61, undefined1 param_62, undefined1 param_63, undefined1 param_64, undefined1 param_65, undefined1 param_66, undefined1 param_67, undefined1 param_68, undefined1 param_69, undefined1 param_70, undefined1 param_71, undefined1 param_72, undefined1 param_73, undefined1 param_74, undefined1 param_75, undefined1 param_76, undefined1 param_77, undefined1 param_78, undefined1 param_79, undefined1 param_80, undefined1 param_81, undefined1 param_82, undefined1 param_83, undefined1 param_84, undefined1 param_85, undefined1 param_86, undefined1 param_87, undefined1 param_88, undefined1 param_89, undefined1 param_90, undefined1 param_91, undefined1 param_92, undefined1 param_93, undefined1 param_94, undefined1 param_95, undefined1 param_96, undefined1 param_97, undefined1 param_98, undefined1 param_99, undefined1 param_100, undefined1 param_101, undefined1 param_102, undefined1 param_103, undefined1 param_104, undefined1 param_105, undefined1 param_106, undefined1 param_107, undefined1 param_108, undefined1 param_109, undefined1 param_110, undefined1 param_111, undefined1 param_112, undefined1 param_113, undefined1 param_114){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *extraout_r1;
  undefined4 *puVar16;
  int *piVar17;
  code *pcVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  short sVar21;
  uint uVar22;
  uint extraout_r3;
  int iVar23;
  int *piVar24;
  undefined4 uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  undefined4 uVar29;
  int iVar30;
  int *piVar31;
  undefined4 uVar32;
  int iVar33;
  undefined1 uVar34;
  undefined4 *puVar35;
  undefined8 uVar36;
  undefined1 uStack00000000;
  undefined1 uStack00000079;
  undefined1 uStack0000007a;
  undefined1 uStack0000007b;
  undefined1 uStack0000007d;
  undefined1 uStack0000007e;
  undefined1 uStack0000007f;
  undefined1 uStack000001d4;
  undefined1 uStack000001dc;
  undefined1 uStack000001dd;
  undefined1 uStack000001de;
  undefined1 uStack000001df;
  undefined1 uStack000001e0;
  undefined1 uStack000001e1;
  undefined1 uStack000001e2;
  undefined1 uStack000001e3;
  undefined1 uStack000001e8;
  undefined1 uStack000001f0;
  undefined1 uStack000001f1;
  undefined1 uStack000001f2;
  undefined1 uStack000001f3;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870902];
  
  iVar12 = iRam009daac8;
  iVar2 = iRam009daac8 + 0x7fffffd8;
  iVar3 = iRam009daac8 + 0x7fffffd8;
  iVar4 = iRam009daac8 + 0x7fffffd8;
  iVar5 = iRam009daac8 + 0x7fffffd8;
  iVar6 = iRam009daac8 + 0x7fffffd8;
  iVar7 = iRam009daac8 + 0x7fffffd8;
  iVar8 = iRam009daac8 + 0x7fffffd8;
  iVar9 = iRam009daac8 + 0x7fffffd8;
  iVar10 = iRam009daac8 + 0x7fffffd8;
  iVar11 = iRam009daac8 + 0x7fffffd8;
  *(undefined4 *)(&param_32 + iRam009daac8) = param_1;
  *(undefined1 **)(&param_33 + iRam009daac8) = &param_39 + iRam009daac8;
  *(undefined4 *)(&param_21 + iRam009daac8) = param_2;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009daac8 + 0x7fffffd8) = uRam009daacc;
  func_0x00eaeba8(&param_39 + iRam009daac8,iRam009daad0 + 0x9da864,iRam009daad4 + 0x9da866,
                  iRam009daad8 + 0x9da868);
  iVar23 = iRam009daadc;
  *(undefined1 **)(&param_19 + iVar12) = &uStack000001d4 + iVar12;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 500) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x1f5) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x1f6) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x1f7) = 1;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x204) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x205) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x206) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x207) = 1;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x208) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x209) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x20a) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x20b) = 1;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x218) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x219) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x21a) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x21b) = 1;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x21c) = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x21d) = 0;
  (&uStack000001dc)[iVar12] = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x21e) = 0;
  (&uStack000001dd)[iVar12] = 0;
  (&uStack000001de)[iVar12] = 0;
  (&uStack000001e0)[iVar12] = 0;
  (&uStack000001e1)[iVar12] = 0;
  (&uStack000001e2)[iVar12] = 0;
  (&uStack000001f0)[iVar12] = 0;
  (&uStack000001f1)[iVar12] = 0;
  (&uStack000001f2)[iVar12] = 0;
  *(undefined1 *)((intptr_t)register0x00000054 + iVar12 + 0x21f) = 1;
  (&uStack000001df)[iVar12] = 1;
  (&uStack000001e3)[iVar12] = 1;
  (&uStack000001f3)[iVar12] = 1;
  func_0x0064237c(&param_41 + iVar12,iRam009daadc + 0x9da8de,0xc);
  func_0x0064237c(&param_44 + iVar12,iVar23 + 0x9da8ea,0xc);
  uVar22 = *(uint *)((intptr_t)register0x00000054 + iVar12 + 0x254);
  *(undefined1 **)(&param_28 + iVar12) = &param_41 + iVar12;
  if ((uVar22 & 1) != 0) {
    *(undefined1 **)(&param_28 + iVar12) = &param_44 + iVar12;
  }
  puVar16 = (undefined4 *)(&param_50 + iVar12);
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da92a);
  uVar32 = *(undefined4 *)(iRam009daae0 + 0x9da92e);
  *puVar16 = *(undefined4 *)(iRam009daae0 + 0x9da926);
  *(undefined4 *)(&param_51 + iVar12) = uVar29;
  *(undefined4 *)(&param_52 + iVar12) = uVar32;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da936);
  uVar32 = *(undefined4 *)(iRam009daae0 + 0x9da93a);
  *(undefined4 *)(&param_53 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da932);
  *(undefined4 *)(&param_54 + iVar12) = uVar29;
  *(undefined4 *)(&param_55 + iVar12) = uVar32;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da942);
  *(undefined4 *)(&param_56 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da93e);
  *(undefined4 *)(&param_57 + iVar12) = uVar29;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da94a);
  uVar32 = *(undefined4 *)(iRam009daae0 + 0x9da94e);
  *(undefined4 *)(&param_58 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da946);
  *(undefined4 *)(&param_59 + iVar12) = uVar29;
  *(undefined4 *)(&param_60 + iVar12) = uVar32;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da956);
  uVar32 = *(undefined4 *)(iRam009daae0 + 0x9da95a);
  *(undefined4 *)(&param_61 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da952);
  *(undefined4 *)(&param_62 + iVar12) = uVar29;
  *(undefined4 *)(&param_63 + iVar12) = uVar32;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da962);
  *(undefined4 *)(&param_64 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da95e);
  *(undefined4 *)(&param_65 + iVar12) = uVar29;
  *(undefined1 **)(&param_31 + iVar12) = &param_66 + iVar12;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da96a);
  uVar32 = *(undefined4 *)(iRam009daae0 + 0x9da96e);
  *(undefined4 *)(&param_66 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da966);
  *(undefined4 *)(&param_67 + iVar12) = uVar29;
  *(undefined4 *)(&param_68 + iVar12) = uVar32;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da976);
  uVar32 = *(undefined4 *)(iRam009daae0 + 0x9da97a);
  *(undefined4 *)(&param_69 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da972);
  *(undefined4 *)(&param_70 + iVar12) = uVar29;
  *(undefined4 *)(&param_71 + iVar12) = uVar32;
  uVar29 = *(undefined4 *)(iRam009daae0 + 0x9da982);
  *(undefined4 *)(&param_72 + iVar12) = *(undefined4 *)(iRam009daae0 + 0x9da97e);
  *(undefined4 *)(&param_73 + iVar12) = uVar29;
  uVar22 = *(uint *)((intptr_t)register0x00000054 + iVar12 + 0x254);
  if (uVar22 < 2) {
    func_0x009db18c(&param_58 + iVar12,puVar16,&param_74 + iVar12);
    puVar16 = extraout_r1;
    uVar22 = extraout_r3;
  }
  if (uVar22 - 4 < 2) {
    func_0x009db192();
  }
  iVar23 = *(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) * 2;
  iVar33 = *(int *)(iRam009daae4 + 0x9da966);
  iVar30 = (*(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) + iVar23) * 4;
  iVar28 = iVar33 + iVar30;
  uVar29 = func_0x01885094(*(undefined4 *)(iVar28 + 4));
  uVar32 = func_0x01885094(*(undefined4 *)(iVar28 + 8));
  uVar13 = *(undefined4 *)(iVar33 + iVar30);
  *(undefined1 **)(&param_12 + iVar12) = &param_114 + iVar12;
  uVar13 = func_0x01885094(uVar13);
  iVar28 = *(int *)(&param_12 + iVar12);
  *(undefined4 *)(&param_114 + iVar12) = uVar13;
  *(undefined4 *)(iVar28 + 4) = uVar29;
  *(undefined4 *)(iVar28 + 8) = uVar32;
  uVar29 = func_0x0077b450(iVar28);
  puVar1 = (undefined4 *)(&param_35 + iVar12);
  *(undefined1 *)puVar1 = 0;
  (&uStack00000079)[iVar12] = 0;
  (&uStack0000007a)[iVar12] = 0;
  (&uStack0000007b)[iVar12] = 1;
  *(undefined1 **)(&param_24 + iVar12) = &param_47 + iVar12;
  uVar32 = *param_4;
  *(undefined4 *)(&param_22 + iVar12) = uVar29;
  *(undefined4 *)(&param_47 + iVar12) = uVar32;
  *(int *)(&param_48 + iVar12) =
       ((intptr_t)(((uintptr_t)(*(int *)(*(int *)(&param_32 + iVar12) + 0x10) >> 0x1f) >> 0x1c) +
             *(int *)(*(int *)(&param_32 + iVar12) + 0x10)) >> 4) * 0x10 + param_4[1];
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8) = param_4[2];
  iVar23 = (*(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) + iVar23) * 4;
  *(undefined4 *)(&param_49 + iVar12) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8)
  ;
  uVar29 = func_0x01885094(*(undefined4 *)(iVar33 + iVar23));
  uVar32 = func_0x01885094(*(undefined4 *)(iVar33 + iVar23 + 8));
  uVar13 = func_0x01885140(uVar29,uVar29);
  uVar14 = func_0x01885140(uVar32,uVar32);
  uVar13 = func_0x01884efc(uVar13,0x3f800000);
  func_0x01884efc(uVar13,uVar14);
  uVar13 = func_0x00642544();
  iVar23 = func_0x01885520(uVar13,uRam009daae8);
  if (iVar23 == 0) {
    iVar23 = 0x7f;
    iVar28 = 0x7f;
    uVar34 = 0x7f;
    *(undefined1 **)(&param_23 + iVar12) = &param_36 + iVar12;
  }
  else {
    uVar13 = func_0x018852d8(0x3f800000,uVar13);
    uVar32 = func_0x01885140(uVar32,uVar13);
    *(undefined1 **)(&param_23 + iVar12) = &param_36 + iVar12;
    (&param_36)[iVar12] = 0;
    (&uStack0000007d)[iVar12] = 0;
    (&uStack0000007e)[iVar12] = 0;
    (&uStack0000007f)[iVar12] = 1;
    func_0x01885140(uVar29,uVar13);
    uVar36 = func_0x01884718();
    uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,uRam009db1ac)
    ;
    uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,uRam009db1b4)
    ;
    func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
    iVar23 = func_0x01884da0();
    if (iVar23 < 0) {
      uVar36 = func_0x01884718(uVar13);
      uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,
                               uRam009db1ac);
      uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,
                               uRam009db1b4);
      func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
      iVar28 = func_0x01884da0();
      uVar36 = func_0x01884718(uVar32);
      uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,
                               uRam009db1ac);
      uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,
                               uRam009db1b4);
      func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
      iVar23 = func_0x01884da0();
      uVar34 = 0;
    }
    else {
      if (0xff < iVar23) {
        uVar36 = func_0x01884718(uVar13);
        uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,
                                 uRam009db1ac);
        uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,
                                 uRam009db1b4);
        func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
        iVar28 = func_0x01884da0();
        uVar36 = func_0x01884718(uVar32);
        uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,
                                 uRam009db1ac);
        uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,
                                 uRam009db1b4);
        func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
        iVar23 = func_0x01884da0();
        **(undefined1 **)(&param_23 + iVar12) = 0xff;
        goto joined_r0x009daa30;
      }
      uVar34 = (undefined1)iVar23;
      uVar36 = func_0x01884718(uVar13);
      uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,
                               uRam009db1ac);
      uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,
                               uRam009db1b4);
      func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
      iVar28 = func_0x01884da0();
      uVar36 = func_0x01884718(uVar32);
      uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1a8,
                               uRam009db1ac);
      uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b0,
                               uRam009db1b4);
      func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam009db1b8,uRam009db1bc);
      iVar23 = func_0x01884da0();
    }
  }
  **(undefined1 **)(&param_23 + iVar12) = uVar34;
joined_r0x009daa30:
  if (iVar28 < 0) {
    *(undefined1 *)(*(int *)(&param_23 + iVar12) + 1) = 0;
  }
  else {
    uVar34 = 0xff;
    if (iVar28 < 0x100) {
      uVar34 = (undefined1)iVar28;
    }
    *(undefined1 *)(*(int *)(&param_23 + iVar12) + 1) = uVar34;
  }
  if (iVar23 < 0) {
    uVar34 = 0;
  }
  else {
    uVar34 = 0xff;
    if (iVar23 < 0x100) {
      uVar34 = (undefined1)iVar23;
    }
  }
  iVar23 = *(int *)(&param_23 + iVar12);
  *(undefined1 *)(iVar23 + 2) = uVar34;
  *(undefined1 *)(iVar23 + 3) = 0;
  *(undefined4 *)(&param_30 + iVar12) = param_3;
  *(undefined4 *)(&param_14 + iVar12) = 0;
  *(int *)(&param_25 + iVar12) = iRam009daaec + 0x9daa66;
  *(int *)(&param_26 + iVar12) = iRam009daaec + 0x9daade;
  do {
    iVar23 = *(int *)(&param_30 + iVar12);
    *(int *)(&param_15 + iVar12) = *(int *)(&param_14 + iVar12);
    *(int *)(&param_14 + iVar12) = *(int *)(&param_14 + iVar12) + 1;
    *(int *)(&param_5 + iVar12) = iVar23 + 0x130;
    *(int *)(&param_7 + iVar12) = iVar23 + 0x138;
    piVar24 = (int *)(iVar23 + 0x124);
    *(int *)(&param_10 + iVar12) = iVar23 + 0x240;
    *(int *)(&param_11 + iVar12) = iVar23 + 0x13c;
    piVar17 = (int *)(iVar23 + 0x144);
    piVar31 = (int *)(iVar23 + 0x134);
    *(int *)(&param_8 + iVar12) = iVar23 + 0x240;
    *(int *)(&param_9 + iVar12) = iVar23;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8) = 1;
    do {
      *(int *)(&param_13 + iVar12) = *(int *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8) + -1;
      piVar15 = (int *)**(int **)(&param_5 + iVar12);
      if (piVar15 != (int *)0x0) {
        *puVar1 = 0xffffffff;
        iVar28 = *piVar15;
        uVar29 = **(undefined4 **)(&param_11 + iVar12);
        uVar32 = **(undefined4 **)(&param_7 + iVar12);
        *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar7) = puVar1;
        iVar28 = (**(code **)(iVar28 + 0x13c))
                           (piVar15,uVar29,*(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x254)
                            ,uVar32);
        uVar29 = (**(code **)(**(int **)(&param_21 + iVar12) + 0x78))
                           (*(int **)(&param_21 + iVar12),iVar28,0);
        *(undefined4 *)(&param_20 + iVar12) = uVar29;
        (&uStack0000007b)[iVar12] = (&param_22)[iVar12];
        if (iVar28 != 0) {
          iVar30 = *(int *)(iVar28 + 0x24);
          *(int *)(&param_6 + iVar12) = iVar30;
          if (iVar30 == 0) {
            FUN_006f6e84(iVar28,2);
            *(undefined4 *)(&param_6 + iVar12) = *(undefined4 *)(iVar28 + 0x24);
          }
          if (*(int *)(&param_6 + iVar12) != 0) {
            iVar30 = (**(code **)(*(int *)**(undefined4 **)(&param_5 + iVar12) + 0x74))();
            uVar22 = uRam009daef8;
            iVar28 = iRam009daef4;
            if (iVar30 == 0) {
code_r0x009dadc6:
              iVar28 = *piVar31;
              iVar26 = *(int *)(iVar23 + 0x14);
              iVar30 = *piVar24;
              uVar29 = *(undefined4 *)(&param_15 + iVar12);
              iVar33 = *(int *)(iVar23 + 4);
              uVar13 = *(undefined4 *)(&param_24 + iVar12);
              *(undefined4 *)(&param_106 + iVar12) = *puVar1;
              uVar27 = (uintptr_t)(iVar26 + iVar28 + iVar30 + iVar33) >> 2 & uRam009daef8;
              uVar32 = **(undefined4 **)(&param_23 + iVar12);
              puVar20 = *(undefined4 **)(&param_12 + iVar12);
              *(undefined4 *)(&param_16 + iVar12) = uVar32;
              *puVar20 = uVar32;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar8) = uVar29;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) =
                   *(undefined4 *)(&param_13 + iVar12);
              uVar29 = *puVar16;
              *(undefined1 **)(&param_17 + iVar12) = &param_106 + iVar12;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = uVar29;
              uVar29 = puVar16[1];
              *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = &param_106 + iVar12;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) = uVar27;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar29;
              uVar32 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = puVar20;
              uVar29 = *(undefined4 *)(&param_19 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar32;
              func_0x009da748(uVar29,uVar13,
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250));
              uVar29 = *(undefined4 *)(&param_13 + iVar12);
              iVar33 = *(int *)(*(int *)(&param_8 + iVar12) + 0x14);
              iVar26 = *piVar31;
              iVar28 = *(int *)(*(int *)(&param_8 + iVar12) + 4);
              puVar20 = *(undefined4 **)(&param_12 + iVar12);
              iVar30 = *piVar24;
              *(undefined4 *)(&param_106 + iVar12) = *puVar1;
              *puVar20 = *(undefined4 *)(&param_16 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) = uVar29;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = *(undefined4 *)(&param_14 + iVar12);
              uVar32 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = puVar16[2];
              uVar29 = puVar16[3];
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar32;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   (uintptr_t)(iVar33 + iVar26 + iVar28 + iVar30) >> 2 & uVar22;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar29;
              uVar29 = *(undefined4 *)(&param_17 + iVar12);
              *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = puVar20;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = uVar29;
              func_0x009da748(&uStack000001e8 + iVar12,uVar13,
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250));
              iVar33 = *piVar17;
              iVar26 = *piVar31;
              iVar28 = *(int *)(*(int *)(&param_8 + iVar12) + 0x24);
              iVar30 = *(int *)(*(int *)(&param_8 + iVar12) + 0x14);
              puVar20 = *(undefined4 **)(&param_12 + iVar12);
              uVar29 = *puVar1;
              *puVar20 = *(undefined4 *)(&param_16 + iVar12);
              *(undefined4 *)(&param_106 + iVar12) = uVar29;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar10) = *(undefined4 *)(&param_14 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8);
              uVar32 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = puVar16[4];
              uVar29 = puVar16[5];
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar32;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   (uintptr_t)(iVar33 + iVar26 + iVar28 + iVar30) >> 2 & uVar22;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar29;
              uVar29 = *(undefined4 *)(&param_17 + iVar12);
              *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = puVar20;
              uVar32 = *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = uVar29;
              func_0x009da748((intptr_t)register0x00000054 + iVar12 + 0x1fc,uVar13,
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),uVar32);
              iVar28 = *piVar31;
              iVar26 = *(int *)(iVar23 + 0x14);
              iVar30 = *(int *)(iVar23 + 0x24);
              puVar20 = *(undefined4 **)(&param_12 + iVar12);
              iVar33 = *piVar17;
              uVar29 = *(undefined4 *)(&param_17 + iVar12);
              *(undefined4 *)(&param_106 + iVar12) = *puVar1;
              *puVar20 = *(undefined4 *)(&param_16 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar11) = *(undefined4 *)(&param_15 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = puVar16[6];
              uVar32 = puVar16[7];
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = uVar29;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   uVar22 & (uintptr_t)(iVar26 + iVar28 + iVar30 + iVar33) >> 2;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar32;
              uVar29 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = puVar20;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar29;
            }
            else {
              *(undefined4 *)(&param_16 + iVar12) = **(undefined4 **)(&param_7 + iVar12);
              if ((*(uint *)(&param_16 + iVar12) & 0xf) == 0) goto code_r0x009dadc6;
              puVar20 = *(undefined4 **)(&param_26 + iVar12);
              *(uint *)(&param_16 + iVar12) = (*(uint *)(&param_16 + iVar12) & 0xf) - 1;
              *(undefined1 **)(&param_17 + iVar12) = &param_74 + iVar12;
              uVar29 = puVar20[1];
              uVar32 = puVar20[2];
              *(undefined4 *)(&param_74 + iVar12) = *puVar20;
              *(undefined4 *)(&param_75 + iVar12) = uVar29;
              *(undefined4 *)(&param_76 + iVar12) = uVar32;
              uVar29 = puVar20[4];
              uVar32 = puVar20[5];
              *(undefined4 *)(&param_77 + iVar12) = puVar20[3];
              *(undefined4 *)(&param_78 + iVar12) = uVar29;
              *(undefined4 *)(&param_79 + iVar12) = uVar32;
              uVar29 = puVar20[7];
              *(undefined4 *)(&param_80 + iVar12) = puVar20[6];
              *(undefined4 *)(&param_81 + iVar12) = uVar29;
              *(undefined1 **)(&param_18 + iVar12) = &param_82 + iVar12;
              uVar29 = *(undefined4 *)(iRam009daef4 + 0x9dab40);
              uVar32 = *(undefined4 *)(iRam009daef4 + 0x9dab44);
              *(undefined4 *)(&param_82 + iVar12) = *(undefined4 *)(iRam009daef4 + 0x9dab3c);
              *(undefined4 *)(&param_83 + iVar12) = uVar29;
              *(undefined4 *)(&param_84 + iVar12) = uVar32;
              uVar29 = *(undefined4 *)(iRam009daef4 + 0x9dab4c);
              uVar32 = *(undefined4 *)(iRam009daef4 + 0x9dab50);
              *(undefined4 *)(&param_85 + iVar12) = *(undefined4 *)(iRam009daef4 + 0x9dab48);
              *(undefined4 *)(&param_86 + iVar12) = uVar29;
              *(undefined4 *)(&param_87 + iVar12) = uVar32;
              uVar29 = *(undefined4 *)(iRam009daef4 + 0x9dab58);
              *(undefined4 *)(&param_88 + iVar12) = *(undefined4 *)(iRam009daef4 + 0x9dab54);
              *(undefined4 *)(&param_89 + iVar12) = uVar29;
              *(undefined1 **)(&param_29 + iVar12) = &param_90 + iVar12;
              iVar30 = *(int *)(&param_25 + iVar12);
              uVar29 = *(undefined4 *)(iVar30 + 0x1c);
              uVar32 = *(undefined4 *)(iVar30 + 0x20);
              *(undefined4 *)(&param_90 + iVar12) = *(undefined4 *)(iVar30 + 0x18);
              *(undefined4 *)(&param_91 + iVar12) = uVar29;
              *(undefined4 *)(&param_92 + iVar12) = uVar32;
              uVar29 = *(undefined4 *)(iVar30 + 0x28);
              uVar32 = *(undefined4 *)(iVar30 + 0x2c);
              *(undefined4 *)(&param_93 + iVar12) = *(undefined4 *)(iVar30 + 0x24);
              *(undefined4 *)(&param_94 + iVar12) = uVar29;
              *(undefined4 *)(&param_95 + iVar12) = uVar32;
              uVar29 = *(undefined4 *)(iVar30 + 0x34);
              *(undefined4 *)(&param_96 + iVar12) = *(undefined4 *)(iVar30 + 0x30);
              *(undefined4 *)(&param_97 + iVar12) = uVar29;
              *(undefined1 **)(&param_27 + iVar12) = &param_98 + iVar12;
              puVar20 = *(undefined4 **)(&param_26 + iVar12);
              uVar29 = puVar20[1];
              uVar32 = puVar20[2];
              *(undefined4 *)(&param_98 + iVar12) = *puVar20;
              *(undefined4 *)(&param_99 + iVar12) = uVar29;
              *(undefined4 *)(&param_100 + iVar12) = uVar32;
              uVar29 = puVar20[4];
              uVar32 = puVar20[5];
              *(undefined4 *)(&param_101 + iVar12) = puVar20[3];
              *(undefined4 *)(&param_102 + iVar12) = uVar29;
              *(undefined4 *)(&param_103 + iVar12) = uVar32;
              uVar29 = puVar20[7];
              *(undefined4 *)(&param_104 + iVar12) = puVar20[6];
              *(undefined4 *)(&param_105 + iVar12) = uVar29;
              iVar30 = *(int *)(&param_25 + iVar12);
              puVar20 = (undefined4 *)(&param_106 + iVar12);
              uVar29 = *(undefined4 *)(iVar30 + 0x5c);
              uVar32 = *(undefined4 *)(iVar30 + 0x60);
              *puVar20 = *(undefined4 *)(iVar30 + 0x58);
              *(undefined4 *)(&param_107 + iVar12) = uVar29;
              *(undefined4 *)(&param_108 + iVar12) = uVar32;
              uVar29 = *(undefined4 *)(iVar30 + 0x68);
              uVar32 = *(undefined4 *)(iVar30 + 0x6c);
              *(undefined4 *)(&param_109 + iVar12) = *(undefined4 *)(iVar30 + 100);
              *(undefined4 *)(&param_110 + iVar12) = uVar29;
              *(undefined4 *)(&param_111 + iVar12) = uVar32;
              uVar29 = *(undefined4 *)(iVar30 + 0x74);
              *(undefined4 *)(&param_112 + iVar12) = *(undefined4 *)(iVar30 + 0x70);
              *(undefined4 *)(&param_113 + iVar12) = uVar29;
              puVar19 = *(undefined4 **)(&param_12 + iVar12);
              uVar29 = *(undefined4 *)(iRam009daef4 + 0x9dab60);
              uVar32 = *(undefined4 *)(iRam009daef4 + 0x9dab64);
              puVar35 = (undefined4 *)(iRam009daef4 + 0x9dab68);
              *puVar19 = *(undefined4 *)(iRam009daef4 + 0x9dab5c);
              puVar19[1] = uVar29;
              puVar19[2] = uVar32;
              uVar29 = *(undefined4 *)(iVar28 + 0x9dab6c);
              uVar32 = *(undefined4 *)(iVar28 + 0x9dab70);
              puVar19[3] = *puVar35;
              puVar19[4] = uVar29;
              puVar19[5] = uVar32;
              uVar29 = *(undefined4 *)(iVar28 + 0x9dab78);
              puVar19[6] = *(undefined4 *)(iVar28 + 0x9dab74);
              puVar19[7] = uVar29;
              if (*(uint *)((intptr_t)register0x00000054 + iVar12 + 0x254) < 2) {
                if (*(int *)(&param_16 + iVar12) == 2) {
                  uVar29 = *(undefined4 *)(&param_82 + iVar12);
                  puVar20 = *(undefined4 **)(&param_18 + iVar12);
                }
                else {
code_r0x009daf68:
                  uVar29 = *(undefined4 *)(&param_114 + iVar12);
                  puVar20 = *(undefined4 **)(&param_12 + iVar12);
                }
              }
              else if (*(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) - 4U < 2) {
                if (*(int *)(&param_16 + iVar12) == 2) {
                  uVar29 = *(undefined4 *)(&param_98 + iVar12);
                  puVar20 = *(undefined4 **)(&param_27 + iVar12);
                }
                else if (*(int *)(&param_16 + iVar12) == 3) {
                  uVar29 = *(undefined4 *)(&param_66 + iVar12);
                  puVar20 = *(undefined4 **)(&param_31 + iVar12);
                }
                else {
                  if (*(int *)(&param_16 + iVar12) != 0) {
                    if (*(int *)(&param_16 + iVar12) == 1) goto code_r0x009daf68;
                    goto code_r0x009dab9c;
                  }
                  uVar29 = *(undefined4 *)(&param_90 + iVar12);
                  puVar20 = *(undefined4 **)(&param_29 + iVar12);
                }
              }
              else if ((*(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) - 2U < 2) &&
                      (*(int *)(&param_16 + iVar12) != 0)) {
                uVar29 = *(undefined4 *)(&param_106 + iVar12);
              }
              else {
code_r0x009dab9c:
                uVar29 = *(undefined4 *)(&param_74 + iVar12);
                puVar20 = *(undefined4 **)(&param_17 + iVar12);
              }
              iVar28 = *piVar31;
              iVar33 = *(int *)(&param_9 + iVar12);
              uVar13 = *(undefined4 *)(&param_24 + iVar12);
              iVar26 = *(int *)(iVar33 + 0x14);
              iVar30 = *piVar24;
              *(int *)(&param_9 + iVar12) = iVar33;
              iVar33 = *(int *)(iVar33 + 4);
              *(undefined4 *)(&param_37 + iVar12) = *puVar1;
              uVar32 = **(undefined4 **)(&param_23 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) = *(undefined4 *)(&param_15 + iVar12);
              uVar14 = *(undefined4 *)(&param_13 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = uVar29;
              *(undefined4 *)(&param_16 + iVar12) = uVar32;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) = uVar14;
              uVar29 = puVar20[1];
              *(undefined4 *)(&param_38 + iVar12) = uVar32;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar29;
              *(undefined1 **)(&param_17 + iVar12) = &param_37 + iVar12;
              *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = &param_37 + iVar12;
              uVar29 = *(undefined4 *)(&param_6 + iVar12);
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   (uintptr_t)(iVar26 + iVar28 + iVar30 + iVar33) >> 2 & uRam009daef8;
              *(undefined1 **)(&param_18 + iVar12) = &param_38 + iVar12;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar29;
              *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = &param_38 + iVar12;
              func_0x009da748(*(undefined4 *)(&param_19 + iVar12),uVar13,
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250));
              iVar28 = *piVar31;
              iVar33 = *(int *)(&param_10 + iVar12);
              uVar32 = *(undefined4 *)(&param_17 + iVar12);
              iVar26 = *(int *)(iVar33 + 0x14);
              iVar30 = *(int *)(iVar33 + 4);
              *(int *)(&param_10 + iVar12) = iVar33;
              *(int *)(&param_27 + iVar12) = iVar30;
              iVar33 = *piVar24;
              uVar14 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 *)(&param_37 + iVar12) = *puVar1;
              *(undefined4 *)(&param_38 + iVar12) = *(undefined4 *)(&param_16 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) = *(undefined4 *)(&param_14 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) =
                   *(undefined4 *)(&param_13 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = puVar20[2];
              uVar29 = puVar20[3];
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   (uintptr_t)(iVar26 + iVar28 + iVar30 + iVar33) >> 2 & uRam009daef8;
              uVar25 = *(undefined4 *)(&param_18 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar29;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = uVar32;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar14;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = uVar25;
              func_0x009da748(&uStack000001e8 + iVar12,uVar13,
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250));
              iVar28 = *piVar31;
              iVar26 = *piVar17;
              uVar32 = *(undefined4 *)(&param_17 + iVar12);
              iVar30 = *(int *)(*(int *)(&param_10 + iVar12) + 0x24);
              iVar33 = *(int *)(*(int *)(&param_10 + iVar12) + 0x14);
              *(int *)(&param_13 + iVar12) = iVar33;
              *(undefined4 *)(&param_38 + iVar12) = *(undefined4 *)(&param_16 + iVar12);
              uVar14 = *puVar1;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4) = *(undefined4 *)(&param_14 + iVar12);
              uVar29 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8);
              *(undefined4 *)(&param_37 + iVar12) = uVar14;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) = uVar29;
              uVar29 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = puVar20[4];
              uVar14 = puVar20[5];
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   (uintptr_t)(iVar26 + iVar28 + iVar30 + iVar33) >> 2 & uRam009daef8;
              uVar25 = *(undefined4 *)(&param_18 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = uVar14;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = uVar32;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar29;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = uVar25;
              func_0x009da748((intptr_t)register0x00000054 + iVar12 + 0x1fc,uVar13,
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),
                              *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250));
              iVar28 = *piVar31;
              iVar26 = *(int *)(*(int *)(&param_9 + iVar12) + 0x14);
              iVar30 = *(int *)(*(int *)(&param_9 + iVar12) + 0x24);
              *(undefined4 *)(&param_38 + iVar12) = *(undefined4 *)(&param_16 + iVar12);
              *(int *)(&param_13 + iVar12) = iVar30;
              iVar33 = *piVar17;
              uVar29 = *(undefined4 *)(&param_6 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe0) = puVar20[6];
              uVar14 = *(undefined4 *)(&param_15 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe4) = puVar20[7];
              uVar32 = *puVar1;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5) = uVar14;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff0) =
                   (uintptr_t)(iVar26 + iVar28 + iVar30 + iVar33) >> 2 & uRam009daef8;
              *(undefined4 *)(&param_37 + iVar12) = uVar32;
              uVar32 = *(undefined4 *)(&param_17 + iVar12);
              uVar14 = *(undefined4 *)(&param_18 + iVar12);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffe8) = uVar32;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffec) = uVar29;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff4) = uVar14;
            }
            func_0x009da748((intptr_t)register0x00000054 + iVar12 + 0x210,uVar13,
                            *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x24c),
                            *(undefined4 *)((intptr_t)register0x00000054 + iVar12 + 0x250));
            pcVar18 = *(code **)(*(int *)**(undefined4 **)(&param_5 + iVar12) + 0x60);
            if (pcVar18 == *(code **)(iRam009daefc + 0x9dacfe)) {
              (**(code **)(*(int *)**(undefined4 **)(&param_5 + iVar12) + 0x100))();
            }
            else {
              iVar28 = (*pcVar18)();
              if (iVar28 == 2) {
                if (*(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) == 5) {
                  if (*(int *)(**(int **)(&param_5 + iVar12) + 8) - 3U < 2) {
                    iVar28 = *(int *)(&param_32 + iVar12);
                    iVar30 = *(int *)(iVar28 + 0x9c);
                    *(int *)(&param_6 + iVar12) = iVar30;
                    *(int *)(iVar28 + 0x9c) = iVar30 + 1;
                    iVar30 = *(int *)(iVar28 + 0x98);
                    sVar21 = *(short *)(*(int *)(&param_19 + iVar12) + 2);
                    *(int *)(&param_6 + iVar12) = iVar30;
                    *(int *)(iVar28 + 0x98) = sVar21 + iVar30;
                  }
                  else {
                    sVar21 = *(short *)(*(int *)(&param_19 + iVar12) + 2);
                  }
                  iVar28 = *(int *)(&param_19 + iVar12);
                  *(short *)(iVar28 + 2) = sVar21 + -8;
                  *(short *)(iVar28 + 0x16) = *(short *)(iVar28 + 0x16) + -8;
                  sVar21 = *(short *)(iVar28 + 0x2a);
code_r0x009daf56:
                  *(short *)(iVar28 + 0x2a) = sVar21 + -8;
                  *(short *)(iVar28 + 0x3e) = *(short *)(iVar28 + 0x3e) + -8;
                }
                else if ((*(int *)((intptr_t)register0x00000054 + iVar12 + 0x254) != 4) &&
                        (iVar28 = **(int **)(&param_7 + iVar12),
                        *(int *)(&param_6 + iVar12) = iVar28, iVar28 << 0x1b < 0)) {
                  iVar28 = *(int *)(&param_19 + iVar12);
                  if (1 < *(uint *)((intptr_t)register0x00000054 + iVar12 + 0x254)) {
                    sVar21 = *(short *)(iVar28 + 0x2a);
                    goto code_r0x009daf56;
                  }
                  *(short *)(iVar28 + 0x16) = *(short *)(iVar28 + 0x16) + -8;
                  *(short *)(iVar28 + 0x2a) = *(short *)(iVar28 + 0x2a) + -8;
                }
              }
            }
            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6) = 6;
            uVar29 = *(undefined4 *)(&param_20 + iVar12);
            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7fffffdc) = 0;
            FUN_009a91d4(uVar29,*(undefined4 *)(&param_19 + iVar12),4,
                         *(undefined4 *)(&param_28 + iVar12));
          }
        }
      }
      iVar30 = *(int *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8);
      piVar31 = piVar31 + 4;
      *(int *)(&param_5 + iVar12) = *(int *)(&param_5 + iVar12) + 0x10;
      iVar28 = *(int *)(&param_7 + iVar12);
      iVar30 = iVar30 + 1;
      *(int *)((intptr_t)auStack_7ffffffc + iVar12 + 0x7ffffff8) = iVar30;
      *(int *)(&param_7 + iVar12) = iVar28 + 0x10;
      *(int *)(&param_9 + iVar12) = *(int *)(&param_9 + iVar12) + 0x10;
      piVar24 = piVar24 + 4;
      piVar17 = piVar17 + 4;
      *(int *)(&param_10 + iVar12) = *(int *)(&param_10 + iVar12) + 0x10;
      iVar23 = iVar23 + 0x10;
      *(int *)(&param_8 + iVar12) = *(int *)(&param_8 + iVar12) + 0x10;
      *(int *)(&param_11 + iVar12) = *(int *)(&param_11 + iVar12) + 0x10;
    } while (iVar30 != 0x11);
    *(int *)(&param_30 + iVar12) = *(int *)(&param_30 + iVar12) + 0x120;
    if (*(int *)(&param_14 + iVar12) == 0x10) {
      func_0x00eaeafc(*(undefined4 *)(&param_33 + iVar12));
      return;
    }
  } while( true );
}





static void auto_009dd160(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined4 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined4 param_23, undefined4 param_24, undefined1 param_25, undefined4 param_26, undefined4 param_27, undefined1 param_28, undefined4 param_29, undefined4 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42){
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iVar20;
  int *piVar21;
  undefined4 uVar22;
  int *piVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  undefined1 uStack00000000;
  undefined1 auStack_7ffffffe [2147483610];
  
  iVar5 = iRam009dd48c;
  iVar3 = iRam009dd48c + 0x7fffffda;
  iVar4 = iRam009dd48c + 0x7fffffda;
  *(undefined4 *)(&param_13 + iRam009dd48c) = param_3;
  *(int *)(auStack_7ffffffe + iRam009dd48c + 0x7ffffffa) =
       (intptr_t)register0x00000054 + iRam009dd48c + 0x2fa4;
  *(undefined4 *)(auStack_7ffffffe + iRam009dd48c + 0x7fffffee) = 0;
  pcVar11 = *(code **)(iRam009dd490 + 0x9dd18c);
  *(undefined4 *)(&param_12 + iRam009dd48c) = param_2;
  puVar12 = *(undefined4 **)(iRam009dd494 + 0x9dd19c);
  *(int **)(&param_5 + iRam009dd48c) = param_1 + 0x25;
  do {
    iVar13 = *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee);
    *(int *)(&param_6 + iVar5) = iVar13 << 4;
    uVar14 = *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffffa);
    *(int *)(&param_7 + iVar5) = iVar13 + 1;
    *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff6) = uVar14;
    *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) = 0;
    do {
      iVar13 = *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2);
      puVar24 = *(uint **)(auStack_7ffffffe + iVar5 + 0x7ffffff6);
      uVar26 = 0;
      *(int *)(&param_8 + iVar5) = iVar13 + 1;
      uVar9 = *(uint *)(&param_6 + iVar5);
      do {
        while( true ) {
          if (*(code **)(*param_1 + 0x14) == pcVar11) {
            if (param_1[6] == 0) {
              puVar7 = *(ushort **)(&param_5 + iVar5);
            }
            else {
              puVar7 = (ushort *)(param_1[6] + (uVar9 | iVar13 << 8 | uVar26) * 2);
            }
          }
          else {
            puVar7 = (ushort *)
                     (**(code **)(*param_1 + 0x14))
                               (param_1,uVar26,
                                *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff2),
                                *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffee));
          }
          uVar6 = func_0x006c615c(*puVar12,*puVar7 & 0xfff);
          puVar24[-3] = uVar6;
          puVar24[-2] = (intptr_t)(uintptr_t)*puVar7 >> 0xc;
          if (*(int *)(uVar6 + 0xc) == 0) break;
          uVar26 = uVar26 + 1;
          *puVar24 = *(uint *)(*(int *)(uVar6 + 0xc) + 0x10) & 1;
          puVar24 = puVar24 + 5;
          if (uVar26 == 0x10) goto code_r0x009dd23a;
        }
        uVar26 = uVar26 + 1;
        *puVar24 = 0;
        puVar24 = puVar24 + 5;
      } while (uVar26 != 0x10);
code_r0x009dd23a:
      *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff6) =
           *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff6) + iRam009dd498;
      iVar13 = *(int *)(&param_8 + iVar5);
      *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) = iVar13;
    } while (iVar13 != 0x10);
    *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) =
         *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) + 0x168;
    iVar13 = *(int *)(&param_7 + iVar5);
    *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee) = iVar13;
  } while (iVar13 != 0x10);
  piVar15 = *(int **)(param_1[2] + 0x600);
  *(undefined4 *)(&param_6 + iVar5) = 1;
  piVar1 = (int *)(&param_40 + iVar5);
  piVar23 = (int *)(&param_34 + iVar5);
  *(int **)(&param_5 + iVar5) = piVar23;
  *(undefined1 **)(auStack_7ffffffe + iVar5 + 0x7ffffff6) = &param_14 + iRam009dd49c + iVar5;
  do {
    iVar13 = *(int *)(&param_6 + iVar5);
    *(int *)(&param_7 + iVar5) = iVar13;
    func_0x018843e8(iVar13,3);
    *(int *)(&param_6 + iVar5) = iVar13 + 1;
    func_0x018843e8(iVar13 + 1,3);
    **(undefined4 **)(&param_5 + iVar5) = 0xffffffff;
    *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) = extraout_r1 << 2;
    *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) = extraout_r1_00 << 2;
    do {
      *(undefined4 *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa)) = 0xffffffff;
      do {
        *(undefined4 *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2)) = 0xffffffff
        ;
        iVar13 = 0;
        do {
          iVar16 = *piVar23;
          iVar25 = *(int *)(&param_35 + iVar5);
          *(int *)(&param_41 + iVar5) = iVar25 + param_1[4];
          iVar20 = *(int *)(&param_36 + iVar5);
          iVar17 = param_1[5];
          iVar8 = param_1[3];
          *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee) = iVar16;
          *piVar1 = iVar8 + iVar16;
          *(int *)(&param_42 + iVar5) = iVar20 + iVar17;
          puVar7 = (ushort *)(**(code **)(*piVar15 + 0x34))(piVar15,piVar1);
          iVar8 = *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee);
          uVar2 = *puVar7;
          *(ushort **)(auStack_7ffffffe + iVar5 + 0x7fffffee) = puVar7;
          piVar21 = (int *)(((iVar25 + 1) * 0x144 + (iVar20 + 1) * 0x12 + iVar8 + 1) * 0x14 +
                           *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff6));
          iVar8 = func_0x006c615c(*puVar12,uVar2 & 0xfff);
          *piVar21 = iVar8;
          iVar16 = func_0x009dfe64(piVar15,piVar1,0);
          puVar7 = *(ushort **)(auStack_7ffffffe + iVar5 + 0x7fffffee);
          piVar21[2] = iVar16;
          piVar21[1] = (intptr_t)(uintptr_t)*puVar7 >> 0xc;
          if (*(int *)(iVar8 + 0xc) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(uint *)(*(int *)(iVar8 + 0xc) + 0x10) & 1;
          }
          piVar21[3] = uVar9;
          *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2)) = iVar13;
          iVar13 = iVar13 + 1;
        } while (iVar13 != 0x12);
        iVar13 = *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa));
        *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee) = iVar13;
        iVar13 = iVar13 + 1;
        *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa)) = iVar13;
      } while (iVar13 < 0x11);
      piVar21 = *(int **)(&param_5 + iVar5);
      iVar13 = *piVar21;
      *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee) = iVar13;
      iVar13 = iVar13 + 0x11;
      *piVar21 = iVar13;
    } while (iVar13 < 0x11);
    *(int **)(&param_5 + iVar5) = piVar21 + 1;
  } while (*(int *)(&param_7 + iVar5) != 3);
  uVar14 = *(undefined4 *)(iRam009dd4a0 + 0x9dd408);
  uVar22 = *(undefined4 *)(iRam009dd4a0 + 0x9dd40c);
  *piVar23 = *(int *)(iRam009dd4a0 + 0x9dd404);
  *(undefined4 *)(&param_35 + iVar5) = uVar14;
  *(undefined4 *)(&param_36 + iVar5) = uVar22;
  uVar14 = *(undefined4 *)(iRam009dd4a0 + 0x9dd414);
  uVar22 = *(undefined4 *)(iRam009dd4a0 + 0x9dd418);
  *(undefined4 *)(&param_37 + iVar5) = *(undefined4 *)(iRam009dd4a0 + 0x9dd410);
  *(undefined4 *)(&param_38 + iVar5) = uVar14;
  *(undefined4 *)(&param_39 + iVar5) = uVar22;
  *(undefined1 **)(&param_7 + iVar5) = &param_35 + iVar5;
  *(undefined1 **)(&param_8 + iVar5) = &param_22 + iVar5;
  *(undefined4 *)(&param_14 + iVar5) = 1;
  *(undefined1 **)(&param_10 + iVar5) = &param_25 + iVar5;
  piVar23 = (int *)(&param_19 + iVar5);
  *(undefined1 **)(&param_11 + iVar5) = &param_28 + iVar5;
  iVar13 = 0;
  *(int **)(&param_15 + iVar5) = param_1;
  do {
    iVar8 = *(int *)(&param_14 + iVar5);
    *piVar23 = 0;
    piVar23[1] = 0;
    piVar23[2] = 0;
    puVar12 = *(undefined4 **)(&param_8 + iVar5);
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *(int *)(&param_16 + iVar5) = iVar8;
    func_0x018843e8(iVar8,3);
    *(int *)(&param_14 + iVar5) = iVar8 + 1;
    func_0x018843e8(iVar8 + 1,3);
    *(undefined4 *)(&param_22 + iVar5 + iVar13) = 1;
    *(undefined1 **)(&param_8 + iVar5) = &param_22 + iVar5;
    puVar18 = *(undefined4 **)(&param_10 + iVar5);
    iVar16 = extraout_r1_01 * 4;
    piVar23 = (int *)(&param_19 + iVar5);
    *puVar18 = 0;
    puVar18[1] = 0;
    puVar18[2] = 0;
    puVar12 = *(undefined4 **)(&param_11 + iVar5);
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar18[extraout_r1_01] = 1;
    *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee) = extraout_r1_02 * 4;
    puVar12[extraout_r1_02] = 1;
    puVar12 = (undefined4 *)(&param_31 + iVar5);
    iVar8 = -1;
    *(undefined4 *)((intptr_t)piVar23 + iVar13) = 0xffffffff;
    do {
      if (iVar8 == 0xf) {
        iVar8 = *(int *)((intptr_t)piVar23 + iVar13);
        if (-1 < iVar8) {
          *(undefined4 *)(&param_9 + iVar5) = **(undefined4 **)(&param_7 + iVar5);
          func_0x0064240c(piVar1,0,0x1440);
          *(undefined4 *)((intptr_t)piVar23 + iVar16) = 0xffffffff;
          puVar18 = *(undefined4 **)(&param_8 + iVar5);
          *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) = *puVar18;
          uVar14 = puVar18[2];
          *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) = puVar18[1];
          *(undefined4 *)(&param_5 + iVar5) = uVar14;
          goto code_r0x009dd472;
        }
      }
      else {
        *(undefined4 *)(&param_17 + iVar5) = *(undefined4 *)(*(int *)(&param_7 + iVar5) + -4);
        func_0x0064240c(piVar1,0,0x1440);
        *(undefined4 *)((intptr_t)piVar23 + iVar16) = 0xffffffff;
        puVar18 = *(undefined4 **)(&param_8 + iVar5);
        *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) = *puVar18;
        uVar14 = puVar18[1];
        *(undefined4 *)(&param_5 + iVar5) = puVar18[2];
        *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) = uVar14;
        *(undefined4 *)(&param_9 + iVar5) = 0;
        do {
          iVar8 = -1;
          *(undefined4 *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee)) =
               0xffffffff;
          *(int *)(&param_6 + iVar5) = iVar16;
          do {
            while( true ) {
              piVar21 = (int *)(((*(int *)(&param_20 + iVar5) +
                                  *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) + 1) * 0x144 +
                                 (*(int *)(&param_21 + iVar5) + *(int *)(&param_5 + iVar5) + 1) *
                                 0x12 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) + *piVar23 +
                                1) * 0x14 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff6));
              piVar15 = piVar1 + (iVar8 + (*(int *)((intptr_t)piVar23 + *(int *)(&param_6 + iVar5)) + 1)
                                          * 0x12 + 1) * 4;
              if (piVar21[3] != 0) break;
              *piVar15 = 0;
code_r0x009dd5fc:
              iVar8 = iVar8 + 1;
              *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee)) = iVar8;
              if (iVar8 == 0x11) goto code_r0x009dd6aa;
            }
            if (*(int *)(&param_17 +
                        iRam009dd770 +
                        ((*(int *)(&param_20 + iVar5) + 1) * 0x144 +
                         (*(int *)(&param_21 + iVar5) + 1) * 0x12 + *piVar23 + 1) * 0x14 +
                        iRam009dd76c + iVar5) == 0) {
              *piVar15 = *piVar21;
              *(int *)(&param_9 + iVar5) = *(int *)(&param_9 + iVar5) + 1;
              goto code_r0x009dd5fc;
            }
            *piVar15 = 0;
            iVar8 = iVar8 + 1;
            *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee)) = iVar8;
          } while (iVar8 != 0x11);
code_r0x009dd6aa:
          iVar16 = *(int *)(&param_6 + iVar5);
          iVar8 = *(int *)((intptr_t)piVar23 + iVar16) + 1;
          *(int *)((intptr_t)piVar23 + iVar16) = iVar8;
        } while (iVar8 < 0x11);
        if (*(int *)(&param_9 + iVar5) == 0) {
          iVar8 = *(int *)((intptr_t)piVar23 + iVar13);
        }
        else {
          *puVar12 = *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff2);
          uVar14 = *(undefined4 *)(&param_15 + iVar5);
          uVar22 = *(undefined4 *)(&param_12 + iVar5);
          *(undefined4 *)(&param_32 + iVar5) =
               *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffffa);
          *(undefined4 *)(&param_33 + iVar5) = *(undefined4 *)(&param_5 + iVar5);
          iVar8 = *(int *)((intptr_t)piVar23 + iVar13);
          *(int *)((intptr_t)puVar12 + iVar13) = *(int *)((intptr_t)puVar12 + iVar13) + iVar8;
          uVar19 = *(undefined4 *)(&param_10 + iVar5);
          *(undefined4 **)(auStack_7ffffffe + iVar4) = puVar12;
          uVar10 = *(undefined4 *)(&param_13 + iVar5);
          *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffde) = uVar19;
          *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffe2) =
               *(undefined4 *)(&param_11 + iVar5);
          *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffe6) =
               *(undefined4 *)(&param_17 + iVar5);
          FUN_009dcca4(uVar14,uVar22,uVar10,piVar1);
        }
        if (-1 < iVar8) {
          *(undefined4 *)(&param_9 + iVar5) = **(undefined4 **)(&param_7 + iVar5);
          func_0x0064240c(piVar1,0,0x1440);
          *(undefined4 *)((intptr_t)piVar23 + iVar16) = 0xffffffff;
code_r0x009dd472:
          iVar8 = 0;
          do {
            iVar17 = -1;
            *(undefined4 *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee)) =
                 0xffffffff;
            *(int *)(&param_6 + iVar5) = iVar16;
            do {
              while( true ) {
                piVar21 = (int *)((*piVar23 +
                                   (*(int *)(&param_20 + iVar5) + 1) * 0x144 +
                                   (*(int *)(&param_21 + iVar5) + 1) * 0x12 + 1) * 0x14 +
                                 *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff6));
                piVar15 = piVar1 + (iVar17 + (*(int *)((intptr_t)piVar23 + *(int *)(&param_6 + iVar5)) +
                                             1) * 0x12 + 1) * 4;
                if (piVar21[3] != 0) break;
                *piVar15 = 0;
code_r0x009dd4a6:
                iVar17 = iVar17 + 1;
                *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee)) = iVar17;
                if (iVar17 == 0x11) goto code_r0x009dd558;
              }
              if (*(int *)(&param_17 +
                          iRam009dd770 +
                          ((*(int *)(&param_20 + iVar5) +
                            *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffffa) + 1) * 0x144 +
                           (*(int *)(&param_21 + iVar5) + *(int *)(&param_5 + iVar5) + 1) * 0x12 +
                           *piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7ffffff2) + 1) * 0x14 +
                          iRam009dd76c + iVar5) == 0) {
                *piVar15 = *piVar21;
                iVar8 = iVar8 + 1;
                goto code_r0x009dd4a6;
              }
              *piVar15 = 0;
              iVar17 = iVar17 + 1;
              *(int *)((intptr_t)piVar23 + *(int *)(auStack_7ffffffe + iVar5 + 0x7fffffee)) = iVar17;
            } while (iVar17 != 0x11);
code_r0x009dd558:
            iVar16 = *(int *)(&param_6 + iVar5);
            iVar17 = *(int *)((intptr_t)piVar23 + iVar16) + 1;
            *(int *)((intptr_t)piVar23 + iVar16) = iVar17;
          } while (iVar17 < 0x11);
          if (iVar8 == 0) {
            iVar8 = *(int *)((intptr_t)piVar23 + iVar13);
          }
          else {
            *puVar12 = *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffff2);
            uVar14 = *(undefined4 *)(&param_15 + iVar5);
            uVar22 = *(undefined4 *)(&param_12 + iVar5);
            *(undefined4 *)(&param_32 + iVar5) =
                 *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7ffffffa);
            *(undefined4 *)(&param_33 + iVar5) = *(undefined4 *)(&param_5 + iVar5);
            iVar8 = *(int *)((intptr_t)piVar23 + iVar13);
            *(int *)((intptr_t)puVar12 + iVar13) = *(int *)((intptr_t)puVar12 + iVar13) + iVar8;
            uVar19 = *(undefined4 *)(&param_10 + iVar5);
            *(undefined4 **)(auStack_7ffffffe + iVar3) = puVar12;
            uVar10 = *(undefined4 *)(&param_13 + iVar5);
            *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffde) = uVar19;
            *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffe2) =
                 *(undefined4 *)(&param_11 + iVar5);
            *(undefined4 *)(auStack_7ffffffe + iVar5 + 0x7fffffe6) =
                 *(undefined4 *)(&param_9 + iVar5);
            FUN_009dcca4(uVar14,uVar22,uVar10,piVar1);
          }
        }
      }
      iVar8 = iVar8 + 1;
      *(int *)((intptr_t)piVar23 + iVar13) = iVar8;
    } while (iVar8 < 0x10);
    iVar13 = iVar13 + 4;
    *(int *)(&param_7 + iVar5) = *(int *)(&param_7 + iVar5) + 8;
    if (*(int *)(&param_16 + iVar5) == 3) {
      return;
    }
  } while( true );
}





static void auto_009dcca4(int param_1, int *param_2, undefined4 *param_3, int param_4, int *param_5, int *param_6, int *param_7, int param_8){
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  short *psVar21;
  int iStack_84;
  int *piStack_74;
  int iStack_70;
  int iStack_60;
  short *psStack_5c;
  short *psStack_58;
  int *piStack_54;
  short asStack_4c [6];
  short asStack_40 [6];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = iRam009dd048;
  func_0x0064237c(asStack_4c,iRam009dd048 + 0x9dccce,0xc);
  func_0x0064237c(asStack_40,iVar9 + 0x9dccda,0xc);
  psStack_5c = asStack_4c;
  if (param_8 << 0x1f < 0) {
    psStack_5c = asStack_40;
  }
  iVar9 = *param_5;
  iVar10 = ((intptr_t)(((uintptr_t)(*(int *)(param_1 + 0x10) >> 0x1f) >> 0x1c) + *(int *)(param_1 + 0x10)) >>
           4) * 0x10 + param_5[1];
  iVar11 = param_5[2];
  piStack_54 = (int *)(param_4 + 0x130);
  iStack_70 = 0;
  do {
    iVar12 = iStack_70 + 1;
    piStack_74 = piStack_54;
    iStack_84 = 1;
    do {
      iVar18 = iStack_84 + -1;
      if (*piStack_74 != 0) {
        puVar15 = (undefined4 *)param_2[1];
        iVar13 = *param_2;
        uVar2 = func_0x01885094(iStack_70 * *param_6 + iVar9 + iVar18 * *param_7);
        uVar2 = func_0x01885140(uVar2,uRam009dd04c);
        uStack_34 = uVar2;
        uVar3 = func_0x01885094(iStack_70 * param_6[1] + iVar10 + iVar18 * param_7[1]);
        uStack_30 = func_0x01885140(uVar3,uRam009dd04c);
        uVar3 = func_0x01885094(iStack_70 * param_6[2] + iVar11 + iVar18 * param_7[2]);
        uStack_2c = func_0x01885140(uVar3,uRam009dd04c);
        puVar20 = (undefined4 *)param_2[2];
        if (puVar15 == puVar20) {
          func_0x00775eec(param_2,&uStack_34);
          puVar17 = (undefined4 *)param_2[1];
          puVar20 = (undefined4 *)param_2[2];
        }
        else {
          if (puVar15 == (undefined4 *)0x0) {
            iVar16 = 0;
          }
          else {
            *puVar15 = uVar2;
            puVar15[1] = uStack_30;
            puVar15[2] = uStack_2c;
            iVar16 = param_2[1];
            puVar20 = (undefined4 *)param_2[2];
          }
          puVar17 = (undefined4 *)(iVar16 + 0xc);
          param_2[1] = (intptr_t)puVar17;
        }
        uVar2 = func_0x01885094(iVar12 * *param_6 + iVar9 + iVar18 * *param_7);
        uVar2 = func_0x01885140(uVar2,uRam009dd04c);
        uStack_34 = uVar2;
        uVar3 = func_0x01885094(iVar12 * param_6[1] + iVar10 + iVar18 * param_7[1]);
        uStack_30 = func_0x01885140(uVar3,uRam009dd04c);
        uVar3 = func_0x01885094(iVar12 * param_6[2] + iVar11 + iVar18 * param_7[2]);
        uStack_2c = func_0x01885140(uVar3,uRam009dd04c);
        if (puVar17 == puVar20) {
          func_0x00775eec(param_2,&uStack_34);
          puVar17 = (undefined4 *)param_2[1];
          puVar20 = (undefined4 *)param_2[2];
        }
        else {
          iVar18 = 0;
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = uVar2;
            puVar17[1] = uStack_30;
            puVar17[2] = uStack_2c;
            iVar18 = param_2[1];
            puVar20 = (undefined4 *)param_2[2];
          }
          puVar17 = (undefined4 *)(iVar18 + 0xc);
          param_2[1] = (intptr_t)puVar17;
        }
        uVar2 = func_0x01885094(iVar12 * *param_6 + iVar9 + iStack_84 * *param_7);
        uVar2 = func_0x01885140(uVar2,uRam009dd04c);
        uStack_34 = uVar2;
        uVar3 = func_0x01885094(iVar12 * param_6[1] + iVar10 + iStack_84 * param_7[1]);
        uStack_30 = func_0x01885140(uVar3,uRam009dd04c);
        uVar3 = func_0x01885094(iVar12 * param_6[2] + iVar11 + iStack_84 * param_7[2]);
        uStack_2c = func_0x01885140(uVar3,uRam009dd04c);
        if (puVar17 == puVar20) {
          func_0x00775eec(param_2,&uStack_34);
          puVar17 = (undefined4 *)param_2[1];
          puVar20 = (undefined4 *)param_2[2];
        }
        else {
          iVar18 = 0;
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = uVar2;
            puVar17[1] = uStack_30;
            puVar17[2] = uStack_2c;
            iVar18 = param_2[1];
            puVar20 = (undefined4 *)param_2[2];
          }
          puVar17 = (undefined4 *)(iVar18 + 0xc);
          param_2[1] = (intptr_t)puVar17;
        }
        uVar2 = func_0x01885094(iStack_70 * *param_6 + iVar9 + iStack_84 * *param_7);
        uVar2 = func_0x01885140(uVar2,uRam009dd04c);
        uStack_34 = uVar2;
        uVar3 = func_0x01885094(iStack_70 * param_6[1] + iVar10 + iStack_84 * param_7[1]);
        uStack_30 = func_0x01885140(uVar3,uRam009dd04c);
        uVar3 = func_0x01885094(iStack_70 * param_6[2] + iVar11 + iStack_84 * param_7[2]);
        uStack_2c = func_0x01885140(uVar3,uRam009dd04c);
        if (puVar17 == puVar20) {
          func_0x00775eec(param_2,&uStack_34);
        }
        else {
          iVar18 = 0;
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = uVar2;
            puVar17[1] = uStack_30;
            puVar17[2] = uStack_2c;
            iVar18 = param_2[1];
          }
          param_2[1] = iVar18 + 0xc;
        }
        psVar21 = psStack_5c;
        do {
          psVar14 = (short *)param_3[1];
          sVar1 = *psVar21 + (short)((intptr_t)puVar15 - iVar13 >> 2) * -0x5555;
          if (psVar14 == (short *)param_3[2]) {
            psVar7 = (short *)*param_3;
            iVar18 = (intptr_t)psVar14 - (intptr_t)psVar7;
            uVar19 = iVar18 >> 1;
            if (uVar19 == 0) {
              iStack_60 = 2;
code_r0x009dd09a:
              psVar5 = (short *)func_0x01843798(iStack_60);
              psVar7 = (short *)*param_3;
              psVar14 = (short *)param_3[1];
              iVar18 = (intptr_t)psVar14 - (intptr_t)psVar7;
              psStack_58 = psVar5 + 1;
            }
            else {
              uVar4 = uVar19 * 2;
              if ((uVar4 < uVar19) || (uRam009dd15c < uVar4)) {
                iStack_60 = -2;
                goto code_r0x009dd09a;
              }
              iStack_60 = uVar19 << 2;
              if (uVar4 != 0) goto code_r0x009dd09a;
              psVar5 = (short *)0x0;
              psStack_58 = (short *)0x2;
            }
            if ((short *)((intptr_t)psVar5 + iVar18) != (short *)0x0) {
              *(short *)((intptr_t)psVar5 + iVar18) = sVar1;
              psVar7 = (short *)*param_3;
              psVar14 = (short *)param_3[1];
            }
            if (psVar7 != psVar14) {
              psVar6 = psVar5;
              psVar8 = psVar7;
              do {
                if (psVar6 != (short *)0x0) {
                  *psVar6 = *psVar8;
                }
                psVar8 = psVar8 + 1;
                psVar6 = psVar6 + 1;
              } while (psVar14 != psVar8);
              uVar19 = (intptr_t)psVar14 - (intptr_t)(psVar7 + 1);
              psVar14 = (short *)*param_3;
              psStack_58 = (short *)((intptr_t)psVar5 + (uVar19 & 0xfffffffe) + 4);
            }
            if (psVar14 != (short *)0x0) {
              func_0x018414b4();
            }
            *param_3 = (undefined4)(uintptr_t)(psVar5);
            param_3[1] = (undefined4)(uintptr_t)(psStack_58);
            param_3[2] = (intptr_t)psVar5 + iStack_60;
          }
          else {
            iVar18 = 0;
            if (psVar14 != (short *)0x0) {
              *psVar14 = sVar1;
              iVar18 = param_3[1];
            }
            param_3[1] = iVar18 + 2;
          }
          psVar21 = psVar21 + 1;
        } while (psVar21 != psStack_5c + 6);
      }
      piStack_74 = piStack_74 + 4;
      iStack_84 = iStack_84 + 1;
    } while (iStack_84 != 0x11);
    piStack_54 = piStack_54 + 0x48;
    iStack_70 = iVar12;
    if (iVar12 == 0x10) {
      return;
    }
  } while( true );
}





/* WARNING: Possible PIC construction at 0x009d9b82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x009da5ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x009da5ce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x009da5a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x009d9d5c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x009d9db4: Changing call to branch */

static void auto_009d9b0c(int param_1){
  undefined *puVar1;
  undefined4 *puVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  uint *puVar6;
  undefined *puVar7;
  char *pcVar8;
  ushort *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined *puVar14;
  undefined *extraout_r2;
  undefined *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *unaff_r11;
  undefined1 uStack00000000;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  undefined1 uStack00000010;
  undefined1 uStack00000018;
  undefined1 uStack00000020;
  undefined1 uStack00000028;
  undefined1 uStack00000030;
  undefined1 uStack00000038;
  undefined1 uStack0000003c;
  undefined1 uStack00000040;
  undefined1 uStack00000044;
  undefined1 uStack00000048;
  undefined1 uStack0000004c;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  undefined1 uStack00000058;
  undefined1 uStack0000005c;
  char acStack_7ffffffe [2147483610];
  
  iVar5 = iRam009d9cb4;
  *(undefined2 *)(param_1 + 0x28) = 0;
  if (*(ushort *)(param_1 + 0x2a) < 0x100) {
    param_1 = func_0x009da5f4();
  }
  puVar11 = &uStack0000005c + iVar5;
  *(undefined1 **)(acStack_7ffffffe + iVar5 + 0x7ffffff2) = puVar11;
  puVar9 = *(ushort **)(param_1 + 0x18);
  iVar16 = *(int *)(iRam009d9cb8 + 0x9d9b40);
  do {
    uVar4 = *puVar9;
    puVar9 = puVar9 + 1;
    *puVar11 = *(undefined1 *)(iVar16 + (uVar4 & 0xfff));
    puVar11 = puVar11 + 1;
  } while (puVar11 != (undefined1 *)((intptr_t)register0x00000054 + iVar5 + 0x105c));
  *(undefined1 **)(acStack_7ffffffe + iVar5 + 0x7fffffe6) = &uStack00000044 + iVar5;
  *(undefined4 *)(&uStack00000048 + iVar5) = 0;
  *(undefined4 *)(&uStack0000004c + iVar5) = 0;
  *(undefined4 *)(&uStack00000058 + iVar5) = 0;
  puVar1 = &uStack00000048 + iVar5;
  *(undefined **)(&uStack00000050 + iVar5) = puVar1;
  *(undefined **)(&uStack00000054 + iVar5) = puVar1;
  iVar16 = 0;
  pcVar8 = acStack_7ffffffe + iVar5 + 0x7fffffde;
  pcVar8[0] = '\0';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  puVar2 = (undefined4 *)(&uStack00000038 + iVar5);
  *(undefined1 **)(acStack_7ffffffe + iVar5 + 0x7ffffff6) = &uStack00000000 + iVar5;
  puVar15 = unaff_r11;
code_r0x009d9b78:
  if (*(char *)(*(int *)(acStack_7ffffffe + iVar5 + 0x7ffffff2) +
               *(int *)(acStack_7ffffffe + iVar5 + 0x7fffffde)) != '\x01') {
    if (iVar16 != 0) {
      unaff_r11 = *(undefined **)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
      do {
        func_0x009d9aec(unaff_r11,*(undefined4 *)(iVar16 + 0xc));
        iVar18 = *(int *)(iVar16 + 8);
        func_0x018414b4(iVar16);
        iVar16 = iVar18;
      } while (iVar18 != 0);
    }
    *(undefined **)(&uStack00000050 + iVar5) = puVar1;
    *(undefined4 *)(&uStack0000004c + iVar5) = 0;
    *(undefined **)(&uStack00000054 + iVar5) = puVar1;
    *(undefined4 *)(*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe6) + 0x14) = 0;
    uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7ffffff6);
    *(undefined4 *)(&uStack00000000 + iVar5) =
         *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffde);
    *puVar2 = 0;
    *(undefined4 *)(&uStack0000003c + iVar5) = 0;
    *(undefined4 *)(&uStack00000040 + iVar5) = 0;
    FUN_006a8958(puVar2,uVar10);
    goto code_r0x009d9bc6;
  }
  func_0x009d9c6e();
  puVar7 = extraout_r2;
code_r0x009da5b2:
  puVar19 = puVar7;
code_r0x009d9f5e:
  uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
  *(undefined4 *)(&uStack00000028 + iVar5) = 0;
  func_0x009d9a28(&uStack00000030 + iVar5,uVar10,&uStack00000028 + iVar5);
code_r0x009d9f6c:
  do {
    do {
      do {
        puVar7 = puVar15 + 1;
        if (puVar7 == &DataAbort) {
code_r0x009da1f2:
          uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
          *(undefined4 *)(&uStack00000030 + iVar5) = 1;
          func_0x009d9a28(&uStack00000028 + iVar5,uVar10,&uStack00000030 + iVar5);
          puVar7 = (undefined *)(uintptr_t)(&DataAbort);
code_r0x009da202:
          *(undefined1 *)
           ((intptr_t)register0x00000054 +
           iRam009da42c + ((uintptr_t)unaff_r11 | (uintptr_t)puVar19) + iVar5 + 0x105c) = 1;
          if ((intptr_t)(puVar19 + 1) < (intptr_t)puVar7) {
            *(undefined1 *)
             ((intptr_t)register0x00000054 +
             iRam009da42c + ((uintptr_t)(puVar19 + 1) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
            if ((intptr_t)(puVar19 + 2) < (intptr_t)puVar7) {
              *(undefined1 *)
               ((intptr_t)register0x00000054 +
               iRam009da42c + ((uintptr_t)(puVar19 + 2) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
              if ((intptr_t)(puVar19 + 3) < (intptr_t)puVar7) {
                *(undefined1 *)
                 ((intptr_t)register0x00000054 +
                 iRam009da42c + ((uintptr_t)(puVar19 + 3) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                if ((intptr_t)(puVar19 + 4) < (intptr_t)puVar7) {
                  *(undefined1 *)
                   ((intptr_t)register0x00000054 +
                   iRam009da42c + ((uintptr_t)(puVar19 + 4) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                  if ((intptr_t)(puVar19 + 5) < (intptr_t)puVar7) {
                    *(undefined1 *)
                     ((intptr_t)register0x00000054 +
                     iRam009da42c + ((uintptr_t)(puVar19 + 5) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                    if ((intptr_t)(puVar19 + 6) < (intptr_t)puVar7) {
                      *(undefined1 *)
                       ((intptr_t)register0x00000054 +
                       iRam009da42c + ((uintptr_t)(puVar19 + 6) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                      if ((intptr_t)(puVar19 + 7) < (intptr_t)puVar7) {
                        *(undefined1 *)
                         ((intptr_t)register0x00000054 +
                         iRam009da42c + ((uintptr_t)(puVar19 + 7) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) =
                             1;
                        if ((intptr_t)(puVar19 + 8) < (intptr_t)puVar7) {
                          *(undefined1 *)
                           ((intptr_t)register0x00000054 +
                           iRam009da42c + ((uintptr_t)(puVar19 + 8) | (uintptr_t)unaff_r11) + iVar5 + 0x105c)
                               = 1;
                          if ((intptr_t)(puVar19 + 9) < (intptr_t)puVar7) {
                            *(undefined1 *)
                             ((intptr_t)register0x00000054 +
                             iRam009da42c + ((uintptr_t)(puVar19 + 9) | (uintptr_t)unaff_r11) + iVar5 + 0x105c
                             ) = 1;
                            if ((intptr_t)(puVar19 + 10) < (intptr_t)puVar7) {
                              *(undefined1 *)
                               ((intptr_t)register0x00000054 +
                               iRam009da42c +
                               ((uintptr_t)(puVar19 + 10) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                              if ((intptr_t)(puVar19 + 0xb) < (intptr_t)puVar7) {
                                *(undefined1 *)
                                 ((intptr_t)register0x00000054 +
                                 iRam009da42c +
                                 ((uintptr_t)(puVar19 + 0xb) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                                if ((intptr_t)(puVar19 + 0xc) < (intptr_t)puVar7) {
                                  *(undefined1 *)
                                   ((intptr_t)register0x00000054 +
                                   iRam009da42c +
                                   ((uintptr_t)(puVar19 + 0xc) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1;
                                  if ((intptr_t)(puVar19 + 0xd) < (intptr_t)puVar7) {
                                    *(undefined1 *)
                                     ((intptr_t)register0x00000054 +
                                     iRam009da42c +
                                     ((uintptr_t)(puVar19 + 0xd) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) = 1
                                    ;
                                    if (((intptr_t)(puVar19 + 0xe) < (intptr_t)puVar7) &&
                                       (*(undefined1 *)
                                         ((intptr_t)register0x00000054 +
                                         iRam009da42c +
                                         ((uintptr_t)(puVar19 + 0xe) | (uintptr_t)unaff_r11) + iVar5 + 0x105c)
                                             = 1, (intptr_t)(puVar19 + 0xf) < (intptr_t)puVar7)) {
                                      unaff_r11 = (undefined *)((uintptr_t)unaff_r11 | 0xf);
                                      unaff_r11[(intptr_t)register0x00000054 +
                                                iRam009da42c + iVar5 + 0x105c] = 1;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffda) == 0) {
code_r0x009da5d6:
            uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
            *(undefined4 *)(&uStack00000030 + iVar5) = 4;
            func_0x009d9a28(&uStack00000020 + iVar5,uVar10,&uStack00000030 + iVar5);
            if ((intptr_t)puVar19 < (intptr_t)puVar7) {
code_r0x009da44a:
              iVar16 = *(int *)(acStack_7ffffffe + iVar5 + 0x7fffffda);
              uVar17 = *(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffee);
              puVar15 = &uStack00000004 + iVar5;
              unaff_r11 = puVar19;
              do {
                uVar13 = uVar17 | (iVar16 + 1) * 0x100 | (uintptr_t)unaff_r11;
                cVar3 = *(char *)((intptr_t)register0x00000054 + iRam009da62c + uVar13 + iVar5 + 0x105c);
                *(uint *)(&uStack00000004 + iVar5) = uVar13;
                if (cVar3 == '\0') {
                  puVar6 = *(uint **)(&uStack0000003c + iVar5);
                  if (puVar6 == *(uint **)(&uStack00000040 + iVar5)) {
                    FUN_006a8958(puVar2,puVar15);
                  }
                  else {
                    iVar18 = 0;
                    if (puVar6 != (uint *)0x0) {
                      *puVar6 = uVar13;
                      iVar18 = *(int *)(&uStack0000003c + iVar5);
                    }
                    *(int *)(&uStack0000003c + iVar5) = iVar18 + 4;
                  }
                }
                unaff_r11 = unaff_r11 + 1;
              } while (unaff_r11 != puVar7);
            }
            goto code_r0x009da496;
          }
          iVar16 = *(int *)(acStack_7ffffffe + iVar5 + 0x7fffffda);
          uVar17 = *(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffee);
          puVar15 = &uStack00000004 + iVar5;
          unaff_r11 = puVar19;
          do {
            uVar13 = uVar17 | (iVar16 + -1) * 0x100 | (uintptr_t)unaff_r11;
            cVar3 = *(char *)((intptr_t)register0x00000054 + iRam009da42c + uVar13 + iVar5 + 0x105c);
            *(uint *)(&uStack00000004 + iVar5) = uVar13;
            if (cVar3 == '\0') {
              puVar6 = *(uint **)(&uStack0000003c + iVar5);
              if (puVar6 == *(uint **)(&uStack00000040 + iVar5)) {
                FUN_006a8958(puVar2,puVar15);
              }
              else {
                iVar18 = 0;
                if (puVar6 != (uint *)0x0) {
                  *puVar6 = uVar13;
                  iVar18 = *(int *)(&uStack0000003c + iVar5);
                }
                *(int *)(&uStack0000003c + iVar5) = iVar18 + 4;
              }
            }
            unaff_r11 = unaff_r11 + 1;
          } while (unaff_r11 != puVar7);
          if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffda) < 0xf) goto code_r0x009da44a;
code_r0x009da580:
          uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
          *(undefined4 *)(&uStack00000030 + iVar5) = 5;
          func_0x009d9a28(&uStack00000018 + iVar5,uVar10,&uStack00000030 + iVar5);
          if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) != 0) goto code_r0x009da49c;
code_r0x009da594:
          uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
          *(undefined4 *)(&uStack00000030 + iVar5) = 2;
          func_0x009d9a28(&uStack00000010 + iVar5,uVar10,&uStack00000030 + iVar5);
          if ((intptr_t)puVar19 < (intptr_t)puVar7) {
code_r0x009da4f4:
            puVar6 = *(uint **)(&uStack0000003c + iVar5);
            unaff_r11 = (undefined *)
                        (*(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffea) |
                        (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) + 1) * 0x10);
            puVar11 = &uStack00000004 + iVar5;
            do {
              uVar17 = (uintptr_t)puVar19 | (uintptr_t)unaff_r11;
              cVar3 = *(char *)((intptr_t)register0x00000054 + iRam009da62c + uVar17 + iVar5 + 0x105c);
              *(uint *)(&uStack00000004 + iVar5) = uVar17;
              if (cVar3 == '\0') {
                if (*(uint **)(&uStack00000040 + iVar5) == puVar6) {
                  FUN_006a8958(puVar2,puVar11);
                  puVar6 = *(uint **)(&uStack0000003c + iVar5);
                }
                else {
                  iVar16 = 0;
                  if (puVar6 != (uint *)0x0) {
                    *puVar6 = uVar17;
                    iVar16 = *(int *)(&uStack0000003c + iVar5);
                  }
                  puVar6 = (uint *)(iVar16 + 4);
                  *(uint **)(&uStack0000003c + iVar5) = puVar6;
                }
              }
              puVar19 = puVar19 + 1;
            } while (puVar19 != puVar7);
            func_0x009d9bc8();
            do {
              FUN_006a8958(puVar2,puVar15);
              while( true ) {
                do {
                  unaff_r11 = unaff_r11 + 1;
                  if (unaff_r11 == puVar7) {
                    if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) != 0xf)
                    goto code_r0x009da4f4;
                    goto code_r0x009da5be;
                  }
code_r0x009da4b4:
                  uVar17 = (uintptr_t)puVar11 | (uintptr_t)unaff_r11;
                  cVar3 = *(char *)((intptr_t)register0x00000054 + iRam009da62c + uVar17 + iVar5 + 0x105c
                                   );
                  *(uint *)(&uStack00000004 + iVar5) = uVar17;
                } while (cVar3 != '\0');
                puVar6 = *(uint **)(&uStack0000003c + iVar5);
                if (puVar6 == *(uint **)(&uStack00000040 + iVar5)) break;
                iVar16 = 0;
                if (puVar6 != (uint *)0x0) {
                  *puVar6 = uVar17;
                  iVar16 = *(int *)(&uStack0000003c + iVar5);
                }
                *(int *)(&uStack0000003c + iVar5) = iVar16 + 4;
              }
            } while( true );
          }
          puVar6 = *(uint **)(&uStack0000003c + iVar5);
        }
        else {
          if (*(char *)((intptr_t)register0x00000054 +
                       iRam009da078 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) != '\x01')
          {
            puVar7 = puVar15 + 2;
            if (puVar7 == &DataAbort) goto code_r0x009da1f2;
            if (*(char *)((intptr_t)register0x00000054 +
                         iRam009da078 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) != '\x01'
               ) {
              puVar7 = puVar15 + 3;
              if (puVar7 == &DataAbort) goto code_r0x009da1f2;
              if (*(char *)((intptr_t)register0x00000054 +
                           iRam009da078 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                  '\x01') {
                puVar7 = puVar15 + 4;
                if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                if (*(char *)((intptr_t)register0x00000054 +
                             iRam009da078 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                    '\x01') {
                  puVar7 = puVar15 + 5;
                  if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                  if (*(char *)((intptr_t)register0x00000054 +
                               iRam009da078 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                      '\x01') {
                    puVar7 = puVar15 + 6;
                    if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                    if (*(char *)((intptr_t)register0x00000054 +
                                 iRam009da078 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c)
                        != '\x01') {
                      puVar7 = puVar15 + 7;
                      if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                      if (*(char *)((intptr_t)register0x00000054 +
                                   iRam009da42c + ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c)
                          != '\x01') {
                        puVar7 = puVar15 + 8;
                        if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                        if (*(char *)((intptr_t)register0x00000054 +
                                     iRam009da42c +
                                     ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) != '\x01') {
                          puVar7 = puVar15 + 9;
                          if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                          if (*(char *)((intptr_t)register0x00000054 +
                                       iRam009da42c +
                                       ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) != '\x01')
                          {
                            puVar7 = puVar15 + 10;
                            if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                            if (*(char *)((intptr_t)register0x00000054 +
                                         iRam009da42c +
                                         ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                                '\x01') {
                              puVar7 = puVar15 + 0xb;
                              if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                              if (*(char *)((intptr_t)register0x00000054 +
                                           iRam009da42c +
                                           ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                                  '\x01') {
                                puVar7 = puVar15 + 0xc;
                                if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                                if (*(char *)((intptr_t)register0x00000054 +
                                             iRam009da42c +
                                             ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                                    '\x01') {
                                  puVar7 = puVar15 + 0xd;
                                  if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                                  if (*(char *)((intptr_t)register0x00000054 +
                                               iRam009da42c +
                                               ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c) !=
                                      '\x01') {
                                    puVar7 = puVar15 + 0xe;
                                    if (puVar7 == &DataAbort) goto code_r0x009da1f2;
                                    if (*(char *)((intptr_t)register0x00000054 +
                                                 iRam009da42c +
                                                 ((uintptr_t)unaff_r11 | (uintptr_t)puVar7) + iVar5 + 0x105c)
                                        != '\x01') {
                                      if ((puVar15 == (undefined *)0x1) ||
                                         (*(char *)((intptr_t)register0x00000054 +
                                                   iRam009da42c +
                                                   ((uintptr_t)unaff_r11 | 0xf) + iVar5 + 0x105c) !=
                                          '\x01')) goto code_r0x009da1f2;
                                      puVar7 = (undefined *)0xf;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ((intptr_t)puVar19 < (intptr_t)puVar7) goto code_r0x009da202;
          if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffda) == 0) goto code_r0x009da5d6;
          if (0xe < *(int *)(acStack_7ffffffe + iVar5 + 0x7fffffda)) goto code_r0x009da580;
code_r0x009da496:
          if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) == 0) goto code_r0x009da594;
code_r0x009da49c:
          if ((intptr_t)puVar19 < (intptr_t)puVar7) {
            puVar11 = (undefined1 *)
                      (*(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffea) |
                      (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) + -1) * 0x10);
            puVar15 = &uStack00000004 + iVar5;
            unaff_r11 = puVar19;
            goto code_r0x009da4b4;
          }
          if (*(int *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) == 0xf) {
code_r0x009da5be:
            uVar10 = *(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6);
            *(undefined4 *)(&uStack00000030 + iVar5) = 3;
            func_0x009d9a28(&uStack00000008 + iVar5,uVar10,&uStack00000030 + iVar5);
            puVar6 = *(uint **)(&uStack0000003c + iVar5);
          }
          else {
code_r0x009d9bc6:
            puVar6 = *(uint **)(&uStack0000003c + iVar5);
          }
        }
        puVar12 = *(uint **)(&uStack00000038 + iVar5);
        do {
          iVar16 = iRam009d9cc0;
          if (puVar6 == puVar12) {
            if (puVar6 != (uint *)0x0) {
              func_0x018414b4();
            }
            if ((*(int *)(&uStack00000058 + iVar5) == 0) ||
               (puVar15 = *(undefined **)(&uStack00000050 + iVar5), puVar15 == puVar1))
            goto code_r0x009d9c6c;
            goto code_r0x009d9c1e;
          }
          puVar6 = puVar6 + -1;
          **(int **)(iRam009d9cbc + 0x9d9bd6) = **(int **)(iRam009d9cbc + 0x9d9bd6) + 1;
          uVar17 = *puVar6;
          *(uint **)(&uStack0000003c + iVar5) = puVar6;
        } while (*(char *)((intptr_t)register0x00000054 + iVar16 + uVar17 + iVar5 + 0x105c) == '\x01');
        **(int **)(iRam009da074 + 0x9d9cd4) = **(int **)(iRam009da074 + 0x9d9cd4) + 1;
        puVar15 = (undefined *)(uVar17 & 0xf);
        uVar13 = (intptr_t)uVar17 >> 8 & 0xff;
        *(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffda) = uVar13;
        uVar13 = uVar13 * 0x100;
        uVar17 = (intptr_t)uVar17 >> 4 & 0xf;
        *(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffe2) = uVar17;
        uVar17 = uVar17 << 4;
        *(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffee) = uVar17;
        unaff_r11 = (undefined *)(uVar13 | uVar17);
        *(uint *)(acStack_7ffffffe + iVar5 + 0x7fffffea) = uVar13;
        puVar19 = puVar15 + -1;
        if (puVar15 == (undefined *)0x0) {
          func_0x009da5ec();
        }
        if (*(char *)((intptr_t)register0x00000054 +
                     iVar16 + ((uintptr_t)unaff_r11 | (uintptr_t)puVar19) + iVar5 + 0x105c) == '\x01') {
          func_0x009da5f0();
        }
        if (puVar15 == (undefined *)0x1) goto code_r0x009d9f5e;
        pcVar8 = acStack_7ffffffe + iVar5 + 0x7ffffffa;
      } while (*(char *)((intptr_t)register0x00000054 +
                        iVar16 + ((uintptr_t)(puVar15 + -2) | (uintptr_t)unaff_r11) + iVar5 + 0x105c) ==
               '\x01');
      puVar19 = puVar15 + -3;
      if (puVar15 == (undefined *)0x2) {
        puVar7 = (undefined *)0x0;
        goto code_r0x009da5b2;
      }
      if (*(char *)((intptr_t)register0x00000054 +
                   iVar16 + ((uintptr_t)puVar19 | (uintptr_t)unaff_r11) + iVar5 + 0x105c) == '\x01') {
        pcVar8 = (char *)func_0x009da5d2();
      }
      if (puVar15 == (undefined *)0x3) goto code_r0x009d9f5e;
    } while (pcVar8[iVar16 + ((uintptr_t)(puVar15 + -4) | (uintptr_t)unaff_r11) + 0x1060] == '\x01');
    puVar19 = puVar15 + -5;
    if (puVar15 == (undefined *)&UndefinedInstruction) {
      puVar7 = (undefined *)0x0;
      goto code_r0x009da5b2;
    }
    if (pcVar8[iVar16 + ((uintptr_t)puVar19 | (uintptr_t)unaff_r11) + 0x1060] == '\x01') {
      pcVar8 = (char *)func_0x009da5d2();
    }
    puVar7 = puVar15 + -6;
    if (puVar15 == (undefined *)0x5) goto code_r0x009d9f5e;
  } while (pcVar8[iVar16 + ((uintptr_t)puVar7 | (uintptr_t)unaff_r11) + 0x1060] == '\x01');
  puVar19 = puVar15 + -7;
  if (puVar15 == (undefined *)0x6) goto code_r0x009da5b2;
  if (pcVar8[iVar16 + ((uintptr_t)puVar19 | (uintptr_t)unaff_r11) + 0x1060] != '\x01') {
    puVar14 = puVar15 + -8;
    if (puVar7 == (undefined *)0x1) goto code_r0x009d9f5e;
    if (pcVar8[iVar16 + ((uintptr_t)puVar14 | (uintptr_t)unaff_r11) + 0x1060] == '\x01')
    goto code_r0x009d9f6c;
    puVar20 = puVar15 + -9;
    puVar7 = puVar14;
    if (puVar19 == (undefined *)0x1) goto code_r0x009da5b2;
    if (pcVar8[iVar16 + ((uintptr_t)puVar20 | (uintptr_t)unaff_r11) + 0x1060] != '\x01') {
      puVar7 = puVar15 + -10;
      puVar19 = puVar20;
      if (puVar14 == (undefined *)0x1) goto code_r0x009d9f5e;
      if (pcVar8[iVar16 + ((uintptr_t)puVar7 | (uintptr_t)unaff_r11) + 0x1060] == '\x01')
      goto code_r0x009d9f6c;
      puVar14 = puVar15 + -0xb;
      if (puVar20 == (undefined *)0x1) goto code_r0x009da5b2;
      if (pcVar8[iVar16 + ((uintptr_t)puVar14 | (uintptr_t)unaff_r11) + 0x1060] != '\x01') {
        puVar20 = puVar15 + -0xc;
        puVar19 = puVar14;
        if (puVar7 == (undefined *)0x1) goto code_r0x009d9f5e;
        if (pcVar8[iVar16 + ((uintptr_t)puVar20 | (uintptr_t)unaff_r11) + 0x1060] == '\x01')
        goto code_r0x009d9f6c;
        puVar19 = puVar15 + -0xd;
        puVar7 = puVar20;
        if (puVar14 == (undefined *)0x1) goto code_r0x009da5b2;
        if (pcVar8[iVar16 + ((uintptr_t)puVar19 | (uintptr_t)unaff_r11) + 0x1060] != '\x01') {
          puVar7 = puVar15 + -0xe;
          if (puVar20 == (undefined *)0x1) goto code_r0x009d9f5e;
          if (pcVar8[iVar16 + ((uintptr_t)puVar7 | (uintptr_t)unaff_r11) + 0x1060] == '\x01')
          goto code_r0x009d9f6c;
          if (puVar15 == (undefined *)0xe) goto code_r0x009da5b2;
          if (unaff_r11[(intptr_t)(pcVar8 + iVar16 + 0x1060)] != '\x01') {
            puVar19 = (undefined *)0x0;
            goto code_r0x009d9f5e;
          }
        }
      }
    }
  }
  puVar19 = puVar7;
  goto code_r0x009d9f6c;
  while( true ) {
    uVar17 = (uintptr_t)*(ushort *)(param_1 + 0x28);
    unaff_r11 = *(undefined **)(iRam009d9cc4 + 0x9d9c38);
    do {
      uVar17 = uVar17 | 1 << (*(uint *)(unaff_r11 + (iVar16 * 6 + *(int *)(puVar7 + 0x10)) * 4) &
                             0xff) & 0xffffU;
      *(short *)(param_1 + 0x28) = (short)uVar17;
      puVar7 = (undefined *)func_0x0185eb44();
    } while (puVar7 != puVar1);
    puVar15 = (undefined *)func_0x0185eb44(puVar15);
    if (puVar15 == puVar1) break;
code_r0x009d9c1e:
    iVar16 = *(int *)(puVar15 + 0x10);
    puVar7 = (undefined *)func_0x0185eb44(puVar15);
    if (puVar7 == puVar1) break;
  }
code_r0x009d9c6c:
  iVar16 = *(int *)(&uStack0000004c + iVar5);
  iVar18 = *(int *)(acStack_7ffffffe + iVar5 + 0x7fffffde);
  *(int *)(acStack_7ffffffe + iVar5 + 0x7fffffde) = iVar18 + 1;
  if (iVar18 + 1 == 0x1000) {
    *(undefined1 *)(param_1 + 0x31) = 0;
    while (iVar16 != 0) {
      func_0x009d9aec(*(undefined4 *)(acStack_7ffffffe + iVar5 + 0x7fffffe6),
                      *(undefined4 *)(iVar16 + 0xc));
      iVar18 = *(int *)(iVar16 + 8);
      func_0x018414b4(iVar16);
      iVar16 = iVar18;
    }
    return;
  }
  goto code_r0x009d9b78;
}



