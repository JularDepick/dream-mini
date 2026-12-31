/* class: FullyCustomModel */
#include "gen/game/FullyCustomModel.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/game/WCoord.h"
#include <map>
#include <string>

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
static undefined4 auto_0074cd8c(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x0072e758(...);
extern "C" int func_0x00732d94(...);
extern "C" int func_0x00745804(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a37a30(...);
extern "C" int func_0x00a37a6c(...);
extern "C" int func_0x00a37ad8(...);
extern "C" int func_0x00a37b30(...);
extern "C" int func_0x00a37b48(...);
extern "C" int func_0x00a37b6c(...);
extern "C" int func_0x00afdd28(...);
extern "C" int FUN_00a37a24(...);
extern "C" int FUN_00a37a54(...);
extern "C" int FUN_00a37a60(...);
static uintptr_t iRam0074d0a8 = 0;
static uintptr_t iRam0074d0ac = 0;
static uintptr_t iRam0074d0b0 = 0;
static uintptr_t iRam0074d0b4 = 0;
static uintptr_t iRam0074d0b8 = 0;
static uintptr_t iRam0074d0bc = 0;
static uintptr_t iRam0074d0c0 = 0;
static uintptr_t iRam0074d0c4 = 0;
static uintptr_t iRam0074d0c8 = 0;
static uintptr_t iRam0074d0cc = 0;
static uintptr_t iRam0074d0d0 = 0;
static uintptr_t iRam0074d270 = 0;
static uintptr_t iRam0074d274 = 0;
static uintptr_t iRam0074d278 = 0;
static uintptr_t iRam0074d27c = 0;
static uintptr_t iRam0074d280 = 0;
static uintptr_t iRam0074d284 = 0;
static uintptr_t iRam0074d288 = 0;
static uintptr_t iRam0074d290 = 0;
static uintptr_t iRam0074d294 = 0;
static uintptr_t uRam0074d28c = 0;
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
extern "C" int software_udf(...);

static void auto_00752540(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, short param_5 = 0);
static uintptr_t iRam00752610 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static int auto_00755c10(undefined4 param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x00740e04(...);
extern "C" int func_0x00a37d6c(...);
extern "C" int FUN_00737130(...);
static uintptr_t iRam00755f40 = 0;
static uintptr_t iRam00755f44 = 0;
static uintptr_t iRam00755f48 = 0;
static uintptr_t uRam007563cc = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static int auto_007563d0(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int *param_5 = 0, char param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x00642370(...);
extern "C" int func_0x0073f78c(...);
extern "C" int func_0x0074e734(...);
extern "C" int func_0x0075096c(...);
extern "C" int func_0x00751e00(...);
extern "C" int func_0x0075502c(...);
extern "C" int func_0x00756c58(...);
extern "C" int func_0x00785104(...);
extern "C" int func_0x00786860(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a021a8(...);
extern "C" int func_0x00a457c0(...);
extern "C" int func_0x00a64b2c(...);
extern "C" int func_0x00a64b5c(...);
extern "C" int func_0x00ea558c(...);
extern "C" int FUN_0074cd8c(...);
extern "C" int FUN_0074ee00(...);
extern "C" int FUN_00755c10(...);
static uintptr_t iRam007566fc = 0;
static uintptr_t iRam00756700 = 0;
static uintptr_t iRam00756708 = 0;
static uintptr_t iRam0075670c = 0;
static uintptr_t iRam00756710 = 0;
static uintptr_t iRam00756714 = 0;
static uintptr_t iRam00756718 = 0;
static uintptr_t iRam00756cc8 = 0;
static uintptr_t iRam00756ccc = 0;
static uintptr_t iRam00756cd0 = 0;
static uintptr_t uRam00756704 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00756cd8(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, short param_5 = 0, short param_6 = 0, short param_7 = 0, undefined4 *param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x00751c04(...);
extern "C" int func_0x0075350c(...);
extern "C" int func_0x007550d0(...);
extern "C" int func_0x00755780(...);
extern "C" int func_0x00755994(...);
extern "C" int func_0x00a37d24(...);
static uintptr_t iRam00756f20 = 0;
static uintptr_t iRam007574b8 = 0;
static uintptr_t iRam007574c4 = 0;
static void *puRam007574b4 = 0;
static void *puRam007574bc = 0;
static void *puRam007574c0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 * auto_0074fe84(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam0074fffc = 0;
static uintptr_t iRam00750000 = 0;
static uintptr_t iRam00750004 = 0;
static uintptr_t uRam00750008 = 0;
static uintptr_t uRam0075000c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 * auto_0074fd00(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam0074fe70 = 0;
static uintptr_t iRam0074fe74 = 0;
static uintptr_t iRam0074fe78 = 0;
static uintptr_t uRam0074fe7c = 0;
static uintptr_t uRam0074fe80 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074f438(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, int param_4 = 0, int param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int FUN_007b20e4(...);
extern "C" int FUN_007c0d0c(...);
static uintptr_t iRam0074f6d4 = 0;
static uintptr_t iRam0074f6d8 = 0;
static uintptr_t iRam0074f6dc = 0;
static uintptr_t iRam0074f6e0 = 0;
static uintptr_t iRam0074f6e4 = 0;
static uintptr_t iRam0074f6e8 = 0;
static uintptr_t iRam0074f6ec = 0;
static uintptr_t iRam0074f6f0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00754778(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined4 param_36 = 0, undefined4 param_37 = 0, undefined1 param_38 = 0, undefined4 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined4 param_43 = 0, undefined1 param_44 = 0, undefined4 param_45 = 0, undefined1 param_46 = 0, undefined4 param_47 = 0, undefined1 param_48 = 0, undefined4 param_49 = 0, undefined1 param_50 = 0, undefined4 param_51 = 0, undefined1 param_52 = 0, undefined4 param_53 = 0, undefined1 param_54 = 0, undefined4 param_55 = 0, undefined1 param_56 = 0, undefined4 param_57 = 0, undefined1 param_58 = 0, undefined4 param_59 = 0, undefined1 param_60 = 0, undefined4 param_61 = 0, undefined1 param_62 = 0, undefined4 param_63 = 0, undefined1 param_64 = 0, undefined4 param_65 = 0, undefined1 param_66 = 0, undefined4 param_67 = 0, undefined1 param_68 = 0, undefined1 param_69 = 0, undefined1 param_70 = 0, undefined4 param_71 = 0, undefined1 param_72 = 0, undefined1 param_73 = 0, undefined4 param_74 = 0, undefined1 param_75 = 0, undefined1 param_76 = 0, undefined1 param_77 = 0, undefined1 param_78 = 0, undefined1 param_79 = 0, undefined1 param_80 = 0, undefined1 param_81 = 0);
extern "C" int func_0x00730050(...);
extern "C" int func_0x0074cc88(...);
extern "C" int func_0x0074f9b4(...);
extern "C" int func_0x00754754(...);
extern "C" int func_0x0099875c(...);
extern "C" int func_0x0099878c(...);
extern "C" int func_0x009987a0(...);
extern "C" int func_0x009987b8(...);
extern "C" int func_0x009987c4(...);
extern "C" int func_0x009987e8(...);
extern "C" int func_0x009989e4(...);
extern "C" int func_0x00a37b60(...);
extern "C" int func_0x00de377c(...);
extern "C" int func_0x00ea59c8(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x01639e64(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163e950(...);
extern "C" int func_0x0163ec50(...);
extern "C" int func_0x0163edfc(...);
static uintptr_t iRam00754a5c = 0;
static uintptr_t iRam00754a60 = 0;
static uintptr_t iRam00754a64 = 0;
static uintptr_t iRam00754a68 = 0;
static uintptr_t iRam00754a6c = 0;
static uintptr_t iRam00754a74 = 0;
static uintptr_t iRam00754a7c = 0;
static uintptr_t iRam00754a80 = 0;
static uintptr_t iRam00754a84 = 0;
static uintptr_t iRam00754e78 = 0;
static uintptr_t iRam00754e7c = 0;
static uintptr_t iRam00754e80 = 0;
static uintptr_t iRam00754e84 = 0;
static uintptr_t iRam00754e88 = 0;
static uintptr_t iRam00754e8c = 0;
static uintptr_t uRam00754a70 = 0;
static uintptr_t uRam00754a78 = 0;
static uintptr_t uRam00754e68 = 0;
static uintptr_t uRam00754e6c = 0;
static uintptr_t uRam00754e70 = 0;
static uintptr_t uRam00754e74 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00754540(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
static uintptr_t iRam0075472c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074d3e4(undefined4 param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x0074d436(...);
extern "C" int func_0x0074deb8(...);
extern "C" int func_0x00e56490(...);
extern "C" int func_0x00e57ae8(...);
extern "C" int func_0x00e5b280(...);
extern "C" int func_0x00ec3530(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074d388(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined2 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, int param_9 = 0, int param_10 = 0, int param_11 = 0, undefined4 param_12 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075541c(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0, undefined4 *param_5 = 0, int param_6 = 0);
extern "C" int func_0x00754fc8(...);
extern "C" int func_0x007552b4(...);
extern "C" int func_0x00adc500(...);
static uintptr_t iRam00755758 = 0;
static uintptr_t iRam0075575c = 0;
static uintptr_t iRam00755764 = 0;
static uintptr_t iRam00755768 = 0;
static uintptr_t uRam00755760 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007527c0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
static uintptr_t iRam00752848 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00758650(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0);
extern "C" int func_0x0074e678(...);
extern "C" int func_0x00753168(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam007589ac = 0;
static uintptr_t iRam007589b0 = 0;
static uintptr_t iRam007589b4 = 0;
static uintptr_t iRam007589b8 = 0;
static uintptr_t iRam007589bc = 0;
static uintptr_t iRam007589c0 = 0;
static uintptr_t iRam00758d54 = 0;
static uintptr_t iRam00758d58 = 0;
static uintptr_t iRam00758d5c = 0;
static uintptr_t uRam00758d60 = 0;
static uintptr_t uRam00758d64 = 0;
static uintptr_t uRam00758d68 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00757f58(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, byte param_6 = 0, char param_7 = 0);
extern "C" int func_0x0073f28c(...);
extern "C" int func_0x00740924(...);
extern "C" int func_0x00740eb4(...);
extern "C" int func_0x0074e5a0(...);
extern "C" int func_0x0074e6d8(...);
extern "C" int func_0x0074e6f8(...);
extern "C" int func_0x0074e710(...);
extern "C" int func_0x00757e54(...);
extern "C" int func_0x00de0380(...);
extern "C" int func_0x00e5a828(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int func_0x00ec336c(...);
extern "C" int func_0x00ec3380(...);
extern "C" int func_0x00edd148(...);
extern "C" int FUN_00992290(...);
extern "C" int FUN_00a37bb4(...);
extern "C" int FUN_00ed6810(...);
static uintptr_t iRam00758250 = 0;
static uintptr_t iRam00758254 = 0;
static uintptr_t iRam00758258 = 0;
static uintptr_t iRam007585ec = 0;
static uintptr_t iRam007585f0 = 0;
static uintptr_t iRam007585f4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00751d10(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0074f8bc(...);
extern "C" int func_0x00751ca8(...);
static uintptr_t iRam00751df8 = 0;
static uintptr_t iRam00751dfc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074e180(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074e238(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, short param_5 = 0, short param_6 = 0, short param_7 = 0, undefined4 *param_8 = 0, undefined4 param_9 = 0);
static uintptr_t iRam0074e390 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074dee4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, short param_5 = 0, short param_6 = 0, short param_7 = 0, undefined4 *param_8 = 0);
extern "C" int func_0x0074d3e4(...);
extern "C" int func_0x00e57a54(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam0074e014 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074e01c(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00ed2870(...);
static uintptr_t iRam0074e104 = 0;
static uintptr_t iRam0074e108 = 0;
static uintptr_t iRam0074e10c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007526e4(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
static uintptr_t iRam0075277c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00752618(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00e97d08(...);
static uintptr_t iRam007526dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_007592bc(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0, int *param_7 = 0, int param_8 = 0);
extern "C" int func_0x00754734(...);
extern "C" int func_0x007753d8(...);
extern "C" int func_0x0077ae24(...);
extern "C" int func_0x00b120cc(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int FUN_00758f2c(...);
extern "C" int FUN_0077a148(...);
static uintptr_t iRam00759628 = 0;
static uintptr_t iRam0075962c = 0;
static uintptr_t iRam00759630 = 0;
static uintptr_t iRam00759634 = 0;
static uintptr_t iRam00759638 = 0;
static uintptr_t iRam0075963c = 0;
static uintptr_t iRam00759640 = 0;
static uintptr_t iRam00759644 = 0;
static uintptr_t iRam00759648 = 0;
static uintptr_t iRam0075964c = 0;
static uintptr_t iRam00759650 = 0;
static uintptr_t iRam00759654 = 0;
static uintptr_t iRam00759658 = 0;
static uintptr_t iRam00759760 = 0;
static uintptr_t iRam00759764 = 0;
static uintptr_t iRam00759768 = 0;
static uintptr_t iRam0075976c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00753d0c(int *param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, int param_8 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00680b34(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x006f92b4(...);
extern "C" int func_0x006f93cc(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x00750cfc(...);
extern "C" int func_0x00751adc(...);
extern "C" int func_0x007535d8(...);
extern "C" int func_0x00753680(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x00a37d78(...);
extern "C" int FUN_00a37a00(...);
static uintptr_t iRam00753ddc = 0;
static uintptr_t iRam00754228 = 0;
static uintptr_t uRam00754248 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074f6f4(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int FUN_007b25a0(...);
static uintptr_t iRam0074f8ac = 0;
static uintptr_t iRam0074f8b0 = 0;
static uintptr_t iRam0074f8b4 = 0;
static uintptr_t iRam0074f8b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00752140(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00700058(...);
extern "C" int FUN_00a379c4(...);
static uintptr_t iRam007522d4 = 0;
static uintptr_t iRam007522d8 = 0;
static uintptr_t iRam007522dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075424c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, int param_7 = 0);
extern "C" int func_0x00753d0c(...);
static uintptr_t iRam00754484 = 0;
static uintptr_t iRam00754488 = 0;
static uintptr_t iRam0075448c = 0;
static uintptr_t iRam00754490 = 0;
static uintptr_t iRam00754494 = 0;
static uintptr_t iRam00754498 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074fa40(int param_1 = 0);
extern "C" int func_0x0074e584(...);
extern "C" int func_0x00de0420(...);
extern "C" int func_0x00e5b780(...);
static uintptr_t iRam0074fbc4 = 0;
static uintptr_t iRam0074fbc8 = 0;
static uintptr_t iRam0074fbcc = 0;
static uintptr_t uRam0074fbd0 = 0;
static uintptr_t uRam0074fbd4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00758f2c(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00758dec(...);
extern "C" int func_0x0077450c(...);
extern "C" int func_0x00775c54(...);
extern "C" int func_0x00777ce0(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0093f8dc(...);
extern "C" int FUN_00776b90(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam00759288 = 0;
static uintptr_t iRam0075928c = 0;
static uintptr_t iRam00759290 = 0;
static uintptr_t iRam00759294 = 0;
static uintptr_t iRam00759298 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074ee00(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, char param_6 = 0, int param_7 = 0);
extern "C" int FUN_007372e4(...);
static uintptr_t iRam0074efb4 = 0;
static uintptr_t iRam0074efb8 = 0;
static uintptr_t iRam0074efbc = 0;
static uintptr_t iRam0074efc0 = 0;
static uintptr_t iRam0074efc4 = 0;
static uintptr_t iRam0074efc8 = 0;
static uintptr_t iRam0074efcc = 0;
static uintptr_t iRam0074efd0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074e398(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam0074e570 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074f274(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00819318(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a379e8(...);
extern "C" int func_0x00ea5b8c(...);
extern "C" int func_0x00ea6074(...);
static uintptr_t iRam0074f418 = 0;
static uintptr_t iRam0074f41c = 0;
static uintptr_t iRam0074f420 = 0;
static uintptr_t iRam0074f424 = 0;
static uintptr_t iRam0074f428 = 0;
static uintptr_t iRam0074f42c = 0;
static uintptr_t iRam0074f430 = 0;
static uintptr_t iRam0074f434 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074fc00(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x0072fb78(...);
static uintptr_t iRam0074fcf4 = 0;
static uintptr_t iRam0074fcf8 = 0;
static uintptr_t iRam0074fcfc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074f8bc(int param_1 = 0, int param_2 = 0);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam0074f9a8 = 0;
static uintptr_t iRam0074f9ac = 0;
static uintptr_t iRam0074f9b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00757828(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00ec5f60(...);
static uintptr_t iRam00757a50 = 0;
static uintptr_t iRam00757a54 = 0;
static uintptr_t iRam00757a58 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00757a5c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x007520bc(...);
extern "C" int func_0x00a37b08(...);
static uintptr_t iRam00757bbc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00752ba8(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00752aac(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37bb4(...);
extern "C" int func_0x00a37cf4(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37dd4(...);
static uintptr_t uRam00752eb8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00752ebc(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x007363b0(...);
extern "C" int func_0x00752ba8(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e56744(...);
extern "C" int func_0x00e5847c(...);
static uintptr_t iRam00753158 = 0;
static uintptr_t iRam0075315c = 0;
static uintptr_t iRam00753160 = 0;
static uintptr_t iRam00753164 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00757bc4(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, int *param_5 = 0, undefined4 *param_6 = 0, undefined4 *param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x00736790(...);
extern "C" int func_0x00736dd8(...);
extern "C" int func_0x0074cca8(...);
extern "C" int func_0x0074d298(...);
extern "C" int func_0x0075449c(...);
extern "C" int func_0x00757710(...);
extern "C" int func_0x00a3795c(...);
extern "C" int func_0x00a3796c(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37a18(...);
extern "C" int func_0x00ec74fc(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00757e40 = 0;
static uintptr_t iRam00757e44 = 0;
static uintptr_t iRam00757e48 = 0;
static uintptr_t iRam00757e4c = 0;
static uintptr_t iRam00757e50 = 0;

FullyCustomModel::FullyCustomModel()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint8_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x31) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint16_t *)((char *)this + 0x54) = 0;
  *(uint16_t *)((char *)this + 0x56) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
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
}

FullyCustomModel::~FullyCustomModel()
{
}

void FullyCustomModel::addCustomBone(_cg_ns_Ogre_Entity* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, Ogre::Quaternion& arg4, Ogre::Vector3 arg5, float arg6)
{
  auto_00757bc4((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)&arg4), (undefined4 *)((uintptr_t)&arg5), (undefined4)((uintptr_t)(arg6)));
}

void FullyCustomModel::calBoundBox(FullyCustomBoneData* arg0)
{
  auto_00752ebc((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void FullyCustomModel::calOneCMBoundBox(CustomModel* arg0, Ogre::Matrix4 arg1)
{
  auto_00752ba8((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

void FullyCustomModel::changeBindModel(_cg_ns_Ogre_Entity* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_00757828((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

void FullyCustomModel::changeCustomBoneFather(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00754540((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

void FullyCustomModel::changeCustomBoneName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00757a5c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

// ---- changeCustomBoneStandard @ 0x0074e110 ----
void FullyCustomModel::changeCustomBoneStandard(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, bool a2)
{
  int *const data = findFullyCustomBoneData(a1, nullptr);
  if (data != 0) {
    *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(data) + 0x66) =
        static_cast<uint8_t>(a2 ? 1 : 0);
  }
}

void FullyCustomModel::checkEditUseCMIsDownloaded(FullyCustomBoneData* arg0)
{
  auto_0074f8bc((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void FullyCustomModel::convert2SmallRoutine(int arg0)
{
  auto_00754778((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void FullyCustomModel::copyModelFileByMod(long long arg0, FullyCustomBoneData* arg1, int arg2)
{
  auto_0074f274((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)));
}

void FullyCustomModel::copyModelFileByModDir(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, GameMod* arg2, FullyCustomBoneData* arg3, long long arg4)
{
  auto_0074f438((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int)((uintptr_t)arg2), (int)((uintptr_t)arg3), (undefined4)((uintptr_t)&arg4));
}

undefined4 FullyCustomModel::createFullyCustomBoneData(flatbuffers::FlatBufferBuilder&, FullyCustomBoneData&)
{
  return (undefined4)0;
}

int FullyCustomModel::delCustomBone(_cg_ns_Ogre_Entity*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, FullyCustomBoneData*)
{
  return (int)0;
}

void FullyCustomModel::delCustomKeyFrame(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2)
{
  auto_0074e398((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

int * FullyCustomModel::findFullyCustomBoneData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, FullyCustomBoneData*)
{
  return 0;
}

// ---- getBoneDataByIndex @ 0074e584
undefined4 FullyCustomModel::getBoneDataByIndex(int p1)
{
  if (p1 < 0 || ((int)f0018_ptr - (int)f0014_u32) / 4 <= p1) { return 0; }
  return *(undefined4 *)((uintptr_t)f0014_u32 + (uintptr_t)(p1 * 4));
}

// ---- getBoneDataNum @ 0074e578
int FullyCustomModel::getBoneDataNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x18))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x14))))) >> (int32_t)(2));
}

void FullyCustomModel::getClientMissSubCMNum(int& arg0, FullyCustomBoneData* arg1)
{
  auto_0074fc00((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)arg1));
}

undefined4 * FullyCustomModel::getFcmBoundBox()
{
  return 0;
}

int FullyCustomModel::getOneCMPlaceDir(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (int)0;
}

undefined4 * FullyCustomModel::getPackingFcmDim()
{
  return 0;
}

// ---- getPackingIconPitchAndRollByYaw @ 0074e678
void FullyCustomModel::getPackingIconPitchAndRollByYaw(float yaw, float& pitch, float& roll)
{
  /* 按打包图标朝向 (yaw 取 -45/45/135 三档, 其余为第四档) 输出俯仰与翻滚角, 各为 ±15 度. */
  if (yaw == -45.0f) {
    pitch = -15.0f;
    roll = 15.0f;
    return;
  }
  if (yaw == 45.0f) {
    pitch = -15.0f;
    roll = -15.0f;
    return;
  }
  pitch = 15.0f;
  roll = (yaw == 135.0f) ? -15.0f : 15.0f;
}

void FullyCustomModel::getSubCMRealMaxPos(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_0074fd00((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

void FullyCustomModel::getSubCMRealMinPos(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_0074fe84((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

void FullyCustomModel::insertCustomKeyFrame(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, short arg3, short arg4, short arg5, Ogre::Quaternion& arg6, float arg7)
{
  auto_00756cd8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (short)((uintptr_t)&arg3), (short)((uintptr_t)&arg4), (short)((uintptr_t)&arg5), (undefined4 *)((uintptr_t)&arg6), (undefined4)((uintptr_t)(arg7)));
}

bool FullyCustomModel::isDownload()
{
  return (bool)0;
}

// ---- isPackingFCM @ 0074e728
bool FullyCustomModel::isPackingFCM()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x2c))) == 0x69);
}

// ---- isPackingFCMRootBone @ 0074e710
bool FullyCustomModel::isPackingFCMRootBone(FullyCustomBoneData* a1)
{
  if (f002c_u32 == 0x69) { return *(int *)((uintptr_t)a1 + 4 - 0xc) == 0; } return false;
}

// ---- isPackingFCMValidBone @ 0074e6f8
bool FullyCustomModel::isPackingFCMValidBone(FullyCustomBoneData* a1)
{
  if (f002c_u32 == 0x69) { return *(int *)((uintptr_t)a1 + 4 - 0xc) != 0; } return false;
}

void FullyCustomModel::load(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, FCMMoveFileLoadData* arg3, bool arg4, LoadMapModData* arg5, int arg6)
{
  auto_007563d0((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int *)((uintptr_t)arg3), (char)((uintptr_t)(arg4)), (undefined4)((uintptr_t)arg5), (undefined4)((uintptr_t)(arg6)));
}

void FullyCustomModel::loadDownloadSubCMs(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_bool_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_bool const* arg1, int arg2)
{
  auto_0074cd8c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)));
}

void FullyCustomModel::loadOneFullyCustomBoneData(FBSave::FullyCustomBoneData const* arg0, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_bool_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_bool const* arg1, int& arg2, LoadMapModData* arg3)
{
  auto_00755c10((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)arg3));
}

void FullyCustomModel::moveMapAvatarModelToRes(long long arg0, FullyCustomBoneData* arg1, bool arg2, int arg3)
{
  auto_0074ee00((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

undefined4 FullyCustomModel::moveResAvatarModelToMap(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, FullyCustomBoneData*, bool, int)
{
  return (undefined4)0;
}

undefined4 FullyCustomModel::moveSubModelRes(int, long long, FullyCustomBoneData*, bool)
{
  return (undefined4)0;
}

void FullyCustomModel::oneBoneDataConvertToMotion(FullyCustomBoneData* arg0, _cg_tmpl_std_map_int_CustomMotion_std_less_int_std_allocator_std_pair_int_const_CustomMotion const& arg1, int arg2, int& arg3)
{
  auto_00758f2c((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int *)((uintptr_t)&arg3));
}

void FullyCustomModel::packingFcmConvertFcm()
{
  auto_0074fa40((int)((uintptr_t)this));
}

// ---- placeDirConverAngle @ 0074e6d8
undefined4 FullyCustomModel::placeDirConverAngle()
{
  unsigned short v = f0056_u16; undefined4 r = 0x5a; if ((v != 1) && (r = 0xb4, v != 3)) { r = (v == 0) ? 0x10e : 0; } return r;
}

void FullyCustomModel::reEncrypt(long long arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, int arg3)
{
  auto_0075424c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)));
}

void FullyCustomModel::releaseBoneData(FullyCustomBoneData* arg0, bool arg1)
{
  auto_00752140((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void FullyCustomModel::removeModelByMod(GameMod* arg0, FullyCustomBoneData* arg1)
{
  auto_0074f6f4((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)arg1));
}

void FullyCustomModel::save(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5, int arg6)
{
  auto_00753d0c((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4), (undefined4)((uintptr_t)&arg5), (int)((uintptr_t)(arg6)));
}

void FullyCustomModel::saveCusMotion(int arg0, long long arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, int arg3)
{
  auto_007592bc((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

void FullyCustomModel::setBindModelOffset(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, short arg1, short arg2, short arg3)
{
  auto_00752540((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (short)((uintptr_t)&arg3));
}

void FullyCustomModel::setBindModelRotate(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, float arg1, float arg2, float arg3)
{
  auto_00752618((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

void FullyCustomModel::setBindModelScale(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, float arg1)
{
  auto_007526e4((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void FullyCustomModel::setCurSelectBoneEffect(_cg_ns_Ogre_Entity* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_0074e01c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

void FullyCustomModel::setCustomBone(_cg_ns_Ogre_Entity* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, float arg2, short arg3, short arg4, short arg5, Ogre::Quaternion& arg6)
{
  auto_0074dee4((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (short)((uintptr_t)&arg3), (short)((uintptr_t)&arg4), (short)((uintptr_t)&arg5), (undefined4 *)((uintptr_t)&arg6));
}

void FullyCustomModel::setCustomKeyFrame(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, short arg3, short arg4, short arg5, Ogre::Quaternion& arg6, float arg7)
{
  auto_0074e238((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (short)((uintptr_t)&arg3), (short)((uintptr_t)&arg4), (short)((uintptr_t)&arg5), (undefined4 *)((uintptr_t)&arg6), (undefined4)((uintptr_t)(arg7)));
}

void FullyCustomModel::setCustomSequenceEndtime(int arg0, int arg1, FullyCustomBoneData* arg2)
{
  auto_0074e180((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

void FullyCustomModel::setEditing(bool arg0)
{
  auto_00751d10((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void FullyCustomModel::setModelData(_cg_ns_Ogre_Entity* arg0, Ogre::ModelData* arg1, FullyCustomBoneData* arg2, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData const* arg3, bool arg4, bool arg5)
{
  auto_00757f58((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)arg2), (int)((uintptr_t)arg3), (byte)((uintptr_t)(arg4)), (char)((uintptr_t)(arg5)));
}

void FullyCustomModel::setModelDataByPackingIcon(_cg_ns_Ogre_Entity* arg0, FullyCustomBoneData* arg1, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData const* arg2, WCoord arg3)
{
  auto_00758650((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)arg2), (int)((uintptr_t)&arg3));
}

// ---- setModelOverlayColor @ 0x00752784 ----
void FullyCustomModel::setModelOverlayColor(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, bool a2)
{
  /* 在 +0x34 的「名 -> 模型」映射里找该件: 标志为假清覆盖色 (传空), 为真设白色 (0,0,1,1). */
  std::map<std::string, Ogre::Model *> *const models =
      reinterpret_cast<std::map<std::string, Ogre::Model *> *>(
          reinterpret_cast<char *>(this) + 0x34);
  std::map<std::string, Ogre::Model *>::iterator const it = models->find(a1);
  if (it == models->end()) {
    return;
  }
  if (!a2) {
    it->second->setOverlayColor(nullptr);
  } else {
    Ogre::ColourValue colour;
    colour.mR = 0.0f;
    colour.mG = 0.0f;
    colour.mB = 1.0f;
    colour.mA = 1.0f;
    it->second->setOverlayColor(&colour);
  }
}

void FullyCustomModel::setModelShow(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, bool arg1)
{
  auto_007527c0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void FullyCustomModel::setPackingFCMData(WCoord& arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, Ogre::Quaternion& arg3, int arg4)
{
  auto_0075541c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3), (int)((uintptr_t)(arg4)));
}

void FullyCustomModel::setPackingFCMInfoByHostSync(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, short arg3, WCoord arg4, WCoord arg5, int arg6)
{
  auto_0074d388((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined2)((uintptr_t)&arg3), (int)((uintptr_t)&arg4), (int)((uintptr_t)&arg5), (int)((uintptr_t)(arg6)));
}

void FullyCustomModel::updateKeyFrameByBoneChange(_cg_ns_Ogre_Entity* arg0, FullyCustomBoneData* arg1, Ogre::Matrix4& arg2, Ogre::Matrix4& arg3)
{
  auto_0074d3e4((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3));
}

static_assert(sizeof(FullyCustomModel_layout32) == 148, "sizeof mismatch for FullyCustomModel");
static_assert(offsetof(FullyCustomModel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0031_u8) == 49, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0054_u16) == 84, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0056_u16) == 86, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0025) == 37, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0032) == 50, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(FullyCustomModel_layout32, _pad_0058) == 88, "offset mismatch");


static void auto_00757bc4(int param_1, int param_2, undefined4 *param_3, int *param_4, int *param_5, undefined4 *param_6, undefined4 *param_7, undefined4 param_8){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  iVar1 = func_0x00a37a0c(0x68);
  iVar5 = iRam00757e40 + 0x757bee;
  func_0x0074cca8();
  iStack_30 = iVar1;
  func_0x00a37a18(iVar1,param_3);
  func_0x00a37a18(iStack_30 + 4,param_4);
  func_0x00a37a18(iStack_30 + 8,param_5);
  *(undefined4 *)(iStack_30 + 0x28) = param_8;
  *(undefined4 *)(iStack_30 + 0x18) = *param_6;
  *(undefined4 *)(iStack_30 + 0x1c) = param_6[1];
  *(undefined4 *)(iStack_30 + 0x20) = param_6[2];
  *(undefined4 *)(iStack_30 + 0x24) = param_6[3];
  *(undefined4 *)(iStack_30 + 0xc) = *param_7;
  *(undefined4 *)(iStack_30 + 0x10) = param_7[1];
  *(undefined4 *)(iStack_30 + 0x14) = param_7[2];
  *(undefined4 *)(iStack_30 + 0x2c) = 0;
  *(undefined4 *)(iStack_30 + 0x30) = 0;
  *(undefined4 *)(iStack_30 + 0x34) = 0;
  if (*(int *)(*param_4 + -0xc) == 0) {
    piVar3 = *(int **)(param_1 + 0x18);
    if (piVar3 == *(int **)(param_1 + 0x1c)) {
      func_0x0075449c(param_1 + 0x14,&iStack_30);
    }
    else {
      iVar1 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = iStack_30;
        iVar1 = *(int *)(param_1 + 0x18);
      }
      *(int *)(param_1 + 0x18) = iVar1 + 4;
    }
  }
  else {
    func_0x00a37990(aiStack_2c,param_4);
    iVar1 = func_0x0074d298(param_1,aiStack_2c,0);
    iVar4 = aiStack_2c[0] + -0xc;
    if ((iVar4 != *(int *)(iVar5 + iRam00757e48)) &&
       (iVar6 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
      func_0x00a3796c(iVar4,auStack_34);
    }
    if (iVar1 != 0) {
      piVar3 = *(int **)(iVar1 + 0x5c);
      if (piVar3 == *(int **)(iVar1 + 0x60)) {
        func_0x0075449c(iVar1 + 0x58,&iStack_30);
      }
      else {
        iVar4 = 0;
        if (piVar3 != (int *)0x0) {
          *piVar3 = iStack_30;
          iVar4 = *(int *)(iVar1 + 0x5c);
        }
        *(int *)(iVar1 + 0x5c) = iVar4 + 4;
      }
      if (*(char *)(iVar1 + 0x66) != '\0') {
        *(undefined1 *)(iStack_30 + 0x66) = 1;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  piVar3 = *(int **)(iVar5 + iRam00757e44);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    if (*(int *)(*param_5 + -0xc) == 0) {
      iVar4 = *(int *)(iVar5 + iRam00757e48);
    }
    else {
      func_0x00a37990(aiStack_2c,param_5);
      iVar1 = func_0x00736dd8(iVar1,aiStack_2c);
      iVar4 = *(int *)(iVar5 + iRam00757e48);
      iVar6 = aiStack_2c[0] + -0xc;
      if ((iVar6 != iVar4) && (iVar2 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
        func_0x00a3796c(iVar6,auStack_34);
      }
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + 1;
        *(undefined1 *)(iStack_30 + 0x65) = 1;
      }
      iVar1 = *piVar3;
    }
    func_0x00a37990(aiStack_2c,param_5);
    iVar1 = func_0x00736790(iVar1,aiStack_2c,2);
    iVar6 = aiStack_2c[0] + -0xc;
    if ((iVar6 != iVar4) && (iVar4 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x00a3796c(iVar6,auStack_34);
    }
    uVar7 = 0;
    if (iVar1 == 0) {
      iVar1 = func_0x006c58d8(**(undefined4 **)(iVar5 + iRam00757e4c),iRam00757e50 + 0x757db0,0,
                              0x200);
      if (iVar1 == 0) {
        return;
      }
      uVar7 = 1;
    }
    if (param_2 != 0) {
      aiStack_2c[0] = FUN_00ea7038(*param_3,0xffffffff);
      func_0x00ec74fc(param_2,aiStack_2c,iVar1,uVar7,0);
      FUN_00ea7180(aiStack_2c[0]);
    }
    piVar3 = (int *)func_0x00757710(param_1 + 0x34,param_3);
    *piVar3 = iVar1;
  }
  return;
}





static void auto_00752ebc(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iStack_10c;
  int iStack_104;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  
  iVar4 = iRam00753158 + 0x752ed0;
  if (*(int *)(param_1 + 0x2c) != 0x69) {
    piVar9 = (int *)(param_2 + 0x58);
    if (param_2 == 0) {
      piVar9 = (int *)(param_1 + 0x14);
    }
    iVar3 = *piVar9;
    if (3 < piVar9[1] - iVar3) {
      iStack_10c = 0;
      do {
        iVar3 = *(int *)(iStack_10c * 4 + iVar3);
        auto_00752ebc(param_1,iVar3);
        if (*(int *)(*(int *)(iVar3 + 8) + -0xc) != 0) {
          puVar5 = *(undefined4 **)(iVar4 + iRam0075315c);
          uVar7 = *puVar5;
          func_0x00a37990(&iStack_68,iVar3 + 8);
          iStack_104 = func_0x007363b0(uVar7,0,&iStack_68);
          iVar6 = *(int *)(iVar4 + iRam00753160);
          iVar8 = iStack_68 + -0xc;
          if ((iVar8 != iVar6) && (iVar2 = func_0x00a3795c(iStack_68 + -4,0xffffffff), iVar2 < 1)) {
            func_0x00a3796c(iVar8,auStack_a8);
          }
          if (iStack_104 == 0) {
            uVar7 = *puVar5;
            func_0x00a37990(&iStack_68,iVar3 + 8);
            iStack_104 = func_0x007363b0(uVar7,1,&iStack_68);
            iVar8 = iStack_68 + -0xc;
            if ((iVar8 != iVar6) && (iVar2 = func_0x00a3795c(iStack_68 + -4,0xffffffff), iVar2 < 1))
            {
              func_0x00a3796c(iVar8,auStack_a8);
            }
            if (iStack_104 == 0) goto code_r0x00752f04;
          }
          func_0x00e56404(auStack_e8);
          iStack_68 = *(int *)(iVar3 + 0x48);
          iStack_64 = iStack_68;
          iStack_60 = iStack_68;
          func_0x00e5847c(auStack_e8,&iStack_68,iVar3 + 0x38,iVar3 + 0x2c);
          func_0x00e56404(auStack_a8);
          iStack_68 = *(int *)(iVar3 + 0x28);
          iStack_64 = iStack_68;
          iStack_60 = iStack_68;
          func_0x00e5847c(auStack_a8,&iStack_68,iVar3 + 0x18,iVar3 + 0xc);
          func_0x00e56744(auStack_e8,auStack_a8);
          func_0x00a37990(&iStack_f8,iVar3 + 4);
          iVar3 = iRam00753164 + 0x752fca;
          while (*(int *)(iStack_f8 + -0xc) != 0) {
            while( true ) {
              func_0x00a37990(&iStack_68,&iStack_f8);
              iVar8 = func_0x0074d298(param_1,&iStack_68,0);
              iVar2 = iStack_68 + -0xc;
              if ((iVar2 != iVar6) &&
                 (iVar1 = func_0x00a3795c(iStack_68 + -4,0xffffffff), iVar1 < 1)) {
                func_0x00a3796c(iVar2,&uStack_f4);
              }
              if (iVar8 != 0) break;
              func_0x00a37b14(&iStack_f8,iVar3,0);
              if (*(int *)(iStack_f8 + -0xc) == 0) goto code_r0x00753042;
            }
            func_0x00e56404(&iStack_68);
            uStack_f4 = *(undefined4 *)(iVar8 + 0x28);
            uStack_f0 = uStack_f4;
            uStack_ec = uStack_f4;
            func_0x00e5847c(&iStack_68,&uStack_f4,iVar8 + 0x18,iVar8 + 0xc);
            func_0x00e56744(auStack_e8,&iStack_68);
            func_0x00a37a18(&iStack_f8,iVar8 + 4);
          }
code_r0x00753042:
          func_0x00e5644c(&iStack_68,auStack_e8);
          func_0x00752ba8(param_1,iStack_104,&iStack_68);
          iVar3 = iStack_f8 + -0xc;
          if ((iVar3 != iVar6) && (iVar6 = func_0x00a3795c(iStack_f8 + -4,0xffffffff), iVar6 < 1)) {
            func_0x00a3796c(iVar3,&iStack_68);
          }
        }
code_r0x00752f04:
        iStack_10c = iStack_10c + 1;
        iVar3 = *piVar9;
      } while (iStack_10c < piVar9[1] - iVar3 >> 2);
    }
  }
  return;
}





static void auto_00752ba8(int param_1, int param_2, undefined4 param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uVar1 = func_0x00a37b78(*(undefined4 *)(param_2 + 0x10),0x3f800000);
  uVar1 = func_0x00a37dd4(uVar1,*(undefined4 *)(param_2 + 0x1c));
  uVar1 = func_0x00a37cf4(uVar1,uRam00752eb8);
  uVar2 = func_0x00a37b78(*(undefined4 *)(param_2 + 0x14),0x3f800000);
  uVar2 = func_0x00a37dd4(uVar2,*(undefined4 *)(param_2 + 0x20));
  uVar2 = func_0x00a37cf4(uVar2,uRam00752eb8);
  uVar3 = func_0x00a37b78(*(undefined4 *)(param_2 + 0x18),0x3f800000);
  uVar3 = func_0x00a37dd4(uVar3,*(undefined4 *)(param_2 + 0x24));
  uVar3 = func_0x00a37cf4(uVar3,uRam00752eb8);
  uVar4 = func_0x00a37cf4(uVar1,0x3f000000);
  uVar5 = func_0x00a37cf4(uVar2,0x3f000000);
  uVar6 = func_0x00a37cf4(uVar3,0x3f000000);
  iStack_8c = 0;
  uStack_88 = 0;
  iStack_90 = 0;
  uVar7 = func_0x00a37dd4(0,uVar4);
  uVar8 = func_0x00a37dd4(0,uVar5);
  uVar9 = func_0x00a37dd4(0,uVar6);
  uStack_68 = uVar7;
  uStack_64 = uVar8;
  uStack_60 = uVar9;
  func_0x00752aac(&iStack_90,&uStack_68);
  uVar3 = func_0x00a37dd4(uVar3,uVar6);
  uStack_68 = uVar7;
  uStack_64 = uVar8;
  uStack_60 = uVar3;
  func_0x00752aac(&iStack_90,&uStack_68);
  uVar2 = func_0x00a37dd4(uVar2,uVar5);
  uStack_68 = uVar7;
  uStack_64 = uVar2;
  uStack_60 = uVar9;
  func_0x00752aac(&iStack_90,&uStack_68);
  uStack_68 = uVar7;
  uStack_64 = uVar2;
  uStack_60 = uVar3;
  func_0x00752aac(&iStack_90,&uStack_68);
  uVar1 = func_0x00a37dd4(uVar1,uVar4);
  uStack_68 = uVar1;
  uStack_64 = uVar8;
  uStack_60 = uVar9;
  func_0x00752aac(&iStack_90,&uStack_68);
  uStack_68 = uVar1;
  uStack_64 = uVar8;
  uStack_60 = uVar3;
  func_0x00752aac(&iStack_90,&uStack_68);
  uStack_68 = uVar1;
  uStack_64 = uVar2;
  uStack_60 = uVar9;
  func_0x00752aac(&iStack_90,&uStack_68);
  uStack_68 = uVar1;
  uStack_64 = uVar2;
  uStack_60 = uVar3;
  func_0x00752aac(&iStack_90,&uStack_68);
  iStack_a4 = *(int *)(param_1 + 0x7c);
  iStack_9c = *(int *)(param_1 + 0x80);
  iStack_a8 = *(int *)(param_1 + 0x84);
  iStack_ac = *(int *)(param_1 + 0x88) + iStack_a4;
  iStack_b0 = *(int *)(param_1 + 0x8c) + iStack_9c;
  iStack_a0 = *(int *)(param_1 + 0x90) + iStack_a8;
  if ((iStack_8c - iStack_90 >> 2) * -0x55555555 != 0) {
    uVar10 = 0;
    do {
      iVar11 = iStack_90 + uVar10 * 0xc;
      func_0x00e56404(&uStack_68);
      uStack_84 = 0x3f800000;
      uStack_80 = 0x3f800000;
      uStack_7c = 0x3f800000;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0x3f800000;
      func_0x00e5847c(&uStack_68,&uStack_84,&uStack_78,iVar11);
      func_0x00e56744(&uStack_68,param_3);
      uVar3 = uStack_30;
      uVar2 = uStack_34;
      uVar1 = uStack_38;
      uVar4 = func_0x00a379d0(iStack_a4);
      iVar11 = func_0x00a37d60(uVar1,uVar4);
      if (iVar11 != 0) {
        iStack_a4 = func_0x00a37bb4(uVar1);
      }
      uVar4 = func_0x00a379d0(iStack_9c);
      iVar11 = func_0x00a37d60(uVar2,uVar4);
      if (iVar11 != 0) {
        iStack_9c = func_0x00a37bb4(uVar2);
      }
      uVar4 = func_0x00a379d0(iStack_a8);
      iVar11 = func_0x00a37d54(uVar4,uVar3);
      if (iVar11 != 0) {
        iStack_a8 = func_0x00a37bb4(uVar3);
      }
      uVar4 = func_0x00a379d0(iStack_ac);
      iVar11 = func_0x00a37d54(uVar1,uVar4);
      if (iVar11 != 0) {
        iStack_ac = func_0x00a37bb4(uVar1);
      }
      uVar1 = func_0x00a379d0(iStack_b0);
      iVar11 = func_0x00a37d54(uVar2,uVar1);
      if (iVar11 != 0) {
        iStack_b0 = func_0x00a37bb4(uVar2);
      }
      uVar1 = func_0x00a379d0(iStack_a0);
      iVar11 = func_0x00a37d60(uVar1,uVar3);
      if (iVar11 != 0) {
        iStack_a0 = func_0x00a37bb4(uVar3);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uintptr_t)((iStack_8c - iStack_90 >> 2) * -0x55555555));
  }
  *(int *)(param_1 + 0x7c) = iStack_a4;
  *(int *)(param_1 + 0x80) = iStack_9c;
  *(int *)(param_1 + 0x84) = iStack_a8;
  *(int *)(param_1 + 0x88) = iStack_ac - iStack_a4;
  *(int *)(param_1 + 0x8c) = iStack_b0 - iStack_9c;
  *(int *)(param_1 + 0x90) = iStack_a0 - iStack_a8;
  if (iStack_90 != 0) {
    func_0x00a379c4(iStack_90);
  }
  return;
}





static void auto_00757a5c(int param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  func_0x00a37990(aiStack_2c,param_3);
  iVar1 = func_0x0074d298(param_1,aiStack_2c,0);
  iVar5 = *(int *)(iRam00757bbc + 0x757a90);
  iVar6 = aiStack_2c[0] + -0xc;
  if ((iVar6 != iVar5) && (iVar4 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x00a3796c(iVar6,auStack_30);
  }
  if (iVar1 == 0) {
    func_0x00a37990(aiStack_2c,param_2);
    iVar1 = func_0x0074d298(param_1,aiStack_2c,0);
    if ((aiStack_2c[0] + -0xc != iVar5) &&
       (iVar6 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
      func_0x00a3796c(aiStack_2c[0] + -0xc,auStack_30);
    }
    if (iVar1 != 0) {
      func_0x00a37a18(iVar1,param_3);
      iVar7 = 0;
      iVar6 = *(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 0x58) >> 2;
      iVar4 = *(int *)(iVar1 + 0x58);
      if (iVar6 != 0) {
        while( true ) {
          iVar3 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          func_0x00a37a18(*(int *)(iVar3 + iVar4) + 4,param_3);
          if (iVar7 == iVar6) break;
          iVar4 = *(int *)(iVar1 + 0x58);
        }
      }
      iVar1 = func_0x007520bc(param_1 + 0x34,param_2);
      if (param_1 + 0x38 != iVar1) {
        puVar2 = (undefined4 *)func_0x00757710(param_1 + 0x34,param_3);
        *puVar2 = *(undefined4 *)(iVar1 + 0x14);
        iVar1 = func_0x00a37b08(iVar1,param_1 + 0x38);
        iVar6 = *(int *)(iVar1 + 0x10) + -0xc;
        if ((iVar6 != iVar5) &&
           (iVar5 = func_0x00a3795c(*(int *)(iVar1 + 0x10) + -4,0xffffffff), iVar5 < 1)) {
          func_0x00a3796c(iVar6,aiStack_2c);
        }
        func_0x00a379c4(iVar1);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
      }
    }
  }
  return;
}





static undefined4 auto_00757828(int param_1, undefined4 param_2, undefined4 *param_3, int *param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar4 = iRam00757a50 + 0x757844;
  func_0x00a37990(aiStack_2c,param_3);
  iVar1 = func_0x0074d298(param_1,aiStack_2c,0);
  iVar5 = *(int *)(iVar4 + iRam00757a54);
  iVar7 = aiStack_2c[0] + -0xc;
  if ((iVar7 != iVar5) && (iVar3 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x00a3796c(iVar7,auStack_30);
  }
  if (iVar1 == 0) {
    return 0;
  }
  piVar6 = *(int **)(iVar4 + iRam00757a58);
  if (*piVar6 == 0) {
    return 0;
  }
  func_0x00a37a18(iVar1 + 8,param_4);
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(int *)(*param_4 + -0xc) != 0) {
    iVar4 = *piVar6;
    func_0x00a37990(aiStack_2c,param_4);
    iVar4 = func_0x00736dd8(iVar4,aiStack_2c);
    iVar7 = aiStack_2c[0] + -0xc;
    if ((iVar7 != iVar5) && (iVar3 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
      func_0x00a3796c(iVar7,auStack_30);
    }
    if (iVar4 != 0) {
      *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + 1;
      *(undefined1 *)(iVar1 + 0x65) = 1;
      goto code_r0x007578f6;
    }
  }
  if (*(char *)(iVar1 + 0x65) != '\0') {
    *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + -1;
    *(undefined1 *)(iVar1 + 0x65) = 0;
  }
code_r0x007578f6:
  iVar4 = *piVar6;
  func_0x00a37990(aiStack_2c,param_4);
  piVar6 = (int *)func_0x00736790(iVar4,aiStack_2c,2);
  if ((aiStack_2c[0] + -0xc != iVar5) &&
     (iVar4 = func_0x00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x00a3796c(aiStack_2c[0] + -0xc,auStack_30);
  }
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  iVar4 = func_0x007520bc(param_1 + 0x34,param_3);
  if (iVar4 != param_1 + 0x38) {
    func_0x00ec5f60(param_2,*(undefined4 *)(iVar4 + 0x14));
    if (*(int **)(iVar4 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x14) + 4))();
      *(undefined4 *)(iVar4 + 0x14) = 0;
    }
  }
  iVar5 = *(int *)(iVar1 + 0x30);
  iVar4 = *(int *)(iVar1 + 0x2c);
  piVar6[0xe] = *(int *)(iVar1 + 0x34);
  piVar6[0xd] = iVar5;
  piVar6[0xc] = iVar4;
  (**(code **)(*piVar6 + 0x44))(piVar6);
  piVar6[5] = *(int *)(iVar1 + 0x38);
  piVar6[6] = *(int *)(iVar1 + 0x3c);
  piVar6[7] = *(int *)(iVar1 + 0x40);
  piVar6[8] = *(int *)(iVar1 + 0x44);
  (**(code **)(*piVar6 + 0x44))(piVar6);
  iVar1 = *(int *)(iVar1 + 0x48);
  piVar6[9] = iVar1;
  piVar6[10] = iVar1;
  piVar6[0xb] = iVar1;
  (**(code **)(*piVar6 + 0x44))(piVar6);
  aiStack_2c[0] = FUN_00ea7038(*param_3,0xffffffff);
  func_0x00ec74fc(param_2,aiStack_2c,piVar6,0,0);
  FUN_00ea7180(aiStack_2c[0]);
  piVar2 = (int *)func_0x00757710(param_1 + 0x34,param_3);
  *piVar2 = (intptr_t)piVar6;
  return 1;
}





static void auto_0074f8bc(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar3 = iRam0074f9a8 + 0x74f8d4;
  piVar7 = (int *)(param_2 + 0x58);
  if (param_2 == 0) {
    piVar7 = (int *)(param_1 + 0x14);
  }
  iVar2 = *piVar7;
  iVar5 = 0;
  if (3 < piVar7[1] - iVar2) {
    do {
      iVar6 = iVar5 * 4;
      if (*(int *)(*(int *)(*(int *)(iVar2 + iVar6) + 8) + -0xc) != 0) {
        uVar4 = **(undefined4 **)(iVar3 + iRam0074f9ac);
        func_0x00a37990(aiStack_2c,*(int *)(iVar2 + iVar6) + 8);
        iVar2 = func_0x00736dd8(uVar4,aiStack_2c);
        iVar8 = aiStack_2c[0] + -0xc;
        if ((iVar8 != *(int *)(iVar3 + iRam0074f9b0)) &&
           (iVar1 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar8,auStack_30);
        }
        if (iVar2 != 0) {
          *(undefined1 *)(*(int *)(*piVar7 + iVar6) + 0x65) = 1;
          *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + 1;
        }
        iVar2 = *piVar7;
      }
      auto_0074f8bc(param_1,*(undefined4 *)(iVar2 + iVar6));
      iVar2 = *piVar7;
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar7[1] - iVar2 >> 2);
  }
  return;
}





static void auto_0074fc00(int param_1, int *param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar4 = iRam0074fcf4 + 0x74fc12;
  *param_2 = 0;
  piVar7 = (int *)(param_3 + 0x58);
  if (param_3 == 0) {
    piVar7 = (int *)(param_1 + 0x14);
  }
  iVar3 = *piVar7;
  iVar6 = 0;
  if (3 < piVar7[1] - iVar3) {
    do {
      iVar2 = *(int *)(iVar3 + iVar6 * 4);
      if (*(int *)(*(int *)(iVar2 + 8) + -0xc) != 0) {
        uVar5 = **(undefined4 **)(iVar4 + iRam0074fcf8);
        func_0x00a37990(aiStack_2c,iVar2 + 8);
        iVar3 = func_0x0072fb78(uVar5,aiStack_2c);
        iVar2 = aiStack_2c[0] + -0xc;
        if ((iVar2 != *(int *)(iVar4 + iRam0074fcfc)) &&
           (iVar1 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar2,auStack_30);
        }
        if (iVar3 == 0) {
          *param_2 = *param_2 + 1;
        }
        iVar3 = *piVar7;
      }
      auto_0074fc00(param_1,param_2,*(undefined4 *)(iVar3 + iVar6 * 4));
      iVar3 = *piVar7;
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar7[1] - iVar3 >> 2);
  }
  return;
}





static void auto_0074f274(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6){
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_bc;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  iVar2 = iRam0074f418 + 0x74f292;
  piVar8 = (int *)(param_5 + 0x58);
  if (param_5 == 0) {
    piVar8 = (int *)(param_1 + 0x14);
  }
  func_0x00a37978(&iStack_b0,iRam0074f41c + 0x74f2a6,auStack_68);
  if (param_6 == 1) {
    func_0x00a379e8(&iStack_b0,iRam0074f434 + 0x74f3d2,0x1a);
  }
  iVar3 = *piVar8;
  if (piVar8[1] - iVar3 < 4) {
    iStack_bc = *(int *)(iVar2 + iRam0074f420);
  }
  else {
    iVar7 = 0;
    iStack_bc = *(int *)(iVar2 + iRam0074f420);
    iVar4 = iRam0074f424 + 0x74f2d2;
    iVar1 = iVar2;
    do {
      iVar3 = *(int *)(iVar7 * 4 + iVar3);
      if (*(int *)(*(int *)(iVar3 + 8) + -0xc) != 0) {
        func_0x00642448(auStack_a8,iVar4);
        func_0x00642448(auStack_68,iRam0074f428 + 0x74f320,iStack_b0,&iStack_b0,param_3,param_4,
                        *(undefined4 *)(iVar3 + 8));
        puVar5 = *(undefined4 **)(iVar2 + iRam0074f42c);
        uVar9 = func_0x00ea5b8c(*puVar5,auStack_68);
        iVar1 = (intptr_t)((ulonglong)uVar9 >> 0x20);
        if ((intptr_t)uVar9 == 0) {
          func_0x00ea6074(*puVar5,auStack_a8,auStack_68);
          iVar6 = **(int **)(iVar2 + iRam0074f430);
          iVar1 = extraout_r1_00;
          if (iVar6 != 0) {
            func_0x00a37990(&iStack_ac,iVar3 + 8);
            func_0x00819318(iVar6,extraout_r1_01,param_3,param_4,&iStack_ac,0);
            iVar6 = iStack_ac + -0xc;
            iVar1 = extraout_r1_02;
            if ((iVar6 != iStack_bc) &&
               (uVar9 = FUN_00a3795c(iStack_ac + -4,0xffffffff),
               iVar1 = (intptr_t)((ulonglong)uVar9 >> 0x20), (intptr_t)uVar9 < 1)) {
              FUN_00a3796c(iVar6,auStack_b4);
              iVar1 = extraout_r1_03;
            }
          }
        }
      }
      auto_0074f274(param_1,iVar1,param_3,param_4,iVar3,param_6);
      iVar3 = *piVar8;
      iVar7 = iVar7 + 1;
      iVar1 = extraout_r1;
    } while (iVar7 < piVar8[1] - iVar3 >> 2);
  }
  if ((iStack_b0 + -0xc != iStack_bc) &&
     (iVar2 = FUN_00a3795c(iStack_b0 + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iStack_b0 + -0xc,auStack_68);
  }
  return;
}





static void auto_0074e398(int param_1, int param_2, undefined4 param_3, int param_4){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  func_0x00a37990(&iStack_24,param_3);
  iVar1 = func_0x0074d298(param_1,&iStack_24,0);
  if ((iStack_24 + -0xc != *(int *)(iRam0074e570 + 0x74e3ca)) &&
     (iVar4 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(iStack_24 + -0xc,auStack_28);
  }
  if (iVar1 != 0) {
    piVar13 = *(int **)(iVar1 + 0x4c);
    if (0 < ((intptr_t)*(int **)(iVar1 + 0x50) - (intptr_t)piVar13 >> 3) * -0x49249249) {
      do {
        if (*piVar13 == param_2) {
          piVar2 = (int *)piVar13[2];
          piVar5 = (int *)piVar13[3];
          iVar4 = (intptr_t)piVar5 - (intptr_t)piVar2 >> 2;
          if (0 < iVar4) {
            if (param_4 == *piVar2) {
              iVar12 = 0;
              iVar1 = 0;
              iVar14 = 0;
code_r0x0074e442:
              piVar11 = piVar2 + 1;
              if (piVar5 != piVar11) {
                if ((intptr_t)piVar5 - (intptr_t)piVar11 >> 2 == 0) {
                  piVar11 = piVar5;
                }
                else {
                  FUN_006424e4(piVar2,piVar11);
                  piVar11 = (int *)piVar13[3];
                }
              }
              piVar13[3] = (intptr_t)(piVar11 + -1);
              puVar3 = (undefined4 *)piVar13[6];
              puVar9 = (undefined4 *)(piVar13[5] + iVar1);
              puVar7 = puVar9 + 3;
              if ((puVar7 != puVar3) && (0 < ((intptr_t)puVar3 - (intptr_t)puVar7 >> 2) * -0x55555555)) {
                puVar8 = puVar7;
                puVar10 = puVar9;
                while( true ) {
                  puVar6 = puVar8;
                  *puVar10 = puVar10[3];
                  puVar10[1] = puVar10[4];
                  puVar10[2] = puVar10[5];
                  if (puVar6 == (undefined4 *)((intptr_t)puVar9 + ((intptr_t)puVar3 - (intptr_t)puVar7))) break;
                  puVar8 = puVar6 + 3;
                  puVar10 = puVar6;
                }
                puVar3 = (undefined4 *)piVar13[6];
              }
              piVar13[6] = (intptr_t)(puVar3 + -3);
              puVar7 = (undefined4 *)(piVar13[8] + iVar12);
              puVar3 = (undefined4 *)piVar13[9];
              puVar9 = puVar7 + 4;
              if ((puVar9 != puVar3) && (0xf < (intptr_t)puVar3 - (intptr_t)puVar9)) {
                puVar8 = puVar7;
                puVar10 = puVar9;
                while( true ) {
                  *puVar8 = puVar8[4];
                  puVar8[1] = puVar8[5];
                  puVar8[2] = puVar8[6];
                  puVar8[3] = puVar8[7];
                  if (puVar10 == (undefined4 *)((intptr_t)puVar7 + ((intptr_t)puVar3 - (intptr_t)puVar9))) break;
                  puVar8 = puVar10;
                  puVar10 = puVar10 + 4;
                }
                puVar3 = (undefined4 *)piVar13[9];
              }
              piVar13[9] = (intptr_t)(puVar3 + -4);
              iVar4 = piVar13[0xc];
              iVar1 = piVar13[0xb] + iVar14 + 4;
              if ((iVar1 == iVar4) || (iVar4 - iVar1 >> 2 == 0)) {
                piVar13[0xc] = iVar4 + -4;
                *(undefined1 *)(param_1 + 0x24) = 1;
                return;
              }
              FUN_006424e4();
              piVar13[0xc] = piVar13[0xc] + -4;
              *(undefined1 *)(param_1 + 0x24) = 1;
              return;
            }
            iVar12 = 0;
            while( true ) {
              piVar2 = piVar2 + 1;
              iVar12 = iVar12 + 1;
              if (iVar12 == iVar4) break;
              iVar14 = iVar12 * 4;
              if (*piVar2 == param_4) {
                iVar1 = iVar12 * 0xc;
                iVar12 = iVar12 * 0x10;
                goto code_r0x0074e442;
              }
            }
          }
        }
        piVar13 = piVar13 + 0xe;
      } while (*(int **)(iVar1 + 0x50) != piVar13);
    }
  }
  return;
}





static void auto_0074ee00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, int param_7){
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_bc;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  piVar8 = (int *)(param_5 + 0x58);
  iVar3 = iRam0074efb4 + 0x74ee26;
  if (param_5 == 0) {
    piVar8 = (int *)(param_1 + 0x14);
  }
  func_0x00a37978(&iStack_b0,iRam0074efb8 + 0x74ee38,auStack_68);
  if (param_7 == 1) {
    func_0x00a379e8(&iStack_b0,iRam0074efd0 + 0x74ef6e,0x1a);
  }
  iVar2 = *piVar8;
  if (piVar8[1] - iVar2 < 4) {
    iStack_bc = *(int *)(iVar3 + iRam0074efbc);
  }
  else {
    iVar7 = 0;
    iStack_bc = *(int *)(iVar3 + iRam0074efbc);
    iVar4 = iRam0074efc0 + 0x74ee64;
    iVar1 = iVar3;
    do {
      iVar2 = *(int *)(iVar7 * 4 + iVar2);
      if (*(int *)(*(int *)(iVar2 + 8) + -0xc) != 0) {
        func_0x00642448(auStack_a8,iVar4,iStack_b0,&iStack_b0,param_3,param_4,*(int *)(iVar2 + 8));
        func_0x00642448(auStack_68,iRam0074efc4 + 0x74eeb8,*(undefined4 *)(iVar2 + 8));
        puVar5 = *(undefined4 **)(iVar3 + iRam0074efc8);
        uVar9 = func_0x00ea5b8c(*puVar5,auStack_68);
        iVar1 = (intptr_t)((ulonglong)uVar9 >> 0x20);
        if ((intptr_t)uVar9 == 0) {
          func_0x00ea6074(*puVar5,auStack_a8,auStack_68);
          iVar6 = **(int **)(iVar3 + iRam0074efcc);
          iVar1 = extraout_r1_00;
          if ((param_6 == '\0') && (iVar6 != 0)) {
            func_0x00a37990(&iStack_ac,iVar2 + 8);
            FUN_007372e4(iVar6,1,&iStack_ac,0);
            iVar6 = iStack_ac + -0xc;
            iVar1 = extraout_r1_01;
            if ((iVar6 != iStack_bc) &&
               (uVar9 = FUN_00a3795c(iStack_ac + -4,0xffffffff),
               iVar1 = (intptr_t)((ulonglong)uVar9 >> 0x20), (intptr_t)uVar9 < 1)) {
              FUN_00a3796c(iVar6,auStack_b4);
              iVar1 = extraout_r1_02;
            }
          }
        }
      }
      auto_0074ee00(param_1,iVar1,param_3,param_4,iVar2,param_6,param_7);
      iVar2 = *piVar8;
      iVar7 = iVar7 + 1;
      iVar1 = extraout_r1;
    } while (iVar7 < piVar8[1] - iVar2 >> 2);
  }
  if ((iStack_b0 + -0xc != iStack_bc) &&
     (iVar3 = FUN_00a3795c(iStack_b0 + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iStack_b0 + -0xc,auStack_68);
  }
  return;
}





static void auto_00758f2c(undefined4 param_1, int param_2, int param_3, int param_4, int *param_5){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uStack_9c;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [17];
  
  iVar6 = iRam00759288 + 0x758f46;
  uVar8 = **(undefined4 **)(iVar6 + iRam0075928c);
  func_0x00a37990(aiStack_68);
  iVar1 = func_0x00777ce0(uVar8,aiStack_68);
  iVar7 = *(int *)(iVar6 + iRam00759290);
  iVar9 = aiStack_68[0] + -0xc;
  if ((iVar9 != iVar7) && (iVar5 = FUN_00a3795c(aiStack_68[0] + -4,0xffffffff), iVar5 < 1)) {
    FUN_00a3796c(iVar9,&iStack_6c);
  }
  if (iVar1 != 0) {
    iVar9 = *(int *)(param_2 + 0x4c);
    iVar1 = *(int *)(param_2 + 0x50);
    uStack_9c = 0;
    if ((iVar1 - iVar9 >> 3) * 0x49249249 != 0) {
      do {
        piVar10 = (int *)(iVar9 + uStack_9c * 0x38);
        if ((param_4 == -1) || (*piVar10 == param_4)) {
          if (*(int *)(param_3 + 8) == 0) {
code_r0x007591b4:
            uVar8 = FUN_00a37a0c(0x34);
            func_0x00775c54();
            iVar1 = 0;
            uVar14 = 0;
            if (piVar10[3] - piVar10[2] >> 2 != 0) {
              do {
                func_0x00a37990(aiStack_68,param_2);
                FUN_00776b90(uVar8,aiStack_68,*(undefined4 *)(piVar10[2] + iVar1),
                             iVar1 * 3 + piVar10[5],iVar1 * 4 + piVar10[8],
                             *(undefined4 *)(piVar10[0xb] + iVar1));
                iVar9 = aiStack_68[0] + -0xc;
                if ((iVar9 != iVar7) &&
                   (iVar5 = FUN_00a3795c(aiStack_68[0] + -4,0xffffffff), iVar5 < 1)) {
                  FUN_00a3796c(iVar9,&iStack_6c);
                }
                uVar14 = uVar14 + 1;
                iVar1 = iVar1 + 4;
              } while (uVar14 < (uintptr_t)(piVar10[3] - piVar10[2] >> 2));
            }
            piVar13 = *(int **)(iVar6 + iRam00759294);
            iVar1 = *piVar13;
            if (iVar1 != 0) {
              func_0x0064240c(aiStack_68,0,0x40);
              uVar2 = func_0x0093eff8(iVar1);
              iVar1 = *param_5;
              uVar3 = func_0x0064249c(0);
              func_0x00642448(aiStack_68,iRam00759298 + 0x759024,uVar2,iVar1,uVar3);
              *param_5 = *param_5 + 1;
              func_0x00a37978(&iStack_70,aiStack_68,auStack_7c);
              uVar2 = func_0x0093eff8(*piVar13);
              uVar3 = func_0x0093f8dc(*piVar13);
              func_0x00a37978(&iStack_6c,uVar3,auStack_78);
              func_0x0077450c(uVar8,&iStack_70,uVar2,&iStack_6c,(intptr_t)(short)piVar10[1],*piVar10);
              iVar1 = iStack_6c + -0xc;
              if ((iVar1 != iVar7) && (iVar9 = FUN_00a3795c(iStack_6c + -4,0xffffffff), iVar9 < 1))
              {
                FUN_00a3796c(iVar1,auStack_74);
              }
              iVar1 = iStack_70 + -0xc;
              if ((iVar1 != iVar7) && (iVar9 = FUN_00a3795c(iStack_70 + -4,0xffffffff), iVar9 < 1))
              {
                FUN_00a3796c(iVar1,&iStack_6c);
              }
            }
            puVar4 = (undefined4 *)func_0x00758dec(param_3,piVar10);
            *puVar4 = uVar8;
          }
          else {
            iVar5 = *(int *)(param_3 + 8);
            iVar11 = param_3 + 4;
            do {
              while (iVar12 = iVar5, *piVar10 <= *(int *)(iVar12 + 0x10)) {
                iVar5 = *(int *)(iVar12 + 8);
                iVar11 = iVar12;
                if (*(int *)(iVar12 + 8) == 0) goto code_r0x00759128;
              }
              piVar13 = (int *)(iVar12 + 0xc);
              iVar5 = *piVar13;
              iVar12 = iVar11;
            } while (*piVar13 != 0);
code_r0x00759128:
            if ((param_3 + 4 == iVar12) || (*piVar10 < *(int *)(iVar12 + 0x10)))
            goto code_r0x007591b4;
            if (piVar10[3] - piVar10[2] >> 2 == 0) goto code_r0x007590c8;
            iVar1 = 0;
            uVar14 = 0;
            do {
              uVar8 = *(undefined4 *)(iVar12 + 0x14);
              func_0x00a37990(aiStack_68,param_2);
              FUN_00776b90(uVar8,aiStack_68,*(undefined4 *)(piVar10[2] + iVar1),
                           iVar1 * 3 + piVar10[5],iVar1 * 4 + piVar10[8],
                           *(undefined4 *)(piVar10[0xb] + iVar1));
              iVar9 = aiStack_68[0] + -0xc;
              if ((iVar9 != iVar7) &&
                 (iVar5 = FUN_00a3795c(aiStack_68[0] + -4,0xffffffff), iVar5 < 1)) {
                FUN_00a3796c(iVar9,&iStack_6c);
              }
              uVar14 = uVar14 + 1;
              iVar1 = iVar1 + 4;
            } while (uVar14 < (uintptr_t)(piVar10[3] - piVar10[2] >> 2));
          }
          iVar9 = *(int *)(param_2 + 0x4c);
          iVar1 = *(int *)(param_2 + 0x50);
        }
code_r0x007590c8:
        uStack_9c = uStack_9c + 1;
      } while (uStack_9c < (uintptr_t)((iVar1 - iVar9 >> 3) * -0x49249249));
    }
  }
  iVar1 = *(int *)(param_2 + 0x58);
  uVar14 = 0;
  if (*(int *)(param_2 + 0x5c) - iVar1 >> 2 != 0) {
    do {
      auto_00758f2c(param_1,*(undefined4 *)(uVar14 * 4 + iVar1),param_3,param_4,param_5);
      iVar1 = *(int *)(param_2 + 0x58);
      uVar14 = uVar14 + 1;
    } while (uVar14 < (uintptr_t)(*(int *)(param_2 + 0x5c) - iVar1 >> 2));
  }
  return;
}





static void auto_0074fa40(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x2c) == 0x69) {
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    iVar2 = func_0x0074e584(param_1,0,param_1,0xffffffff,0x69);
    if (iVar2 == 0) {
      return;
    }
    iVar7 = *(int *)(iVar2 + 0x58);
    if (*(int *)(iVar2 + 0x5c) - iVar7 >> 2 != 0) {
      uVar10 = 0;
      puVar5 = *(undefined4 **)(iRam0074fbc8 + 0x74fa9e);
      iVar6 = *(int *)(iRam0074fbcc + 0x74faac);
      do {
        piVar9 = (int *)(iVar7 + uVar10 * 4);
        uVar8 = *puVar5;
        func_0x00a37990(&iStack_38,*piVar9 + 8);
        iVar7 = func_0x007363b0(uVar8,0,&iStack_38);
        iVar11 = iStack_38 + -0xc;
        if ((iVar11 == iVar6) || (iVar4 = FUN_00a3795c(iStack_38 + -4,0xffffffff), 0 < iVar4)) {
          if (iVar7 == 0) goto code_r0x0074fb60;
code_r0x0074fab6:
          func_0x00de0420(&uStack_44,iVar7);
          iVar7 = *piVar9;
          func_0x00e5b780(&iStack_38,0,uRam0074fbd0,0);
          uVar1 = uStack_40;
          uVar8 = uRam0074fbd4;
          *(int *)(iVar7 + 0x18) = iStack_38;
          *(undefined4 *)(iVar7 + 0x1c) = uStack_34;
          *(undefined4 *)(iVar7 + 0x20) = uStack_30;
          *(undefined4 *)(iVar7 + 0x24) = uStack_2c;
          iVar7 = *piVar9;
          uVar8 = func_0x00a37dd4(uStack_44,uVar8);
          uVar3 = func_0x00a37dd4(uStack_3c,uRam0074fbd4);
          *(undefined4 *)(iVar7 + 0x30) = uVar1;
          *(undefined4 *)(iVar7 + 0x2c) = uVar3;
          *(undefined4 *)(iVar7 + 0x34) = uVar8;
        }
        else {
          FUN_00a3796c(iVar11,&uStack_44);
          if (iVar7 != 0) goto code_r0x0074fab6;
code_r0x0074fb60:
          uVar8 = *puVar5;
          func_0x00a37990(&iStack_38,*piVar9 + 8);
          iVar7 = func_0x007363b0(uVar8,1,&iStack_38);
          iVar11 = iStack_38 + -0xc;
          if ((iVar11 != iVar6) && (iVar4 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar11,&uStack_44);
          }
          if (iVar7 != 0) goto code_r0x0074fab6;
        }
        iVar7 = *(int *)(iVar2 + 0x58);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uintptr_t)(*(int *)(iVar2 + 0x5c) - iVar7 >> 2));
    }
  }
  func_0x00a37b14(param_1 + 0xc,iRam0074fbc4 + 0x74fa64,0);
  return;
}





static void auto_0075424c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7){
  int iVar1;
  int iVar2;
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [4];
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  undefined1 auStack_120 [256];
  
  iVar2 = iRam00754484 + 0x754262;
  func_0x00a37978(&iStack_138,iRam00754488 + 0x754270,auStack_120);
  if (param_7 == 1) {
    func_0x00a379e8(&iStack_138,iRam00754498 + 0x754366,0x1a);
  }
  func_0x0064240c(auStack_120,0,0x100);
  if (*(int *)(param_1 + 0x2c) == 0x69) {
    func_0x00642448(auStack_120,iRam00754494 + 0x754358,iStack_138,*(undefined4 *)(param_1 + 0xc),
                    param_3,param_4,*(undefined4 *)(param_1 + 0xc));
  }
  else {
    func_0x00642448(auStack_120,iRam0075448c + 0x7542a0,iStack_138,*(undefined4 *)(param_1 + 0xc),
                    param_3,param_4,*(undefined4 *)(param_1 + 0xc));
  }
  func_0x00a37978(&iStack_134,auStack_120,auStack_140);
  func_0x00a37990(&iStack_130,param_1 + 0xc);
  func_0x00a37990(&iStack_12c,param_6);
  func_0x00a37990(&iStack_128,param_1);
  func_0x00a37990(&iStack_124,param_1 + 8);
  func_0x00753d0c(param_1,&iStack_134,&iStack_130,param_5,&iStack_12c,&iStack_128,&iStack_124,
                  *(undefined4 *)(param_1 + 0x2c));
  iVar2 = *(int *)(iVar2 + iRam00754490);
  if ((iStack_124 + -0xc != iVar2) && (iVar1 = FUN_00a3795c(iStack_124 + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_124 + -0xc,auStack_13c);
  }
  if ((iStack_128 + -0xc != iVar2) && (iVar1 = FUN_00a3795c(iStack_128 + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_128 + -0xc,&iStack_124);
  }
  if ((iStack_12c + -0xc != iVar2) && (iVar1 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_12c + -0xc,&iStack_124);
  }
  if ((iStack_130 + -0xc != iVar2) && (iVar1 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_130 + -0xc,&iStack_124);
  }
  if ((iStack_134 + -0xc != iVar2) && (iVar1 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_134 + -0xc,&iStack_124);
  }
  if ((iStack_138 + -0xc != iVar2) && (iVar2 = FUN_00a3795c(iStack_138 + -4,0xffffffff), iVar2 < 1))
  {
    FUN_00a3796c(iStack_138 + -0xc,&iStack_124);
  }
  return;
}





static void auto_00752140(int param_1, int param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  piVar6 = (int *)(param_2 + 0x58);
  iVar3 = iRam007522d4 + 0x752158;
  if (param_2 == 0) {
    piVar6 = (int *)(param_1 + 0x14);
  }
  iVar4 = *piVar6;
  iVar2 = piVar6[1] - iVar4 >> 2;
  if (iVar2 != 0) {
    iVar7 = 0;
    do {
      iVar5 = iVar7 * 4;
      iVar4 = *(int *)(iVar4 + iVar5);
      if (*(char *)(iVar4 + 0x65) == '\0') {
        if ((*(int *)(*(int *)(iVar4 + 8) + -0xc) != 0) &&
           (iVar8 = **(int **)(iVar3 + iRam007522d8), iVar8 != 0)) {
          func_0x00a37990(aiStack_2c,iVar4 + 8);
          iVar4 = func_0x00736dd8(iVar8,aiStack_2c);
          iVar8 = aiStack_2c[0] + -0xc;
          if ((iVar8 != *(int *)(iVar3 + iRam007522dc)) &&
             (iVar1 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
            FUN_00a3796c(iVar8,auStack_30);
          }
          if (iVar4 != 0) goto code_r0x00752202;
        }
      }
      else {
code_r0x00752202:
        *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + -1;
      }
      auto_00752140(param_1,*(undefined4 *)(*piVar6 + iVar5),param_3);
      if (param_3 != 0) {
        iVar4 = func_0x007520bc(param_1 + 0x34,*(undefined4 *)(*piVar6 + iVar5));
        if (param_1 + 0x38 != iVar4) {
          if (*(int **)(iVar4 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(iVar4 + 0x14) + 4))();
            *(undefined4 *)(iVar4 + 0x14) = 0;
          }
          iVar4 = func_0x00a37b08(iVar4,param_1 + 0x38);
          iVar8 = *(int *)(iVar4 + 0x10) + -0xc;
          if ((iVar8 != *(int *)(iVar3 + iRam007522dc)) &&
             (iVar1 = FUN_00a3795c(*(int *)(iVar4 + 0x10) + -4,0xffffffff), iVar1 < 1)) {
            FUN_00a3796c(iVar8,aiStack_2c);
          }
          FUN_00a379c4(iVar4);
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
        }
      }
      iVar4 = *piVar6;
      iVar8 = *(int *)(iVar4 + iVar5);
      if (iVar8 != 0) {
        func_0x00700058(iVar8);
        FUN_00a379c4(iVar8);
        *(undefined4 *)(*piVar6 + iVar5) = 0;
        iVar4 = *piVar6;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar2);
  }
  piVar6[1] = iVar4;
  return;
}





static void auto_0074f6f4(int param_1, int param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [4];
  undefined1 auStack_138 [4];
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined1 auStack_128 [260];
  
  iVar3 = iRam0074f8ac + 0x74f708;
  if (param_2 != 0) {
    piVar7 = (int *)(param_3 + 0x58);
    if (param_3 == 0) {
      piVar7 = (int *)(param_1 + 0x14);
    }
    func_0x0064240c(auStack_128,0,0x100);
    iVar2 = *piVar7;
    iVar6 = 0;
    if (3 < piVar7[1] - iVar2) {
      iVar4 = iRam0074f8b0 + 0x74f742;
      do {
        iVar2 = *(int *)(iVar6 * 4 + iVar2);
        if (*(int *)(*(int *)(iVar2 + 8) + -0xc) != 0) {
          func_0x00642448(auStack_128,iVar4,*(undefined4 *)(param_2 + 0x34));
          func_0x00a37990(&iStack_134,iVar2 + 8);
          func_0x00a37978(&iStack_130,auStack_128,auStack_140);
          func_0x00a37978(&iStack_12c,iRam0074f8b4 + 0x74f7c2,auStack_13c);
          FUN_007b25a0(param_2,&iStack_134,&iStack_130,&iStack_12c);
          iVar8 = iStack_12c + -0xc;
          iVar5 = *(int *)(iVar3 + iRam0074f8b8);
          if ((iVar8 != iVar5) && (iVar1 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar1 < 1)) {
            FUN_00a3796c(iVar8,auStack_138);
          }
          iVar8 = iStack_130 + -0xc;
          if ((iVar8 != iVar5) && (iVar1 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar1 < 1)) {
            FUN_00a3796c(iVar8,&iStack_12c);
          }
          iVar8 = iStack_134 + -0xc;
          if ((iVar8 != iVar5) && (iVar5 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar5 < 1)) {
            FUN_00a3796c(iVar8,&iStack_12c);
          }
        }
        auto_0074f6f4(param_1,param_2,iVar2);
        iVar2 = *piVar7;
        iVar6 = iVar6 + 1;
      } while (iVar6 < piVar7[1] - iVar2 >> 2);
    }
  }
  return;
}





static undefined4 auto_00753d0c(int *param_1, undefined4 *param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int param_8){
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  char cStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  
  func_0x00a37a18(param_1,param_6);
  func_0x00a37a18(param_1 + 2,param_7);
  func_0x00a37a18(param_1 + 3,param_3);
  param_1[4] = param_4;
  func_0x00a37a18(param_1 + 1,param_5);
  param_1[0xb] = param_8;
  iStack_60 = 0x400;
  iStack_64 = *(int *)(iRam00753ddc + 0x753d5c) + 8;
  iStack_5c = func_0x00a37d78();
  uStack_44 = 0;
  cStack_30 = '\0';
  uStack_43 = 0;
  puStack_58 = (undefined1 *)(iStack_5c + iStack_60);
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  puStack_38 = (undefined4 *)0x0;
  uStack_34 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  piStack_54 = &iStack_64;
  puVar1 = (undefined4 *)FUN_00a37a0c(0x80);
  if (puStack_50 != (undefined4 *)0x0) {
    FUN_00a379c4();
  }
  puVar5 = puStack_3c;
  puVar14 = puStack_40;
  puStack_48 = puVar1 + 0x20;
  puStack_50 = puVar1;
  puStack_4c = puVar1;
  if ((uintptr_t)((intptr_t)puStack_38 - (intptr_t)puStack_40) < 0x40) {
    iVar9 = (intptr_t)puStack_3c - (intptr_t)puStack_40;
    puVar6 = (undefined4 *)FUN_00a37a0c(0x40);
    puVar1 = puVar6;
    for (; puVar14 != puVar5; puVar14 = puVar14 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar14;
      }
      puVar1 = puVar1 + 1;
    }
    if (puStack_40 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    puStack_3c = (undefined4 *)((intptr_t)puVar6 + iVar9);
    puStack_38 = puVar6 + 0x10;
    puStack_40 = puVar6;
  }
  puStack_70 = (undefined4 *)0x0;
  puStack_6c = (undefined4 *)0x0;
  puStack_68 = (undefined4 *)0x0;
  iVar10 = 0;
  iVar12 = param_1[6] - param_1[5] >> 2;
  iVar9 = param_1[5];
  if (iVar12 == 0) {
    iVar9 = 0;
code_r0x007541d2:
    puVar1 = (undefined4 *)0x0;
  }
  else {
    while( true ) {
      uStack_78 = func_0x00753680(param_1,&iStack_64,*(undefined4 *)(iVar10 * 4 + iVar9));
      if (puStack_6c == puStack_68) {
        func_0x007535d8(&puStack_70,&uStack_78);
        puVar1 = puStack_70;
      }
      else {
        if (puStack_6c != (undefined4 *)0x0) {
          *puStack_6c = uStack_78;
        }
        puStack_6c = puStack_6c + 1;
        puVar1 = puStack_70;
      }
      puStack_70 = puVar1;
      if (iVar10 + 1 == iVar12) break;
      iVar10 = iVar10 + 1;
      iVar9 = param_1[5];
    }
    iVar9 = (intptr_t)puStack_6c - (intptr_t)puVar1 >> 2;
    if (puVar1 == puStack_6c) goto code_r0x007541d2;
  }
  uVar2 = func_0x00751adc(&iStack_64,puVar1,iVar9);
  piVar13 = (int *)param_1[0x19];
  if (piVar13 == param_1 + 0x17) {
    iStack_8c = 0;
    puStack_88 = (undefined4 *)0x0;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar14 = (undefined4 *)0x0;
    puStack_88 = (undefined4 *)0x0;
    puVar1 = (undefined4 *)0x0;
    do {
      uVar3 = func_0x006884a0(&iStack_64,piVar13[4],*(undefined4 *)(piVar13[4] + -0xc));
      iVar9 = piVar13[5];
      uStack_44 = 1;
      iVar10 = iStack_60 + (iStack_5c - (intptr_t)puStack_58);
      func_0x006f92b4(&iStack_64,4,uVar3);
      if (((short)iVar9 != 0) || (cStack_30 != '\0')) {
        uStack_78 = func_0x006f93cc(&iStack_64,(intptr_t)(short)iVar9);
        uStack_74 = CONCAT22(((uint16_t)((uint32_t)(uStack_74) >> (8*2))),6);
        if (puStack_4c == puStack_48) {
          func_0x00688924(&puStack_50,&uStack_78);
        }
        else {
          if (puStack_4c != (undefined4 *)0x0) {
            *puStack_4c = uStack_78;
            puStack_4c[1] = uStack_74;
          }
          puStack_4c = puStack_4c + 2;
        }
      }
      uVar3 = func_0x006881b4(&iStack_64,iVar10,2);
      if (puVar14 == puVar1) {
        uVar11 = (intptr_t)puVar14 - (intptr_t)puStack_88 >> 2;
        if (uVar11 == 0) {
          iStack_84 = 4;
code_r0x00754102:
          puVar5 = (undefined4 *)FUN_00a37a0c(iStack_84);
          puVar1 = puVar5 + 1;
        }
        else {
          uVar7 = uVar11 * 2;
          if ((uVar7 < uVar11) || (uRam00754248 < uVar7)) {
            iStack_84 = -4;
            goto code_r0x00754102;
          }
          iStack_84 = uVar11 << 3;
          puVar5 = (undefined4 *)0x0;
          puVar1 = (undefined4 *)&UndefinedInstruction;
          if (uVar7 != 0) goto code_r0x00754102;
        }
        puVar6 = (undefined4 *)(((intptr_t)puVar14 - (intptr_t)puStack_88) + (intptr_t)puVar5);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uVar3;
        }
        if (puStack_88 != puVar14) {
          puVar1 = puVar5;
          puVar6 = puStack_88;
          do {
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar6;
            }
            puVar6 = puVar6 + 1;
            puVar1 = puVar1 + 1;
          } while (puVar14 != puVar6);
          puVar1 = (undefined4 *)
                   (((intptr_t)puVar14 - (intptr_t)(puStack_88 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar5);
        }
        if (puStack_88 != (undefined4 *)0x0) {
          FUN_00a379c4(puStack_88);
        }
        puVar14 = (undefined4 *)(iStack_84 + (intptr_t)puVar5);
        puStack_88 = puVar5;
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar3;
        }
        puVar1 = puVar1 + 1;
      }
      piVar13 = (int *)FUN_00a37a00(piVar13);
    } while (piVar13 != param_1 + 0x17);
    if (puVar1 == puStack_88) {
      iStack_8c = 0;
      puVar1 = (undefined4 *)0x0;
    }
    else {
      iStack_8c = (intptr_t)puVar1 - (intptr_t)puStack_88 >> 2;
      puVar1 = puStack_88;
    }
  }
  func_0x00680b34(&iStack_64,iStack_8c,4);
  if (iStack_8c != 0) {
    piVar13 = (int *)(uintptr_t)(puVar1 + iStack_8c + iRam00754228);
    iVar9 = iStack_8c;
    do {
      iVar10 = *piVar13;
      iVar9 = iVar9 + -1;
      if (uStack_34 < 4) {
        uStack_34 = 4;
      }
      uVar11 = (uintptr_t)(puStack_58 + (-iStack_60 - iStack_5c)) & 3;
      if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar11) {
        func_0x00680ab4(&iStack_60,uVar11);
        puStack_58 = puStack_58 + -uVar11;
code_r0x00753f44:
        *puStack_58 = 0;
        if ((uVar11 != 1) && (puStack_58[1] = 0, uVar11 == 3)) {
          puStack_58[2] = 0;
        }
      }
      else {
        puStack_58 = puStack_58 + -uVar11;
        if (uVar11 != 0) goto code_r0x00753f44;
      }
      func_0x0068842c(&iStack_64,((iStack_60 + 4) - iVar10) + (iStack_5c - (intptr_t)puStack_58));
      piVar13 = piVar13 + -1;
    } while (iVar9 != 0);
  }
  uStack_44 = 0;
  func_0x0068842c(&iStack_64,iStack_8c);
  func_0x0064249c(0);
  uVar3 = func_0x006884a0(&iStack_64,*param_1,*(undefined4 *)(*param_1 + -0xc));
  uVar4 = func_0x006884a0(&iStack_64,param_1[1],*(undefined4 *)(param_1[1] + -0xc));
  iVar9 = param_1[4];
  func_0x006884a0(&iStack_64,param_1[2],*(undefined4 *)(param_1[2] + -0xc));
  func_0x006884a0(&iStack_64,param_1[3],*(undefined4 *)(param_1[3] + -0xc));
  iVar9 = func_0x00750cfc(&iStack_64,uVar3,uVar4,iVar9,uVar2);
  uVar11 = uStack_34 - 1 & (uintptr_t)(puStack_58 + (-(iStack_60 + 4) - iStack_5c));
  if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar11) {
    func_0x00680ab4(&iStack_60,uVar11);
    puStack_58 = puStack_58 + -uVar11;
code_r0x00754036:
    puVar8 = puStack_58;
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while (puVar8 != puStack_58 + uVar11);
  }
  else {
    puStack_58 = puStack_58 + -uVar11;
    if (uVar11 != 0) goto code_r0x00754036;
  }
  if (uStack_34 < 4) {
    uStack_34 = 4;
  }
  uVar11 = (uintptr_t)(puStack_58 + (-iStack_60 - iStack_5c)) & 3;
  if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar11) {
    func_0x00680ab4(&iStack_60,uVar11);
    puStack_58 = puStack_58 + -uVar11;
  }
  else {
    puStack_58 = puStack_58 + -uVar11;
    if (uVar11 == 0) goto code_r0x0075407c;
  }
  *puStack_58 = 0;
  if ((uVar11 != 1) && (puStack_58[1] = 0, uVar11 == 3)) {
    puStack_58[2] = 0;
  }
code_r0x0075407c:
  func_0x0068842c(&iStack_64,((iStack_60 + 4) - iVar9) + (iStack_5c - (intptr_t)puStack_58));
  uStack_43 = 1;
  uVar2 = func_0x00998850(*param_2,puStack_58,(iStack_5c - (intptr_t)puStack_58) + iStack_60,1);
  if (puStack_88 != (undefined4 *)0x0) {
    FUN_00a379c4(puStack_88);
  }
  if (puStack_70 != (undefined4 *)0x0) {
    FUN_00a379c4();
  }
  func_0x007302a4(&iStack_64);
  return uVar2;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_007592bc(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int *param_7, int param_8){
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iStack_110;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  char acStack_a8 [64];
  int aiStack_68 [17];
  
  iVar5 = iRam00759628 + 0x7592de;
  if (**(int **)(iVar5 + iRam0075962c) == 0) {
    func_0x00a37978(param_1,iRam00759768 + 0x759692,aiStack_68);
    return param_1;
  }
  piVar6 = *(int **)(iVar5 + iRam00759630);
  if (*piVar6 == 0) {
    func_0x00a37978(param_1,iRam0075976c + 0x7596ac,aiStack_68);
    return param_1;
  }
  uStack_bc = 0;
  iStack_b8 = 0;
  iStack_ac = 0;
  uStack_dc = 0;
  iVar4 = *(int *)(param_2 + 0x14);
  puStack_b4 = &uStack_bc;
  puStack_b0 = &uStack_bc;
  if (*(int *)(param_2 + 0x18) - iVar4 >> 2 == 0) {
    func_0x0064240c(acStack_a8,0,0x40);
  }
  else {
    uVar9 = 0;
    do {
      FUN_00758f2c(param_2,*(undefined4 *)(uVar9 * 4 + iVar4),auStack_c0,param_3,&uStack_dc);
      iVar10 = iStack_ac;
      iVar4 = *(int *)(param_2 + 0x14);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uintptr_t)(*(int *)(param_2 + 0x18) - iVar4 >> 2));
    func_0x0064240c(acStack_a8,0,0x40);
    if (iVar10 != 0) {
      uVar1 = func_0x00ee6be8();
      func_0x00ee677c(uVar1,iRam00759638 + 0x7593a2,iRam0075963c + 0x7593a4,2,0,acStack_a8);
      if (acStack_a8[0] != '\0') {
        func_0x00a37978(&iStack_d8,iRam00759640 + 0x7593bc);
        if (param_8 == 1) {
          func_0x00a379e8(&iStack_d8,iRam00759764 + 0x75966a,0x1a);
        }
        if (puStack_b4 == &uStack_bc) {
          iStack_110 = *(int *)(iVar5 + iRam00759760);
        }
        else {
          iStack_110 = *(int *)(iVar5 + iRam00759644);
          iVar4 = iRam00759648 + 0x7593e6;
          puVar2 = puStack_b4;
          do {
            while( true ) {
              iVar8 = puVar2[5];
              FUN_0077a148(*piVar6,iVar8,1);
              func_0x0064240c(aiStack_68,0,0x40);
              iVar10 = iStack_d8;
              if ((param_6 < 1) && ((param_6 != 0 || (param_5 == 0)))) {
                func_0x00a37990(&iStack_d0,iVar8 + 0x2c);
                func_0x00642448(aiStack_68,iRam00759654 + 0x759516,iStack_d0);
                iVar10 = iStack_d0;
              }
              else {
                func_0x00a37990(&iStack_d4,iVar8 + 0x2c);
                func_0x00642448(aiStack_68,iVar4,iVar10,iStack_d4,param_5,param_6,iStack_d4);
                iVar10 = iStack_d4;
              }
              if ((iVar10 + -0xc != iStack_110) &&
                 (iVar3 = FUN_00a3795c(iVar10 + -4,0xffffffff), iVar3 < 1)) {
                FUN_00a3796c(iVar10 + -0xc,&iStack_c4);
              }
              uVar1 = puVar2[5];
              func_0x00a37978(&iStack_cc,aiStack_68,&iStack_c8);
              func_0x007753d8(uVar1,&iStack_cc);
              iVar10 = iStack_cc + -0xc;
              if (iVar10 != iStack_110) {
                iVar3 = FUN_00a3795c(iStack_cc + -4,0xffffffff);
                if (iVar3 < 1) {
                  FUN_00a3796c(iVar10,&iStack_c4);
                }
              }
              uVar7 = puVar2[4];
              func_0x00a37990(&iStack_c4,iVar8 + 0x2c);
              puVar2 = (undefined4 *)FUN_00a37a00(puVar2);
              uVar1 = func_0x00ee6be8();
              func_0x00ee677c(uVar1,iRam0075964c + 0x759482,iRam00759650 + 0x759484,acStack_a8,uVar7
                              ,iStack_c4,puVar2 == &uStack_bc,*param_7);
              iVar10 = *piVar6;
              func_0x00a37990(&iStack_c8,&iStack_c4);
              func_0x0077ae24(iVar10,&iStack_c8,iVar8);
              iVar10 = iStack_c8 + -0xc;
              if ((iVar10 != iStack_110) &&
                 (iVar8 = FUN_00a3795c(iStack_c8 + -4,0xffffffff), iVar8 < 1)) {
                FUN_00a3796c(iVar10,&iStack_cc);
              }
              iVar10 = iStack_c4 + -0xc;
              if ((iVar10 != iStack_110) &&
                 (iVar8 = FUN_00a3795c(iStack_c4 + -4,0xffffffff), iVar8 < 1)) break;
              if (puVar2 == &uStack_bc) goto code_r0x0075955e;
            }
            FUN_00a3796c(iVar10,&iStack_c8);
          } while (puVar2 != &uStack_bc);
        }
code_r0x0075955e:
        iVar5 = **(int **)(iVar5 + iRam00759658);
        if ((iVar5 != 0) && (*(int *)(*param_7 + -0xc) != 0)) {
          func_0x00a37978(&iStack_c4,acStack_a8,&iStack_cc);
          func_0x00a37990(aiStack_68,param_7);
          func_0x00b120cc(iVar5,&iStack_c4,aiStack_68,0x18,0,0,0);
          if ((aiStack_68[0] + -0xc != iStack_110) &&
             (iVar5 = FUN_00a3795c(aiStack_68[0] + -4,0xffffffff), iVar5 < 1)) {
            FUN_00a3796c(aiStack_68[0] + -0xc,&iStack_c8);
          }
          if ((iStack_c4 + -0xc != iStack_110) &&
             (iVar5 = FUN_00a3795c(iStack_c4 + -4,0xffffffff), iVar5 < 1)) {
            FUN_00a3796c(iStack_c4 + -0xc,aiStack_68);
          }
        }
        func_0x00a37978(param_1,acStack_a8,aiStack_68);
        iVar5 = iStack_b8;
        if ((iStack_d8 + -0xc != iStack_110) &&
           (iVar4 = FUN_00a3795c(iStack_d8 + -4,0xffffffff), iVar5 = iStack_b8, iVar4 < 1)) {
          FUN_00a3796c(iStack_d8 + -0xc,aiStack_68);
          iVar5 = iStack_b8;
        }
        goto joined_r0x00759366;
      }
    }
  }
  func_0x00a37978(param_1,iRam00759634 + 0x759360,aiStack_68);
  iVar5 = iStack_b8;
joined_r0x00759366:
  while (iVar5 != 0) {
    func_0x00754734(auStack_c0,*(undefined4 *)(iVar5 + 0xc));
    iVar4 = *(int *)(iVar5 + 8);
    FUN_00a379c4(iVar5);
    iVar5 = iVar4;
  }
  return param_1;
}





static void auto_00752618(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x00a37990(&iStack_38);
  iVar1 = func_0x0074d298(param_1,&iStack_38,0);
  iVar3 = iStack_38 + -0xc;
  if ((iVar3 != *(int *)(iRam007526dc + 0x75264e)) &&
     (iVar2 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iVar3,auStack_3c);
  }
  if (iVar1 != 0) {
    func_0x00e5b780(&iStack_38,param_4,param_3,param_5);
    *(int *)(iVar1 + 0x38) = iStack_38;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_34;
    *(undefined4 *)(iVar1 + 0x40) = uStack_30;
    *(undefined4 *)(iVar1 + 0x44) = uStack_2c;
    *(undefined1 *)(param_1 + 0x24) = 1;
    iVar1 = func_0x007520bc(param_1 + 0x34,param_2);
    if (iVar1 != param_1 + 0x38) {
      func_0x00e97d08(*(undefined4 *)(iVar1 + 0x14),1,param_3,param_4,param_5);
    }
  }
  return;
}





static void auto_007526e4(int param_1, undefined4 param_2, int param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  func_0x00a37990(&iStack_1c);
  iVar1 = func_0x0074d298(param_1,&iStack_1c,0);
  if ((iStack_1c + -0xc != *(int *)(iRam0075277c + 0x752714)) &&
     (iVar3 = FUN_00a3795c(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iStack_1c + -0xc,auStack_20);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x48) = param_3;
    *(undefined1 *)(param_1 + 0x24) = 1;
    iVar1 = func_0x007520bc(param_1 + 0x34,param_2);
    if (iVar1 != param_1 + 0x38) {
      piVar2 = *(int **)(iVar1 + 0x14);
      piVar2[9] = param_3;
      piVar2[10] = param_3;
      piVar2[0xb] = param_3;
      (**(code **)(*piVar2 + 0x44))();
    }
  }
  return;
}





static void auto_0074e01c(int param_1, undefined4 param_2, int *param_3){
  int *piVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    piVar1 = (int *)func_0x006c58d8(**(undefined4 **)(iRam0074e104 + 0x74e080),
                                    iRam0074e108 + 0x74e084,0,0x200);
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 0x5c) == *(code **)(iRam0074e10c + 0x74e09a)) {
        piVar1[0x41] = 3;
      }
      else {
        (**(code **)(*piVar1 + 0x5c))(piVar1,3);
      }
      uStack_28 = 0;
      uStack_24 = 0x3f800000;
      uStack_20 = 0x3f800000;
      uStack_1c = 0x3f800000;
      func_0x00ed2870(piVar1);
      uStack_2c = FUN_00ea7038(*param_3,0xffffffff);
      func_0x00ec74fc(param_2,&uStack_2c,piVar1,0,0);
      FUN_00ea7180(uStack_2c);
      func_0x00a37a18(param_1 + 0x4c,param_3);
      *(int **)(param_1 + 0x50) = piVar1;
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x4c) + -0xc) != 0) {
      func_0x00ec5f60(param_2);
    }
    if (*(int *)(*param_3 + -0xc) != 0) {
      uStack_28 = FUN_00ea7038(*param_3,0xffffffff);
      func_0x00ec74fc(param_2,&uStack_28,*(undefined4 *)(param_1 + 0x50),0,0);
      FUN_00ea7180(uStack_28);
    }
    func_0x00a37a18(param_1 + 0x4c,param_3);
  }
  return;
}





static void auto_0074dee4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, short param_5, short param_6, short param_7, undefined4 *param_8){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  
  func_0x00a37990(&iStack_68,param_3);
  iVar1 = func_0x0074d298(param_1,&iStack_68,0);
  if ((iStack_68 + -0xc != *(int *)(iRam0074e014 + 0x74df34)) &&
     (iVar3 = FUN_00a3795c(iStack_68 + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iStack_68 + -0xc,auStack_a8);
  }
  if (iVar1 != 0) {
    func_0x00e56404(auStack_e8);
    iStack_68 = *(int *)(iVar1 + 0x28);
    iStack_64 = iStack_68;
    iStack_60 = iStack_68;
    func_0x00e5847c(auStack_e8,&iStack_68,iVar1 + 0x18,iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x28) = param_4;
    *(undefined4 *)(iVar1 + 0x18) = *param_8;
    *(undefined4 *)(iVar1 + 0x1c) = param_8[1];
    *(undefined4 *)(iVar1 + 0x20) = param_8[2];
    *(undefined4 *)(iVar1 + 0x24) = param_8[3];
    uVar2 = FUN_00a379d0((intptr_t)param_5);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_00a379d0((intptr_t)param_6);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = FUN_00a379d0((intptr_t)param_7);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    func_0x00e56404(auStack_a8);
    iStack_68 = *(int *)(iVar1 + 0x28);
    iStack_64 = iStack_68;
    iStack_60 = iStack_68;
    func_0x00e5847c(auStack_a8,&iStack_68,iVar1 + 0x18,iVar1 + 0xc);
    func_0x00e5644c(&iStack_68,auStack_e8);
    uVar2 = func_0x00e57a54(&iStack_68);
    func_0x0074d3e4(param_1,param_2,iVar1,uVar2,auStack_a8);
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}





static void auto_0074e238(int param_1, int param_2, undefined4 param_3, int param_4, short param_5, short param_6, short param_7, undefined4 *param_8, undefined4 param_9){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  func_0x00a37990(aiStack_2c,param_3);
  iVar1 = func_0x0074d298(param_1,aiStack_2c,0);
  if ((aiStack_2c[0] + -0xc != *(int *)(iRam0074e390 + 0x74e288)) &&
     (iVar6 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_30);
  }
  if (iVar1 != 0) {
    piVar4 = *(int **)(iVar1 + 0x50);
    piVar7 = *(int **)(iVar1 + 0x4c);
    if (0 < ((intptr_t)piVar4 - (intptr_t)piVar7 >> 3) * -0x49249249) {
      do {
        while (*piVar7 != param_2) {
code_r0x0074e2b8:
          piVar7 = piVar7 + 0xe;
          if (piVar4 == piVar7) {
            return;
          }
        }
        piVar2 = (int *)piVar7[2];
        iVar1 = piVar7[3] - (intptr_t)piVar2 >> 2;
        if (iVar1 < 1) goto code_r0x0074e2b8;
        if (param_4 == *piVar2) {
          iVar5 = 0;
          iVar1 = 0;
          iVar6 = 0;
code_r0x0074e30c:
          puVar8 = (undefined4 *)(iVar1 + piVar7[5]);
          uVar3 = FUN_00a379d0((intptr_t)param_5);
          *puVar8 = uVar3;
          uVar3 = FUN_00a379d0((intptr_t)param_6);
          puVar8[1] = uVar3;
          uVar3 = FUN_00a379d0((intptr_t)param_7);
          puVar8[2] = uVar3;
          puVar8 = (undefined4 *)(iVar5 + piVar7[8]);
          *puVar8 = *param_8;
          puVar8[1] = param_8[1];
          puVar8[2] = param_8[2];
          puVar8[3] = param_8[3];
          *(undefined4 *)(piVar7[0xb] + iVar6) = param_9;
          *(undefined1 *)(param_1 + 0x24) = 1;
          return;
        }
        iVar5 = 0;
        iVar6 = 4;
        while (iVar5 = iVar5 + 1, iVar5 != iVar1) {
          if (*(int *)((intptr_t)piVar2 + iVar6) == param_4) {
            iVar1 = iVar5 * 0xc;
            iVar5 = iVar5 * 0x10;
            goto code_r0x0074e30c;
          }
          iVar6 = iVar6 + 4;
        }
        piVar7 = piVar7 + 0xe;
        if (piVar4 == piVar7) {
          return;
        }
      } while( true );
    }
  }
  return;
}





static void auto_0074e180(int param_1, int param_2, undefined4 param_3, int param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(param_4 + 0x58);
  if (param_4 == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x14);
  }
  piVar4 = (int *)*puVar5;
  if (piVar4 != (int *)puVar5[1]) {
    do {
      iVar2 = *piVar4;
      piVar3 = *(int **)(iVar2 + 0x4c);
      iVar1 = (intptr_t)*(int **)(iVar2 + 0x50) - (intptr_t)piVar3 >> 3;
      if (iVar1 * 0x49249249 != 0 && -1 < iVar1 * -0x49249249) {
        if (*piVar3 != param_2) {
          do {
            piVar3 = piVar3 + 0xe;
            if (*(int **)(iVar2 + 0x50) == piVar3) goto code_r0x0074e1f8;
          } while (*piVar3 != param_2);
        }
        *(short *)(piVar3 + 1) = (short)param_3;
        *(undefined1 *)(param_1 + 0x24) = 1;
        iVar2 = *piVar4;
      }
code_r0x0074e1f8:
      auto_0074e180(param_1,param_2,param_3,iVar2);
      piVar4 = piVar4 + 1;
    } while ((int *)puVar5[1] != piVar4);
  }
  return;
}





static void auto_00751d10(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_2c [8];
  
  *(char *)(param_1 + 0x31) = (char)param_2;
  iVar2 = param_1 + 0x38;
  for (iVar3 = *(int *)(param_1 + 0x40); iVar3 != iVar2; iVar3 = FUN_00a37a00(iVar3)) {
    if (*(int **)(iVar3 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x14) + 4))();
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar6 = *(int *)(iRam00751df8 + 0x751d66);
    iVar3 = *(int *)(param_1 + 0x3c);
    do {
      while( true ) {
        func_0x00751ca8(param_1 + 0x34,*(undefined4 *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar4 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar4 == iVar6) ||
           (iVar1 = FUN_00a3795c(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
        FUN_00a3796c(iVar4,auStack_2c);
        FUN_00a379c4(iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto code_r0x00751da6;
      }
      FUN_00a379c4(iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
code_r0x00751da6:
  *(int *)(param_1 + 0x40) = iVar2;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(int *)(param_1 + 0x44) = iVar2;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 4))();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  func_0x00a37b14(param_1 + 0x4c,iRam00751dfc + 0x751dd0,0);
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0x54) = 0;
    func_0x0074f8bc(param_1,0);
  }
  return;
}





static void auto_00757f58(int param_1, int *param_2, int param_3, int param_4, int param_5, byte param_6, char param_7){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_80;
  int aiStack_7c [3];
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  int *piStack_2c;
  
  iVar6 = iRam00758250 + 0x757f82;
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar8 = param_2[0x61];
  if (iVar8 != 0) {
    iStack_4c = FUN_00ea7038(*(undefined4 *)(param_1 + 0xc),0xffffffff);
    func_0x00ea71e4(iVar8 + 0x240,&iStack_4c);
    FUN_00ea7180(iStack_4c);
  }
  piStack_8c = (int *)(param_1 + 0x14);
  if (param_4 == 0) {
    func_0x0074e5a0(aiStack_7c,param_1);
    iVar8 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) - iVar8 < 4) goto code_r0x00758294;
  }
  else {
    piStack_8c = (int *)(param_4 + 0x58);
    func_0x0074e5a0(aiStack_7c);
    iVar8 = *(int *)(param_4 + 0x58);
    if (*(int *)(param_4 + 0x5c) - iVar8 < 4) {
      return;
    }
  }
  piStack_90 = aiStack_7c;
  iStack_94 = 0;
  do {
    puVar7 = *(undefined4 **)(iStack_94 * 4 + iVar8);
    uVar10 = puVar7[4];
    uVar9 = puVar7[5];
    iStack_70 = FUN_00a37bb4(puVar7[3]);
    uStack_6c = FUN_00a37bb4(uVar10);
    iStack_68 = FUN_00a37bb4(uVar9);
    if ((*(char *)(param_1 + 0x31) == '\0') && (iVar8 = func_0x0074e6f8(param_1,puVar7), iVar8 != 0)
       ) {
      func_0x00de0380(&iStack_70,1,piStack_90,0);
      if (param_7 == '\0') {
        iStack_68 = (-0x32 - aiStack_7c[0] / 2) + iStack_68;
        uVar9 = 0;
      }
      else {
        iStack_70 = iStack_70 + -0x32;
        iStack_68 = iStack_68 + -0x32;
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 2;
    }
    uStack_80 = FUN_00ea7038(*puVar7,0xffffffff);
    piStack_64 = (int *)FUN_00ea7038(puVar7[1],0xffffffff);
    iStack_58 = puVar7[10];
    iStack_54 = iStack_58;
    iStack_50 = iStack_58;
    iVar8 = FUN_00a379d0(uStack_6c);
    iVar1 = FUN_00a379d0(iStack_68);
    iStack_4c = FUN_00a379d0(iStack_70);
    iStack_48 = iVar8;
    iStack_44 = iVar1;
    func_0x00ec3380(param_2,&uStack_80,&piStack_64,&iStack_58,puVar7 + 6,&iStack_4c,0);
    FUN_00ea7180(piStack_64);
    FUN_00ea7180(uStack_80);
    uVar10 = **(undefined4 **)(iVar6 + iRam00758254);
    func_0x00a37990(&iStack_4c,puVar7 + 2);
    piVar2 = (int *)func_0x00736790(uVar10,&iStack_4c,uVar9);
    iVar8 = *(int *)(iVar6 + iRam00758258);
    iVar1 = iStack_4c + -0xc;
    if ((iVar1 != iVar8) && (iVar3 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar3 < 1)) {
      FUN_00a3796c(iVar1,&iStack_58);
    }
    uVar9 = 0;
    if (piVar2 == (int *)0x0) {
      if (((param_5 != 0) && (*(int *)(puVar7[2] + -0xc) != 0)) &&
         (iVar1 = func_0x0074e710(param_1,puVar7), iVar1 == 0)) {
        iStack_4c = iVar8 + 0xc;
        iStack_48 = 0x3f800000;
        iStack_44 = 0;
        iStack_40 = 0;
        iStack_34 = 0;
        uStack_30 = 1;
        uStack_2f = 1;
        uStack_3c = 0;
        uStack_3a = 0;
        uStack_38 = 0;
        uStack_2e = 0;
        piStack_64 = piVar2;
        piStack_60 = piVar2;
        piStack_5c = piVar2;
        piStack_2c = piVar2;
        func_0x00a37a18(&iStack_4c,puVar7 + 2);
        uStack_3c = FUN_00a37bb4(puVar7[0xb]);
        uStack_3a = FUN_00a37bb4(puVar7[0xc]);
        uStack_38 = FUN_00a37bb4(puVar7[0xd]);
        uStack_30 = *(undefined1 *)(puVar7 + 0x19);
        func_0x00e5a828(puVar7 + 0xe,&iStack_54,&iStack_58,&iStack_50);
        piVar2 = piStack_60;
        iStack_40 = iStack_54;
        iStack_44 = iStack_58;
        iStack_34 = iStack_50;
        iStack_48 = puVar7[0x12];
        if (piStack_5c == piStack_60) {
          func_0x0073f28c(&piStack_64,&iStack_4c);
        }
        else {
          if (piStack_60 != (int *)0x0) {
            func_0x00a37990(piStack_60,&iStack_4c);
            piVar2[1] = iStack_48;
            piVar2[2] = iStack_44;
            piVar2[3] = iStack_40;
            *(undefined2 *)(piVar2 + 4) = uStack_3c;
            *(undefined2 *)((intptr_t)piVar2 + 0x12) = uStack_3a;
            *(undefined2 *)(piVar2 + 5) = uStack_38;
            piVar2[6] = iStack_34;
            *(undefined1 *)(piVar2 + 7) = uStack_30;
            *(undefined1 *)((intptr_t)piVar2 + 0x1d) = uStack_2f;
            *(undefined1 *)((intptr_t)piVar2 + 0x1e) = uStack_2e;
            piVar2[8] = (intptr_t)piStack_2c;
          }
          piStack_60 = piStack_60 + 9;
        }
        uVar9 = func_0x00740924(param_5,puVar7);
        func_0x00740eb4(uVar9,&piStack_64);
        iVar1 = iStack_4c + -0xc;
        if ((iVar1 != iVar8) && (iVar3 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar3 < 1)) {
          FUN_00a3796c(iVar1,&uStack_80);
        }
        piVar2 = piStack_60;
        piVar12 = piStack_64;
        if (piStack_64 != piStack_60) {
          do {
            while( true ) {
              iVar1 = *piVar12 + -0xc;
              if ((iVar1 == iVar8) || (iVar3 = FUN_00a3795c(*piVar12 + -4,0xffffffff), 0 < iVar3))
              break;
              piVar12 = piVar12 + 9;
              FUN_00a3796c(iVar1,&iStack_4c);
              if (piVar2 == piVar12) goto code_r0x00758514;
            }
            piVar12 = piVar12 + 9;
          } while (piVar2 != piVar12);
code_r0x00758514:
          piVar2 = piStack_64;
        }
        if (piVar2 != (int *)0x0) {
          FUN_00a379c4(piVar2);
        }
      }
      piVar2 = (int *)func_0x006c58d8(**(undefined4 **)(iVar6 + iRam007585f0),
                                      iRam007585f4 + 0x758322,0,0x200);
      if (piVar2 != (int *)0x0) {
        uVar9 = 1;
        goto code_r0x007580dc;
      }
    }
    else {
code_r0x007580dc:
      iVar3 = puVar7[0xd];
      iVar1 = puVar7[0xb];
      piVar2[0xd] = puVar7[0xc];
      piVar2[0xe] = iVar3;
      piVar2[0xc] = iVar1;
      (**(code **)(*piVar2 + 0x44))(piVar2);
      piVar2[5] = puVar7[0xe];
      piVar2[6] = puVar7[0xf];
      piVar2[7] = puVar7[0x10];
      piVar2[8] = puVar7[0x11];
      (**(code **)(*piVar2 + 0x44))(piVar2);
      iVar1 = puVar7[0x12];
      piVar2[9] = iVar1;
      piVar2[10] = iVar1;
      piVar2[0xb] = iVar1;
      (**(code **)(*piVar2 + 0x44))(piVar2);
      if ((param_6 < *(byte *)(param_1 + 0x31)) || (*(char *)(puVar7 + 0x19) != '\0')) {
        iStack_4c = FUN_00ea7038(*puVar7,0xffffffff);
        func_0x00ec74fc(param_2,&iStack_4c,piVar2,uVar9,0);
        FUN_00ea7180(iStack_4c);
        if (*(byte *)(param_1 + 0x31) <= param_6) goto code_r0x0075816e;
        FUN_00ed6810(piVar2,*(undefined1 *)(puVar7 + 0x19));
        func_0x00a37978(&iStack_4c,*puVar7,&piStack_64);
        puVar4 = (undefined4 *)func_0x00757e54(param_1 + 0x34,&iStack_4c);
        *puVar4 = (undefined4)(uintptr_t)(piVar2);
        iVar1 = iStack_4c + -0xc;
        if ((iVar1 != iVar8) && (iVar8 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar8 < 1)) {
          FUN_00a3796c(iVar1,&iStack_58);
        }
      }
      else {
code_r0x0075816e:
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      if (param_3 != 0) {
        iVar1 = puVar7[0x13];
        iVar8 = (puVar7[0x14] - iVar1 >> 3) * -0x49249249;
        if (iVar8 != 0) {
          iVar3 = 0;
          while( true ) {
            puVar4 = (undefined4 *)(iVar1 + iVar3 * 0x38);
            func_0x00ec336c(param_2,*puVar4,(intptr_t)*(short *)(puVar4 + 1));
            iVar1 = (intptr_t)(puVar4[3] - puVar4[2]) >> 2;
            if (0 < iVar1) {
              iStack_58 = 0;
              iStack_54 = 0;
              iStack_50 = 0;
              iVar5 = puVar4[0xb];
              uVar11 = 0;
              if (puVar4[0xc] - iVar5 >> 2 != 0) {
                do {
                  iStack_4c = *(int *)(uVar11 * 4 + iVar5);
                  iStack_48 = iStack_4c;
                  iStack_44 = iStack_4c;
                  func_0x00752aac(&iStack_58,&iStack_4c);
                  iVar5 = puVar4[0xb];
                  uVar11 = uVar11 + 1;
                } while (uVar11 < (uintptr_t)(puVar4[0xc] - iVar5 >> 2));
              }
              uVar9 = *puVar4;
              iStack_4c = FUN_00ea7038(*puVar7,0xffffffff);
              func_0x00edd148(param_3,uVar9,&iStack_4c,iVar1,puVar4[2],puVar4[5],puVar4[8],iStack_58
                             );
              FUN_00ea7180(iStack_4c);
              if (iStack_58 != 0) {
                FUN_00a379c4();
              }
            }
            iVar3 = iVar3 + 1;
            if (iVar3 == iVar8) break;
            iVar1 = puVar7[0x13];
          }
        }
      }
      auto_00757f58(param_1,param_2,param_3,(int)(uintptr_t)puVar7,param_5,param_6,param_7);
    }
    iStack_94 = iStack_94 + 1;
    iVar8 = *piStack_8c;
  } while (iStack_94 < piStack_8c[1] - iVar8 >> 2);
  if (param_4 != 0) {
    return;
  }
code_r0x00758294:
  if ((param_6 != 0) &&
     (((param_5 == 0 || (*(int *)(param_5 + 0x14) == 0)) && (*(char *)(param_1 + 0x31) == '\0')))) {
    FUN_00992290(**(undefined4 **)(iVar6 + iRam007585ec),param_2);
  }
  if ((*(char *)(param_1 + 0x31) == '\0') && (*(int *)(param_1 + 0x2c) == 0x69)) {
    iVar6 = func_0x0074e6d8(param_1);
    uVar9 = FUN_00a379d0(iVar6 + -0x5a);
    func_0x00e5c360(param_2 + 5,uVar9,0,0);
    (**(code **)(*param_2 + 0x44))(param_2);
  }
  return;
}





static void auto_00758650(int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6, int param_7){
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iStack_b4;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  int *piStack_2c;
  
  iVar12 = iRam007589ac + 0x758664;
  iStack_a0 = param_5;
  iStack_9c = param_6;
  iStack_98 = param_7;
  if (param_2 != (int *)0x0) {
    piVar15 = (int *)(param_3 + 0x58);
    if (param_3 == 0) {
      piVar15 = (int *)(param_1 + 0x14);
    }
    if ((param_6 + iRam007589b0 == 0 && param_5 + iRam007589b0 == 0) &&
       (param_7 + iRam007589b0 == 0)) {
      func_0x0074e5a0(&iStack_4c,param_1);
      func_0x00753168(&iStack_4c,param_1);
      uVar6 = FUN_00a379d0(iStack_40);
      uVar7 = FUN_00a379d0(uStack_3c);
      uVar8 = FUN_00a379d0(uStack_38);
      uVar9 = FUN_00a37cf4(uVar6,0x3f000000);
      uVar10 = FUN_00a379d0(iStack_4c);
      uVar9 = func_0x00a37b78(uVar9,uVar10);
      FUN_00a37cf4(uVar9,uRam00758d60);
      iStack_a0 = FUN_00a37bb4();
      uVar9 = FUN_00a379d0(iStack_48);
      uVar10 = FUN_00a37cf4(uVar7,0x3f000000);
      uVar9 = func_0x00a37b78(uVar9,uVar10);
      FUN_00a37cf4(uVar9,uRam00758d60);
      iStack_9c = FUN_00a37bb4();
      uVar9 = FUN_00a379d0(iStack_44);
      uVar10 = FUN_00a37cf4(uVar8,0x3f000000);
      uVar9 = func_0x00a37b78(uVar9,uVar10);
      FUN_00a37cf4(uVar9,uRam00758d60);
      iStack_98 = FUN_00a37bb4();
      iVar11 = func_0x00a37d54(uVar6,uVar7);
      if (iVar11 == 0) {
        iVar11 = func_0x00a37d60(uVar8,uVar7);
        uVar6 = uVar7;
      }
      else {
        iVar11 = func_0x00a37d60(uVar8,uVar6);
      }
      if (iVar11 == 0) {
        uVar6 = uVar8;
      }
      uVar6 = func_0x00a37cd0(uVar6,uRam00758d64);
      uVar6 = func_0x00a37cd0(0x3f800000,uVar6);
      iStack_84 = FUN_00a37cf4(uVar6,uRam00758d68);
    }
    else {
      iStack_84 = 0x3f800000;
    }
    func_0x0074e5a0(auStack_7c,param_1);
    iVar11 = *piVar15;
    if (3 < piVar15[1] - iVar11) {
      iStack_b4 = 0;
      do {
        puVar14 = *(undefined4 **)(iStack_b4 * 4 + iVar11);
        iVar11 = FUN_00a37bb4(puVar14[4]);
        iVar3 = FUN_00a37bb4(puVar14[5]);
        iStack_70 = FUN_00a37bb4(puVar14[3]);
        iStack_6c = iVar11;
        iStack_68 = iVar3;
        iVar11 = func_0x0074e6f8(param_1,puVar14);
        if (iVar11 == 0) {
          uStack_80 = FUN_00ea7038(*puVar14,0xffffffff);
          piStack_64 = (int *)FUN_00ea7038(puVar14[1],0xffffffff);
          iStack_58 = puVar14[10];
          iStack_54 = iStack_58;
          iStack_50 = iStack_58;
          iVar11 = FUN_00a379d0(iStack_6c);
          iVar3 = FUN_00a379d0(iStack_68);
          iStack_4c = FUN_00a379d0(iStack_70);
          iStack_48 = iVar11;
          iStack_44 = iVar3;
          func_0x00ec3380(param_2,&uStack_80,&piStack_64,&iStack_58,puVar14 + 6,&iStack_4c,0);
          FUN_00ea7180(piStack_64);
          FUN_00ea7180(uStack_80);
        }
        else {
          func_0x00de0380(&iStack_70,1,auStack_7c,0);
          uStack_80 = FUN_00ea7038(*puVar14,0xffffffff);
          piStack_64 = (int *)FUN_00ea7038(puVar14[1],0xffffffff);
          iStack_58 = puVar14[10];
          iStack_54 = iStack_58;
          iStack_50 = iStack_58;
          iVar11 = FUN_00a379d0(iStack_6c - iStack_9c);
          iVar3 = FUN_00a379d0(iStack_68 - iStack_a0);
          iStack_4c = FUN_00a379d0(iStack_70 - iStack_98);
          iStack_48 = iVar11;
          iStack_44 = iVar3;
          func_0x00ec3380(param_2,&uStack_80,&piStack_64,&iStack_58,puVar14 + 6,&iStack_4c,0);
          FUN_00ea7180(piStack_64);
          FUN_00ea7180(uStack_80);
        }
        uVar6 = **(undefined4 **)(iVar12 + iRam007589b4);
        func_0x00a37990(&iStack_4c,puVar14 + 2);
        piVar2 = (int *)func_0x00736790(uVar6,&iStack_4c,0);
        iVar3 = iStack_4c + -0xc;
        iVar11 = *(int *)(iVar12 + iRam007589b8);
        if ((iVar3 != iVar11) && (iVar5 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar5 < 1)) {
          FUN_00a3796c(iVar3,&iStack_58);
        }
        uStack_a4 = 0;
        if (piVar2 == (int *)0x0) {
          if (((param_4 != 0) && (*(int *)(puVar14[2] + -0xc) != 0)) &&
             (iVar3 = func_0x0074e710(param_1,puVar14), iVar3 == 0)) {
            piStack_64 = (int *)0x0;
            piStack_60 = (int *)0x0;
            iStack_4c = iVar11 + 0xc;
            iStack_48 = 0x3f800000;
            iStack_44 = 0;
            iStack_40 = 0;
            iStack_34 = 0;
            uStack_30 = 1;
            uStack_2f = 1;
            piStack_5c = (int *)0x0;
            uStack_3c = 0;
            uStack_38 = uStack_38 & 0xffff0000;
            uStack_2e = 0;
            piStack_2c = piVar2;
            func_0x00a37a18(&iStack_4c,puVar14 + 2);
            uVar1 = FUN_00a37bb4(puVar14[0xb]);
            uStack_3c = CONCAT22(((uint16_t)((uint32_t)(uStack_3c) >> (8*2))),uVar1);
            uVar1 = FUN_00a37bb4(puVar14[0xc]);
            uStack_3c = CONCAT22(uVar1,(undefined2)uStack_3c);
            uVar1 = FUN_00a37bb4(puVar14[0xd]);
            uStack_38 = CONCAT22(((uint16_t)((uint32_t)(uStack_38) >> (8*2))),uVar1);
            uStack_30 = *(undefined1 *)(puVar14 + 0x19);
            func_0x00e5a828(puVar14 + 0xe,&iStack_54,&iStack_58,&iStack_50);
            piVar2 = piStack_60;
            iStack_40 = iStack_54;
            iStack_44 = iStack_58;
            iStack_34 = iStack_50;
            iStack_48 = puVar14[0x12];
            if (piStack_5c == piStack_60) {
              func_0x0073f28c(&piStack_64,&iStack_4c);
            }
            else {
              piVar13 = (int *)0x0;
              if (piStack_60 != (int *)0x0) {
                func_0x00a37990(piStack_60,&iStack_4c);
                piVar2[1] = iStack_48;
                piVar2[2] = iStack_44;
                piVar2[3] = iStack_40;
                *(undefined2 *)(piVar2 + 4) = (undefined2)uStack_3c;
                *(undefined2 *)((intptr_t)piVar2 + 0x12) = ((uint16_t)((uint32_t)(uStack_3c) >> (8*2)));
                *(undefined2 *)(piVar2 + 5) = (undefined2)uStack_38;
                piVar2[6] = iStack_34;
                *(undefined1 *)(piVar2 + 7) = uStack_30;
                *(undefined1 *)((intptr_t)piVar2 + 0x1d) = uStack_2f;
                *(undefined1 *)((intptr_t)piVar2 + 0x1e) = uStack_2e;
                piVar2[8] = (intptr_t)piStack_2c;
                piVar13 = piStack_60;
              }
              piStack_60 = piVar13 + 9;
            }
            uVar6 = func_0x00740924(param_4,puVar14);
            func_0x00740eb4(uVar6,&piStack_64);
            iVar3 = iStack_4c + -0xc;
            if ((iVar3 != iVar11) && (iVar5 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar5 < 1)) {
              FUN_00a3796c(iVar3,&uStack_80);
            }
            piVar2 = piStack_60;
            piVar13 = piStack_64;
            if (piStack_64 != piStack_60) {
              do {
                while( true ) {
                  iVar3 = *piVar13 + -0xc;
                  if ((iVar3 == iVar11) ||
                     (iVar5 = FUN_00a3795c(*piVar13 + -4,0xffffffff), 0 < iVar5)) break;
                  piVar13 = piVar13 + 9;
                  FUN_00a3796c(iVar3,&iStack_4c);
                  if (piVar2 == piVar13) goto code_r0x00758aee;
                }
                piVar13 = piVar13 + 9;
              } while (piVar2 != piVar13);
code_r0x00758aee:
              piVar2 = piStack_64;
            }
            if (piVar2 != (int *)0x0) {
              FUN_00a379c4(piVar2);
            }
          }
          piVar2 = (int *)func_0x006c58d8(**(undefined4 **)(iVar12 + iRam007589bc),
                                          iRam007589c0 + 0x758934,0,0x200);
          if (piVar2 != (int *)0x0) {
            uStack_a4 = 1;
            goto code_r0x007587b8;
          }
        }
        else {
code_r0x007587b8:
          iVar5 = puVar14[0xc];
          iVar3 = puVar14[0xb];
          piVar2[0xe] = puVar14[0xd];
          piVar2[0xd] = iVar5;
          piVar2[0xc] = iVar3;
          (**(code **)(*piVar2 + 0x44))(piVar2);
          piVar2[5] = puVar14[0xe];
          piVar2[6] = puVar14[0xf];
          piVar2[7] = puVar14[0x10];
          piVar2[8] = puVar14[0x11];
          (**(code **)(*piVar2 + 0x44))(piVar2);
          iVar3 = puVar14[0x12];
          piVar2[9] = iVar3;
          piVar2[10] = iVar3;
          piVar2[0xb] = iVar3;
          (**(code **)(*piVar2 + 0x44))(piVar2);
          if ((*(char *)(param_1 + 0x31) == '\0') && (*(char *)(puVar14 + 0x19) == '\0')) {
code_r0x00758834:
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          else {
            iStack_4c = FUN_00ea7038(*puVar14,0xffffffff);
            func_0x00ec74fc(param_2,&iStack_4c,piVar2,uStack_a4,0);
            FUN_00ea7180(iStack_4c);
            if (*(char *)(param_1 + 0x31) == '\0') goto code_r0x00758834;
            FUN_00ed6810(piVar2,*(undefined1 *)(puVar14 + 0x19));
            func_0x00a37978(&iStack_4c,*puVar14,&piStack_64);
            puVar4 = (undefined4 *)func_0x00757e54(param_1 + 0x34,&iStack_4c);
            *puVar4 = (undefined4)(uintptr_t)(piVar2);
            iVar3 = iStack_4c + -0xc;
            if ((iVar3 != iVar11) && (iVar11 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar11 < 1))
            {
              FUN_00a3796c(iVar3,&iStack_58);
            }
          }
          auto_00758650(param_1,param_2,(int)(uintptr_t)puVar14,param_4,iStack_a0,iStack_9c,iStack_98);
        }
        iStack_b4 = iStack_b4 + 1;
        iVar11 = *piVar15;
      } while (iStack_b4 < piVar15[1] - iVar11 >> 2);
    }
    if (param_3 == 0) {
      if ((param_4 == 0) || (*(int *)(param_4 + 0x14) == 0)) {
        iVar11 = param_2[0x61];
        iStack_4c = FUN_00ea7038(*(undefined4 *)(param_1 + 0xc),0xffffffff);
        func_0x00ea71e4(iVar11 + 0x240,&iStack_4c);
        FUN_00ea7180(iStack_4c);
        FUN_00992290(**(undefined4 **)(iVar12 + iRam00758d54),param_2);
      }
      iVar12 = iRam00758d58;
      param_2[0xc] = 0;
      param_2[0xe] = 0;
      param_2[0xd] = iVar12;
      (**(code **)(*param_2 + 0x44))(param_2);
      param_2[9] = iStack_84;
      param_2[10] = iStack_84;
      param_2[0xb] = iStack_84;
      (**(code **)(*param_2 + 0x44))(param_2);
      iStack_58 = iRam00758d5c;
      iStack_4c = iRam00758d5c;
      iVar12 = func_0x0074e6d8(param_1);
      uVar6 = FUN_00a379d0(iVar12 + -0x2d);
      func_0x0074e678(param_1,uVar6,&iStack_58,&iStack_4c);
      func_0x00e5c360(param_2 + 5,uVar6,iStack_58,iStack_4c);
      (**(code **)(*param_2 + 0x44))(param_2);
    }
  }
  return;
}





static void auto_007527c0(int param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  iVar1 = func_0x007520bc(param_1 + 0x34);
  if (iVar1 != param_1 + 0x38) {
    FUN_00ed6810(*(undefined4 *)(iVar1 + 0x14),param_3);
  }
  func_0x00a37990(aiStack_1c,param_2);
  iVar1 = func_0x0074d298(param_1,aiStack_1c,0);
  if ((aiStack_1c[0] + -0xc != *(int *)(iRam00752848 + 0x752800)) &&
     (iVar2 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_20);
  }
  if (iVar1 != 0) {
    *(char *)(iVar1 + 100) = (char)param_3;
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}





static void auto_0075541c(int param_1, int *param_2, int *param_3, int *param_4, undefined4 *param_5, int param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar12 = iRam00755758 + 0x755436;
  uVar1 = func_0x00adc500(**(undefined4 **)(iVar12 + iRam0075575c),uRam00755760);
  func_0x00a37978(&iStack_40,uVar1,&iStack_30);
  func_0x00a37990(&iStack_38,&iStack_40,&iStack_38,*(undefined4 *)(iVar12 + iRam00755764));
  iStack_3c = func_0x0074d298(param_1,&iStack_38,0);
  iVar7 = *(int *)(iVar12 + iRam00755764);
  if ((iStack_38 + -0xc != iVar7) && (iVar5 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
    FUN_00a3796c(iStack_38 + -0xc,&iStack_30);
  }
  if (iStack_3c == 0) {
    iVar5 = FUN_00a37a0c(0x68);
    func_0x0074cca8();
    iStack_3c = iVar5;
    func_0x00a37a18(iVar5,&iStack_40);
    *(undefined4 *)(iStack_3c + 0x18) = *param_5;
    *(undefined4 *)(iStack_3c + 0x1c) = param_5[1];
    *(undefined4 *)(iStack_3c + 0x20) = param_5[2];
    *(undefined4 *)(iStack_3c + 0x24) = param_5[3];
    *(undefined1 *)(iStack_3c + 100) = 0;
    piVar10 = *(int **)(param_1 + 0x18);
    if (piVar10 == *(int **)(param_1 + 0x1c)) {
      func_0x0075449c(param_1 + 0x14,&iStack_3c);
    }
    else {
      iVar5 = 0;
      if (piVar10 != (int *)0x0) {
        *piVar10 = iStack_3c;
        iVar5 = *(int *)(param_1 + 0x18);
      }
      *(int *)(param_1 + 0x18) = iVar5 + 4;
    }
  }
  iVar5 = FUN_00a37a0c(0x68);
  func_0x0074cca8();
  iStack_34 = iVar5;
  func_0x00a37a18(iVar5,param_3);
  func_0x00a37a18(iStack_34 + 4,&iStack_40);
  func_0x00a37a18(iStack_34 + 8,param_4);
  iVar5 = iStack_34;
  *(undefined4 *)(iStack_34 + 0x18) = *param_5;
  *(undefined4 *)(iStack_34 + 0x1c) = param_5[1];
  *(undefined4 *)(iStack_34 + 0x20) = param_5[2];
  *(undefined4 *)(iStack_34 + 0x24) = param_5[3];
  uVar1 = FUN_00a379d0(param_2[1] * 100);
  uVar2 = FUN_00a379d0(param_2[2] * 100);
  uVar3 = FUN_00a379d0(*param_2 * 100);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  *(undefined4 *)(iVar5 + 0x10) = uVar1;
  *(undefined4 *)(iVar5 + 0x14) = uVar2;
  piVar10 = *(int **)(iStack_3c + 0x5c);
  if (piVar10 == *(int **)(iStack_3c + 0x60)) {
    func_0x0075449c(iStack_3c + 0x58,&iStack_34);
  }
  else {
    iVar6 = 0;
    if (piVar10 != (int *)0x0) {
      *piVar10 = iVar5;
      iVar6 = *(int *)(iStack_3c + 0x5c);
    }
    *(int *)(iStack_3c + 0x5c) = iVar6 + 4;
  }
  if (*(int *)(*param_4 + -0xc) != 0) {
    uVar1 = **(undefined4 **)(iVar12 + iRam00755768);
    func_0x00a37990(&iStack_30,param_4);
    iVar12 = func_0x00736dd8(uVar1,&iStack_30);
    iVar5 = iStack_30 + -0xc;
    if ((iVar5 != iVar7) && (iVar6 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar6 < 1)) {
      FUN_00a3796c(iVar5,&iStack_38);
    }
    if (iVar12 != 0) {
      *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + 1;
    }
  }
  if (param_6 < 0) goto code_r0x007555b4;
  iVar12 = param_1 + 0x5c;
  if (*(int *)(param_1 + 0x60) == 0) {
code_r0x00755600:
    iVar5 = FUN_00a37a0c(0x18);
    func_0x00a37990(iVar5 + 0x10,param_3);
    *(undefined2 *)(iVar5 + 0x14) = 0;
    func_0x007552b4(&iStack_30,param_1 + 0x58,iVar12,iVar5 + 0x10);
    if (iStack_2c == 0) {
      iVar12 = *(int *)(iVar5 + 0x10) + -0xc;
      if ((iVar12 != iVar7) &&
         (iVar6 = FUN_00a3795c(*(int *)(iVar5 + 0x10) + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar12,&iStack_38);
      }
      FUN_00a379c4(iVar5);
      iVar4 = iStack_30;
    }
    else {
      iVar4 = func_0x00754fc8(param_1 + 0x58,iStack_30,iStack_2c,iVar5);
    }
  }
  else {
    iVar9 = *param_3;
    uVar13 = *(uint *)(iVar9 + -0xc);
    iVar5 = *(int *)(param_1 + 0x60);
    iVar6 = iVar12;
    do {
      while( true ) {
        iVar4 = iVar5;
        uVar11 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
        uVar8 = uVar11;
        if (uVar13 < uVar11) {
          uVar8 = uVar13;
        }
        iVar5 = func_0x006423b8(*(int *)(iVar4 + 0x10),iVar9,uVar8);
        if (iVar5 == 0) {
          iVar5 = uVar11 - uVar13;
        }
        if (-1 < iVar5) break;
        piVar10 = (int *)(iVar4 + 0xc);
        iVar5 = *piVar10;
        iVar4 = iVar6;
        if (*piVar10 == 0) goto code_r0x00755582;
      }
      iVar5 = *(int *)(iVar4 + 8);
      iVar6 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00755582:
    bVar14 = iVar12 == iVar4;
    iVar12 = iVar4;
    if (bVar14) goto code_r0x00755600;
    uVar11 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
    uVar8 = uVar11;
    if (uVar13 < uVar11) {
      uVar8 = uVar13;
    }
    iVar5 = func_0x006423b8(iVar9,*(int *)(iVar4 + 0x10),uVar8);
    if (iVar5 == 0) {
      iVar5 = uVar13 - uVar11;
    }
    if (iVar5 < 0) goto code_r0x00755600;
  }
  *(short *)(iVar4 + 0x14) = (short)param_6;
code_r0x007555b4:
  if ((iStack_40 + -0xc != iVar7) && (iVar7 = FUN_00a3795c(iStack_40 + -4,0xffffffff), iVar7 < 1)) {
    FUN_00a3796c(iStack_40 + -0xc,&iStack_38);
  }
  return;
}





static void auto_0074d388(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, undefined4 param_12){
  func_0x00a37a18();
  func_0x00a37a18(param_1 + 8,param_3);
  func_0x00a37a18(param_1 + 0xc,param_4);
  *(undefined2 *)(param_1 + 0x56) = param_5;
  *(undefined4 *)(param_1 + 0x2c) = 0x69;
  *(int *)(param_1 + 0x7c) = param_6;
  *(int *)(param_1 + 0x80) = param_7;
  *(int *)(param_1 + 0x84) = param_8;
  *(int *)(param_1 + 0x88) = param_9 - param_6;
  *(int *)(param_1 + 0x8c) = param_10 - param_7;
  *(int *)(param_1 + 0x90) = param_11 - param_8;
  *(undefined4 *)(param_1 + 0x10) = param_12;
  return;
}





/* WARNING: Possible PIC construction at 0x0074d42e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0074deb4: Changing call to branch */

static void auto_0074d3e4(undefined4 param_1, int param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1a4;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [48];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_a8 [5];
  undefined4 uStack_94;
  undefined4 uStack_80;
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
  
  puVar8 = (undefined4 *)param_3[0x13];
  iVar1 = (param_3[0x14] - (intptr_t)puVar8 >> 3) * -0x49249249;
  if (iVar1 != 0) {
    iVar11 = (intptr_t)(puVar8[3] - puVar8[2]) >> 2;
    if (iVar11 == 0) {
      func_0x0074deb8();
    }
    iStack_1a4 = 0;
    do {
      puStack_1b8 = &uStack_168;
      puStack_1bc = &uStack_128;
      func_0x00e56404(puStack_1b8);
      iVar12 = iStack_1a4 * 4;
      uStack_68 = *(undefined4 *)(puVar8[0xb] + iVar12);
      iVar9 = iStack_1a4 * 0x10;
      iVar10 = iStack_1a4 * 0xc;
      uStack_64 = uStack_68;
      uStack_60 = uStack_68;
      func_0x00e5847c(puStack_1b8,&uStack_68,puVar8[8] + iVar9,puVar8[5] + iVar10);
      func_0x00e56404(puStack_1bc);
      func_0x00e56404(&uStack_68);
      uVar3 = uStack_15c;
      uVar2 = uStack_160;
      uVar7 = uStack_164;
      uVar6 = uStack_168;
      uVar4 = FUN_00a37cf4(uStack_168,*param_4);
      uVar5 = FUN_00a37cf4(uVar7,param_4[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xc]);
      uStack_68 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xd]);
      uStack_64 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xe]);
      uStack_60 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_4[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_4[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_4[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_4[0xf]);
      uStack_5c = func_0x00a37b78(uVar6,uVar7);
      uVar3 = uStack_14c;
      uVar2 = uStack_150;
      uVar7 = uStack_154;
      uVar6 = uStack_158;
      uVar4 = FUN_00a37cf4(uStack_158,*param_4);
      uVar5 = FUN_00a37cf4(uVar7,param_4[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xc]);
      uStack_58 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xd]);
      uStack_54 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xe]);
      uStack_50 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_4[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_4[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_4[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_4[0xf]);
      uStack_4c = func_0x00a37b78(uVar6,uVar7);
      uVar3 = uStack_13c;
      uVar2 = uStack_140;
      uVar7 = uStack_144;
      uVar6 = uStack_148;
      uVar4 = FUN_00a37cf4(uStack_148,*param_4);
      uVar5 = FUN_00a37cf4(uVar7,param_4[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xc]);
      uStack_48 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xd]);
      uStack_44 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xe]);
      uStack_40 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_4[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_4[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_4[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_4[0xf]);
      uStack_3c = func_0x00a37b78(uVar6,uVar7);
      uVar3 = uStack_12c;
      uVar2 = uStack_130;
      uVar7 = uStack_134;
      uVar6 = uStack_138;
      uVar4 = FUN_00a37cf4(uStack_138,*param_4);
      uVar5 = FUN_00a37cf4(uVar7,param_4[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xc]);
      uStack_38 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xd]);
      uStack_34 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_4[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_4[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_4[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_4[0xe]);
      uStack_30 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_4[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_4[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_4[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_4[0xf]);
      uStack_2c = func_0x00a37b78(uVar6,uVar7);
      func_0x00e56490(puStack_1bc,&uStack_68);
      func_0x00e56404(auStack_e8);
      func_0x00e56404(&uStack_68);
      uVar3 = uStack_11c;
      uVar2 = uStack_120;
      uVar7 = uStack_124;
      uVar6 = uStack_128;
      uVar4 = FUN_00a37cf4(uStack_128,*param_5);
      uVar5 = FUN_00a37cf4(uVar7,param_5[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xc]);
      uStack_68 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xd]);
      uStack_64 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xe]);
      uStack_60 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_5[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_5[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_5[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_5[0xf]);
      uStack_5c = func_0x00a37b78(uVar6,uVar7);
      uVar3 = uStack_10c;
      uVar2 = uStack_110;
      uVar7 = uStack_114;
      uVar6 = uStack_118;
      uVar4 = FUN_00a37cf4(uStack_118,*param_5);
      uVar5 = FUN_00a37cf4(uVar7,param_5[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xc]);
      uStack_58 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xd]);
      uStack_54 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xe]);
      uStack_50 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_5[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_5[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_5[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_5[0xf]);
      uStack_4c = func_0x00a37b78(uVar6,uVar7);
      uVar3 = uStack_fc;
      uVar2 = uStack_100;
      uVar7 = uStack_104;
      uVar6 = uStack_108;
      uVar4 = FUN_00a37cf4(uStack_108,*param_5);
      uVar5 = FUN_00a37cf4(uVar7,param_5[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xc]);
      uStack_48 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xd]);
      uStack_44 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xe]);
      uStack_40 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_5[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_5[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_5[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_5[0xf]);
      uStack_3c = func_0x00a37b78(uVar6,uVar7);
      uVar3 = uStack_ec;
      uVar2 = uStack_f0;
      uVar7 = uStack_f4;
      uVar6 = uStack_f8;
      uVar4 = FUN_00a37cf4(uStack_f8,*param_5);
      uVar5 = FUN_00a37cf4(uVar7,param_5[4]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[8]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xc]);
      uStack_38 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[1]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[5]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[9]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xd]);
      uStack_34 = func_0x00a37b78(uVar4,uVar5);
      uVar4 = FUN_00a37cf4(uVar6,param_5[2]);
      uVar5 = FUN_00a37cf4(uVar7,param_5[6]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar2,param_5[10]);
      uVar4 = func_0x00a37b78(uVar4,uVar5);
      uVar5 = FUN_00a37cf4(uVar3,param_5[0xe]);
      uStack_30 = func_0x00a37b78(uVar4,uVar5);
      uVar6 = FUN_00a37cf4(uVar6,param_5[3]);
      uVar7 = FUN_00a37cf4(uVar7,param_5[7]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar2,param_5[0xb]);
      uVar6 = func_0x00a37b78(uVar6,uVar7);
      uVar7 = FUN_00a37cf4(uVar3,param_5[0xf]);
      uStack_2c = func_0x00a37b78(uVar6,uVar7);
      func_0x00e56490(auStack_e8,&uStack_68);
      puVar13 = (undefined4 *)(puVar8[5] + iVar10);
      puVar13[2] = uStack_b0;
      *puVar13 = uStack_b8;
      puVar13[1] = uStack_b4;
      func_0x00e56404(auStack_a8);
      func_0x00e57ae8(auStack_e8,auStack_a8);
      *(undefined4 *)(puVar8[0xb] + iVar12) = auStack_a8[0];
      func_0x00e5644c(&uStack_68,auStack_e8);
      uVar6 = auStack_a8[0];
      uStack_68 = func_0x00a37cd0(uStack_68,auStack_a8[0]);
      uStack_64 = func_0x00a37cd0(uStack_64,uVar6);
      uStack_60 = func_0x00a37cd0(uStack_60,uVar6);
      uVar6 = uStack_94;
      uStack_58 = func_0x00a37cd0(uStack_58,uStack_94);
      uStack_54 = func_0x00a37cd0(uStack_54,uVar6);
      uStack_50 = func_0x00a37cd0(uStack_50,uVar6);
      uVar6 = uStack_80;
      uStack_48 = func_0x00a37cd0(uStack_48,uStack_80);
      uStack_44 = func_0x00a37cd0(uStack_44,uVar6);
      uStack_40 = func_0x00a37cd0(uStack_40,uVar6);
      func_0x00e5b280(puVar8[8] + iVar9,&uStack_68);
      if (param_2 != 0) {
        uStack_174 = *(undefined4 *)(puVar8[0xb] + iVar12);
        uVar6 = *puVar8;
        uStack_170 = uStack_174;
        uStack_16c = uStack_174;
        uStack_178 = FUN_00ea7038(*param_3,0xffffffff);
        func_0x00ec3530(param_2,uVar6,&uStack_178,*(undefined4 *)(puVar8[2] + iVar12),
                        iVar10 + puVar8[5],iVar9 + puVar8[8],&uStack_174);
        FUN_00ea7180(uStack_178);
      }
      iStack_1a4 = iStack_1a4 + 1;
    } while (iStack_1a4 != iVar11);
    if (iVar1 != 1) {
      func_0x0074d436();
    }
  }
  return;
}





static void auto_00754540(int param_1, int *param_2, int *param_3){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_2c [4];
  int iStack_28;
  int iStack_24;
  
  func_0x00a37990(&iStack_24);
  iStack_28 = func_0x0074d298(param_1,&iStack_24,0);
  iVar4 = *(int *)(iRam0075472c + 0x754570);
  iVar7 = iStack_24 + -0xc;
  if ((iVar7 != iVar4) && (iVar1 = func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
    func_0x00a3796c(iVar7,auStack_2c);
  }
  if (iStack_28 == 0) {
    return;
  }
  if (*(int *)(*param_3 + -0xc) == 0) {
    piVar3 = *(int **)(param_1 + 0x18);
    if (piVar3 == *(int **)(param_1 + 0x1c)) {
      func_0x0075449c(param_1 + 0x14,&iStack_28);
    }
    else {
      iVar7 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = iStack_28;
        iVar7 = *(int *)(param_1 + 0x18);
      }
      *(int *)(param_1 + 0x18) = iVar7 + 4;
    }
  }
  else {
    if ((*(int *)(*param_3 + -0xc) == *(int *)(*(int *)(iStack_28 + 4) + -0xc)) &&
       (iVar7 = func_0x006423b8(), iVar7 == 0)) {
      return;
    }
    func_0x00a37990(&iStack_24,param_3);
    iVar7 = func_0x0074d298(param_1,&iStack_24,0);
    iVar1 = iStack_24 + -0xc;
    if ((iVar1 != iVar4) && (iVar2 = func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
      func_0x00a3796c(iVar1,auStack_2c);
    }
    if (iVar7 == 0) {
      return;
    }
    piVar3 = *(int **)(iVar7 + 0x5c);
    if (piVar3 == *(int **)(iVar7 + 0x60)) {
      func_0x0075449c(iVar7 + 0x58,&iStack_28);
    }
    else {
      if (piVar3 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        *piVar3 = iStack_28;
        iVar1 = *(int *)(iVar7 + 0x5c);
      }
      *(int *)(iVar7 + 0x5c) = iVar1 + 4;
    }
  }
  puVar8 = (undefined4 *)(param_1 + 0x14);
  if (*(int *)(*(int *)(iStack_28 + 4) + -0xc) != 0) {
    func_0x00a37990(&iStack_24,iStack_28 + 4);
    iVar7 = func_0x0074d298(param_1,&iStack_24,0);
    if ((iStack_24 + -0xc != iVar4) &&
       (iVar4 = func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
      func_0x00a3796c(iStack_24 + -0xc,auStack_2c);
    }
    if (iVar7 == 0) {
      return;
    }
    puVar8 = (undefined4 *)(iVar7 + 0x58);
  }
  puVar5 = (undefined4 *)*puVar8;
  puVar6 = (undefined4 *)puVar8[1];
  if (puVar5 != puVar6) {
    iVar4 = *param_2;
    iVar7 = *(int *)(iVar4 + -0xc);
    do {
      if ((*(int *)(*(int *)*puVar5 + -0xc) == iVar7) &&
         (iVar1 = func_0x006423b8(*(int *)*puVar5,iVar4,iVar7), iVar1 == 0)) {
        if ((puVar5 + 1 != puVar6) && ((intptr_t)puVar6 - (intptr_t)(puVar5 + 1) >> 2 != 0)) {
          FUN_006424e4(puVar5);
          puVar6 = (undefined4 *)puVar8[1];
        }
        puVar8[1] = (undefined4)(uintptr_t)(puVar6 + -1);
        break;
      }
      puVar5 = puVar5 + 1;
    } while (puVar6 != puVar5);
  }
  func_0x00a37a18(iStack_28 + 4,param_3);
  return;
}





static undefined4 auto_00754778(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined4 param_36, undefined4 param_37, undefined1 param_38, undefined4 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined4 param_43, undefined1 param_44, undefined4 param_45, undefined1 param_46, undefined4 param_47, undefined1 param_48, undefined4 param_49, undefined1 param_50, undefined4 param_51, undefined1 param_52, undefined4 param_53, undefined1 param_54, undefined4 param_55, undefined1 param_56, undefined4 param_57, undefined1 param_58, undefined4 param_59, undefined1 param_60, undefined4 param_61, undefined1 param_62, undefined4 param_63, undefined1 param_64, undefined4 param_65, undefined1 param_66, undefined4 param_67, undefined1 param_68, undefined1 param_69, undefined1 param_70, undefined4 param_71, undefined1 param_72, undefined1 param_73, undefined4 param_74, undefined1 param_75, undefined1 param_76, undefined1 param_77, undefined1 param_78, undefined1 param_79, undefined1 param_80, undefined1 param_81){
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined1 uStack00000000;
  undefined1 uStack00000026;
  undefined1 uStack0000014c;
  int aiStack_224 [128];
  
  iVar5 = iRam00754a5c;
  iVar13 = iRam00754a5c + 0x200;
  iVar6 = iRam00754a5c + 0x200;
  iVar14 = iRam00754a60 + 0x754790;
  if (*(int *)(param_1 + 0x2c) != 0x69) {
    return 5;
  }
  *(int *)((intptr_t)aiStack_224 + iRam00754a5c + 0x218) = param_2;
  *(int *)((intptr_t)aiStack_224 + iRam00754a5c + 0x220) = param_1;
  if (param_2 == 0) {
    piVar16 = *(int **)(iVar14 + iRam00754a7c);
    iVar10 = *piVar16;
    if (iVar10 == 0) {
      return 1;
    }
    uVar9 = *(undefined4 *)(iVar10 + 0x50);
    iVar10 = *(int *)(iVar10 + 0x54);
    if (iVar10 < 0) goto code_r0x007547b2;
    puVar1 = &param_81 + iRam00754a5c;
    puVar11 = &uStack0000014c + iRam00754a5c;
    func_0x00a37978(puVar1,iRam00754a80 + 0x754976,puVar11);
    if (*(int *)(*piVar16 + 0x148) == 1) {
      func_0x00a379e8(puVar1,iRam00754e8c + 0x754dc0,0x1a);
    }
    *(undefined4 *)((intptr_t)aiStack_224 + iVar6) = uVar9;
    *(int *)((intptr_t)aiStack_224 + iVar5 + 0x204) = iVar10;
    uVar18 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar5 + 0x220) + 0xc);
    uVar9 = *(undefined4 *)(&param_81 + iVar5);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x208) = uVar18;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210) = uVar18;
    func_0x00642448(puVar11,iRam00754a84 + 0x75499e,uVar9);
    iVar10 = *(int *)(&param_81 + iVar5);
    iVar6 = *(int *)(iVar14 + iRam00754a68);
    iVar7 = iVar10 + -0xc;
    *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214) = iVar6;
    if ((iVar7 != iVar6) && (iVar6 = FUN_00a3795c(iVar10 + -4,0xffffffff), iVar6 < 1)) {
      FUN_00a3796c(iVar7,&param_75 + iVar5);
    }
  }
  else {
code_r0x007547b2:
    puVar11 = &uStack0000014c + iRam00754a5c;
    uVar9 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iRam00754a5c + 0x220) + 0xc);
    *(undefined4 *)((intptr_t)aiStack_224 + iRam00754a5c + 0x210) = uVar9;
    func_0x00642448(puVar11,iRam00754a64 + 0x7547c2,uVar9);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214) = *(undefined4 *)(iVar14 + iRam00754a68);
  }
  *(int *)(&param_15 + iVar5) = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214) + 0xc;
  func_0x00ea59c8(**(undefined4 **)(iVar14 + iRam00754a6c),&param_15 + iVar5,puVar11);
  puVar11 = &param_16 + iVar5;
  *(undefined1 **)(&param_8 + iVar5) = puVar11;
  func_0x0099875c(puVar11,&param_15 + iVar5,uRam00754a70);
  iVar6 = func_0x009987c4(puVar11);
  if (iVar6 != 0) {
    uVar9 = 2;
    goto code_r0x007549d0;
  }
  *(undefined1 **)(&param_6 + iVar5) = &param_26 + iVar5;
  *(undefined1 **)(&param_5 + iVar5) = &param_75 + iVar5;
  *(undefined1 **)(&param_78 + iVar5) = &param_76 + iVar5;
  *(undefined1 **)(&param_79 + iVar5) = &param_76 + iVar5;
  *(undefined4 *)(&param_26 + iVar5) = 0;
  *(undefined4 *)(&param_27 + iVar5) = 0;
  *(undefined4 *)(&param_28 + iVar5) = 0;
  *(undefined4 *)(&param_76 + iVar5) = 0;
  *(undefined4 *)(&param_77 + iVar5) = 0;
  *(undefined4 *)(&param_80 + iVar5) = 0;
  *(undefined4 *)(&param_29 + iVar5) = 0;
  *(undefined4 *)(&param_30 + iVar5) = 0;
  *(undefined4 *)(&param_31 + iVar5) = 0;
  uVar9 = *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x220);
  *(undefined1 **)(&param_7 + iVar5) = &param_29 + iVar5;
  iVar6 = func_0x0074e584(uVar9,0);
  if (iVar6 == 0) {
    uVar9 = 6;
  }
  else {
    iVar10 = *(int *)(iVar6 + 0x58);
    if (*(int *)(iVar6 + 0x5c) - iVar10 >> 2 != 0) {
      uVar15 = 0;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x21c) = *(undefined4 *)(iVar14 + iRam00754a74);
      piVar16 = (int *)(&param_17 + iVar5);
      *(undefined1 **)(&param_9 + iVar5) = &param_81 + iVar5;
      do {
        piVar12 = (int *)(iVar10 + uVar15 * 4);
        uVar9 = **(undefined4 **)((intptr_t)aiStack_224 + iVar5 + 0x21c);
        func_0x00a37990(piVar16,*piVar12 + 8);
        uVar9 = func_0x007363b0(uVar9,*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x218),piVar16);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210) = uVar9;
        iVar14 = *piVar16 + -0xc;
        if ((iVar14 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214)) &&
           (iVar10 = FUN_00a3795c(*piVar16 + -4,0xffffffff), iVar10 < 1)) {
          FUN_00a3796c(iVar14,*(undefined4 *)(&param_9 + iVar5));
        }
        if (*(int *)((intptr_t)aiStack_224 + iVar5 + 0x210) != 0) {
          iVar17 = *piVar12;
          func_0x00a37cd0(*(undefined4 *)(iVar17 + 0xc),uRam00754a78);
          iVar14 = FUN_00a37bb4();
          iVar14 = iVar14 * 0x14 + -0x31;
          func_0x00a37cd0(*(undefined4 *)(iVar17 + 0x10),uRam00754a78);
          iVar10 = FUN_00a37bb4();
          func_0x00a37cd0(*(undefined4 *)(iVar17 + 0x14),uRam00754a78);
          iVar7 = FUN_00a37bb4();
          iVar7 = iVar7 * 0x14 + -0x31;
          piVar12 = (int *)(&param_18 + iVar5);
          iVar10 = iVar10 * 0x14 + 1;
          func_0x00a37990(piVar12,iVar17);
          uVar9 = func_0x0074f9b4(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x220),piVar12);
          iVar17 = *piVar12 + -0xc;
          if ((iVar17 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214)) &&
             (iVar8 = FUN_00a3795c(*piVar12 + -4,0xffffffff), iVar8 < 1)) {
            FUN_00a3796c(iVar17,*(undefined4 *)(&param_9 + iVar5));
          }
          *(int *)(&param_32 + iVar5) = iVar14;
          *(int *)(&param_33 + iVar5) = iVar10;
          *(int *)(&param_34 + iVar5) = iVar7;
          *(int *)((intptr_t)aiStack_224 + iVar13) = iVar14;
          *(int *)((intptr_t)aiStack_224 + iVar5 + 0x204) = iVar10;
          *(int *)((intptr_t)aiStack_224 + iVar5 + 0x208) = iVar7;
          *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x20c) = uVar9;
          func_0x00de377c(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210),
                          *(undefined4 *)(&param_6 + iVar5),*(undefined4 *)(&param_5 + iVar5),
                          *(undefined4 *)(&param_7 + iVar5));
        }
        iVar10 = *(int *)(iVar6 + 0x58);
        uVar15 = uVar15 + 1;
      } while (uVar15 < (uintptr_t)(*(int *)(iVar6 + 0x5c) - iVar10 >> 2));
    }
    uVar9 = func_0x00730050(*(int *)(&param_27 + iVar5) - *(int *)(&param_26 + iVar5));
    *(undefined4 *)(&param_19 + iVar5) = uVar9;
    iVar13 = func_0x009987e8(*(undefined4 *)(&param_8 + iVar5),&param_19 + iVar5,4);
    if ((iVar13 == 0) ||
       (iVar13 = func_0x009989e4(*(undefined4 *)(&param_8 + iVar5),4,0), iVar13 == 0)) {
      uVar9 = *(undefined4 *)(&param_8 + iVar5);
      func_0x0099878c(uVar9);
      func_0x009987a0(uVar9);
      uVar9 = 3;
    }
    else {
      puVar11 = &param_35 + iVar5;
      func_0x01639e64(puVar11);
      iVar13 = *(int *)(&param_29 + iVar5);
      uVar15 = 0;
      puVar2 = (undefined4 *)(&param_38 + iVar5);
      if (*(int *)(&param_30 + iVar5) - iVar13 >> 2 != 0) {
        do {
          *puVar2 = 6;
          func_0x0163c934(puVar2);
          *puVar2 = 0;
          uVar19 = func_0x00a37b60(*(undefined4 *)(iVar13 + uVar15 * 4));
          *(int *)(&param_40 + iVar5) = (intptr_t)uVar19;
          *(int *)(&param_41 + iVar5) = (intptr_t)((ulonglong)uVar19 >> 0x20);
          func_0x0163edfc(puVar11,puVar2);
          func_0x0163c934(puVar2);
          iVar13 = *(int *)(&param_29 + iVar5);
          uVar15 = uVar15 + 1;
        } while (uVar15 < (uintptr_t)(*(int *)(&param_30 + iVar5) - iVar13 >> 2));
      }
      puVar1 = &param_81 + iVar5;
      func_0x01639e3c(puVar1);
      *(undefined4 *)(&param_42 + iVar5) = 6;
      func_0x00a37978(&param_21 + iVar5,iRam00754e78 + 0x754b08,&param_10 + iVar5);
      puVar3 = &param_42 + iVar5;
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_42 + iVar5) = 1;
      piVar16 = (int *)FUN_00a37a0c(4);
      iVar6 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214);
      *piVar16 = iVar6 + 0xc;
      *(int **)(&param_44 + iVar5) = piVar16;
      func_0x00a37a18(piVar16,&param_21 + iVar5);
      iVar13 = *(int *)(&param_21 + iVar5) + -0xc;
      if ((iVar13 != iVar6) &&
         (iVar6 = FUN_00a3795c(*(int *)(&param_21 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar13,&param_70 + iVar5);
      }
      func_0x0163ec50(puVar1,puVar3);
      func_0x0163c934(puVar3);
      puVar3 = &param_46 + iVar5;
      *(undefined4 *)(&param_46 + iVar5) = 6;
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_46 + iVar5) = 4;
      uVar9 = FUN_00a37a0c(0xc);
      func_0x01639e64();
      *(undefined4 *)(&param_48 + iVar5) = uVar9;
      func_0x0163e950(uVar9,puVar11);
      func_0x0163ec50(puVar1,puVar3);
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_50 + iVar5) = 6;
      func_0x00a37978(&param_22 + iVar5,iRam00754e7c + 0x754b8a,&param_11 + iVar5);
      puVar3 = &param_50 + iVar5;
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_50 + iVar5) = 1;
      piVar16 = (int *)FUN_00a37a0c(4);
      iVar6 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214);
      *piVar16 = iVar6 + 0xc;
      *(int **)(&param_52 + iVar5) = piVar16;
      func_0x00a37a18(piVar16,&param_22 + iVar5);
      iVar13 = *(int *)(&param_22 + iVar5) + -0xc;
      if ((iVar13 != iVar6) &&
         (iVar6 = FUN_00a3795c(*(int *)(&param_22 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar13,&param_70 + iVar5);
      }
      func_0x0163ec50(puVar1,puVar3);
      func_0x0163c934(puVar3);
      puVar3 = &param_66 + iVar5;
      *(undefined4 *)(&param_66 + iVar5) = 6;
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_66 + iVar5) = 0;
      *(undefined4 *)(&param_68 + iVar5) = uRam00754e68;
      *(undefined4 *)(&param_69 + iVar5) = uRam00754e6c;
      func_0x0163ec50(puVar1,puVar3);
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_54 + iVar5) = 6;
      func_0x00a37978(&param_23 + iVar5,iRam00754e80 + 0x754bfe,&param_12 + iVar5);
      puVar3 = &param_54 + iVar5;
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_54 + iVar5) = 1;
      piVar16 = (int *)FUN_00a37a0c(4);
      iVar6 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214);
      *piVar16 = iVar6 + 0xc;
      *(int **)(&param_56 + iVar5) = piVar16;
      func_0x00a37a18(piVar16,&param_23 + iVar5);
      iVar13 = *(int *)(&param_23 + iVar5) + -0xc;
      if ((iVar13 != iVar6) &&
         (iVar6 = FUN_00a3795c(*(int *)(&param_23 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar13,&param_70 + iVar5);
      }
      func_0x0163ec50(puVar1,puVar3);
      func_0x0163c934(puVar3);
      puVar3 = &param_70 + iVar5;
      *(undefined4 *)(&param_70 + iVar5) = 6;
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_70 + iVar5) = 0;
      *(undefined4 *)(&param_72 + iVar5) = uRam00754e70;
      *(undefined4 *)(&param_73 + iVar5) = uRam00754e74;
      func_0x0163ec50(puVar1,puVar3);
      func_0x0163c934(puVar3);
      *(undefined4 *)(&param_58 + iVar5) = 6;
      func_0x00a37978(&param_24 + iVar5,iRam00754e84 + 0x754c72,&param_13 + iVar5);
      puVar4 = &param_58 + iVar5;
      func_0x0163c934(puVar4);
      *(undefined4 *)(&param_58 + iVar5) = 1;
      piVar16 = (int *)FUN_00a37a0c(4);
      *piVar16 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214) + 0xc;
      *(int **)(&param_60 + iVar5) = piVar16;
      func_0x00a37a18(piVar16,&param_24 + iVar5);
      iVar13 = *(int *)(&param_24 + iVar5) + -0xc;
      if ((iVar13 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214)) &&
         (iVar6 = FUN_00a3795c(*(int *)(&param_24 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar13,puVar3);
      }
      func_0x0163ec50(puVar1,puVar4);
      func_0x0163c934(puVar4);
      *(undefined4 *)(&param_62 + iVar5) = 6;
      func_0x00a37978(&param_25 + iVar5,iRam00754e88 + 0x754cc0,&param_14 + iVar5);
      puVar4 = &param_62 + iVar5;
      func_0x0163c934(puVar4);
      *(undefined4 *)(&param_62 + iVar5) = 1;
      piVar16 = (int *)FUN_00a37a0c(4);
      *piVar16 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214) + 0xc;
      *(int **)(&param_64 + iVar5) = piVar16;
      func_0x00a37a18(piVar16,&param_25 + iVar5);
      iVar13 = *(int *)(&param_25 + iVar5) + -0xc;
      if ((iVar13 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214)) &&
         (iVar6 = FUN_00a3795c(*(int *)(&param_25 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar13,puVar3);
      }
      func_0x0163ec50(puVar1,puVar4);
      func_0x0163c934(puVar4);
      func_0x0163c9f4(&param_20 + iVar5,puVar1);
      uVar15 = *(uint *)(*(int *)(&param_20 + iVar5) + -0xc) & 0xffff;
      *(ushort *)(&uStack00000026 + iVar5) =
           (ushort)(*(uint *)(*(int *)(&param_20 + iVar5) + -0xc) >> 8) & 0xff |
           (ushort)(uVar15 << 8);
      iVar13 = func_0x009987e8(*(undefined4 *)(&param_8 + iVar5),&uStack00000026 + iVar5,2);
      if (((iVar13 == 0) ||
          (iVar13 = func_0x009989e4(*(undefined4 *)(&param_8 + iVar5),6,0), iVar13 == 0)) ||
         (iVar13 = func_0x009987e8(*(undefined4 *)(&param_8 + iVar5),
                                   *(undefined4 *)(&param_20 + iVar5),uVar15), iVar13 == 0)) {
code_r0x00754d90:
        uVar9 = *(undefined4 *)(&param_8 + iVar5);
        func_0x0099878c(uVar9);
        func_0x009987a0(uVar9);
        uVar9 = 3;
      }
      else {
        iVar6 = uVar15 + 6;
        iVar13 = func_0x009989e4(*(undefined4 *)(&param_8 + iVar5),iVar6,0);
        if (iVar13 == 0) goto code_r0x00754d90;
        iVar13 = *(int *)(&param_26 + iVar5);
        uVar15 = 0;
        if (iVar13 != *(int *)(&param_27 + iVar5)) {
          do {
            iVar13 = func_0x009987e8(*(undefined4 *)(&param_8 + iVar5),iVar13 + uVar15,1);
            if (iVar13 == 0) goto code_r0x00754d90;
            iVar6 = iVar6 + 1;
            iVar13 = func_0x009989e4(*(undefined4 *)(&param_8 + iVar5),iVar6,0);
            if (iVar13 == 0) goto code_r0x00754d90;
            iVar13 = *(int *)(&param_26 + iVar5);
            uVar15 = uVar15 + 1;
          } while (uVar15 < (uintptr_t)(*(int *)(&param_27 + iVar5) - iVar13));
        }
        func_0x0099878c(*(undefined4 *)(&param_8 + iVar5));
        func_0x009987a0(*(undefined4 *)(&param_8 + iVar5));
        uVar9 = 0;
      }
      if (*(int *)(&param_20 + iVar5) + -0xc != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214)) {
        func_0x0074cc88(*(int *)(&param_20 + iVar5) + -0xc,puVar3);
      }
      func_0x0163c89c(puVar1);
      func_0x0163c9dc(puVar11);
    }
  }
  if (*(int *)(&param_29 + iVar5) != 0) {
    FUN_00a379c4();
  }
  if (*(int *)(&param_77 + iVar5) != 0) {
    uVar18 = *(undefined4 *)(&param_5 + iVar5);
    iVar13 = *(int *)(&param_77 + iVar5);
    do {
      func_0x00754754(uVar18,*(undefined4 *)(iVar13 + 0xc));
      iVar6 = *(int *)(iVar13 + 8);
      FUN_00a379c4(iVar13);
      iVar13 = iVar6;
    } while (iVar6 != 0);
  }
  if (*(int *)(&param_26 + iVar5) != 0) {
    FUN_00a379c4();
  }
code_r0x007549d0:
  func_0x009987b8(*(undefined4 *)(&param_8 + iVar5));
  iVar13 = *(int *)(&param_15 + iVar5) + -0xc;
  if ((iVar13 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x214)) &&
     (iVar6 = FUN_00a3795c(*(int *)(&param_15 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(iVar13,&param_75 + iVar5);
  }
  return uVar9;
}





static void auto_0074f438(int param_1, undefined4 *param_2, undefined4 *param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_130 [4];
  int iStack_12c;
  int aiStack_128 [32];
  int aiStack_a8 [33];
  
  iVar5 = iRam0074f6d4 + 0x74f44e;
  piVar8 = (int *)(param_5 + 0x58);
  if (param_5 == 0) {
    piVar8 = (int *)(param_1 + 0x14);
  }
  iVar6 = *piVar8;
  if (piVar8[1] - iVar6 < 4) {
    return;
  }
  iVar2 = *(int *)(iVar5 + iRam0074f6d8);
  iVar7 = 0;
  iVar3 = iRam0074f6dc + 0x74f484;
  do {
    iVar6 = *(int *)(iVar7 * 4 + iVar6);
    if (*(int *)(*(int *)(iVar6 + 8) + -0xc) != 0) {
      if (param_4 == 0) {
        func_0x00642448(aiStack_128,iVar3,*param_3);
        func_0x00642448(aiStack_a8,iRam0074f6ec + 0x74f5be,*param_2,*(undefined4 *)(iVar6 + 8));
        puVar4 = *(undefined4 **)(iVar5 + iRam0074f6e8);
        iVar9 = func_0x00ea5b8c(*puVar4,aiStack_a8);
        if (iVar9 == 0) {
          func_0x00ea6074(*puVar4,aiStack_128,aiStack_a8);
          iVar9 = **(int **)(iVar5 + iRam0074f6f0);
          if (iVar9 != 0) {
            func_0x00a37990(&iStack_12c,iVar6 + 8);
            func_0x00819318(iVar9,extraout_r1,param_7,param_8,&iStack_12c,0);
            goto code_r0x0074f578;
          }
        }
      }
      else {
        func_0x00a37990(aiStack_a8,iVar6 + 8);
        FUN_007c0d0c(param_4,0,aiStack_a8,0);
        iVar9 = aiStack_a8[0] + -0xc;
        if ((iVar9 != iVar2) && (iVar1 = FUN_00a3795c(aiStack_a8[0] + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar9,aiStack_128);
        }
        func_0x00642448(aiStack_128,iRam0074f6e0 + 0x74f52a,*param_3,*(undefined4 *)(iVar6 + 8));
        func_0x00642448(aiStack_a8,iRam0074f6e4 + 0x74f53a,*param_2,*(undefined4 *)(iVar6 + 8));
        puVar4 = *(undefined4 **)(iVar5 + iRam0074f6e8);
        iVar9 = func_0x00ea5b8c(*puVar4,aiStack_a8);
        if (iVar9 == 0) {
          func_0x00ea6074(*puVar4,aiStack_128,aiStack_a8);
          func_0x00a37990(&iStack_12c,iVar6 + 8);
          FUN_007b20e4(param_4,&iStack_12c,0);
code_r0x0074f578:
          iVar9 = iStack_12c + -0xc;
          if ((iVar9 != iVar2) && (iVar1 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar1 < 1)) {
            FUN_00a3796c(iVar9,auStack_130);
          }
        }
      }
    }
    func_0x00a37990(aiStack_128,param_2);
    func_0x00a37990(aiStack_a8,param_3);
    auto_0074f438((int)(uintptr_t)(param_1), (undefined4 *)(uintptr_t)(aiStack_128), (undefined4 *)(uintptr_t)(aiStack_a8), (int)(uintptr_t)(param_4), (int)(uintptr_t)(iVar6));
    iVar6 = aiStack_a8[0] + -0xc;
    if ((iVar6 != iVar2) && (iVar9 = FUN_00a3795c(aiStack_a8[0] + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar6,&iStack_12c);
    }
    iVar6 = aiStack_128[0] + -0xc;
    if ((iVar6 == iVar2) || (iVar9 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), 0 < iVar9)) {
      iVar6 = *piVar8;
      iVar7 = iVar7 + 1;
      if (piVar8[1] - iVar6 >> 2 <= iVar7) {
        return;
      }
    }
    else {
      FUN_00a3796c(iVar6,aiStack_a8);
      iVar6 = *piVar8;
      iVar7 = iVar7 + 1;
      if (piVar8[1] - iVar6 >> 2 <= iVar7) {
        return;
      }
    }
  } while( true );
}





static undefined4 * auto_0074fd00(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar8 = iRam0074fe70 + 0x74fd16;
  puVar4 = *(undefined4 **)(iVar8 + iRam0074fe74);
  uVar7 = *puVar4;
  func_0x00a37990(aiStack_2c,param_3);
  iVar1 = func_0x007363b0(uVar7,0,aiStack_2c);
  iVar8 = *(int *)(iVar8 + iRam0074fe78);
  iVar9 = aiStack_2c[0] + -0xc;
  if ((iVar9 != iVar8) && (iVar3 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iVar9,auStack_30);
  }
  if (iVar1 == 0) {
    uVar7 = *puVar4;
    func_0x00a37990(aiStack_2c,param_3);
    iVar1 = func_0x007363b0(uVar7,1,aiStack_2c);
    iVar9 = aiStack_2c[0] + -0xc;
    if ((iVar9 != iVar8) && (iVar3 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
      FUN_00a3796c(iVar9,auStack_30);
    }
    uVar7 = uRam0074fe80;
    if (iVar1 == 0) {
      *param_1 = uRam0074fe80;
      param_1[1] = uVar7;
      param_1[2] = uVar7;
      return param_1;
    }
  }
  func_0x00a37990(aiStack_2c,param_4);
  iVar9 = func_0x0074f9b4(param_2,aiStack_2c);
  if ((aiStack_2c[0] + -0xc != iVar8) &&
     (iVar8 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar8 < 1)) {
    FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_30);
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  uVar7 = *(undefined4 *)(iVar1 + 0x10);
  uVar6 = *(undefined4 *)(iVar1 + 0x18);
  if (iVar9 == 0) {
    uVar2 = func_0x00a37dd4(uRam0074fe7c,*(undefined4 *)(iVar1 + 0x24));
  }
  else if (iVar9 == 3) {
    uVar2 = func_0x00a37dd4(uRam0074fe7c,*(undefined4 *)(iVar1 + 0x1c));
    uVar7 = func_0x00a37dd4(uRam0074fe7c,*(undefined4 *)(iVar1 + 0x24));
  }
  else {
    uVar2 = uVar7;
    uVar7 = uVar6;
    if (iVar9 == 1) {
      uVar7 = func_0x00a37dd4(uRam0074fe7c,*(undefined4 *)(iVar1 + 0x1c));
      uVar2 = uVar6;
    }
  }
  param_1[1] = uVar5;
  *param_1 = uVar2;
  param_1[2] = uVar7;
  return param_1;
}





static undefined4 * auto_0074fe84(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar6 = iRam0074fffc + 0x74fe9a;
  puVar3 = *(undefined4 **)(iVar6 + iRam00750000);
  uVar5 = *puVar3;
  func_0x00a37990(aiStack_2c,param_3);
  iVar1 = func_0x007363b0(uVar5,0,aiStack_2c);
  iVar6 = *(int *)(iVar6 + iRam00750004);
  iVar8 = aiStack_2c[0] + -0xc;
  if ((iVar8 != iVar6) && (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iVar8,auStack_30);
  }
  if (iVar1 == 0) {
    uVar5 = *puVar3;
    func_0x00a37990(aiStack_2c,param_3);
    iVar1 = func_0x007363b0(uVar5,1,aiStack_2c);
    iVar8 = aiStack_2c[0] + -0xc;
    if ((iVar8 != iVar6) && (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(iVar8,auStack_30);
    }
    uVar5 = uRam0075000c;
    if (iVar1 == 0) {
      *param_1 = uRam0075000c;
      param_1[1] = uVar5;
      param_1[2] = uVar5;
      return param_1;
    }
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x1c);
  uVar4 = *(undefined4 *)(iVar1 + 0x20);
  uVar7 = *(undefined4 *)(iVar1 + 0x24);
  func_0x00a37990(aiStack_2c,param_4);
  iVar8 = func_0x0074f9b4(param_2,aiStack_2c);
  if ((aiStack_2c[0] + -0xc != iVar6) &&
     (iVar6 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_30);
  }
  if (iVar8 == 0) {
    uVar5 = func_0x00a37dd4(uRam00750008,*(undefined4 *)(iVar1 + 0x18));
    uVar7 = *(undefined4 *)(iVar1 + 0x1c);
  }
  else if (iVar8 == 3) {
    uVar5 = func_0x00a37dd4(uRam00750008,*(undefined4 *)(iVar1 + 0x10));
    uVar7 = func_0x00a37dd4(uRam00750008,*(undefined4 *)(iVar1 + 0x18));
  }
  else if (iVar8 == 1) {
    uVar5 = *(undefined4 *)(iVar1 + 0x24);
    uVar7 = func_0x00a37dd4(uRam00750008,*(undefined4 *)(iVar1 + 0x10));
  }
  *param_1 = uVar5;
  param_1[2] = uVar7;
  param_1[1] = uVar4;
  return param_1;
}





static void auto_00756cd8(int param_1, int param_2, undefined4 param_3, int param_4, short param_5, short param_6, short param_7, undefined4 *param_8, undefined4 param_9){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  int iVar26;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [6];
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar13 = (intptr_t)param_5;
  iVar14 = (intptr_t)param_6;
  iVar15 = (intptr_t)param_7;
  func_0x00a37990(&iStack_60,param_3);
  iVar1 = func_0x0074d298(param_1,&iStack_60,0);
  if ((iStack_60 + -0xc != *(int *)(iRam00756f20 + 0x756d26)) &&
     (iVar4 = FUN_00a3795c(iStack_60 + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(iStack_60 + -0xc,&iStack_6c);
  }
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)(iVar1 + 0x4c);
  if (((intptr_t)*(int **)(iVar1 + 0x50) - (intptr_t)piVar2 >> 3) * -0x49249249 < 1) {
code_r0x00756d7a:
    aiStack_58[0] = 0;
    aiStack_58[1] = 0;
    aiStack_58[2] = 0;
    aiStack_58[3] = 0;
    aiStack_58[4] = 0;
    aiStack_58[5] = 0;
    puStack_40 = (undefined4 *)0x0;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    puStack_2c = (undefined4 *)0x0;
    iStack_6c = param_4;
    iStack_60 = param_2;
    func_0x007550d0(aiStack_58,&iStack_6c);
    aiStack_58[4] = aiStack_58[3];
    iStack_6c = FUN_00a379d0(iVar13);
    uStack_68 = FUN_00a379d0(iVar14);
    uStack_64 = FUN_00a379d0(iVar15);
    func_0x00752aac(aiStack_58 + 3,&iStack_6c);
    puStack_3c = puStack_40;
    if (puStack_40 == puStack_38) {
      func_0x0075350c(&puStack_40,param_8);
    }
    else {
      if (puStack_40 != (undefined4 *)0x0) {
        uVar9 = param_8[1];
        uVar24 = param_8[2];
        *puStack_40 = *param_8;
        puStack_40[1] = uVar9;
        puStack_40[2] = uVar24;
        puStack_40[3] = param_8[3];
      }
      puStack_3c = puStack_40 + 4;
    }
    puStack_30 = puStack_34;
    if (puStack_2c == puStack_34) {
      func_0x00751c04(&puStack_34,&param_9);
    }
    else {
      if (puStack_34 != (undefined4 *)0x0) {
        *puStack_34 = param_9;
      }
      puStack_30 = puStack_34 + 1;
    }
    iVar13 = *(int *)(iVar1 + 0x50);
    if (iVar13 == *(int *)(iVar1 + 0x54)) {
      func_0x00755994(iVar1 + 0x4c,&iStack_60);
    }
    else {
      iVar14 = 0;
      if (iVar13 != 0) {
        func_0x00755780(iVar13,&iStack_60);
        iVar14 = *(int *)(iVar1 + 0x50);
      }
      *(int *)(iVar1 + 0x50) = iVar14 + 0x38;
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    if (puStack_34 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    if (puStack_40 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    if (aiStack_58[3] != 0) {
      FUN_00a379c4();
    }
    if (aiStack_58[0] == 0) {
      return;
    }
    FUN_00a379c4();
    return;
  }
  if (*piVar2 != param_2) {
    do {
      piVar2 = piVar2 + 0xe;
      if (*(int **)(iVar1 + 0x50) == piVar2) goto code_r0x00756d7a;
    } while (*piVar2 != param_2);
  }
  piVar16 = (int *)piVar2[3];
  piVar3 = (int *)piVar2[2];
  puVar17 = (undefined4 *)((intptr_t)piVar16 - (intptr_t)piVar3 >> 2);
  if (puVar17 == (undefined4 *)0x0) {
    piVar2[3] = (intptr_t)piVar3;
    iStack_60 = param_4;
    if (piVar3 == (int *)piVar2[4]) {
      func_0x007550d0(piVar2 + 2,&iStack_60);
    }
    else {
      if (piVar3 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        *piVar3 = param_4;
        iVar1 = piVar2[3];
      }
      piVar2[3] = iVar1 + 4;
    }
    piVar2[6] = piVar2[5];
    iStack_60 = FUN_00a379d0(iVar13);
    uStack_5c = FUN_00a379d0(iVar14);
    aiStack_58[0] = FUN_00a379d0(iVar15);
    func_0x00752aac(piVar2 + 5,&iStack_60);
    puVar17 = (undefined4 *)piVar2[8];
    piVar2[9] = (intptr_t)puVar17;
    if (puVar17 == (undefined4 *)piVar2[10]) {
      func_0x0075350c(piVar2 + 8,param_8);
    }
    else {
      iVar1 = 0;
      if (puVar17 != (undefined4 *)0x0) {
        uVar9 = param_8[1];
        uVar24 = param_8[2];
        *puVar17 = *param_8;
        puVar17[1] = uVar9;
        puVar17[2] = uVar24;
        puVar17[3] = param_8[3];
        iVar1 = piVar2[9];
      }
      piVar2[9] = iVar1 + 0x10;
    }
    puVar17 = (undefined4 *)piVar2[0xb];
    piVar2[0xc] = (intptr_t)puVar17;
    if ((undefined4 *)piVar2[0xd] == puVar17) {
      func_0x00751c04(piVar2 + 0xb,&param_9);
      return;
    }
    iVar1 = 0;
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = param_9;
      iVar1 = piVar2[0xc];
    }
    piVar2[0xc] = iVar1 + 4;
    return;
  }
  puVar18 = (undefined4 *)((intptr_t)puVar17 + -1);
  puVar25 = (undefined4 *)0x0;
  if ((intptr_t)puVar17 < 1) {
    puVar25 = puVar18;
  }
  puStack_88 = (undefined4 *)piVar3[(intptr_t)puVar18];
  if ((intptr_t)puStack_88 < param_4) {
    puVar25 = puVar17;
  }
  puVar19 = puVar18;
  while ((intptr_t)puVar25 < (intptr_t)puVar19) {
    puVar7 = (undefined4 *)(((intptr_t)puVar25 + (intptr_t)puVar19) / 2);
    iVar1 = piVar3[(intptr_t)puVar7];
    puVar8 = puVar7;
    if (param_4 < iVar1) {
      while( true ) {
        if ((intptr_t)puVar8 <= (intptr_t)puVar25) goto code_r0x00756f3e;
        puVar7 = (undefined4 *)(((intptr_t)puVar25 + (intptr_t)puVar8) / 2);
        iVar1 = piVar3[(intptr_t)puVar7];
        if (iVar1 <= param_4) break;
        puVar8 = puVar7;
      }
    }
    else {
      puVar8 = puVar19;
    }
    if (param_4 <= iVar1) {
      return;
    }
    puVar19 = puVar8;
    puVar25 = (undefined4 *)((intptr_t)puVar7 + 1);
  }
code_r0x00756f3e:
  puVar19 = (undefined4 *)((intptr_t)puVar17 + 1);
  if (puVar17 < puVar19) {
    if (piVar2[4] - (intptr_t)piVar16 >> 2 == 0) {
      puStack_88 = (undefined4 *)0x1;
      if ((undefined4 *)0x1 < puVar17) {
        puStack_88 = puVar17;
      }
      puStack_88 = (undefined4 *)((intptr_t)puStack_88 + (intptr_t)puVar17);
      if ((puStack_88 < puVar17) || (puRam007574bc < puStack_88)) {
        puStack_88 = (undefined4 *)0xfffffffc;
code_r0x00757450:
        piVar6 = (int *)FUN_00a37a0c(puStack_88);
        piVar3 = (int *)piVar2[2];
        piVar16 = (int *)piVar2[3];
      }
      else {
        if (puStack_88 != (undefined4 *)0x0) {
          puStack_88 = (undefined4 *)((intptr_t)puStack_88 * 4);
          goto code_r0x00757450;
        }
        piVar6 = (int *)0x0;
        puStack_88 = (undefined4 *)0x0;
      }
      if (piVar3 == piVar16) {
        piVar3 = piVar6;
      }
      else {
        piVar11 = piVar6;
        piVar21 = piVar3;
        do {
          if (piVar11 != (int *)0x0) {
            *piVar11 = *piVar21;
          }
          piVar21 = piVar21 + 1;
          piVar11 = piVar11 + 1;
        } while (piVar16 != piVar21);
        piVar3 = piVar6 + ((uintptr_t)((intptr_t)piVar16 - (intptr_t)(piVar3 + 1)) >> 2) + 1;
      }
      iVar1 = 1;
      piVar16 = piVar3;
      do {
        iVar1 = iVar1 + -1;
        *piVar16 = 0;
        piVar16 = piVar16 + 1;
      } while (iVar1 != 0);
      if (piVar2[2] != 0) {
        FUN_00a379c4();
      }
      piVar2[2] = (intptr_t)piVar6;
      piVar2[3] = (intptr_t)(piVar3 + 1);
      piVar2[4] = (intptr_t)piVar6 + (intptr_t)puStack_88;
    }
    else {
      iVar1 = 1;
      do {
        iVar1 = iVar1 + -1;
        *piVar16 = 0;
        piVar16 = piVar16 + 1;
      } while (iVar1 != 0);
      piVar2[3] = piVar2[3] + 4;
    }
  }
  else if (puVar19 < puVar17) {
    piVar2[3] = (intptr_t)(piVar3 + (intptr_t)puVar17 + 1);
  }
  puVar10 = (undefined4 *)piVar2[5];
  puVar7 = (undefined4 *)piVar2[6];
  iVar1 = (intptr_t)puVar7 - (intptr_t)puVar10 >> 2;
  puVar8 = (undefined4 *)(iVar1 * -0x55555555);
  if (puVar19 <= puVar8) {
    if (puVar19 < puVar8) {
      piVar2[6] = (intptr_t)(puVar10 + (intptr_t)puVar19 * 3);
    }
    goto code_r0x00756fb4;
  }
  puStack_88 = (undefined4 *)((intptr_t)puVar19 + iVar1 * 0x55555555);
  if (puStack_88 == (undefined4 *)0x0) goto code_r0x00756fb4;
  if (puStack_88 <= (undefined4 *)((piVar2[7] - (intptr_t)puVar7 >> 2) * -0x55555555)) {
    piVar2[6] = (intptr_t)(puVar7 + (intptr_t)puStack_88 * 3);
    goto code_r0x00756fb4;
  }
  if ((undefined4 *)((intptr_t)puRam007574b4 + iVar1 * 0x55555555) < puStack_88) goto code_r0x00757470;
  puStack_84 = puStack_88;
  if (puStack_88 < puVar8) {
    puStack_84 = puVar8;
  }
  puStack_84 = (undefined4 *)((intptr_t)puStack_84 + (intptr_t)puVar8);
  if ((puStack_84 < puVar8) || (puRam007574b4 < puStack_84)) {
    puStack_84 = (undefined4 *)0xfffffffc;
code_r0x007572e6:
    puVar8 = (undefined4 *)FUN_00a37a0c(puStack_84);
    puVar10 = (undefined4 *)piVar2[5];
    puVar7 = (undefined4 *)piVar2[6];
  }
  else {
    if (puStack_84 != (undefined4 *)0x0) {
      puStack_84 = (undefined4 *)((intptr_t)puStack_84 * 0xc);
      goto code_r0x007572e6;
    }
    puVar8 = (undefined4 *)0x0;
    puStack_84 = (undefined4 *)0x0;
  }
  if (puVar7 == puVar10) {
    puVar10 = puVar8;
  }
  else {
    puVar23 = puVar10;
    puVar12 = puVar8;
    do {
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *puVar23;
        puVar12[1] = puVar23[1];
        puVar12[2] = puVar23[2];
      }
      puVar23 = puVar23 + 3;
      puVar12 = puVar12 + 3;
    } while (puVar23 != puVar7);
    uVar5 = (intptr_t)puVar7 - (intptr_t)(puVar10 + 3);
    puVar7 = (undefined4 *)piVar2[5];
    puVar10 = puVar8 + (((uVar5 >> 2) * iRam007574b8 & 0x3fffffff) + 1) * 3;
  }
  puStack_88 = puVar10 + (intptr_t)puStack_88 * 3;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_00a379c4();
  }
  piVar2[5] = (intptr_t)puVar8;
  piVar2[6] = (intptr_t)puStack_88;
  piVar2[7] = (intptr_t)puVar8 + (intptr_t)puStack_84;
code_r0x00756fb4:
  puVar8 = (undefined4 *)piVar2[8];
  puVar10 = (undefined4 *)piVar2[9];
  puVar7 = (undefined4 *)((intptr_t)puVar10 - (intptr_t)puVar8 >> 4);
  if (puVar7 < puVar19) {
    puStack_88 = (undefined4 *)((intptr_t)puVar19 - (intptr_t)puVar7);
    if (puStack_88 != (undefined4 *)0x0) {
      if ((undefined4 *)(piVar2[10] - (intptr_t)puVar10 >> 4) < puStack_88) {
        if ((undefined4 *)((intptr_t)puRam007574c0 - (intptr_t)puVar7) < puStack_88) goto code_r0x00757470;
        puVar23 = puStack_88;
        if (puStack_88 < puVar7) {
          puVar23 = puVar7;
        }
        puVar23 = (undefined4 *)((intptr_t)puVar23 + (intptr_t)puVar7);
        if ((puVar23 < puVar7) || (puRam007574c0 < puVar23)) {
          iStack_80 = -0x10;
          goto code_r0x0075743a;
        }
        if (puVar23 != (undefined4 *)0x0) goto code_r0x00757478;
        iStack_80 = 0;
        puStack_84 = (undefined4 *)0x0;
        goto code_r0x00757326;
      }
      puVar8 = puStack_88;
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0x3f800000;
        }
        puVar8 = (undefined4 *)((intptr_t)puVar8 - 1);
        puVar10 = puVar10 + 4;
      } while (puVar8 != (undefined4 *)0x0);
      piVar2[9] = (intptr_t)puStack_88 * 0x10 + piVar2[9];
    }
  }
  else if (puVar19 < puVar7) {
    piVar2[9] = (intptr_t)(puVar8 + (intptr_t)puVar19 * 4);
  }
  while( true ) {
    puVar8 = (undefined4 *)piVar2[0xb];
    puVar10 = (undefined4 *)piVar2[0xc];
    puVar7 = (undefined4 *)((intptr_t)puVar10 - (intptr_t)puVar8 >> 2);
    if (puVar19 <= puVar7) break;
    puVar19 = (undefined4 *)((intptr_t)puVar19 - (intptr_t)puVar7);
    if (puVar19 == (undefined4 *)0x0) goto code_r0x00756fe4;
    if (puVar19 <= (undefined4 *)(piVar2[0xd] - (intptr_t)puVar10 >> 2)) {
      puVar8 = puVar19;
      do {
        puVar8 = (undefined4 *)((intptr_t)puVar8 - 1);
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      } while (puVar8 != (undefined4 *)0x0);
      piVar2[0xc] = (intptr_t)puVar19 * 4 + piVar2[0xc];
      goto code_r0x00756fe4;
    }
    if (puVar19 <= (undefined4 *)((intptr_t)puRam007574bc - (intptr_t)puVar7)) {
      puStack_88 = puVar19;
      if (puVar19 < puVar7) {
        puStack_88 = puVar7;
      }
      puStack_88 = (undefined4 *)((intptr_t)puStack_88 + (intptr_t)puVar7);
      if ((puStack_88 < puVar7) || (puRam007574bc < puStack_88)) {
        puStack_88 = (undefined4 *)0xfffffffc;
code_r0x00757424:
        puVar7 = (undefined4 *)FUN_00a37a0c(puStack_88);
        puVar8 = (undefined4 *)piVar2[0xb];
        puVar10 = (undefined4 *)piVar2[0xc];
      }
      else {
        if (puStack_88 != (undefined4 *)0x0) {
          puStack_88 = (undefined4 *)((intptr_t)puStack_88 * 4);
          goto code_r0x00757424;
        }
        puVar7 = (undefined4 *)0x0;
        puStack_88 = (undefined4 *)0x0;
      }
      if (puVar10 == puVar8) {
        puVar8 = puVar7;
      }
      else {
        puVar23 = puVar7;
        puVar12 = puVar8;
        do {
          if (puVar23 != (undefined4 *)0x0) {
            *puVar23 = *puVar12;
          }
          puVar12 = puVar12 + 1;
          puVar23 = puVar23 + 1;
        } while (puVar10 != puVar12);
        puVar8 = puVar7 + ((uintptr_t)((intptr_t)puVar10 - (intptr_t)(puVar8 + 1)) >> 2) + 1;
      }
      puVar10 = puVar8;
      puVar23 = puVar19;
      do {
        puVar23 = (undefined4 *)((intptr_t)puVar23 - 1);
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      } while (puVar23 != (undefined4 *)0x0);
      if (piVar2[0xb] != 0) {
        FUN_00a379c4();
      }
      piVar2[0xc] = (intptr_t)(puVar8 + (intptr_t)puVar19);
      piVar2[0xb] = (intptr_t)puVar7;
      piVar2[0xd] = (intptr_t)puVar7 + (intptr_t)puStack_88;
      goto code_r0x00756fe4;
    }
code_r0x00757470:
    puVar23 = (undefined4 *)func_0x00a37d24(iRam007574c4 + 0x757476);
code_r0x00757478:
    iStack_80 = (intptr_t)puVar23 << 4;
code_r0x0075743a:
    puStack_84 = (undefined4 *)FUN_00a37a0c(iStack_80);
    puVar8 = (undefined4 *)piVar2[8];
    puVar10 = (undefined4 *)piVar2[9];
code_r0x00757326:
    if (puVar8 == puVar10) {
      puVar8 = puStack_84;
    }
    else {
      puVar7 = puStack_84;
      puVar23 = puVar8;
      do {
        if (puVar7 != (undefined4 *)0x0) {
          uVar9 = puVar23[1];
          uVar24 = puVar23[2];
          *puVar7 = *puVar23;
          puVar7[1] = uVar9;
          puVar7[2] = uVar24;
          puVar7[3] = puVar23[3];
        }
        puVar23 = puVar23 + 4;
        puVar7 = puVar7 + 4;
      } while (puVar23 != puVar10);
      puVar8 = puStack_84 + (((uintptr_t)((intptr_t)puVar23 - (intptr_t)(puVar8 + 4)) >> 4) + 1) * 4;
    }
    puVar7 = puStack_88;
    puVar10 = puVar8;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0x3f800000;
      }
      puVar7 = (undefined4 *)((intptr_t)puVar7 - 1);
      puVar10 = puVar10 + 4;
    } while (puVar7 != (undefined4 *)0x0);
    if (piVar2[8] != 0) {
      FUN_00a379c4();
    }
    piVar2[9] = (intptr_t)(puVar8 + (intptr_t)puStack_88 * 4);
    piVar2[8] = (intptr_t)puStack_84;
    piVar2[10] = iStack_80 + (intptr_t)puStack_84;
  }
  if (puVar19 < puVar7) {
    piVar2[0xc] = (intptr_t)(puVar8 + (intptr_t)puVar17 + 1);
  }
code_r0x00756fe4:
  if ((intptr_t)puVar18 < (intptr_t)puVar25) {
    iVar22 = (intptr_t)puVar25 << 2;
  }
  else {
    iVar20 = (intptr_t)puVar17 * 0xc;
    iVar4 = (intptr_t)puVar17 << 4;
    iVar22 = (intptr_t)puVar25 * 4;
    iVar1 = (intptr_t)puVar18 * 4 + 4;
    do {
      iVar26 = iVar1 + -4;
      *(undefined4 *)(piVar2[2] + iVar1) = *(undefined4 *)(piVar2[2] + iVar26);
      puVar18 = (undefined4 *)(piVar2[5] + iVar20);
      iVar20 = iVar20 + -0xc;
      puVar17 = (undefined4 *)(piVar2[5] + iVar20);
      *puVar18 = *puVar17;
      puVar18[1] = puVar17[1];
      puVar18[2] = puVar17[2];
      puVar18 = (undefined4 *)(piVar2[8] + iVar4);
      iVar4 = iVar4 + -0x10;
      puVar17 = (undefined4 *)(piVar2[8] + iVar4);
      *puVar18 = *puVar17;
      puVar18[1] = puVar17[1];
      puVar18[2] = puVar17[2];
      puVar18[3] = puVar17[3];
      *(undefined4 *)(piVar2[0xb] + iVar1) = *(undefined4 *)(piVar2[0xb] + iVar26);
      iVar1 = iVar26;
    } while (iVar26 != iVar22);
  }
  *(int *)(piVar2[2] + iVar22) = param_4;
  puVar17 = (undefined4 *)((intptr_t)puVar25 * 0xc + piVar2[5]);
  uVar9 = FUN_00a379d0(iVar13);
  *puVar17 = uVar9;
  uVar9 = FUN_00a379d0(iVar14);
  puVar17[1] = uVar9;
  uVar9 = FUN_00a379d0(iVar15);
  puVar17[2] = uVar9;
  puVar17 = (undefined4 *)((intptr_t)puVar25 * 0x10 + piVar2[8]);
  *puVar17 = *param_8;
  puVar17[1] = param_8[1];
  puVar17[2] = param_8[2];
  puVar17[3] = param_8[3];
  *(undefined4 *)(piVar2[0xb] + iVar22) = param_9;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}





/* WARNING: Possible PIC construction at 0x00756c0e: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static int auto_007563d0(int param_1, undefined4 *param_2, undefined4 param_3, int param_4, int *param_5, char param_6, undefined4 param_7, undefined4 param_8){
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 extraout_r1;
  ushort uVar10;
  int *piVar11;
  int *extraout_r2;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  uint *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint *puVar21;
  int iVar22;
  uint *puVar23;
  bool bVar24;
  undefined8 uVar25;
  int iStack_98;
  uint *puStack_94;
  int iStack_78;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  int iStack_50;
  uint *puStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar18 = iRam007566fc + 0x7563f0;
  piVar2 = (int *)func_0x00ea558c(**(undefined4 **)(iVar18 + iRam00756700),*param_2,1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar3 = (**(code **)(*piVar2 + 0x30))();
  piVar4 = (int *)func_0x00642370();
  (**(code **)(*piVar2 + 8))(piVar2,piVar4,uVar3);
  (**(code **)(*piVar2 + 0x34))(piVar2);
  (**(code **)(*piVar2 + 4))(piVar2);
  uStack_34 = 0x40;
  iStack_3c = (intptr_t)piVar4 + uVar3;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = uRam00756704;
  piStack_40 = piVar4;
  if (((uVar3 < 4) || ((int *)(iStack_3c + -4) < piVar4)) ||
     (iVar5 = func_0x0075096c(*piVar4 + (intptr_t)piVar4), iVar5 == 0)) {
code_r0x0075644e:
    func_0x006424a8(piVar4);
    return 0;
  }
  piVar11 = (int *)(*piVar4 + (intptr_t)piVar4);
  piVar2 = piVar11;
  if (piVar11 == (int *)0x0) {
    func_0x00756c58();
    piVar2 = extraout_r2;
  }
  puVar14 = (ushort *)((intptr_t)piVar2 - *piVar2);
  uVar10 = *puVar14;
  if (uVar10 < 9) {
    iVar13 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    uVar20 = 0;
    if (puVar14[4] != 0) {
      uVar20 = *(undefined4 *)((intptr_t)piVar11 + (uintptr_t)puVar14[4]);
    }
    *(undefined4 *)(param_1 + 0x10) = uVar20;
    iVar13 = 0;
    if ((0x12 < uVar10) && (puVar14[9] != 0)) {
      iVar13 = (intptr_t)*(short *)((intptr_t)piVar11 + (uintptr_t)puVar14[9]);
    }
  }
  iVar8 = iRam00756708;
  *(int *)(param_1 + 0x2c) = iVar13;
  bVar24 = 1 < (uintptr_t)(param_4 + iVar8);
  uVar20 = **(undefined4 **)(iVar18 + iRam0075670c);
  func_0x00a37990(&iStack_48,param_3);
  iVar13 = func_0x00a457c0(uVar20,&iStack_48,0xffffffff,0xffffffff,0);
  puVar15 = *(uint **)(iVar18 + iRam00756710);
  puVar21 = (uint *)(iStack_48 + -0xc);
  if ((puVar21 != puVar15) && (iVar8 = FUN_00a3795c(iStack_48 + -4,0xffffffff), iVar8 < 1)) {
    FUN_00a3796c(puVar21,&puStack_4c);
  }
  if (iVar13 == 0) {
    iVar22 = iRam00756718;
    if (bVar24) {
      iVar8 = *(int *)(param_1 + 0x10);
      if (iVar8 != param_4) {
        puVar17 = *(undefined4 **)(iVar18 + iRam00756ccc);
        iVar18 = func_0x009ff194(*puVar17);
        if (iVar8 != iVar18) {
          uVar20 = func_0x00a64b2c();
          uVar25 = func_0x00a021a8(*puVar17);
          iVar18 = func_0x00a64b5c(uVar20,*(undefined4 *)(param_1 + 0x10),(intptr_t)uVar25,
                                   (intptr_t)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(param_1 + 0x10))
          ;
          if (iVar18 == 0) {
            func_0x00785104();
            iVar18 = func_0x00786860();
            if (iVar18 == 0) goto code_r0x0075644e;
          }
        }
      }
      iVar22 = iRam00756cd0;
      if (*(int *)(param_1 + 0x2c) == 99) goto code_r0x0075644e;
    }
    iStack_50 = 0;
    iVar8 = 0;
    if (param_4 == iVar22) goto code_r0x007565ca;
code_r0x007565a0:
    iStack_78 = 0;
    uStack_5c = 0;
    puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
    uVar10 = *puVar14;
    if (4 < uVar10) goto code_r0x007565f0;
code_r0x007565b2:
    *(undefined2 *)(param_1 + 0x56) = 0;
    uVar9 = 0;
  }
  else {
    if ((bVar24) && (iVar8 = *(int *)(iVar13 + 0xc), iVar8 != param_4)) {
      puVar17 = *(undefined4 **)(iVar18 + iRam00756714);
      iVar22 = func_0x009ff194(*puVar17);
      if (iVar8 != iVar22) {
        uVar20 = func_0x00a64b2c();
        uVar25 = func_0x00a021a8(*puVar17);
        iVar8 = func_0x00a64b5c(uVar20,*(undefined4 *)(iVar13 + 0xc),(intptr_t)uVar25,
                                (intptr_t)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar13 + 0xc));
        if (iVar8 == 0) goto code_r0x0075644e;
      }
    }
    iStack_50 = 0;
    iVar8 = iStack_50;
    if ((param_4 != iRam00756718) && (iVar22 = *(int *)(iVar13 + 0xc), iVar22 != param_4)) {
      puVar17 = *(undefined4 **)(iVar18 + iRam00756714);
      iVar18 = func_0x009ff194(*puVar17);
      iVar8 = iStack_50;
      if (iVar22 != iVar18) {
        uVar20 = func_0x00a64b2c();
        uVar25 = func_0x00a021a8(*puVar17);
        iVar18 = func_0x00a64b5c(uVar20,*(undefined4 *)(iVar13 + 0xc),(intptr_t)uVar25,
                                 (intptr_t)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar13 + 0xc));
        iVar8 = iStack_50;
        if (iVar18 == 0) goto code_r0x007565a0;
      }
    }
code_r0x007565ca:
    iStack_50 = iVar8;
    iStack_78 = FUN_00a37a0c(0x18);
    *(undefined4 *)(iStack_78 + 4) = 0;
    *(undefined4 *)(iStack_78 + 8) = 0;
    *(undefined4 *)(iStack_78 + 0x14) = 0;
    *(int *)(iStack_78 + 0xc) = iStack_78 + 4;
    *(int *)(iStack_78 + 0x10) = iStack_78 + 4;
    uStack_5c = 1;
    puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
    uVar10 = *puVar14;
    if (uVar10 < 5) goto code_r0x007565b2;
code_r0x007565f0:
    piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[2]);
    if ((puVar14[2] != 0) && (iVar18 = (intptr_t)piVar2 + *piVar2, iVar18 != 0)) {
      iVar18 = iVar18 + 4;
      uVar20 = func_0x00642430(iVar18);
      func_0x00a37b14(param_1,iVar18,uVar20);
      puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
      uVar10 = *puVar14;
    }
    if (uVar10 < 7) goto code_r0x007565b2;
    piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[3]);
    if ((puVar14[3] != 0) && (iVar18 = (intptr_t)piVar2 + *piVar2, iVar18 != 0)) {
      iVar18 = iVar18 + 4;
      uVar20 = func_0x00642430(iVar18);
      func_0x00a37b14(param_1 + 4,iVar18,uVar20);
      puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
      uVar10 = *puVar14;
    }
    if (uVar10 < 0xf) goto code_r0x007565b2;
    piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[7]);
    if ((puVar14[7] != 0) && (iVar18 = (intptr_t)piVar2 + *piVar2, iVar18 != 0)) {
      iVar18 = iVar18 + 4;
      uVar20 = func_0x00642430(iVar18);
      func_0x00a37b14(param_1 + 8,iVar18,uVar20);
      puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
      uVar10 = *puVar14;
    }
    if (uVar10 < 0x11) goto code_r0x007565b2;
    piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[8]);
    if ((puVar14[8] != 0) && (iVar18 = (intptr_t)piVar2 + *piVar2, iVar18 != 0)) {
      iVar18 = iVar18 + 4;
      uVar20 = func_0x00642430(iVar18);
      func_0x00a37b14(param_1 + 0xc,iVar18,uVar20);
      puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
      uVar10 = *puVar14;
    }
    if (uVar10 < 0x15) goto code_r0x007565b2;
    uVar9 = 0;
    if (puVar14[10] != 0) {
      uVar9 = *(undefined2 *)((intptr_t)piVar11 + (uintptr_t)puVar14[10]);
    }
    *(undefined2 *)(param_1 + 0x56) = uVar9;
    uVar9 = 0;
    if ((0x18 < uVar10) && (puVar14[0xc] != 0)) {
      uVar9 = *(undefined2 *)((intptr_t)piVar11 + (uintptr_t)puVar14[0xc]);
    }
  }
  *(undefined2 *)(param_1 + 0x54) = uVar9;
  iVar18 = *(int *)(param_1 + 0x60);
  iVar8 = param_1 + 0x58;
  if (iVar18 != 0) {
    do {
      while( true ) {
        func_0x00751e00(iVar8,*(undefined4 *)(iVar18 + 0xc));
        iVar22 = *(int *)(iVar18 + 8);
        puVar21 = (uint *)(*(int *)(iVar18 + 0x10) + -0xc);
        if ((puVar21 == puVar15) ||
           (iVar6 = FUN_00a3795c(*(int *)(iVar18 + 0x10) + -4,0xffffffff), 0 < iVar6)) break;
        FUN_00a3796c(puVar21,&iStack_48);
        FUN_00a379c4(iVar18);
        iVar18 = iVar22;
        if (iVar22 == 0) goto code_r0x0075675a;
      }
      FUN_00a379c4(iVar18);
      iVar18 = iVar22;
    } while (iVar22 != 0);
code_r0x0075675a:
    puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
    uVar10 = *puVar14;
  }
  iVar18 = param_1 + 0x5c;
  *(int *)(param_1 + 100) = iVar18;
  *(int *)(param_1 + 0x68) = iVar18;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if ((0x16 < uVar10) && (piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[0xb]), puVar14[0xb] != 0)) {
    iStack_98 = 0;
    if ((intptr_t)piVar2 + *piVar2 != 0) {
      do {
        piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[0xb]);
        if (puVar14[0xb] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x7568a6);
          (*pcVar1)();
        }
        piVar2 = (int *)((intptr_t)piVar2 + *piVar2);
        if (*piVar2 <= iStack_98) goto code_r0x0075692c;
        iVar22 = 0;
        piVar2 = piVar2 + iStack_98 + 1;
        piVar2 = (int *)(*piVar2 + (intptr_t)piVar2);
        if ((4 < *(ushort *)((intptr_t)piVar2 - *piVar2)) &&
           (uVar3 = (uintptr_t)((ushort *)((intptr_t)piVar2 - *piVar2))[2],
           piVar16 = (int *)((intptr_t)piVar2 + uVar3), uVar3 != 0)) {
          iVar22 = (intptr_t)piVar16 + *piVar16;
        }
        func_0x00a37978(&puStack_4c,iVar22 + 4,auStack_58);
        puVar21 = puStack_4c;
        if (*(int *)(param_1 + 0x60) == 0) {
          iVar22 = iVar18;
code_r0x007568ac:
          iVar6 = FUN_00a37a0c(0x18);
          puVar21 = puStack_4c;
          *(uint **)(iVar6 + 0x10) = puStack_4c;
          *(undefined2 *)(iVar6 + 0x14) = 0;
          puStack_4c = puVar15 + 3;
          func_0x007552b4(&iStack_48,iVar8,iVar22,iVar6 + 0x10);
          iVar22 = iStack_48;
          if (iStack_44 == 0) {
            puVar23 = puVar21 + -3;
            if ((puVar23 != puVar15) && (iVar7 = FUN_00a3795c(puVar21 + -1,0xffffffff), iVar7 < 1))
            {
              FUN_00a3796c(puVar23,auStack_54);
            }
            FUN_00a379c4(iVar6);
          }
          else {
            iVar22 = func_0x00754fc8(iVar8,iStack_48,iStack_44,iVar6);
          }
          puStack_94 = puStack_4c + -3;
          puVar21 = puStack_4c;
        }
        else {
          puStack_94 = puStack_4c + -3;
          uVar3 = *puStack_94;
          iVar6 = *(int *)(param_1 + 0x60);
          iVar7 = iVar18;
          do {
            while( true ) {
              iVar22 = iVar6;
              uVar19 = *(uint *)(*(int *)(iVar22 + 0x10) + -0xc);
              uVar12 = uVar19;
              if (uVar3 < uVar19) {
                uVar12 = uVar3;
              }
              iVar6 = func_0x006423b8(*(int *)(iVar22 + 0x10),puVar21,uVar12);
              if (iVar6 == 0) {
                iVar6 = uVar19 - uVar3;
              }
              if (-1 < iVar6) break;
              piVar16 = (int *)(iVar22 + 0xc);
              iVar6 = *piVar16;
              iVar22 = iVar7;
              if (*piVar16 == 0) goto code_r0x0075683c;
            }
            iVar6 = *(int *)(iVar22 + 8);
            iVar7 = iVar22;
          } while (*(int *)(iVar22 + 8) != 0);
code_r0x0075683c:
          if (iVar18 == iVar22) goto code_r0x007568ac;
          uVar19 = *(uint *)(*(int *)(iVar22 + 0x10) + -0xc);
          uVar12 = uVar19;
          if (uVar3 < uVar19) {
            uVar12 = uVar3;
          }
          iVar6 = func_0x006423b8(puVar21,*(int *)(iVar22 + 0x10),uVar12);
          if (iVar6 == 0) {
            iVar6 = uVar3 - uVar19;
          }
          if (iVar6 < 0) goto code_r0x007568ac;
        }
        uVar9 = 0;
        if ((6 < *(ushort *)((intptr_t)piVar2 - *piVar2)) &&
           (uVar3 = (uintptr_t)((ushort *)((intptr_t)piVar2 - *piVar2))[3], uVar3 != 0)) {
          uVar9 = *(undefined2 *)((intptr_t)piVar2 + uVar3);
        }
        *(undefined2 *)(iVar22 + 0x14) = uVar9;
        if ((puStack_94 != puVar15) && (iVar22 = FUN_00a3795c(puVar21 + -1,0xffffffff), iVar22 < 1))
        {
          FUN_00a3796c(puStack_94,auStack_54);
        }
        iStack_98 = iStack_98 + 1;
        puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
      } while (0x16 < *puVar14);
      goto code_r0x0075689c;
    }
  }
code_r0x0075692c:
  func_0x00a37a18(param_1 + 0x28,param_3);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
  if (((10 < *puVar14) && (piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[5]), puVar14[5] != 0)) &&
     ((intptr_t)piVar2 + *piVar2 != 0)) {
    iVar18 = 0;
    do {
      piVar2 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar14[5]);
      if (puVar14[5] == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x7569d4);
        (*pcVar1)();
      }
      piVar2 = (int *)((intptr_t)piVar2 + *piVar2);
      if (*piVar2 <= iVar18) goto code_r0x007569d8;
      piVar2 = piVar2 + iVar18 + 1;
      puStack_4c = (uint *)FUN_00755c10(param_1,(intptr_t)piVar2 + *piVar2,iStack_78,&iStack_50,param_7);
      puVar17 = *(undefined4 **)(param_1 + 0x18);
      if (puVar17 == *(undefined4 **)(param_1 + 0x1c)) {
        func_0x0075502c(param_1 + 0x14,&puStack_4c);
      }
      else {
        iVar8 = 0;
        if (puVar17 != (undefined4 *)0x0) {
          *puVar17 = (undefined4)(uintptr_t)(puStack_4c);
          iVar8 = *(int *)(param_1 + 0x18);
        }
        *(int *)(param_1 + 0x18) = iVar8 + 4;
      }
      iVar18 = iVar18 + 1;
      puVar14 = (ushort *)((intptr_t)piVar11 - *piVar11);
    } while (10 < *puVar14);
code_r0x0075689c:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x7568a0);
    (*pcVar1)();
  }
code_r0x007569d8:
  if (((param_6 != '\0') && (iVar13 != 0)) && ((0 < iStack_50 && (*(int *)(iVar13 + 8) == 5)))) {
    *(short *)(param_1 + 0x54) = (short)iStack_50;
  }
  if (param_5 != (int *)0x0) {
    if (*param_5 == 0) {
      FUN_0074ee00(param_1,param_8,param_5[2],param_5[3],0,uStack_5c,param_8);
    }
    else if (*param_5 == 1) {
      iVar18 = param_5[2];
      iVar13 = param_5[3];
      func_0x00a37990(&puStack_4c,param_5 + 4);
      iVar18 = func_0x0074e734(param_1,extraout_r1,iVar18,iVar13,&puStack_4c,param_5[5],0,uStack_5c,
                               param_8);
      puVar21 = puStack_4c + -3;
      if ((puVar21 != puVar15) && (iVar13 = FUN_00a3795c(puStack_4c + -1,0xffffffff), iVar13 < 1)) {
        FUN_00a3796c(puVar21,auStack_54);
      }
      if (iVar18 == 0) {
        func_0x006424a8(piVar4);
        if (iStack_78 == 0) {
          return 0;
        }
        iVar18 = *(int *)(iStack_78 + 8);
        while (iVar18 != 0) {
          func_0x0073f78c(iStack_78,*(undefined4 *)(iVar18 + 0xc));
          iVar5 = *(int *)(iVar18 + 8);
          puVar21 = (uint *)(*(int *)(iVar18 + 0x10) + -0xc);
          if ((puVar21 != puVar15) &&
             (iVar13 = FUN_00a3795c(*(int *)(iVar18 + 0x10) + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(puVar21,&puStack_4c);
          }
          FUN_00a379c4(iVar18);
          iVar18 = iVar5;
        }
        goto code_r0x00756b02;
      }
    }
  }
  if (iStack_78 != 0) {
    if (*(int *)(iStack_78 + 0x14) != 0) {
      param_4 = param_4 + iRam00756cc8;
      func_0x00a37990(&puStack_4c,param_2);
      iVar18 = FUN_0074cd8c(param_1,&puStack_4c,iStack_78,-(uintptr_t)(param_4 != 0) | 3);
      puVar21 = puStack_4c + -3;
      if ((puVar21 != puVar15) && (iVar13 = FUN_00a3795c(puStack_4c + -1,0xffffffff), iVar13 < 1)) {
        FUN_00a3796c(puVar21,auStack_54);
      }
      if (iVar18 == 0) {
        func_0x006424a8(piVar4);
        iVar18 = *(int *)(iStack_78 + 8);
        while (iVar18 != 0) {
          func_0x0073f78c(iStack_78,*(undefined4 *)(iVar18 + 0xc));
          iVar5 = *(int *)(iVar18 + 8);
          puVar21 = (uint *)(*(int *)(iVar18 + 0x10) + -0xc);
          if ((puVar21 != puVar15) &&
             (iVar13 = FUN_00a3795c(*(int *)(iVar18 + 0x10) + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(puVar21,&puStack_4c);
          }
          FUN_00a379c4(iVar18);
          iVar18 = iVar5;
        }
code_r0x00756b02:
        FUN_00a379c4(iStack_78);
        return 0;
      }
    }
    iVar18 = *(int *)(iStack_78 + 8);
    while (iVar18 != 0) {
      func_0x0073f78c(iStack_78,*(undefined4 *)(iVar18 + 0xc));
      iVar13 = *(int *)(iVar18 + 8);
      puVar21 = (uint *)(*(int *)(iVar18 + 0x10) + -0xc);
      if ((puVar21 != puVar15) &&
         (iVar8 = FUN_00a3795c(*(int *)(iVar18 + 0x10) + -4,0xffffffff), iVar8 < 1)) {
        FUN_00a3796c(puVar21,&puStack_4c);
      }
      FUN_00a379c4(iVar18);
      iVar18 = iVar13;
    }
    FUN_00a379c4(iStack_78);
  }
  func_0x006424a8(piVar4);
  return iVar5;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static int auto_00755c10(undefined4 param_1, int *param_2, int param_3, int *param_4, undefined4 *param_5){
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined4 uStack_a4;
  int iStack_9c;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int *piStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar2 = FUN_00a37a0c(0x68);
  iVar18 = iRam00755f40 + 0x755c36;
  func_0x0074cca8();
  puVar11 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar7 = *puVar11;
  if (uVar7 < 5) goto code_r0x00756246;
  piVar15 = (int *)((intptr_t)param_2 + (uintptr_t)puVar11[2]);
  if ((puVar11[2] != 0) && (iVar16 = (intptr_t)piVar15 + *piVar15, iVar16 != 0)) {
    iVar16 = iVar16 + 4;
    uVar3 = func_0x00642430(iVar16);
    func_0x00a37b14(iVar2,iVar16,uVar3);
    puVar11 = (ushort *)((intptr_t)param_2 - *param_2);
    uVar7 = *puVar11;
  }
  if (uVar7 < 7) goto code_r0x00756246;
  piVar15 = (int *)((intptr_t)param_2 + (uintptr_t)puVar11[3]);
  if ((puVar11[3] != 0) && (iVar16 = (intptr_t)piVar15 + *piVar15, iVar16 != 0)) {
    iVar16 = iVar16 + 4;
    uVar3 = func_0x00642430(iVar16);
    func_0x00a37b14(iVar2 + 4,iVar16,uVar3);
    puVar11 = (ushort *)((intptr_t)param_2 - *param_2);
    uVar7 = *puVar11;
  }
  if (uVar7 < 9) goto code_r0x00756246;
  piVar15 = (int *)((intptr_t)param_2 + (uintptr_t)puVar11[4]);
  if ((puVar11[4] != 0) && (iVar16 = (intptr_t)piVar15 + *piVar15, iVar16 != 0)) {
    iVar16 = iVar16 + 4;
    uVar3 = func_0x00642430(iVar16);
    func_0x00a37b14(iVar2 + 8,iVar16,uVar3);
    puVar11 = (ushort *)((intptr_t)param_2 - *param_2);
    uVar7 = *puVar11;
  }
  if ((uVar7 < 0xb) || (puVar12 = (undefined4 *)((intptr_t)param_2 + (uintptr_t)puVar11[5]), puVar11[5] == 0))
  goto code_r0x00756246;
  uVar3 = *puVar12;
  uVar13 = puVar12[2];
  *(undefined4 *)(iVar2 + 0x10) = puVar12[1];
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(undefined4 *)(iVar2 + 0x14) = uVar13;
  puVar11 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar7 = *puVar11;
  if (uVar7 < 0xd) {
    uVar3 = 0;
    uVar13 = 0;
code_r0x007562d8:
    uVar14 = 0;
  }
  else {
    uVar3 = 0;
    if (puVar11[6] != 0) {
      uVar3 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)param_2 + (uintptr_t)puVar11[6]));
    }
    if (uVar7 < 0xf) {
      uVar13 = 0;
      uVar14 = 0;
    }
    else {
      if (puVar11[7] == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)param_2 + (uintptr_t)puVar11[7]));
      }
      if ((uVar7 < 0x11) || (puVar11[8] == 0)) goto code_r0x007562d8;
      uVar14 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)param_2 + (uintptr_t)puVar11[8]));
    }
  }
  func_0x00e5b780(&iStack_60,uVar3,uVar13,uVar14);
  *(int *)(iVar2 + 0x18) = iStack_60;
  *(undefined4 *)(iVar2 + 0x1c) = uStack_5c;
  *(int *)(iVar2 + 0x20) = iStack_58;
  *(int **)(iVar2 + 0x24) = piStack_54;
  if ((*(ushort *)((intptr_t)param_2 - *param_2) < 0x15) ||
     (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[10],
     puVar12 = (undefined4 *)((intptr_t)param_2 + uVar8), uVar8 == 0)) {
code_r0x00756246:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x75624a);
    (*pcVar1)();
  }
  uVar3 = *puVar12;
  uVar13 = puVar12[2];
  *(undefined4 *)(iVar2 + 0x30) = puVar12[1];
  *(undefined4 *)(iVar2 + 0x2c) = uVar3;
  *(undefined4 *)(iVar2 + 0x34) = uVar13;
  if ((*(ushort *)((intptr_t)param_2 - *param_2) < 0x13) ||
     (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[9], uVar8 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar8);
  }
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  bVar21 = true;
  if ((0x1a < *(ushort *)((intptr_t)param_2 - *param_2)) &&
     (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0xd], uVar8 != 0)) {
    bVar21 = *(char *)((intptr_t)param_2 + uVar8) != '\0';
  }
  *(bool *)(iVar2 + 100) = bVar21;
  puVar11 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar7 = *puVar11;
  if (uVar7 < 0x1d) {
    uVar3 = 0;
    uVar13 = 0;
code_r0x00756306:
    uVar14 = 0;
  }
  else {
    uVar3 = 0;
    if (puVar11[0xe] != 0) {
      uVar3 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)param_2 + (uintptr_t)puVar11[0xe]));
    }
    if (uVar7 < 0x1f) {
      uVar13 = 0;
      uVar14 = 0;
    }
    else {
      if (puVar11[0xf] == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)param_2 + (uintptr_t)puVar11[0xf]));
      }
      if ((uVar7 < 0x21) || (puVar11[0x10] == 0)) goto code_r0x00756306;
      uVar14 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)param_2 + (uintptr_t)puVar11[0x10]));
    }
  }
  func_0x00e5b780(&iStack_60,uVar3,uVar13,uVar14);
  *(int *)(iVar2 + 0x38) = iStack_60;
  *(undefined4 *)(iVar2 + 0x3c) = uStack_5c;
  *(int *)(iVar2 + 0x40) = iStack_58;
  *(int **)(iVar2 + 0x44) = piStack_54;
  if ((*(ushort *)((intptr_t)param_2 - *param_2) < 0x23) ||
     (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0x11], uVar8 == 0)) {
    uVar3 = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    if ((0x24 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
       (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0x12], uVar8 != 0))
    goto code_r0x00755e8a;
  }
  else {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar8);
    *(undefined4 *)(iVar2 + 0x48) = uVar3;
    if ((0x24 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
       (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0x12], uVar8 != 0)) {
code_r0x00755e8a:
      if (*(char *)((intptr_t)param_2 + uVar8) != '\0') {
        *(undefined1 *)(iVar2 + 0x66) = 1;
      }
    }
    iVar16 = func_0x00a37d6c(uVar3,0);
    if (iVar16 == 0) goto code_r0x00755ea6;
  }
  *(undefined4 *)(iVar2 + 0x48) = 0x3f800000;
code_r0x00755ea6:
  if (*(int *)(*(int *)(iVar2 + 8) + -0xc) != 0) {
    if (param_5 == (undefined4 *)0x0) {
      if (param_3 != 0) {
        puVar4 = (undefined1 *)func_0x00740e04(param_3,iVar2 + 8);
        *puVar4 = 1;
        *param_4 = *param_4 + 1;
      }
    }
    else {
      uVar3 = **(undefined4 **)(iVar18 + iRam00755f44);
      func_0x00a37990(&iStack_70,iVar2 + 8);
      uVar13 = *param_5;
      func_0x00a37990(&iStack_60,param_5 + 1);
      FUN_00737130(uVar3,&iStack_70,uVar13,&iStack_60,*(undefined1 *)(param_5 + 2));
      iVar18 = *(int *)(iVar18 + iRam00755f48);
      if (iStack_60 + -0xc != iVar18) {
        func_0x0074cc88(iStack_60 + -0xc,&iStack_80);
      }
      if (iStack_70 + -0xc != iVar18) {
        func_0x0074cc88(iStack_70 + -0xc,&iStack_60);
      }
    }
  }
  iVar16 = *(int *)(iVar2 + 0x50);
  iVar19 = *(int *)(iVar2 + 0x4c);
  for (iVar18 = iVar19; iVar18 != iVar16; iVar18 = iVar18 + 0x38) {
    if (*(int *)(iVar18 + 0x2c) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar18 + 0x20) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar18 + 0x14) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar18 + 8) != 0) {
      FUN_00a379c4();
    }
  }
  *(int *)(iVar2 + 0x50) = iVar19;
  iStack_9c = 0;
  while( true ) {
    if (*(ushort *)((intptr_t)param_2 - *param_2) < 0x17) goto code_r0x00756136;
    uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0xb];
    piVar15 = (int *)((intptr_t)param_2 + uVar8);
    if (uVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x756232);
      (*pcVar1)();
    }
    piVar15 = (int *)((intptr_t)piVar15 + *piVar15);
    if (*piVar15 <= iStack_9c) break;
    piVar15 = piVar15 + iStack_9c + 1;
    piVar15 = (int *)(*piVar15 + (intptr_t)piVar15);
    iStack_58 = 0;
    piStack_54 = (int *)0x0;
    piStack_50 = (int *)0x0;
    iStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    piStack_3c = (int *)0x0;
    piStack_38 = (int *)0x0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    puStack_2c = (undefined4 *)0x0;
    puVar11 = (ushort *)((intptr_t)piVar15 - *piVar15);
    uVar7 = *puVar11;
    if (uVar7 < 5) {
      uVar5 = 0;
      iStack_60 = 0;
    }
    else {
      iStack_60 = 0;
      if (puVar11[2] != 0) {
        iStack_60 = *(int *)((intptr_t)piVar15 + (uintptr_t)puVar11[2]);
      }
      uVar5 = 0;
      if ((6 < uVar7) && (puVar11[3] != 0)) {
        uVar5 = *(undefined2 *)((intptr_t)piVar15 + (uintptr_t)puVar11[3]);
      }
    }
    uStack_5c = CONCAT22(((uint16_t)((uint32_t)(uStack_5c) >> (8*2))),uVar5);
    iVar18 = 0;
    while( true ) {
      if (uVar7 < 9) goto code_r0x00756136;
      piVar17 = (int *)((intptr_t)piVar15 + (uintptr_t)puVar11[4]);
      if (puVar11[4] == 0) goto code_r0x0075613c;
      piVar17 = (int *)((intptr_t)piVar17 + *piVar17);
      if (*piVar17 <= iVar18) break;
      piVar17 = piVar17 + iVar18 + 1;
      iStack_70 = 0;
      piVar17 = (int *)((intptr_t)piVar17 + *piVar17);
      puVar11 = (ushort *)((intptr_t)piVar17 - *piVar17);
      if ((4 < *puVar11) && (puVar11[2] != 0)) {
        iStack_70 = (intptr_t)*(short *)((intptr_t)piVar17 + (uintptr_t)puVar11[2]);
      }
      if (piStack_54 == piStack_50) {
        func_0x007550d0(&iStack_58,&iStack_70);
        puVar11 = (ushort *)((intptr_t)piVar17 - *piVar17);
      }
      else {
        if (piStack_54 != (int *)0x0) {
          *piStack_54 = iStack_70;
          puVar11 = (ushort *)((intptr_t)piVar17 - *piVar17);
        }
        piStack_54 = piStack_54 + 1;
      }
      piVar9 = (int *)0x0;
      if ((6 < *puVar11) && (puVar11[3] != 0)) {
        piVar9 = (int *)((intptr_t)piVar17 + (uintptr_t)puVar11[3]);
      }
      iStack_6c = piVar9[1];
      iStack_68 = piVar9[2];
      iStack_70 = *piVar9;
      func_0x00752aac(&iStack_4c,&iStack_70);
      iStack_74 = 0x3f800000;
      iStack_80 = 0;
      iStack_7c = 0;
      puVar11 = (ushort *)((intptr_t)piVar17 - *piVar17);
      uVar7 = *puVar11;
      iStack_78 = 0;
      if (uVar7 < 9) {
        uVar3 = 0;
        uStack_a4 = 0;
code_r0x007561c0:
        uVar13 = 0;
      }
      else {
        uVar3 = 0;
        if (puVar11[4] != 0) {
          uVar3 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)piVar17 + (uintptr_t)puVar11[4]));
        }
        if (uVar7 < 0xb) {
          uStack_a4 = 0;
          uVar13 = 0;
        }
        else {
          if (puVar11[5] == 0) {
            uStack_a4 = 0;
          }
          else {
            uStack_a4 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)piVar17 + (uintptr_t)puVar11[5]));
          }
          if ((uVar7 < 0xd) || (puVar11[6] == 0)) goto code_r0x007561c0;
          uVar13 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)piVar17 + (uintptr_t)puVar11[6]));
        }
      }
      func_0x00e5b780(&iStack_70,uVar3,uStack_a4,uVar13);
      iStack_80 = iStack_70;
      iStack_7c = iStack_6c;
      iStack_78 = iStack_68;
      iStack_74 = iStack_64;
      if (piStack_3c == piStack_38) {
        func_0x0075350c(&iStack_40,&iStack_80);
      }
      else {
        if (piStack_3c != (int *)0x0) {
          *piStack_3c = iStack_70;
          piStack_3c[1] = iStack_6c;
          piStack_3c[2] = iStack_68;
          piStack_3c[3] = iStack_64;
        }
        piStack_3c = piStack_3c + 4;
      }
      if ((*(ushort *)((intptr_t)piVar17 - *piVar17) < 0xf) ||
         (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar17 - *piVar17))[7], uVar8 == 0)) {
        uVar3 = 0;
        if (puStack_30 != puStack_2c) goto code_r0x00756116;
code_r0x0075614a:
        iVar16 = (intptr_t)puStack_30 - (intptr_t)puStack_34;
        uVar8 = iVar16 >> 2;
        if (uVar8 == 0) {
          iVar19 = 4;
code_r0x00756162:
          puVar12 = (undefined4 *)FUN_00a37a0c(iVar19);
          puVar20 = puVar12 + 1;
          iVar16 = (intptr_t)puStack_30 - (intptr_t)puStack_34;
        }
        else {
          uVar6 = uVar8 * 2;
          if ((uVar6 < uVar8) || (uRam007563cc < uVar6)) {
            iVar19 = -4;
            goto code_r0x00756162;
          }
          iVar19 = uVar8 << 3;
          if (uVar6 != 0) goto code_r0x00756162;
          puVar12 = (undefined4 *)0x0;
          puVar20 = (undefined4 *)&UndefinedInstruction;
        }
        if ((undefined4 *)((intptr_t)puVar12 + iVar16) != (undefined4 *)0x0) {
          *(undefined4 *)((intptr_t)puVar12 + iVar16) = uVar3;
        }
        if (puStack_30 != puStack_34) {
          puVar20 = puVar12;
          puVar10 = puStack_34;
          do {
            if (puVar20 != (undefined4 *)0x0) {
              *puVar20 = *puVar10;
            }
            puVar10 = puVar10 + 1;
            puVar20 = puVar20 + 1;
          } while (puStack_30 != puVar10);
          puVar20 = (undefined4 *)
                    (((intptr_t)puStack_30 - (intptr_t)(puStack_34 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar12);
        }
        if (puStack_34 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        puStack_2c = (undefined4 *)((intptr_t)puVar12 + iVar19);
        puStack_34 = puVar12;
        puStack_30 = puVar20;
      }
      else {
        uVar3 = *(undefined4 *)((intptr_t)piVar17 + uVar8);
        if (puStack_30 == puStack_2c) goto code_r0x0075614a;
code_r0x00756116:
        if (puStack_30 != (undefined4 *)0x0) {
          *puStack_30 = uVar3;
        }
        puStack_30 = puStack_30 + 1;
      }
      iVar18 = iVar18 + 1;
      puVar11 = (ushort *)((intptr_t)piVar15 - *piVar15);
      uVar7 = *puVar11;
    }
    iVar18 = *(int *)(iVar2 + 0x50);
    if (iVar18 == *(int *)(iVar2 + 0x54)) {
      func_0x00755994(iVar2 + 0x4c,&iStack_60);
    }
    else {
      iVar16 = 0;
      if (iVar18 != 0) {
        func_0x00755780(iVar18,&iStack_60);
        iVar16 = *(int *)(iVar2 + 0x50);
      }
      *(int *)(iVar2 + 0x50) = iVar16 + 0x38;
    }
    if (puStack_34 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    if (iStack_40 != 0) {
      FUN_00a379c4();
    }
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    iStack_9c = iStack_9c + 1;
  }
  iVar18 = 0;
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x58);
  while (0x18 < *(ushort *)((intptr_t)param_2 - *param_2)) {
    uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[0xc];
    piVar15 = (int *)((intptr_t)param_2 + uVar8);
    if (uVar8 == 0) {
code_r0x0075613c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x75613e);
      (*pcVar1)();
    }
    piVar15 = (int *)((intptr_t)piVar15 + *piVar15);
    if (*piVar15 <= iVar18) {
      return iVar2;
    }
    piVar15 = piVar15 + iVar18 + 1;
    iStack_60 = auto_00755c10((undefined4)(uintptr_t)(param_1), (int *)(uintptr_t)((intptr_t)piVar15 + *piVar15), (int)(uintptr_t)(param_3), (int *)(uintptr_t)(param_4), (undefined4 *)(uintptr_t)(param_5));
    piVar15 = *(int **)(iVar2 + 0x5c);
    if (piVar15 == *(int **)(iVar2 + 0x60)) {
      func_0x0075502c(iVar2 + 0x58,&iStack_60);
      iVar18 = iVar18 + 1;
    }
    else {
      iVar16 = 0;
      if (piVar15 != (int *)0x0) {
        *piVar15 = iStack_60;
        iVar16 = *(int *)(iVar2 + 0x5c);
      }
      *(int *)(iVar2 + 0x5c) = iVar16 + 4;
      iVar18 = iVar18 + 1;
    }
  }
code_r0x00756136:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x75613a);
  (*pcVar1)();
}





static void auto_00752540(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, short param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  func_0x00a37990(aiStack_2c);
  iVar1 = func_0x0074d298(param_1,aiStack_2c,0);
  if ((aiStack_2c[0] + -0xc != *(int *)(iRam00752610 + 0x75257e)) &&
     (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_30);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00a379d0(param_3);
    iVar3 = FUN_00a379d0(param_4);
    iVar4 = FUN_00a379d0((intptr_t)param_5);
    *(int *)(iVar1 + 0x34) = iVar4;
    *(int *)(iVar1 + 0x30) = iVar3;
    *(int *)(iVar1 + 0x2c) = iVar2;
    *(undefined1 *)(param_1 + 0x24) = 1;
    iVar1 = func_0x007520bc(param_1 + 0x34,param_2);
    if (iVar1 != param_1 + 0x38) {
      piVar5 = *(int **)(iVar1 + 0x14);
      piVar5[0xd] = iVar3;
      piVar5[0xc] = iVar2;
      piVar5[0xe] = iVar4;
      (**(code **)(*piVar5 + 0x44))();
    }
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_0074cd8c(int param_1, int *param_2, int param_3, int param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int unaff_r11;
  uint uStack_120;
  undefined4 uStack_114;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  int iStack_f4;
  int iStack_f0;
  uint uStack_ec;
  int aiStack_e4 [10];
  undefined1 auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];
  
  iVar9 = iRam0074d0a8 + 0x74cda2;
  piVar12 = *(int **)(iVar9 + iRam0074d0ac);
  if (*piVar12 == 0) {
code_r0x0074cfc2:
    uVar5 = 0;
  }
  else {
    iVar2 = func_0x00a37b6c(param_2,iRam0074d0b0 + 0x74cdbc,0,1);
    iVar3 = func_0x00a37b6c(param_2,iRam0074d0b4 + 0x74cdca,0,0xc);
    iStack_f0 = 0;
    uStack_ec = 0;
    if ((iVar3 != -1) && (uVar7 = iVar2 + 1, uVar7 != 0)) {
      uVar10 = *(uint *)(*param_2 + -0xc);
      if (uVar10 < uVar7) {
        func_0x00a37b48(iRam0074d290 + 0x74d248,iRam0074d294 + 0x74d24a,uVar7,uVar10);
        iVar2 = iStack_f4 + -0xc;
        if (iVar2 == unaff_r11) goto code_r0x0074d210;
        do {
          func_0x0074cc88(iVar2,auStack_f8);
code_r0x0074d210:
          do {
            func_0x00a37984();
            func_0x00a37a6c(uVar10);
            iVar2 = iStack_f4 + -0xc;
          } while (iVar2 == *(int *)(iVar9 + iRam0074d278));
        } while( true );
      }
      func_0x00a37b30(&iStack_f4,param_2);
      FUN_00a37a24(aiStack_e4,0x18);
      piVar1 = aiStack_e4 + 2;
      func_0x00a37a30(piVar1,iStack_f4,*(undefined4 *)(iStack_f4 + -0xc));
      piVar4 = (int *)func_0x00a37ad8(aiStack_e4,&iStack_f0);
      if ((*(uint *)((intptr_t)piVar4 + *(int *)(*piVar4 + -0xc) + 0x14) & 5) != 0) {
        aiStack_b0[0] = *(int *)(iVar9 + iRam0074d0c0);
        aiStack_e4[0] = aiStack_b0[0] + 0xc;
        aiStack_e4[2] = aiStack_b0[0] + 0x20;
        aiStack_b0[0] = aiStack_b0[0] + 0x34;
        aiStack_e4[3] = *(int *)(iVar9 + iRam0074d0c4) + 8;
        iVar2 = *(int *)(iVar9 + iRam0074d0b8);
        if ((iStack_b4 + -0xc != iVar2) &&
           (iVar3 = FUN_00a3795c(iStack_b4 + -4,0xffffffff), iVar3 < 1)) {
          FUN_00a3796c(iStack_b4 + -0xc,auStack_f8);
        }
        aiStack_e4[3] = *(int *)(iVar9 + iRam0074d0c8) + 8;
        FUN_00a37a54(auStack_bc);
        iVar3 = *(int *)(iVar9 + iRam0074d0cc);
        *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar3 + 4) + -0xc)) =
             *(undefined4 *)(iVar3 + 0x18);
        aiStack_e4[2] = *(int *)(iVar3 + 0x10);
        *(undefined4 *)((intptr_t)piVar1 + *(int *)(aiStack_e4[2] + -0xc)) =
             *(undefined4 *)(iVar3 + 0x14);
        aiStack_e4[0] = *(int *)(iVar3 + 8);
        *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) =
             *(undefined4 *)(iVar3 + 0xc);
        aiStack_b0[0] = *(int *)(iVar9 + iRam0074d0d0) + 8;
        FUN_00a37a60(aiStack_b0);
        if ((iStack_f4 + -0xc != iVar2) &&
           (iVar9 = FUN_00a3795c(iStack_f4 + -4,0xffffffff), iVar9 < 1)) {
          FUN_00a3796c(iStack_f4 + -0xc,aiStack_e4);
          return 0;
        }
        goto code_r0x0074cfc2;
      }
      aiStack_b0[0] = *(int *)(iVar9 + iRam0074d270);
      aiStack_e4[0] = aiStack_b0[0] + 0xc;
      aiStack_e4[2] = aiStack_b0[0] + 0x20;
      aiStack_b0[0] = aiStack_b0[0] + 0x34;
      aiStack_e4[3] = *(int *)(iVar9 + iRam0074d274) + 8;
      iVar2 = *(int *)(iVar9 + iRam0074d278);
      if ((iStack_b4 + -0xc != iVar2) &&
         (iVar3 = FUN_00a3795c(iStack_b4 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_b4 + -0xc,auStack_f8);
      }
      aiStack_e4[3] = *(int *)(iVar9 + iRam0074d27c) + 8;
      FUN_00a37a54(auStack_bc);
      iVar3 = *(int *)(iVar9 + iRam0074d280);
      *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar3 + 4) + -0xc)) =
           *(undefined4 *)(iVar3 + 0x18);
      aiStack_e4[2] = *(int *)(iVar3 + 0x10);
      *(undefined4 *)((intptr_t)piVar1 + *(int *)(aiStack_e4[2] + -0xc)) = *(undefined4 *)(iVar3 + 0x14);
      aiStack_e4[0] = *(int *)(iVar3 + 8);
      *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) =
           *(undefined4 *)(iVar3 + 0xc);
      aiStack_b0[0] = *(int *)(iVar9 + iRam0074d284) + 8;
      FUN_00a37a60(aiStack_b0);
      iVar3 = iStack_f4 + -0xc;
      if ((iVar3 != iVar2) && (iVar2 = FUN_00a3795c(iStack_f4 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iVar3,aiStack_e4);
      }
    }
    if (param_4 == 3) {
      uStack_120 = 3;
    }
    else {
      uStack_120 = ((uStack_ec - 1) + (uintptr_t)(iStack_f0 != 0) | uStack_ec) >> 0x1f;
    }
    iVar2 = *(int *)(param_3 + 0xc);
    if (iVar2 != param_3 + 4) {
      iVar3 = *(int *)(iVar9 + iRam0074d0b8);
      iVar8 = iRam0074d0bc + 0x74ce28;
      do {
        iVar13 = *piVar12;
        iVar11 = iVar2 + 0x10;
        func_0x00a37990(aiStack_e4,iVar11);
        iVar13 = func_0x007363b0(iVar13,uStack_120,aiStack_e4);
        iVar14 = aiStack_e4[0] + -0xc;
        if ((iVar14 != iVar3) && (iVar6 = FUN_00a3795c(aiStack_e4[0] + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iVar14,&iStack_f4);
        }
        if (iVar13 == 0) {
          if (param_4 == 3) {
            iVar13 = *piVar12;
            func_0x00a37990(aiStack_e4,iVar11);
            FUN_007372e4(iVar13,3,aiStack_e4,1);
          }
          else {
            if ((0 < (intptr_t)uStack_ec) || ((uStack_ec == 0 && (iStack_f0 != 0)))) {
              if (*(int *)(param_1 + 0x2c) == 0x69) {
                iVar13 = *piVar12;
                func_0x00a37990(aiStack_e4,iVar11);
                iVar13 = func_0x00745804(iVar13,aiStack_e4);
                iVar14 = aiStack_e4[0] + -0xc;
                if ((iVar14 != iVar3) &&
                   (iVar6 = FUN_00a3795c(aiStack_e4[0] + -4,0xffffffff), iVar6 < 1)) {
                  FUN_00a3796c(iVar14,&iStack_f4);
                }
                if (iVar13 < 1) {
                  iVar13 = func_0x0072e758(*piVar12,0);
                  if (iVar13 < 1) {
                    func_0x00afdd28(**(undefined4 **)(iVar9 + iRam0074d288),uRam0074d28c,0);
                    return 0;
                  }
                  uVar5 = 0;
                  uStack_114 = 1;
                }
                else {
                  uVar5 = 0;
                  uStack_114 = 0;
                }
              }
              else {
                uVar5 = 0xffffffff;
                iVar13 = -1;
                uStack_114 = 0;
              }
              iVar14 = *piVar12;
              func_0x00a37990(&iStack_f4,iVar11);
              func_0x00a37978(aiStack_e4,iVar8,auStack_fc);
              func_0x00732d94(iVar14,uVar5,&iStack_f4,aiStack_e4,0,iVar13,uStack_114,1);
              iVar13 = aiStack_e4[0] + -0xc;
              if ((iVar13 != iVar3) &&
                 (iVar11 = FUN_00a3795c(aiStack_e4[0] + -4,0xffffffff), iVar11 < 1)) {
                FUN_00a3796c(iVar13,auStack_f8);
              }
              iVar13 = iStack_f4 + -0xc;
              if ((iVar13 != iVar3) &&
                 (iVar11 = FUN_00a3795c(iStack_f4 + -4,0xffffffff), iVar11 < 1)) {
                FUN_00a3796c(iVar13,aiStack_e4);
              }
              goto code_r0x0074ce2a;
            }
            iVar13 = *piVar12;
            func_0x00a37990(aiStack_e4,iVar11);
            FUN_007372e4(iVar13,1,aiStack_e4,1);
          }
          iVar13 = aiStack_e4[0] + -0xc;
          if ((iVar13 != iVar3) &&
             (iVar11 = FUN_00a3795c(aiStack_e4[0] + -4,0xffffffff), iVar11 < 1)) {
            FUN_00a3796c(iVar13,&iStack_f4);
          }
        }
code_r0x0074ce2a:
        iVar2 = FUN_00a37a00(iVar2);
      } while (param_3 + 4 != iVar2);
    }
    uVar5 = 1;
  }
  return uVar5;
}



