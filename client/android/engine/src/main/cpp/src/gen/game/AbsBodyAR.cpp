/* class: AbsBodyAR */
#include "gen/game/AbsBodyAR.h"
#include <cstring>
#include <string>
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/lua/lua_registry.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/ActorBody.h"
#include "gen/game/AbsBodyARDemo.h"
#include "gen/game/CustomMotion.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/ModelView.h"
#include "gen/game/FrameManager.h"
#include "gen/game/AbsARSkeletonTree.h"
#include "gen/render/Ogre_ModelData.h"
#include "gen/render/Ogre_SkeletonData.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_AnimationData.h"
#include "gen/render/Ogre_BGTask.h"
#include "gen/th_abi.h"
#include "gen/game/Ogre.h"
#include "gen/game/FullyCustomModelMgr.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include "ogre/core/OgreSingleton.h"
#include "platform/JavaMethodInvoker.h"
#include <cstdio>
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
static void auto_00fa7f74(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00f18a08(...);
static uintptr_t iRam00fa80ec = 0;
static uintptr_t iRam00fa80f0 = 0;
static uintptr_t iRam00fa80f4 = 0;
static uintptr_t uRam00fa80e8 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa9ee8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined4 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0);
extern "C" int func_0x00a7a8bc(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e56490(...);
extern "C" int func_0x00e57a54(...);
extern "C" int func_0x00e57ae8(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int func_0x00eb7dbc(...);
extern "C" int func_0x00eb94bc(...);
extern "C" int func_0x00eb95dc(...);
extern "C" int func_0x00eb99ac(...);
extern "C" int func_0x00edcea4(...);
extern "C" int func_0x00edd304(...);
extern "C" int func_0x00ede260(...);
extern "C" int func_0x00edf000(...);
extern "C" int func_0x00ee7b48(...);
extern "C" int func_0x00ee7ff0(...);
extern "C" int func_0x00fa9de4(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00faa078 = 0;
static uintptr_t iRam00faa07c = 0;
static uintptr_t iRam00faa080 = 0;
static uintptr_t iRam00faa084 = 0;
static uintptr_t iRam00faa088 = 0;
static uintptr_t iRam00faa08c = 0;
static uintptr_t iRam00faa090 = 0;
static uintptr_t iRam00faa094 = 0;
static uintptr_t iRam00faa098 = 0;
static uintptr_t iRam00faa09c = 0;
static uintptr_t iRam00faa0a0 = 0;
static uintptr_t iRam00faa0a4 = 0;
static uintptr_t iRam00faa0a8 = 0;
static uintptr_t iRam00faa4b8 = 0;
static uintptr_t iRam00faa4bc = 0;
static uintptr_t iRam00faa4c0 = 0;
static uintptr_t iRam00faa4c4 = 0;
static uintptr_t iRam00faa4c8 = 0;
static uintptr_t iRam00faa4cc = 0;
static uintptr_t iRam00faa4d0 = 0;
static uintptr_t iRam00faa4d4 = 0;
static uintptr_t iRam00faa4d8 = 0;
static uintptr_t iRam00faa4dc = 0;
static uintptr_t iRam00faa4e0 = 0;
static uintptr_t iRam00faa4e4 = 0;
static uintptr_t iRam00faa4e8 = 0;
static uintptr_t iRam00faa4ec = 0;
static uintptr_t iRam00faa4f0 = 0;
static uintptr_t iRam00faa4f4 = 0;
static uintptr_t iRam00faa4f8 = 0;
static uintptr_t iRam00faa4fc = 0;
static uintptr_t iRam00faa500 = 0;
static uintptr_t iRam00faa504 = 0;
static uintptr_t iRam00faa508 = 0;
static uintptr_t iRam00faa50c = 0;
static uintptr_t iRam00faa510 = 0;
static uintptr_t iRam00faa514 = 0;
static uintptr_t iRam00faa860 = 0;
static uintptr_t iRam00faa864 = 0;
static uintptr_t iRam00faa868 = 0;
static uintptr_t iRam00faa86c = 0;
static uintptr_t iRam00faa870 = 0;
static uintptr_t iRam00faa874 = 0;
static uintptr_t iRam00faa878 = 0;
static uintptr_t iRam00faa87c = 0;
static uintptr_t iRam00faa880 = 0;
static uintptr_t iRam00faa884 = 0;
static uintptr_t iRam00faa888 = 0;
static uintptr_t iRam00faa88c = 0;
static uintptr_t iRam00faa890 = 0;
static uintptr_t iRam00faa894 = 0;
static uintptr_t uRam00faa85c = 0;
static uintptr_t uRam00faa898 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa6ef8(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00cd666c(...);
extern "C" int func_0x00e9c9e0(...);
static uintptr_t iRam00fa6ff4 = 0;
static uintptr_t iRam00fa6ffc = 0;
static uintptr_t iRam00fa7004 = 0;
static uintptr_t uRam00fa6ff8 = 0;
static uintptr_t uRam00fa7000 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa82b4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00776b90(...);
extern "C" int func_0x00eb95f4(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00fa8624 = 0;
static uintptr_t iRam00fa8628 = 0;
static uintptr_t iRam00fa862c = 0;
static uintptr_t iRam00fa8630 = 0;
static uintptr_t iRam00fa8634 = 0;
static uintptr_t iRam00fa8638 = 0;
static uintptr_t iRam00fa863c = 0;
static uintptr_t iRam00fa8640 = 0;
static uintptr_t iRam00fa8644 = 0;
static uintptr_t iRam00fa8648 = 0;
static uintptr_t iRam00fa864c = 0;
static uintptr_t iRam00fa8650 = 0;
static uintptr_t iRam00fa8654 = 0;
static uintptr_t iRam00fa865c = 0;
static uintptr_t uRam00fa8658 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa70f4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00cdf104(...);
extern "C" int func_0x01884efc(...);
static uintptr_t uRam00fa716c = 0;
static uintptr_t uRam00fa7170 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa79d0(int *param_1 = 0);
extern "C" int func_0x00fa7194(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
static uintptr_t uRam00fa7a28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa7b30(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x007753d8(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x009ffecc(...);
extern "C" int func_0x00fab33c(...);
extern "C" int func_0x00fab728(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01847778(...);
extern "C" int func_0x0185af80(...);
static uintptr_t iRam00fa7e08 = 0;
static uintptr_t iRam00fa7e0c = 0;
static uintptr_t iRam00fa7e10 = 0;
static uintptr_t iRam00fa7e14 = 0;
static uintptr_t iRam00fa7e18 = 0;
static uintptr_t iRam00fa7e1c = 0;
static uintptr_t iRam00fa7e20 = 0;
static uintptr_t iRam00fa7e28 = 0;
static uintptr_t iRam00fa7e2c = 0;
static uintptr_t iRam00fa7e30 = 0;
static uintptr_t iRam00fa7e34 = 0;
static uintptr_t iRam00fa7e38 = 0;
static uintptr_t uRam00fa7e24 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa8c98(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00732bf4(...);
static uintptr_t iRam00fa8d1c = 0;
static uintptr_t iRam00fa8d20 = 0;
static uintptr_t iRam00fa8d24 = 0;
static uintptr_t iRam00fa8d28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa8dc4(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066f914(...);
extern "C" int func_0x00e542d4(...);
extern "C" int func_0x00e7d33c(...);
static uintptr_t iRam00fa8e64 = 0;
static uintptr_t iRam00fa8e68 = 0;
static uintptr_t iRam00fa8e6c = 0;
static uintptr_t iRam00fa8e70 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa8be0(int param_1 = 0);
extern "C" int func_0x0077afd4(...);
extern "C" int func_0x00fa8a20(...);
extern "C" int FUN_00fa82b4(...);
static uintptr_t iRam00fa8c88 = 0;
static uintptr_t iRam00fa8c8c = 0;
static uintptr_t iRam00fa8c90 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa8a74(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00afe8e8(...);
extern "C" int func_0x00cd5d3c(...);
extern "C" int func_0x00eb964c(...);
extern "C" int func_0x00eb9710(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00edd3d4(...);
extern "C" int func_0x00fa8a38(...);
static uintptr_t iRam00fa8bb0 = 0;
static uintptr_t iRam00fa8bb8 = 0;
static uintptr_t iRam00fa8bbc = 0;
static uintptr_t iRam00fa8bc4 = 0;
static uintptr_t iRam00fa8bc8 = 0;
static uintptr_t iRam00fa8bcc = 0;
static uintptr_t iRam00fa8bd0 = 0;
static uintptr_t iRam00fa8bd4 = 0;
static uintptr_t iRam00fa8bdc = 0;
static uintptr_t uRam00fa8bac = 0;
static uintptr_t uRam00fa8bb4 = 0;
static uintptr_t uRam00fa8bc0 = 0;
static uintptr_t uRam00fa8bd8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00faae20(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00fa73bc(...);
extern "C" int func_0x00fa92c8(...);
extern "C" int func_0x00faace8(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00fab00c = 0;
static uintptr_t iRam00fab014 = 0;
static uintptr_t iRam00fab01c = 0;
static uintptr_t iRam00fab024 = 0;
static uintptr_t iRam00fab02c = 0;
static uintptr_t iRam00fab034 = 0;
static uintptr_t iRam00fab03c = 0;
static uintptr_t iRam00fab044 = 0;
static uintptr_t iRam00fab04c = 0;
static uintptr_t iRam00fab054 = 0;
static uintptr_t iRam00fab05c = 0;
static uintptr_t iRam00fab060 = 0;
static uintptr_t iRam00fab068 = 0;
static uintptr_t iRam00fab070 = 0;
static uintptr_t iRam00fab078 = 0;
static uintptr_t iRam00fab080 = 0;
static uintptr_t iRam00fab088 = 0;
static uintptr_t iRam00fab08c = 0;
static uintptr_t uRam00fab010 = 0;
static uintptr_t uRam00fab018 = 0;
static uintptr_t uRam00fab020 = 0;
static uintptr_t uRam00fab028 = 0;
static uintptr_t uRam00fab030 = 0;
static uintptr_t uRam00fab038 = 0;
static uintptr_t uRam00fab040 = 0;
static uintptr_t uRam00fab048 = 0;
static uintptr_t uRam00fab050 = 0;
static uintptr_t uRam00fab058 = 0;
static uintptr_t uRam00fab064 = 0;
static uintptr_t uRam00fab06c = 0;
static uintptr_t uRam00fab074 = 0;
static uintptr_t uRam00fab07c = 0;
static uintptr_t uRam00fab084 = 0;
static uintptr_t uRam00fab090 = 0;

extern "C" void *g_pFrameMgr;
/* 原库按静态口径调用: BGThreadTask::addTask 的 r0 直接是任务对象而不是 this. */
extern "C" void absBodyARAddBgTask(Ogre::BGTask *task) __asm__("_ZN4Ogre12BGThreadTask7addTaskEPNS_6BGTaskE");
/* 原库构造参数是 vector 指针 (generate 头把该形参类型收成了指针值型). */
extern "C" void *absBodyARNewInsertKeyframesTask(void *mem, void *pKeyframes, void *pBody, int nSeq) __asm__("_ZN21InsertKeyframesBGTaskC1EPSt6vectorI19LoadedBoneKeyframesSaIS1_EEP9ActorBodyi");

static intptr_t uRam00fa74d4 = 0;

static int32_t iRam00fa7920 = 0;
static int32_t iRam00fa7940 = 0;
static int32_t iRam00fa7f38 = 0;
static int32_t iRam00fa7f3c = 0;
static int32_t iRam00fa8d6c = 0;
static int32_t iTiLayoutFrame = 0; /* 原库 GOT 槽 typeinfo for LayoutFrame */
static int32_t iTiModelView = 0; /* 原库 GOT 槽 typeinfo for ModelView */

AbsBodyAR::AbsBodyAR()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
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
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint8_t *)((char *)this + 0x7c) = 0;
  *(uint8_t *)((char *)this + 0x7d) = 0;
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
  *(uint8_t *)((char *)this + 0x1d0) = 0;
  *(uint8_t *)((char *)this + 0x1d1) = 0;
  *(uint8_t *)((char *)this + 0x1d2) = 0;
  *(uint8_t *)((char *)this + 0x1d3) = 0;
  *(uint8_t *)((char *)this + 0x1d4) = 0;
  *(uint8_t *)((char *)this + 0x1d5) = 0;
  *(uint8_t *)((char *)this + 0x1d6) = 0;
  *(uint8_t *)((char *)this + 0x1d7) = 0;
  *(uint8_t *)((char *)this + 0x1d8) = 0;
  *(uint8_t *)((char *)this + 0x1d9) = 0;
  *(uint8_t *)((char *)this + 0x1da) = 0;
  *(uint8_t *)((char *)this + 0x1db) = 0;
  *(uint8_t *)((char *)this + 0x1dc) = 0;
}

AbsBodyAR::~AbsBodyAR()
{
}

// ---- update @ 0x00fa7174 ----
void AbsBodyAR::update(float arg1)
{
  updateModelViewLeft(arg1);
  updateModelViewRight(arg1);
  updateGuideMotions(arg1);
  return;
}

void AbsBodyAR::onSetSkeletonData(IBodyARSDKData* a1)
{
  /* 原库把形参位型原样转给三个更新函数(反汇编里 r1 未改就依次下发),
     三个入口声明的都是 float, 这里按位型透传, 不改语义. */
  float v = 0.0f;
  std::memcpy(&v, &a1, sizeof(v));
  updateModelViewLeft(v);
  updateModelViewRight(v);
  updateGuideMotions(v);
  return;
}

void AbsBodyAR::onChooseKeyFrameFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00fa6ef8((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- onSetReadTPose @ 00fa6e6c
void AbsBodyAR::onSetReadTPose()
{
  return;
  return;
}

// ---- switchDataShowingPositionFlag @ 00fa6e70
void AbsBodyAR::switchDataShowingPositionFlag()
{
  return;
  return;
}

// ---- addHighlightBone @ 0x00fa7480 ----
void AbsBodyAR::addHighlightBone(char const* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  this->drawHighlights(reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x178, uint32_t>(this)), reinterpret_cast<char const *>((uintptr_t)p1), 0xFF00FFFFU, __builtin_bit_cast(float, 0x3F19999AU));
  return;
}

// ---- bindModelViewLeft @ 0x00fa700c ----
void AbsBodyAR::bindModelViewLeft(char const* arg1)
{
  if (arg1 == 0) {
    return;
  }
  FrameManager *const fm = static_cast<FrameManager *>(g_pFrameMgr);
  uintptr_t view = 0;
  if (fm != 0) {
    uintptr_t const frame = static_cast<uintptr_t>(fm->FindLayoutFrame(arg1));
    if (frame != 0) {
      view = __dynamic_cast(frame, *reinterpret_cast<uint32_t *>(&iTiLayoutFrame),
                            *reinterpret_cast<uint32_t *>(&iTiModelView), 0);
    }
  }
  rbSetPtrSlot(f0170_u32, view);
  return;
}

// ---- bindModelViewRight @ 0x00fa7050 ----
void AbsBodyAR::bindModelViewRight(char const* arg1)
{
  if (arg1 == 0) {
    return;
  }
  FrameManager *const fm = static_cast<FrameManager *>(g_pFrameMgr);
  uintptr_t view = 0;
  if (fm != 0) {
    uintptr_t const frame = static_cast<uintptr_t>(fm->FindLayoutFrame(arg1));
    if (frame != 0) {
      view = __dynamic_cast(frame, *reinterpret_cast<uint32_t *>(&iTiLayoutFrame),
                            *reinterpret_cast<uint32_t *>(&iTiModelView), 0);
    }
  }
  rbSetPtrSlot(f0174_u32, view);
  return;
}

// ---- copyRecordingData @ 0x00fa81e8 ----
void AbsBodyAR::copyRecordingData(ActorBody* param_2, Ogre::AnimationData* param_3)
{
  /* 取主身模型上 0x16e3c7 号动画, 清关键帧后把源动画每条骨轨按名称拷贝过来. */
  if (param_2 == nullptr || param_3 == nullptr) {
    return;
  }
  Ogre::ModelData* const model = reinterpret_cast<Ogre::ModelData*>(param_2->getModelData());
  if (model == 0) {
    return;
  }
  Ogre::AnimationData* const anim = reinterpret_cast<Ogre::AnimationData*>(
      model->findAnimationDataBySequenceId(0x16e3c7));
  if (anim == 0) {
    return;
  }
  anim->clearKeyframes();
  int const n = param_3->getNumBoneTrack();
  for (int i = 0; i < n; i++) {
    uintptr_t const track = param_3->getBoneTrack((unsigned int)i);
    if (track != 0) {
      anim->findBoneTrackByName(*reinterpret_cast<Ogre::FixedString const*>((char*)track + 0x14));
    }
  }
  return;
}

int * AbsBodyAR::create(int)
{
  return 0;
}

// ---- createLoadingActorBodies @ 0xfa88b8
void AbsBodyAR::createLoadingActorBodies(char const *a1, int a2, char const *a3, int a4)
{
  /* 左/中两个加载用身体: 先按头像体建 (+0x188), 再按自定义模型建 (+0x18c);
     自定义模型的资源名要补成 entity/custommodel/<文件>.fcm. */
  if (f0188_u32 == 0) {
    int const body = newAvatarActorBody(a1, a2);
    f0188_u32 = body;
    onPostCreateActorBody(reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(body)), 0x16e3c7, 0x3e8);
  }
  if (f018c_u32 != 0) {
    return;
  }
  std::string path(a3);
  path.insert(0, "entity/custommodel/", 19);
  path += ".fcm";
  undefined4 const body = newFullyCustomModelActorBody(path.c_str(), a3, a4);
  f018c_u32 = static_cast<uint32_t>(body);
  onPostCreateActorBody(reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(body)), 0x16e3c7, 0x3e8);
}

void AbsBodyAR::defaultBindHighlights(ActorBody* arg0)
{
  auto_00faae20((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

undefined4 AbsBodyAR::drawHighlights(ActorBody*, char const*, int, float)
{
  /* decompiled semantic body */
  return (undefined4)0;
}

int AbsBodyAR::getActingAvatarActorBody(char const*, int const&)
{
  return (int)0;
}

int AbsBodyAR::getActingFullyCustomModelActorBody(char const*, char const*, int)
{
  return (int)0;
}

int AbsBodyAR::getAppearanceImitatedSkinActorBody(int)
{
  return (int)0;
}

// ---- getCurLoopPlayingRow @ 0x00fa7a2c ----
void AbsBodyAR::getCurLoopPlayingRow()
{
  reinterpret_cast<AbsBodyARDemo *>((uintptr_t)f0084_u32)->getIndex();
}

int AbsBodyAR::getMonsterActorBody(int)
{
  return (int)0;
}

// ---- getRecordedKeyframeCount @ 00fa8c94
// ---- getRecordedKeyframeCount @ 0x00fa8c94 ----
undefined4 AbsBodyAR::getRecordedKeyframeCount()
{
  return (*(unsigned int *)((char *)thAt<0x74>(this)));
}

// ---- getRecordedTicks @ 0x00fa8a20 ----
undefined4 AbsBodyAR::getRecordedTicks()
{
  if (*thAt<0x1da, uint8_t>(this) == 0)
    return *thAt<0x70, uint32_t>(this);
  return *thAt<0x1c8, uint32_t>(this);
}

undefined4 AbsBodyAR::getRecordingFilename()
{
  return (undefined4)0;
}

int AbsBodyAR::getRoleActorBody(int)
{
  return (int)0;
}

// ---- getSDKPointsFittingCount @ 00fa81a0
undefined4 AbsBodyAR::getSDKPointsFittingCount()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x80>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x80>(this))) + 0x10c));
  }
  return uVar1;
}

// ---- getSDKPointsFittingMaxRMSE @ 00fa81c4
undefined4 AbsBodyAR::getSDKPointsFittingMaxRMSE()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x80>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x80>(this))) + 0x110));
  }
  return uVar1;
}

undefined4 AbsBodyAR::getSequenceIdByIndex(int arg2)
{
  uintptr_t body = (uintptr_t)*thAt<0x178, uint32_t>(this);
  if (body == 0) {
    return (undefined4)0;
  }
  Ogre::ModelData *model = reinterpret_cast<Ogre::ModelData *>(
    (uintptr_t)reinterpret_cast<ActorBody *>(body)->getModelData());
  if (model == nullptr) {
    return (undefined4)0;
  }
  return model->getSequenceIdByIndex(arg2);
}

int AbsBodyAR::getSequenceIdCount()
{
  uintptr_t body = (uintptr_t)*thAt<0x178, uint32_t>(this);
  if (body == 0) {
    return 0;
  }
  Ogre::ModelData *model = reinterpret_cast<Ogre::ModelData *>(
    (uintptr_t)reinterpret_cast<ActorBody *>(body)->getModelData());
  if (model == nullptr) {
    return 0;
  }
  model->getSequenceIdList();
  return (int)((*thAt<0x60, int32_t>(model) - *thAt<0x5c, int32_t>(model)) >> 2);
}

int AbsBodyAR::getSkinActorBody(int)
{
  return (int)0;
}

void AbsBodyAR::imitateSkinAppearance(int arg0)
{
  auto_00fa9ee8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- isRecording @ 00fa8a18
// ---- isRecording @ 0x00fa8a18 ----
undefined1 AbsBodyAR::isRecording()
{
  return (*(unsigned char *)((char *)thAt<0x1d5>(this)));
}

// ---- loadCustomMotion @ 0xfa7e3c
void AbsBodyAR::loadCustomMotion(char const *a1, int a2)
{
  /* 模型已有 0x16e3c8 号动画数据时跳过; 否则新建 CustomMotion, 加载动作串并绑定模型数据, 用后销毁. */
  ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0178_u32));
  Ogre::ModelData *const model = reinterpret_cast<Ogre::ModelData *>(static_cast<uintptr_t>(body->getModelData()));
  if (model == 0) {
    return;
  }
  if (model->findAnimationDataBySequenceId(0x16e3c8) != 0) {
    return;
  }
  CustomMotion *const motion = new CustomMotion();
  motion->load(std::string(a1), a2);
  motion->setMotionData(model, 0x16e3c8, static_cast<Ogre::AnimPlayMode>(0));
  motion->~CustomMotion();
  ::operator delete(motion);
}

// ---- loadKeyFrames @ 0xfa87c8
void AbsBodyAR::loadKeyFrames(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 把传入的串拷一份后转调虚槽 vt[2] onChooseKeyFrameFile, 临时串按 COW 规则释放. */
  this->onChooseKeyFrameFile(a1);
}

void AbsBodyAR::loadMapCustomModelData(long long arg0, int arg1)
{
  auto_00fa8c98((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void AbsBodyAR::loadMapFullyCustomModelData(long long arg1, int arg2)
{
  FullyCustomModelMgr *const mgr = Ogre::Singleton<FullyCustomModelMgr>::ms_Singleton;
  if (mgr != 0) {
    mgr->loadMapFullyCustomModelData(arg1, arg2, 0);
  }
  return;
}

// ---- loadRecordedKeyFrames @ 0xfa878c
void AbsBodyAR::loadRecordedKeyFrames()
{
  /* 已在加载/失败态 (f01d8_u8 置位) 时跳过; 否则反射调用 GameBaseActivity.chooseARKeyFrameFile()V. */
  if (f01d8_u8 != 0) {
    return;
  }
  JavaMethodInvokerBuilder *const builder = JavaMethodInvokerFactory::newGameActivityStaticMethodInvoker();
  builder->setMethodName("chooseARKeyFrameFile");
  builder->setSignature("()V");
  builder->call();
}

void AbsBodyAR::loadToCustomMotion(char const* arg0)
{
  auto_00fa7b30((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void AbsBodyAR::loopReadingDemoPoints()
{
  auto_00fa79d0((int *)((uintptr_t)this));
}

int AbsBodyAR::newAvatarActorBody(char const*, int const&)
{
  return (int)0;
}

undefined4 AbsBodyAR::newFullyCustomModelActorBody(char const*, char const*, int)
{
  return (undefined4)0;
}

int AbsBodyAR::newMonsterActorBody(int)
{
  return (int)0;
}

int AbsBodyAR::newRoleActorBody(int)
{
  return (int)0;
}

undefined4 AbsBodyAR::newSkinActorBody(int)
{
  return (undefined4)0;
}

// ---- onCompleteInsertingRecordedKeyFrames @ 00fa8db8
void AbsBodyAR::onCompleteInsertingRecordedKeyFrames()
{
  f01d9_u8 = 1;
  return;
}

// ---- onCompleteLoadingRecordedKeyFrames @ 0xfa8d70
void AbsBodyAR::onCompleteLoadingRecordedKeyFrames(_cg_tmpl_std_vector_LoadedBoneKeyframes_std_allocator_LoadedBoneKeyframes *a1)
{
  /* 提示加载完成并清标志, 再把关键帧插帧任务投给后台线程 (序列号 0x16e3c7). */
  showGameTips("loading finished");
  f01d8_u8 = 0;
  void *const task = ::operator new(0x14);
  absBodyARNewInsertKeyframesTask(task, a1, reinterpret_cast<void *>(static_cast<uintptr_t>(f0178_u32)), 0x16e3c7);
  absBodyARAddBgTask(reinterpret_cast<Ogre::BGTask *>(task));
}

// ---- onLoadRecordedKeyFramesFail @ 0x00fa8d54 ----
void AbsBodyAR::onLoadRecordedKeyFramesFail()
{
  showGameTips((char const *)(uintptr_t)((uintptr_t)iRam00fa8d6c));
  f01d8_u8 = 0;
  return;
}

// ---- onPostCreateActorBody @ 0x00fa7334 ----
void AbsBodyAR::onPostCreateActorBody(ActorBody* arg1, int arg2, int)
{
  uintptr_t uVar1;

  if ((arg1 != nullptr) && (uVar1 = (uintptr_t)arg1->getModelData(), uVar1 != 0)) {
    reinterpret_cast<Ogre::ModelData *>(uVar1)->addCustomSequenceIDWithCopiedBones((int32_t)arg2,(Ogre::AnimPlayMode)3,0,0);
  }
  return;
}

// ---- onPostGetActorBodyCache @ 0x00fa735c ----
void AbsBodyAR::onPostGetActorBodyCache(ActorBody* param_2)
{
  /* 缓存到身体后停全部动画, 记录 0x16e3c5 号动画句柄到 +0x194/+0x198/+0x19c, 序列 id 存 +0x1b0, 再挂模型数据. */
  if (param_2 == nullptr) {
    return;
  }
  Ogre::ModelData* const model = reinterpret_cast<Ogre::ModelData*>(param_2->getModelData());
  if (model == 0) {
    return;
  }
  param_2->stopAllAnim();
  uintptr_t const a = model->findAnimationDataBySequenceId(0x16e3c5);
  f0194_u32 = (uint32_t)a;
  f0198_u32 = (uint32_t)model->findAnimationDataBySequenceId(0x16e3c5);
  f019c_u32 = f0194_u32;
  f01b0_u32 = 0x16e3c5;
  setModelData(param_2);
  return;
}

// ---- playLoadingActorBodies @ 0x00fa882c ----
void AbsBodyAR::playLoadingActorBodies()
{
  if ((*thAt<0x1D9, int8_t>(this) == 0x0))
  {
    *thAt<0x1D9, uint8_t>(this) = 0x1;
    if ((*thAt<0x178, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x178, int32_t>(this))->playAnimBySeqId(0x16E3C7, 0xffffffff);
    }
    if ((*thAt<0x188, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x188, int32_t>(this))->playAnimBySeqId(0x16E3C7, 0xffffffff);
    }
    if ((*thAt<0x18C, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x18C, int32_t>(this))->playAnimBySeqId(0x16E3C7, 0xffffffff);
    }
  }
  else
  {
    *thAt<0x1D9, uint8_t>(this) = 0x0;
    if ((*thAt<0x178, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x178, int32_t>(this))->stopAnimBySeqId(0x16E3C7);
    }
    if ((*thAt<0x188, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x188, int32_t>(this))->stopAnimBySeqId(0x16E3C7);
    }
    if ((*thAt<0x18C, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x18C, int32_t>(this))->stopAnimBySeqId(0x16E3C7);
    }
  }
  return;
}

void AbsBodyAR::printBoneNames()
{
  /* 取当前 ActorBody 模型骨骼, 以 "Bip01" 查骨 ID 做存在性校验, 再遍历骨骼表打印骨名. */
  ActorBody *const body = reinterpret_cast<ActorBody *>((uintptr_t)f0178_u32);
  if (body == 0) {
    return;
  }
  Ogre::ModelData *const model = reinterpret_cast<Ogre::ModelData *>(body->getModelData());
  if (model == 0) {
    return;
  }
  Ogre::SkeletonData *const skel = reinterpret_cast<Ogre::SkeletonData *>((uintptr_t)model->mSkeletonSlot);
  if (skel == 0) {
    return;
  }
  char *const bip = Ogre::FixedString::insert("Bip01", -1);
  int32_t const boneId = (int32_t)skel->findBoneID(Ogre::FixedString(bip));
  Ogre::FixedString::release(bip);
  if (boneId < 0) {
    return;
  }
  uint32_t const begin = skel->f0014_ptr;
  uint32_t const end = skel->f0018_ptr;
  int32_t const boneCount = (int32_t)(end - begin) / 4;
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniModule/BodyAR/AbsBodyAR.cpp", 2, 2);
  Ogre::LogMessage("boneCount(): boneCount = %d", boneCount);
  if (boneCount <= 0) {
    return;
  }
  for (int32_t off = 0; off < boneCount * 4; off += 4) {
    uint32_t const entry = *(uint32_t *)(uintptr_t)(begin + off);
    if (entry == 0) {
      continue;
    }
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniModule/BodyAR/AbsBodyAR.cpp", 2, 2);
    Ogre::LogMessage("\"%s\",", *(char const **)(uintptr_t)(entry + 0x14));
  }
}

undefined4 AbsBodyAR::readDemoData(char const* p1)
{
  /* 原库: r0=[this+0x84]; vt=[r0]; ldr vt[8]; blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0x84, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined4 (*)(uintptr_t, char const*))(*(uintptr_t*)(vt + thVSlot<0x8>())))(obj, p1);
}

void AbsBodyAR::recordKeyframe(IBodyARSDKData* arg0)
{
  auto_00fa8a74((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- resetPlayDemo @ 0x00fa7924 ----
void AbsBodyAR::resetPlayDemo()
{
  showGameTips((char const *)(uintptr_t)((uintptr_t)iRam00fa7940));
  rbPtrCast<AbsBodyARDemo>(f0084_u32)->setIndex((int32_t)0xffffffff);
  return;
}

void AbsBodyAR::saveCustomMotion(Ogre::AnimationData* arg0, CustomMotion* arg1)
{
  auto_00fa82b4((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void AbsBodyAR::saveRecordedData()
{
  auto_00fa8be0((int)((uintptr_t)this));
}

void AbsBodyAR::setARMode(bool arg0)
{
  auto_00fa8dc4((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- setActorBody @ 0x00fa74a4 ----
void AbsBodyAR::setActorBody(ActorBody* p1)
{
  if (p1 != nullptr) {
    f0178_u32 = (uint32_t)(uintptr_t)p1;
    // 原库两处 onPostCreateActorBody 的第三个实参取未定义全局 uRam00fa74d4,
    // 且首处多传一个 param_4; 具名 helper 只有 3 形参, 按真签名调用.
    onPostCreateActorBody(p1, 0, 0);
    onPostCreateActorBody(p1, 0, 0);
    onPostGetActorBodyCache(p1);
  }
  return;
}

void AbsBodyAR::setAnimName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 原库把传入的动作名拷进 +0x168 的字符串成员. */
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x168) = a1;
  return;
}

// ---- setAnimTypeId @ 00fa7b08
void AbsBodyAR::setAnimTypeId(int const& arg1)
{
  f01c4_u32 = (*(uint32_t *)&arg1);
  return;
}

// ---- setCurLoopPlayingRow @ 0x00fa7a38 ----
void AbsBodyAR::setCurLoopPlayingRow(int)
{
  reinterpret_cast<AbsBodyARDemo *>((uintptr_t)(*thAt<0x84, uint32_t>(this)))->setIndex((int)(*thAt<0x84, uint32_t>(this)));
}

// ---- setDataInput @ 00fa7f6c
void AbsBodyAR::setDataInput(bool arg1)
{
  f01dc_u8 = arg1;
  return;
}

void AbsBodyAR::setGuideMotionTextures(char const* arg0, int arg1, int arg2)
{
  auto_00fa7f74((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

// ---- setGuideMotionVisibility @ 0x00fa80f8
void AbsBodyAR::setGuideMotionVisibility(bool a1)
{
  if ((unsigned)(*thAt<0x7D, uint8_t>(this)) < (unsigned)(a1)) {
    *thAt<0x6C, uint32_t>(this) = (-1);
  }
  *thAt<0x7D, uint8_t>(this) = a1;
  if (((int)((*thAt<0x5C, uint32_t>(this) - *thAt<0x58, uint32_t>(this))) >> 2)) {
    if (!(a1)) {
      if ((int)(*thAt<0x6C, uint32_t>(this)) >= (int)(0)) {
        if ((unsigned)(*thAt<0x6C, uint32_t>(this)) < (unsigned)(((int)((*thAt<0x5C, uint32_t>(this) - *thAt<0x58, uint32_t>(this))) >> 2))) {
          uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((*thAt<0x6C, uint32_t>(this) << 2)) + 0x0 + (uintptr_t)(*thAt<0x58, uint32_t>(this))))) + thVSlot<0x3c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((*thAt<0x6C, uint32_t>(this) << 2)) + 0x0 + (uintptr_t)(*thAt<0x58, uint32_t>(this))))));
        }
      }
    }
  }
  return;
}

// ---- setLoadingMode @ 0x00fa86dc ----
void AbsBodyAR::setLoadingMode()
{
  uint8_t bVar1 = 0;
  bVar1 = (*thAt<0x1D7, uint8_t>(this) ^ 0x1);
  *thAt<0x1D7, uint8_t>(this) = bVar1;
  if ((bVar1 == 0x0))
  {
    reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x188, uint32_t>(this))->detachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x170, uint32_t>(this)), 0x0);
    if ((*thAt<0x188, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x178, uint32_t>(this))->attachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x170, uint32_t>(this)), 0x0, 0x1);
    }
    if ((*thAt<0x174, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x18C, uint32_t>(this))->detachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x174, int32_t>(this)), 0x0);
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x17C, uint32_t>(this))->attachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x174, uint32_t>(this)), 0x0, 0x1);
    }
  }
  else
  {
    reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x178, uint32_t>(this))->detachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x170, uint32_t>(this)), 0x0);
    if ((*thAt<0x188, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x188, int32_t>(this))->attachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x170, uint32_t>(this)), 0x0, 0x1);
    }
    if ((*thAt<0x174, int32_t>(this) != 0x0))
    {
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x17C, uint32_t>(this))->detachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x174, int32_t>(this)), 0x0);
      reinterpret_cast<ActorBody *>((uintptr_t)*thAt<0x18C, uint32_t>(this))->attachUIModelView(reinterpret_cast<ModelView *>((uintptr_t)*thAt<0x174, uint32_t>(this)), 0x0, 0x1);
    }
  }
  return;
}

// ---- setModelData @ 0x00fa72c8 ----
void AbsBodyAR::setModelData(ActorBody* arg1)
{
  uintptr_t uVar1;

  if ((arg1 != nullptr) && (rbGetPtrSlot(f0080_u32) != 0)) {
    uVar1 = (uintptr_t)arg1->getModelData();
    AbsARSkeletonTree::setModelData(reinterpret_cast<Ogre::ModelData *>(uVar1));
  }
  return;
}

// ---- setSDKPointsFittingCount @ 00fa81b4
void AbsBodyAR::setSDKPointsFittingCount(int arg1)
{
  if ((((int32_t)f0080_u32) != 0))
  {
    (*(uint32_t *)((char *)rbGetPtrSlot(f0080_u32) + 0x10c)) = arg1;
  }
  return;
}

// ---- setSDKPointsFittingMaxRMSE @ 00fa81d8
void AbsBodyAR::setSDKPointsFittingMaxRMSE(float arg1)
{
  if ((((int32_t)f0080_u32) != 0))
  {
    (*(uint32_t *)((char *)rbGetPtrSlot(f0080_u32) + 0x110)) = rb_fb(arg1);
  }
  return;
}

// ---- setShowSDKData @ 00fa7f10
void AbsBodyAR::setShowSDKData(bool arg1)
{
  f01db_u8 = arg1;
  return;
}

// ---- setSimplifyRecordingTick @ 00fa7f08
void AbsBodyAR::setSimplifyRecordingTick(bool arg1)
{
  f01da_u8 = arg1;
  return;
}

// ---- setUseSDKPointsFitting @ 0x00fa816c ----
void AbsBodyAR::setUseSDKPointsFitting(bool param_2)
{
  auto p1 = (bool)param_2;
  if ((*thAt<0x80, int32_t>(this) != 0x0))
  {
    *thAtU<0x118, uint8_t>(*thAt<0x80, int32_t>(this)) = p1;
    if ((*thAtU<0x118, int8_t>(*thAt<0x80, int32_t>(this)) == 0x0))
    {
      this->showGameTips(reinterpret_cast<char const *>((uintptr_t)"SDK points fitting OFF"));
    }
    else
    {
      this->showGameTips(reinterpret_cast<char const *>((uintptr_t)"SDK points fitting ON"));
    }
  }
  return;
}

void AbsBodyAR::setUseWorldCenter(bool arg1)
{
  f01d0_u8 = (unsigned char)arg1;
  if (!arg1) {
    showGameTips((char const *)(uintptr_t)((uintptr_t)iRam00fa7f38));
  }
  else {
    showGameTips((char const *)(uintptr_t)((uintptr_t)iRam00fa7f3c));
  }
  return;
}

// ---- showCurLoopPlayingRow @ 0x00fa7194 ----
void AbsBodyAR::showCurLoopPlayingRow()
{
  /* 原库格式化当前循环播放行号后转交 ClientManager 虚槽 vt[25] (callLuaString). */
  AbsBodyARDemo *const demo = rbPtrCast<AbsBodyARDemo>(f0084_u32);
  if (demo == 0) {
    return;
  }
  int const row = demo->getIndex();
  char buf[64];
  std::sprintf(buf, "AREnginePresenter:displayCurLoopPlayingRow(%d)", row);
  ClientManager *const client = netrt::clientManager();
  if (client != 0) {
    client->callLuaString(reinterpret_cast<uintptr_t>(buf));
  }
  return;
}

// ---- showGameTips @ 00fa7190
void AbsBodyAR::showGameTips(char const* arg1)
{
  return;
  return;
}

void AbsBodyAR::startPlayingDemo(char const*)
{
  return;
}

// ---- startRecording @ 0x00fa823c ----
void AbsBodyAR::startRecording()
{
  /* 清录制计数与时长并置录制标志; 取主身 0x16e3c7 号动画清关键帧, 新建 CustomMotion 挂到 +0x16c, 提示开始录制. */
  f0074_u32 = 0;
  f01d5_u8 = 1;
  f0070_u32 = 0;
  f01c8_u32 = 0;
  ActorBody* const body = reinterpret_cast<ActorBody*>((uintptr_t)f0178_u32);
  Ogre::AnimationData* anim = 0;
  if (body != 0) {
    Ogre::ModelData* const model = reinterpret_cast<Ogre::ModelData*>(body->getModelData());
    if (model != 0) {
      anim = reinterpret_cast<Ogre::AnimationData*>(model->findAnimationDataBySequenceId(0x16e3c7));
    }
  }
  if (anim != 0) {
    f0190_u32 = (uint32_t)(uintptr_t)anim;
  } else {
    anim = reinterpret_cast<Ogre::AnimationData*>((uintptr_t)f0190_u32);
  }
  if (anim != 0) {
    anim->clearKeyframes();
  }
  CustomMotion* const motion = new CustomMotion();
  f016c_u32 = (uint32_t)(uintptr_t)motion;
  showGameTips("start recording");
  return;
}

// ---- stopPlayingDemo @ 0x00fa7904 ----
void AbsBodyAR::stopPlayingDemo()
{
  f0064_u32 = 0;
  if (f007c_u8 != '\0') {
    f007c_u8 = 0;
    showGameTips((char const *)(uintptr_t)((uintptr_t)iRam00fa7920));
  }
  return;
}

// ---- stopRecording @ 0xfa8a38
void AbsBodyAR::stopRecording()
{
  /* 录制中才收尾: 优化关键帧, 把 0x16e3c7 号动画结束时间设为已录时长, 最后清录制标志. */
  if (f01d5_u8 == 0) {
    return;
  }
  Ogre::AnimationData *const anim = reinterpret_cast<Ogre::AnimationData *>(static_cast<uintptr_t>(f0190_u32));
  if (anim != 0) {
    anim->optimizeKeyframes();
    anim->setEndTime(0x16e3c7, static_cast<unsigned int>(getRecordedTicks()));
  }
  f01d5_u8 = 0;
}

void AbsBodyAR::switchFittingSDKPoints()
{
  uintptr_t const model = rbGetPtrSlot(f0080_u32);
  if (model != 0) {
    uint8_t *const flag = reinterpret_cast<uint8_t *>(model + 0x118);
    *flag = (uint8_t)(*flag ^ 1);
    showGameTips(*flag == 0 ? "SDK points fitting OFF" : "SDK points fitting ON");
  }
  return;
}

// ---- switchPlayingDemo @ 0x00fa79b8 ----
void AbsBodyAR::switchPlayingDemo(char const*)
{
  if (f007c_u8 == '\0') {
    startPlayingDemo(nullptr);
  }
  else {
    stopPlayingDemo();
  }
  return;
}

void AbsBodyAR::switchUseWorldCenter()
{
  f01d0_u8 = (uint8_t)(f01d0_u8 ^ 1);
  showGameTips(f01d0_u8 == 0 ? "world center REMOVED" : "world center USED");
  return;
}

// ---- testModelData @ 00fa8d50
void AbsBodyAR::testModelData()
{
  return;
  return;
}

void AbsBodyAR::toluaOpen()
{
  /* 原库: bl ScriptVM::game(); bl getLuaState(); bl tolua_BodyARToLua_open. */
  tolua_BodyARToLua_open((lua_State*)Ogre::ScriptVM::game()->getLuaState());
}

void AbsBodyAR::updateGuideMotions(float arg0)
{
  auto_00fa70f4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- updateModelViewLeft @ 0x00fa7094 ----
void AbsBodyAR::updateModelViewLeft(float a1)
{
  uint32_t const u = (uint32_t)(*thAt<0x170, uint32_t>(this));
  if (u) {
    int32_t const shown = (int32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)u)->IsShown();
    if (shown) {
      int32_t const body = (int32_t)reinterpret_cast<ModelView *>((uintptr_t)u)->getActorbody(0);
      if (body) {
        reinterpret_cast<ActorBody *>((uintptr_t)body)->update(a1);
      }
    }
  }
}


// ---- updateModelViewRight @ 0x00fa70c4 ----
void AbsBodyAR::updateModelViewRight(float arg1)
{
  uint32_t uVar1;
  int32_t iVar1;

  uVar1 = f0174_u32;
  if ((uVar1 != 0) && (iVar1 = (int32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)uVar1)->IsShown(), iVar1 != 0)) {
    iVar1 = (int32_t)reinterpret_cast<ModelView *>((uintptr_t)uVar1)->getActorbody(0);
    if (iVar1 != 0) {
      reinterpret_cast<ActorBody *>((uintptr_t)iVar1)->update(arg1);
    }
  }
  return;
}

unsigned int AbsBodyAR::ACTING_AVATAR_ANIM_SEQUENCE_ID = 0;

unsigned int AbsBodyAR::ACTING_AVATAR_ANIM_SEQUENCE_ID_THE_OTHER = 0;

unsigned int AbsBodyAR::DEFAULT_CUSTOM_MOTION_LOAD_SEQUENCE_ID = 0;

unsigned int AbsBodyAR::MAX_RECORDING_SECONDS = 0;

unsigned int AbsBodyAR::RECORDING_AVATAR_ANIM_SEQUENCE_ID = 0;

unsigned int AbsBodyAR::SKELETON_POINTS_DEFAULT_INTERVAL = 0;

unsigned int AbsBodyAR::WRITTEN_CUSTOM_MOTION_FILE_PATH = 0;

unsigned int AbsBodyAR::WRITTEN_KEY_FRAME_FILE_PATH = 0;

unsigned int AbsBodyAR::s_LoadingKeyFrameTickInterval = 0;

static_assert(sizeof(AbsBodyAR_layout32) == 480, "sizeof mismatch for AbsBodyAR");
static_assert(offsetof(AbsBodyAR_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f007c_u8) == 124, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f007d_u8) == 125, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01cc_f32) == 460, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d0_u8) == 464, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d1_u8) == 465, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d2_u8) == 466, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d3_u8) == 467, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d4_u8) == 468, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d5_u8) == 469, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d6_u8) == 470, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d7_u8) == 471, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d8_u8) == 472, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01d9_u8) == 473, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01da_u8) == 474, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01db_u8) == 475, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, f01dc_u8) == 476, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, _pad_007e) == 126, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, _pad_00dc) == 220, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, _pad_00f4) == 244, "offset mismatch");
static_assert(offsetof(AbsBodyAR_layout32, _pad_01dd) == 477, "offset mismatch");


static void auto_00faae20(undefined4 param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_2c = 0;
  iStack_44 = iRam00fab00c + 0xfaae54;
  puStack_34 = &uStack_3c;
  puStack_30 = &uStack_3c;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab010;
  iStack_44 = iRam00fab014 + 0xfaae6a;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab018;
  iStack_44 = iRam00fab01c + 0xfaae7c;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab020;
  iStack_44 = iRam00fab024 + 0xfaae8e;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab028;
  iStack_44 = iRam00fab02c + 0xfaaea0;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab030;
  iStack_44 = iRam00fab034 + 0xfaaeb2;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab038;
  iStack_44 = iRam00fab03c + 0xfaaec4;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab040;
  iStack_44 = iRam00fab044 + 0xfaaed6;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab048;
  iStack_44 = iRam00fab04c + 0xfaaee8;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab050;
  iStack_44 = iRam00fab054 + 0xfaaefa;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab058;
  iStack_44 = iRam00fab05c + 0xfaaf0c;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab028;
  iStack_44 = iRam00fab060 + 0xfaaf1e;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab064;
  iStack_44 = iRam00fab068 + 0xfaaf30;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab06c;
  iStack_44 = iRam00fab070 + 0xfaaf42;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab074;
  iStack_44 = iRam00fab078 + 0xfaaf54;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab07c;
  iStack_44 = iRam00fab080 + 0xfaaf66;
  puVar2 = (undefined4 *)func_0x00faace8(auStack_40,&iStack_44);
  *puVar2 = uRam00fab084;
  uVar1 = uRam00fab090;
  iVar3 = iStack_38;
  if (puStack_34 != &uStack_3c) {
    iVar5 = iRam00fab088 + 0xfaaf7a;
    iVar6 = iRam00fab08c + 0xfaaf80;
    puVar2 = puStack_34;
    do {
      uVar8 = puVar2[4];
      iVar3 = func_0x00642454(uVar8,iVar5);
      if ((iVar3 == 0) || (iVar3 = func_0x00642454(uVar8,iVar6), iVar3 == 0)) {
        uVar7 = puVar2[5];
        uVar4 = 0x3f800000;
      }
      else {
        uVar7 = puVar2[5];
        uVar4 = uVar1;
      }
      func_0x00fa73bc(param_1,param_2,uVar8,uVar7,uVar4);
      puVar2 = (undefined4 *)func_0x0185ead8(puVar2);
      iVar3 = iStack_38;
    } while (puVar2 != &uStack_3c);
  }
  while (iVar3 != 0) {
    func_0x00fa92c8(auStack_40,*(undefined4 *)(iVar3 + 0xc));
    iVar5 = *(int *)(iVar3 + 8);
    func_0x018414b4(iVar3);
    iVar3 = iVar5;
  }
  return;
}





static void auto_00fa8a74(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1d5) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x178) == 0) {
    func_0x00ed0994(iRam00fa8bbc + 0xfa8b6e,uRam00fa8bc0,4);
    func_0x00ed09b4(iRam00fa8bc4 + 0xfa8b76);
    return;
  }
  iVar1 = func_0x00cd5d3c();
  if (iVar1 == 0) {
    func_0x00ed0994(iRam00fa8bd4 + 0xfa8ba0,uRam00fa8bd8,4);
    func_0x00ed09b4(iRam00fa8bdc + 0xfa8ba8);
    return;
  }
  iVar3 = *(int *)(param_1 + 400);
  if (iVar3 == 0) {
    iVar3 = func_0x00edd3d4(iVar1,uRam00fa8bac);
    *(int *)(param_1 + 400) = iVar3;
    func_0x00eb9710();
    func_0x00ed0994(iRam00fa8bb0 + 0xfa8afc,uRam00fa8bb4,4);
    func_0x00ed09b4(iRam00fa8bb8 + 0xfa8b06);
    iVar1 = *(int *)(param_1 + 0x70);
    if (*(char *)(param_1 + 0x1da) != '\0') {
      iVar2 = *(int *)(param_1 + 0x1c8);
      if (iVar2 <= iVar1) {
        if (iVar3 != 0) goto code_r0x00fa8b22;
        goto code_r0x00fa8b40;
      }
      goto code_r0x00fa8b5a;
    }
    if (iVar3 != 0) goto code_r0x00fa8ab4;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x70);
    if (*(char *)(param_1 + 0x1da) != '\0') {
      iVar2 = *(int *)(param_1 + 0x1c8);
      if (iVar2 <= iVar1) {
code_r0x00fa8b22:
        func_0x00eb964c(iVar3,param_1 + 0x88,param_1 + 0x94,param_1 + 0xa0,param_1 + 0xac,iVar2);
        iVar2 = *(int *)(param_1 + 0x1c8);
code_r0x00fa8b40:
        *(int *)(param_1 + 0x1c8) = iVar2 + 100;
        iVar1 = *(int *)(param_1 + 0x74) + 1;
        *(int *)(param_1 + 0x74) = iVar1;
        goto code_r0x00fa8ad2;
      }
code_r0x00fa8b5a:
      iVar1 = *(int *)(param_1 + 0x74);
      goto code_r0x00fa8ad2;
    }
code_r0x00fa8ab4:
    func_0x00eb964c(iVar3,param_1 + 0x88,param_1 + 0x94,param_1 + 0xa0,param_1 + 0xac,iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x74) + 1;
  *(int *)(param_1 + 0x74) = iVar1;
code_r0x00fa8ad2:
  if (iVar1 < *(int *)(param_1 + 0x78)) {
    *(int *)(param_1 + 0x70) = *(int *)(param_2 + 4) + *(int *)(param_1 + 0x70);
  }
  else {
    func_0x00fa8a38(param_1);
    func_0x00afe8e8(**(undefined4 **)(iRam00fa8bc8 + 0xfa8b8a),iRam00fa8bcc + 0xfa8b8e,
                    iRam00fa8bd0 + 0xfa8b90);
  }
  return;
}





static void auto_00fa8be0(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  iVar4 = iRam00fa8c88 + 0xfa8bf8;
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_00fa82b4(*(undefined4 *)(param_1 + 400));
    uVar2 = **(undefined4 **)(iVar4 + iRam00fa8c8c);
    uVar3 = *(undefined4 *)(param_1 + 0x16c);
    uVar1 = func_0x00fa8a20(param_1);
    uVar5 = *(undefined4 *)(param_1 + 0x1c4);
    func_0x01871e10(&iStack_24,param_1 + 0x168);
    func_0x0077afd4(uVar2,uVar3,uVar1,uVar5,&iStack_24);
    if ((iStack_24 + -0xc != *(int *)(iVar4 + iRam00fa8c90)) &&
       (iVar4 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_24 + -0xc,auStack_28);
    }
  }
  return;
}





static void auto_00fa8dc4(undefined4 param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = iRam00fa8e64 + 0xfa8dda;
  uStack_1c = 0x3f800000;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  if (param_2 == 0) {
    func_0x0066f914(**(undefined4 **)(iVar2 + iRam00fa8e68),0,0,0,0);
    uVar3 = **(undefined4 **)(iVar2 + iRam00fa8e6c);
    uVar1 = func_0x00e542d4(&uStack_28);
    func_0x00e7d33c(uVar3,6,uVar1,0x3f800000,0);
    iVar2 = **(int **)(iVar2 + iRam00fa8e70);
  }
  else {
    uStack_1c = 0;
    func_0x0066f914(**(undefined4 **)(iVar2 + iRam00fa8e68),0,0,0,0);
    uVar3 = **(undefined4 **)(iVar2 + iRam00fa8e6c);
    uVar1 = func_0x00e542d4(&uStack_28);
    func_0x00e7d33c(uVar3,4,uVar1,0x3f800000,0);
    iVar2 = **(int **)(iVar2 + iRam00fa8e70);
  }
  *(uint *)(iVar2 + 0x17c) = (uintptr_t)(param_2 != 0);
  return;
}





static void auto_00fa8c98(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  undefined4 extraout_r1;
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar2 = iRam00fa8d1c + 0xfa8ca8;
  uVar1 = **(undefined4 **)(iVar2 + iRam00fa8d20);
  func_0x018722e4(&iStack_1c,iRam00fa8d24 + 0xfa8cba,auStack_24);
  func_0x00732bf4(uVar1,extraout_r1,param_3,param_4,param_5,&iStack_1c,0,0);
  if ((iStack_1c + -0xc != *(int *)(iVar2 + iRam00fa8d28)) &&
     (iVar2 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iStack_1c + -0xc,auStack_20);
  }
  return;
}





static void auto_00fa7b30(undefined4 param_1, undefined4 param_2){
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_f4 [4];
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [5];
  uint auStack_c8 [3];
  undefined1 auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];
  
  iVar8 = iRam00fa7e08;
  func_0x018722e4(aiStack_e4,param_2,&iStack_ec);
  iVar8 = iVar8 + 0xfa7b54;
  piVar1 = (int *)func_0x01843798(0x10);
  func_0x00fab728(piVar1,aiStack_e4,1,0);
  iVar5 = *(int *)(iVar8 + iRam00fa7e0c);
  if ((aiStack_e4[0] + -0xc != iVar5) &&
     (iVar4 = func_0x018858cc(aiStack_e4[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(aiStack_e4[0] + -0xc,&iStack_e8);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  piVar2 = (int *)func_0x01843798(0x14);
  func_0x00fab33c(piVar2,piVar1[1]);
  (**(code **)(*piVar2 + 8))(piVar2);
  iVar4 = piVar2[1];
  iStack_f0 = iVar5 + 0xc;
  func_0x0185d3c8(aiStack_e4,0x18);
  iVar6 = **(int **)(iVar8 + iRam00fa7e10);
  if (iVar6 == 0) {
    func_0x018455bc((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc),
                    *(uint *)((intptr_t)auStack_c8 + *(int *)(aiStack_dc[0] + -0xc)) | 1);
  }
  else {
    uVar3 = func_0x00642430(iVar6);
    func_0x0185a8a0(aiStack_dc,iVar6,uVar3);
  }
  puVar7 = *(undefined4 **)(iVar8 + iRam00fa7e14);
  uVar3 = func_0x009ffecc(*puVar7);
  func_0x0185af80(aiStack_dc,uVar3);
  uVar3 = func_0x009ff194(*puVar7);
  func_0x0185af7c(aiStack_dc,uVar3);
  func_0x0185a8a0(aiStack_dc,iRam00fa7e18 + 0xfa7bf2,4);
  func_0x01847778(aiStack_e4,&iStack_f0);
  func_0x01871e10(&iStack_ec,&iStack_f0);
  func_0x007753d8(iVar4,&iStack_ec);
  if (iStack_ec + -0xc != iVar5) {
    iVar6 = func_0x018858cc(iStack_ec + -4,0xffffffff);
    if (iVar6 < 1) {
      func_0x01871148(iStack_ec + -0xc,&iStack_e8);
    }
  }
  uVar3 = **(undefined4 **)(iVar8 + iRam00fa7e1c);
  iVar6 = piVar2[3];
  func_0x018722e4(&iStack_e8,iRam00fa7e20 + 0xfa7c34,auStack_f4);
  func_0x0077afd4(uVar3,iVar4,iVar6,uRam00fa7e24,&iStack_e8);
  if ((iStack_e8 + -0xc != iVar5) && (iVar4 = func_0x018858cc(iStack_e8 + -4,0xffffffff), iVar4 < 1)
     ) {
    func_0x01871148(iStack_e8 + -0xc,&iStack_ec);
  }
  (**(code **)(*piVar2 + 4))(piVar2);
  (**(code **)(*piVar1 + 4))(piVar1);
  aiStack_b0[0] = *(int *)(iVar8 + iRam00fa7e28);
  aiStack_e4[0] = aiStack_b0[0] + 0xc;
  aiStack_dc[0] = aiStack_b0[0] + 0x20;
  aiStack_b0[0] = aiStack_b0[0] + 0x34;
  aiStack_dc[1] = *(int *)(iVar8 + iRam00fa7e2c) + 8;
  if ((iStack_b4 + -0xc != iVar5) && (iVar4 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar4 < 1)
     ) {
    func_0x01871148(iStack_b4 + -0xc,&iStack_e8);
  }
  aiStack_dc[1] = *(int *)(iVar8 + iRam00fa7e30) + 8;
  func_0x01857af0(auStack_bc);
  iVar4 = *(int *)(iVar8 + iRam00fa7e34);
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar4 + 4) + -0xc)) =
       *(undefined4 *)(iVar4 + 0x18);
  aiStack_dc[0] = *(int *)(iVar4 + 0x10);
  *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(undefined4 *)(iVar4 + 0x14);
  aiStack_e4[0] = *(int *)(iVar4 + 8);
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(undefined4 *)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(iVar8 + iRam00fa7e38) + 8;
  func_0x01845910(aiStack_b0);
  iVar8 = iStack_f0 + -0xc;
  if ((iVar8 != iVar5) && (iVar5 = func_0x018858cc(iStack_f0 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar8,aiStack_e4);
  }
  return;
}





static void auto_00fa79d0(int *param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*(int *)param_1[0x21] + 0xc))();
  uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 4));
  iVar3 = func_0x018852d8(uVar2,uRam00fa7a28);
  param_1[0x73] = iVar3;
  iVar3 = (**(code **)(*(int *)param_1[0x21] + 0x18))();
  iVar4 = func_0x018854e4(iVar3,param_1[0x73]);
  if (iVar4 != 0) {
    param_1[0x73] = iVar3;
  }
  func_0x00fa7194(param_1);
  (**(code **)(*param_1 + 4))(param_1,iVar1);
  (**(code **)(*(int *)param_1[0x21] + 0x10))((int *)param_1[0x21],iVar1);
  return;
}





static void auto_00fa70f4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x7d) != '\0') {
    uVar1 = func_0x01884efc(param_2,*(undefined4 *)(param_1 + 0x68),param_3,
                            *(char *)(param_1 + 0x7d),param_4);
    iVar2 = func_0x018854e4(uVar1,uRam00fa716c);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      uVar3 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2;
      if (uVar3 != 0) {
        iVar2 = *(int *)(param_1 + 0x6c);
        uVar4 = iVar2 + 1;
        if (uVar3 <= uVar4) {
          uVar4 = uVar4 - uVar3;
        }
        if (iVar2 < 0) {
          iVar2 = uVar3 + iVar2;
        }
        (**(code **)(**(int **)(iVar2 * 4 + *(int *)(param_1 + 0x58)) + 0x3c))();
        (**(code **)(**(int **)(uVar4 * 4 + *(int *)(param_1 + 0x58)) + 0x38))();
        *(uint *)(param_1 + 0x6c) = uVar4;
        if ((uVar4 == 0) && (*(int *)(param_1 + 0x178) != 0)) {
          func_0x00cdf104(*(int *)(param_1 + 0x178),uRam00fa7170,0xffffffff);
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x68) = uVar1;
    }
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00fa82b4(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uStack_138;
  undefined4 *puStack_12c;
  int iStack_128;
  int *piStack_120;
  undefined1 auStack_110 [4];
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [5];
  uint auStack_c8 [3];
  undefined1 auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];
  
  iVar5 = iRam00fa8624 + 0xfa82c8;
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar6 = **(int **)(iVar5 + iRam00fa8628);
    iVar7 = *(int *)(iVar5 + iRam00fa862c);
    iStack_10c = iVar7 + 0xc;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0x3f800000;
    if (iVar6 != 0) {
      puStack_12c = *(undefined4 **)(iVar5 + iRam00fa8630);
      iStack_128 = 0;
      do {
        uVar10 = *puStack_12c;
        uVar3 = func_0x00642430(uVar10);
        func_0x0187157c(&iStack_10c,uVar10,uVar3);
        aiStack_e4[0] = FUN_00ea7038(*puStack_12c,0xffffffff);
        iVar9 = func_0x00eb95f4(param_1,aiStack_e4);
        FUN_00ea7180(aiStack_e4[0]);
        if (iVar9 == 0) {
          func_0x00ed0994(iRam00fa8654 + 0xfa85a8,uRam00fa8658,4);
          func_0x00ed09b4(iRam00fa865c + 0xfa85b4,*puStack_12c);
        }
        else {
          iVar8 = *(int *)(iVar9 + 100);
          iVar1 = (*(int *)(iVar9 + 0x68) - iVar8 >> 2) * -0x33333333;
          if (iVar1 != 0) {
            iVar4 = *(int *)(iVar9 + 0x34);
            if (*(int *)(iVar9 + 0x38) - iVar4 >> 4 == 0) {
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
            }
            else {
              uStack_100 = *(undefined4 *)(iVar4 + 4);
              uStack_fc = *(undefined4 *)(iVar4 + 8);
              uStack_f8 = *(undefined4 *)(iVar4 + 0xc);
            }
            if (*(int *)(iVar9 + 0x98) - *(int *)(iVar9 + 0x94) >> 4 == 0) {
              uStack_138 = 0x3f800000;
            }
            else {
              uStack_138 = *(undefined4 *)(*(int *)(iVar9 + 0x94) + 4);
            }
            iVar4 = 0;
            while( true ) {
              puVar11 = (undefined4 *)(iVar8 + iVar4 * 0x14);
              uVar3 = *puVar11;
              uStack_f4 = puVar11[1];
              uStack_f0 = puVar11[2];
              uStack_ec = puVar11[3];
              uStack_e8 = puVar11[4];
              func_0x01871e10(&iStack_108,&iStack_10c);
              func_0x00776b90(param_2,&iStack_108,uVar3,&uStack_100,&uStack_f4,uStack_138);
              iVar8 = iStack_108 + -0xc;
              if ((iVar8 != iVar7) &&
                 (iVar2 = func_0x018858cc(iStack_108 + -4,0xffffffff), iVar2 < 1)) {
                func_0x01871148(iVar8,aiStack_e4);
              }
              if (iVar4 + 1 == iVar1) break;
              iVar4 = iVar4 + 1;
              iVar8 = *(int *)(iVar9 + 100);
            }
          }
        }
        puStack_12c = puStack_12c + 1;
        iStack_128 = iStack_128 + 1;
      } while (iVar6 != iStack_128);
    }
    piStack_120 = aiStack_e4;
    iStack_108 = iVar7 + 0xc;
    func_0x0185d3c8(piStack_120,0x18);
    iVar6 = **(int **)(iVar5 + iRam00fa8634);
    if (iVar6 == 0) {
      func_0x018455bc((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc),
                      *(uint *)((intptr_t)auStack_c8 + *(int *)(aiStack_dc[0] + -0xc)) | 1);
    }
    else {
      uVar3 = func_0x00642430(iVar6);
      func_0x0185a8a0(aiStack_dc,iVar6,uVar3);
    }
    puVar11 = *(undefined4 **)(iVar5 + iRam00fa8638);
    uVar3 = func_0x009ffecc(*puVar11);
    func_0x0185af80(aiStack_dc,uVar3);
    uVar3 = func_0x009ff194(*puVar11);
    func_0x0185af7c(aiStack_dc,uVar3);
    func_0x0185a8a0(aiStack_dc,iRam00fa863c + 0xfa84ac,4);
    func_0x01847778(piStack_120,&iStack_108);
    func_0x01871e10(&iStack_104,&iStack_108);
    func_0x007753d8(param_2,&iStack_104);
    if ((iStack_104 + -0xc != iVar7) &&
       (iVar6 = func_0x018858cc(iStack_104 + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iStack_104 + -0xc,auStack_110);
    }
    aiStack_b0[0] = *(int *)(iVar5 + iRam00fa8640);
    aiStack_e4[0] = aiStack_b0[0] + 0xc;
    aiStack_dc[0] = aiStack_b0[0] + 0x20;
    aiStack_b0[0] = aiStack_b0[0] + 0x34;
    aiStack_dc[1] = *(int *)(iVar5 + iRam00fa8644) + 8;
    if ((iStack_b4 + -0xc != iVar7) &&
       (iVar6 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iStack_b4 + -0xc,&iStack_104);
    }
    aiStack_dc[1] = *(int *)(iVar5 + iRam00fa8648) + 8;
    func_0x01857af0(auStack_bc);
    iVar9 = *(int *)(iVar5 + iRam00fa864c);
    *(undefined4 *)((intptr_t)piStack_120 + *(int *)(*(int *)(iVar9 + 4) + -0xc)) =
         *(undefined4 *)(iVar9 + 0x18);
    aiStack_dc[0] = *(int *)(iVar9 + 0x10);
    *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) =
         *(undefined4 *)(iVar9 + 0x14);
    iVar6 = *(int *)(iVar9 + 8);
    *(undefined4 *)((intptr_t)piStack_120 + *(int *)(iVar6 + -0xc)) = *(undefined4 *)(iVar9 + 0xc);
    aiStack_b0[0] = *(int *)(iVar5 + iRam00fa8650) + 8;
    aiStack_e4[0] = iVar6;
    func_0x01845910(aiStack_b0);
    iVar5 = iStack_108 + -0xc;
    if ((iVar5 != iVar7) && (iVar6 = func_0x018858cc(iStack_108 + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iVar5,piStack_120);
    }
    iVar5 = iStack_10c + -0xc;
    if ((iVar5 != iVar7) && (iVar6 = func_0x018858cc(iStack_10c + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iVar5,piStack_120);
    }
  }
  return;
}





static void auto_00fa6ef8(int param_1, undefined4 *param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  func_0x00ed0994(iRam00fa6ff4 + 0xfa6f0c,uRam00fa6ff8,2);
  func_0x00ed09b4(iRam00fa6ffc + 0xfa6f18,*param_2);
  if (*(char *)(param_1 + 0x1d8) == '\0') {
    *(undefined1 *)(param_1 + 0x1d8) = 1;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    for (puVar5 = puVar3; puVar5 != puVar4; puVar5 = puVar5 + 1) {
      FUN_00ea7180(*puVar5);
    }
    *(undefined4 **)(param_1 + 0x20) = puVar3;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    if (*(int *)(param_1 + 0x188) != 0) {
      func_0x00cd666c(*(int *)(param_1 + 0x188),uRam00fa7000);
    }
    if (*(int *)(param_1 + 0x18c) != 0) {
      func_0x00cd666c(*(int *)(param_1 + 0x18c),uRam00fa7000);
    }
    func_0x01871e10(&iStack_1c,param_2);
    uVar1 = func_0x01843798(0x10);
    func_0x00fab728(uVar1,&iStack_1c,*(undefined1 *)(param_1 + 0x1d1),0);
    func_0x00e9c9e0(uVar1);
    if ((iStack_1c + -0xc != *(int *)(iRam00fa7004 + 0xfa6fac)) &&
       (iVar2 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iStack_1c + -0xc,auStack_20);
    }
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00faa71e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00faa738: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00faa752: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00faa6e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00faa704: Changing call to branch */

static void auto_00fa9ee8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined4 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31){
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined1 uStack00000000;
  undefined1 uStack000000a8;
  undefined1 uStack000000e8;
  undefined1 uStack00000128;
  undefined1 uStack00000168;
  undefined1 uStack000001a8;
  undefined1 uStack000001ac;
  undefined1 uStack000001b0;
  undefined1 uStack000001e8;
  undefined1 uStack000001ec;
  undefined1 auStack_7ffffffe [2];
  undefined4 auStack_7ffffffc [536870902];
  
  iVar3 = iRam00faa078;
  iVar2 = iRam00faa078 + 0x7fffffd8;
  *(int *)(&param_10 + iRam00faa078) = param_1;
  iVar4 = *(int *)(param_1 + 0x178);
  *(undefined4 *)(&param_25 + iRam00faa078) = param_2;
  if (iVar4 == 0) {
    func_0x00ed0994(iRam00faa088 + 0xfa9f80,0x19b,4);
    func_0x00ed09b4(iRam00faa08c + 0xfa9f88);
    return;
  }
  iVar4 = func_0x00cd5d3c();
  *(int *)(&param_13 + iVar3) = iVar4;
  if (iVar4 == 0) {
    func_0x00ed0994(iRam00faa0a4 + 0xfaa06c,0x1a0,4);
    func_0x00ed09b4(iRam00faa0a8 + 0xfaa074);
    return;
  }
  iVar4 = *(int *)(&param_10 + iVar3);
  iVar11 = *(int *)(&param_25 + iVar3);
  if (*(int *)(iVar4 + 0x1b4) == iVar11) {
    iVar11 = *(int *)(iVar4 + 0x178);
    piVar5 = (int *)func_0x00a7a8bc(iVar4 + 0xc4,&param_25 + iVar3);
    if (iVar11 == *piVar5) {
      func_0x00ed0994(iRam00faa09c + 0xfaa046,0x1a5,4);
      func_0x00ed09b4(iRam00faa0a0 + 0xfaa04e);
      func_0x00cdf104(*(undefined4 *)(*(int *)(&param_10 + iVar3) + 0x178),iRam00faa090,0xffffffff);
      return;
    }
    iVar11 = *(int *)(&param_25 + iVar3);
  }
  *(int *)(&param_15 + iVar3) = iVar11 + iRam00faa07c;
  iVar4 = func_0x00edd304(*(undefined4 *)(&param_13 + iVar3),iVar11 + iRam00faa07c);
  if (iVar4 != 0) {
    func_0x00ed0994(iRam00faa080 + 0xfa9f40,0x1ab,4);
    uVar18 = *(undefined4 *)(&param_15 + iVar3);
    func_0x00ed09b4(iRam00faa084 + 0xfa9f4e,uVar18);
    func_0x00cdf104(*(undefined4 *)(*(int *)(&param_10 + iVar3) + 0x178),uVar18,0xffffffff);
    return;
  }
  iVar4 = *(int *)(*(int *)(&param_13 + iVar3) + 0x20);
  *(int *)(&param_14 + iVar3) = iVar4;
  if (iVar4 == 0) {
    func_0x00ed0994(iRam00faa860 + 0xfaa6ae,0x1b6,4);
    func_0x00ed09b4(iRam00faa864 + 0xfaa6b6);
    return;
  }
  iVar4 = func_0x00fa9de4(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_25 + iVar3));
  if (iVar4 == 0) {
    func_0x00ed0994(iRam00faa868 + 0xfaa6c6,0x1bc,4);
    func_0x00ed09b4(iRam00faa86c + 0xfaa6ce);
    return;
  }
  iVar11 = func_0x00cd5d3c();
  iVar4 = iRam00faa090;
  *(int *)(&param_21 + iVar3) = iVar11;
  if (iVar11 == 0) {
    func_0x00ed0994(iRam00faa880 + 0xfaa714,0x1c1,4);
    func_0x00ed09b4(iRam00faa884 + 0xfaa71c);
    return;
  }
  iVar11 = *(int *)(*(int *)(&param_21 + iVar3) + 0x20);
  *(int *)(&param_18 + iVar3) = iVar11;
  if (iVar11 == 0) {
    func_0x00ed0994(iRam00faa870 + 0xfaa6de,0x1c6,4);
    func_0x00ed09b4(iRam00faa874 + 0xfaa6e6);
    return;
  }
  iVar11 = func_0x00edd304(*(undefined4 *)(&param_21 + iVar3),iRam00faa090);
  if (iVar11 == 0) {
    func_0x00ed0994(iRam00faa878 + 0xfaa6f8,0x1ca,4);
    func_0x00ed09b4(iRam00faa87c + 0xfaa702,iVar4);
    return;
  }
  iVar11 = func_0x00edd3d4(*(undefined4 *)(&param_21 + iVar3),iVar4);
  *(int *)(&param_17 + iVar3) = iVar11;
  if (iVar11 == 0) {
    func_0x00ed0994(iRam00faa888 + 0xfaa72e,0x1cf,4);
    func_0x00ed09b4(iRam00faa88c + 0xfaa736);
    return;
  }
  iVar14 = *(int *)(iVar11 + 0x24);
  piVar5 = *(int **)(iVar11 + 0x20);
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar14;
  iVar11 = iVar14 - (intptr_t)piVar5 >> 4;
  if (iVar11 == 0) {
code_r0x00faa00c:
    func_0x00ed0994(iRam00faa094 + 0xfaa018,0x1da,4);
    func_0x00ed09b4(iRam00faa098 + 0xfaa020);
    return;
  }
  if (*piVar5 != iVar4) {
    iVar14 = 0;
    do {
      piVar5 = piVar5 + 4;
      iVar14 = iVar14 + 1;
      if (iVar14 == iVar11) goto code_r0x00faa00c;
    } while (*piVar5 != iVar4);
  }
  iVar4 = func_0x00eb95dc(*(undefined4 *)(&param_17 + iVar3),0);
  if (iVar4 == 0) {
    func_0x00ed0994(iRam00faa890 + 0xfaa748,0x1e1,4);
    func_0x00ed09b4(iRam00faa894 + 0xfaa750);
    return;
  }
  iVar4 = func_0x01843798(0x50);
  *(int *)(&param_20 + iVar3) = iVar4;
  func_0x00eb94bc();
  iVar11 = piVar5[2];
  puVar17 = *(undefined4 **)(iVar4 + 0x28);
  puVar19 = *(undefined4 **)(iVar4 + 0x24);
  iVar14 = piVar5[1];
  *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = puVar17;
  if (puVar19 != puVar17) {
    iVar20 = 0;
    if (puVar19 != (undefined4 *)0x0) {
      uVar18 = *(undefined4 *)(&param_15 + iVar3);
      puVar19[1] = iVar14;
      puVar19[2] = iVar11;
      *puVar19 = uVar18;
      puVar19[3] = 2;
      iVar20 = *(int *)(iVar4 + 0x24);
    }
    *(int *)(*(int *)(&param_20 + iVar3) + 0x24) = iVar20 + 0x10;
    goto code_r0x00faa0f4;
  }
  iVar4 = *(int *)(*(int *)(&param_20 + iVar3) + 0x20);
  iVar20 = (intptr_t)puVar19 - iVar4;
  uVar16 = iVar20 >> 4;
  if (uVar16 == 0) {
    iVar22 = 0x10;
code_r0x00faa76c:
    iVar7 = func_0x01843798(iVar22);
    iVar4 = *(int *)(*(int *)(&param_20 + iVar3) + 0x20);
    iVar20 = *(int *)(*(int *)(&param_20 + iVar3) + 0x24);
    *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar20;
    iVar20 = iVar20 - iVar4;
  }
  else {
    uVar10 = uVar16 * 2;
    if ((uVar10 < uVar16) || (uRam00faa898 < uVar10)) {
      iVar22 = -0x10;
      goto code_r0x00faa76c;
    }
    iVar22 = uVar16 << 5;
    iVar7 = 0;
    if (uVar10 != 0) goto code_r0x00faa76c;
  }
  puVar17 = (undefined4 *)(iVar7 + iVar20);
  if (puVar17 != (undefined4 *)0x0) {
    uVar18 = *(undefined4 *)(&param_15 + iVar3);
    puVar17[1] = iVar14;
    *puVar17 = uVar18;
    puVar17[2] = iVar11;
    puVar17[3] = 2;
    iVar4 = *(int *)(*(int *)(&param_20 + iVar3) + 0x20);
    iVar20 = *(int *)(*(int *)(&param_20 + iVar3) + 0x24);
    *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar20;
    iVar20 = iVar20 - iVar4;
  }
  if (iVar20 >> 4 != 0) {
    FUN_006424e4(iVar7,iVar4,iVar20);
    iVar4 = *(int *)(*(int *)(&param_20 + iVar3) + 0x20);
  }
  if (iVar4 != 0) {
    func_0x018414b4(iVar4);
  }
  iVar4 = *(int *)(&param_20 + iVar3);
  *(int *)(iVar4 + 0x20) = iVar7;
  *(int *)(iVar4 + 0x24) = iVar7 + iVar20 + 0x10;
  *(int *)(iVar4 + 0x28) = iVar7 + iVar22;
code_r0x00faa0f4:
  *(undefined1 **)(&param_22 + iVar3) = &param_31 + iVar3;
  func_0x00e56404(&param_31 + iVar3);
  func_0x00e56404(&uStack000000a8 + iVar3);
  *(undefined4 *)(&param_27 + iVar3) = 0;
  *(undefined4 *)(&param_28 + iVar3) = 0;
  *(undefined4 *)(&param_29 + iVar3) = 0;
  *(undefined4 *)(&param_30 + iVar3) = 0x3f800000;
  func_0x00e56404(&uStack000000e8 + iVar3);
  *(undefined1 **)(&param_23 + iVar3) = &uStack00000128 + iVar3;
  func_0x00e56404(&uStack00000128 + iVar3);
  *(undefined1 **)(&param_24 + iVar3) = &uStack00000168 + iVar3;
  func_0x00e56404(&uStack00000168 + iVar3);
  uVar18 = FUN_00ea7038(iRam00faa4b8 + 0xfaa13c,0xffffffff);
  *(undefined4 *)(&uStack000001e8 + iVar3) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4bc + 0xfaa14a,0xffffffff);
  *(undefined4 *)(&uStack000001ec + iVar3) = uVar18;
  *(undefined1 **)(&param_19 + iVar3) = &uStack000001e8 + iVar3;
  uVar18 = FUN_00ea7038(iRam00faa4c0 + 0xfaa15c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 8) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4c4 + 0xfaa16c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0xc) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4c8 + 0xfaa17c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x10) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4cc + 0xfaa18c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x14) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4d0 + 0xfaa19c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x18) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4d4 + 0xfaa1ac,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x1c) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4d8 + 0xfaa1bc,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x20) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4dc + 0xfaa1cc,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x24) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4e0 + 0xfaa1dc,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x28) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4e4 + 0xfaa1ec,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x2c) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4e8 + 0xfaa1fc,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x30) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4ec + 0xfaa20c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x34) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4f0 + 0xfaa21c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x38) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4f4 + 0xfaa22c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x3c) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4f8 + 0xfaa23c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x40) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa4fc + 0xfaa24c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x44) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa500 + 0xfaa25c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x48) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa504 + 0xfaa26c,0xffffffff);
  *(undefined4 *)(*(int *)(&param_19 + iVar3) + 0x4c) = uVar18;
  uVar18 = FUN_00ea7038(iRam00faa508 + 0xfaa27c,0xffffffff);
  iVar4 = *(int *)(&param_19 + iVar3);
  *(undefined4 *)(iVar4 + 0x50) = uVar18;
  *(int *)(&param_7 + iVar3) = iVar4;
  *(int *)(&param_16 + iVar3) = (intptr_t)register0x00000054 + iVar3 + 0x23c;
  puVar1 = (uint *)(&uStack000001a8 + iVar3);
  do {
    iVar4 = func_0x00ee7ff0(*(undefined4 *)(&param_14 + iVar3),*(undefined4 *)(&param_7 + iVar3));
    *(int *)(&param_12 + iVar3) = iVar4;
    if (iVar4 != 0) {
      iVar11 = *(int *)(&param_12 + iVar3);
      *(int *)(&param_6 + iVar3) = iVar11 + 0x14;
      iVar4 = func_0x00eb95f4(*(undefined4 *)(&param_17 + iVar3),iVar11 + 0x14);
      if (iVar4 != 0) {
        uVar13 = *(undefined4 *)(iVar11 + 0x5c);
        uVar18 = *(undefined4 *)(&param_18 + iVar3);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0) = *(undefined4 *)(iVar11 + 0x54)
        ;
        uVar9 = *(undefined4 *)(iVar11 + 0x58);
        uVar8 = *(undefined4 *)(&param_7 + iVar3);
        *(undefined4 *)(&param_5 + iVar3) = uVar13;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) = uVar9;
        uVar18 = func_0x00ee7ff0(uVar18,uVar8);
        iVar11 = *(int *)(iVar11 + 0x20);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec) = uVar18;
        *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar11;
        if (-1 < iVar11) {
          func_0x00ee7b48(puVar1,*(undefined4 *)(&param_14 + iVar3),
                          *(int *)(&param_12 + iVar3) + 0x20);
          uVar8 = *(undefined4 *)(&param_22 + iVar3);
          func_0x00e56490(uVar8,puVar1);
          uVar18 = func_0x00e57a54(uVar8);
          func_0x00e56490(uVar8,uVar18);
        }
        if (*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec) != 0) {
          iVar14 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec);
          iVar11 = *(int *)(iVar14 + 0x20);
          *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar11;
          if (-1 < iVar11) {
            func_0x00ee7b48(puVar1,*(undefined4 *)(&param_18 + iVar3),iVar14 + 0x20);
            func_0x00e56490(*(undefined4 *)(&param_23 + iVar3),puVar1);
          }
        }
        piVar6 = (int *)func_0x01843798(0xac);
        *(int **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) = piVar6;
        func_0x0064240c(piVar6,0,0xac);
        iVar11 = *(int *)(iRam00faa510 + 0xfaa438);
        piVar6[0x13] = *(int *)(iRam00faa50c + 0xfaa434) + 8;
        *piVar6 = iVar11 + 8;
        piVar6[0x18] = 1;
        piVar6[1] = 1;
        piVar6[8] = 1;
        iVar11 = iRam00faa514;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar6[0xc] = 1;
        iVar11 = *(int *)(iVar11 + 0xfaa458);
        piVar6[0x14] = 1;
        iVar11 = iVar11 + 8;
        piVar6[7] = iVar11;
        piVar6[0x20] = 1;
        piVar6[0x1f] = iVar11;
        piVar6[0x24] = 1;
        iVar14 = *(int *)(iVar4 + 0x34);
        iVar11 = *(int *)(iVar4 + 0x38) - iVar14 >> 4;
        *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar11;
        if (iVar11 != 0) {
          iVar11 = 0;
          uVar16 = piVar5[2];
          do {
            puVar12 = (uint *)(iVar14 + iVar11 * 0x10);
            uVar10 = *puVar12;
            if ((uintptr_t)piVar5[1] <= uVar10) {
              if (uVar16 < uVar10) break;
              uVar16 = puVar12[1];
              uVar21 = puVar12[2];
              uVar15 = puVar12[3];
              *(uint *)(&param_11 + iVar3) = uVar16;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8) = uVar15;
              uVar18 = func_0x01885140(uVar16,uVar16);
              *(undefined4 *)(&param_8 + iVar3) = uVar18;
              uVar18 = func_0x01885140(uVar21,uVar21);
              uVar8 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8);
              *(undefined4 *)(&param_9 + iVar3) = uVar18;
              uVar18 = func_0x01885140(uVar8,uVar8);
              uVar8 = func_0x01884efc(*(undefined4 *)(&param_8 + iVar3),
                                      *(undefined4 *)(&param_9 + iVar3));
              func_0x01884efc(uVar8,uVar18);
              uVar18 = func_0x00642544();
              iVar14 = func_0x01885520(uVar18,uRam00faa85c);
              if (iVar14 == 0) {
                uVar18 = 0;
                *(undefined4 *)(&param_8 + iVar3) = 0;
                *(undefined4 *)(&param_9 + iVar3) = 0;
              }
              else {
                uVar18 = func_0x018852d8(0x3f800000,uVar18);
                uVar8 = func_0x01885140(*(undefined4 *)(&param_11 + iVar3),uVar18);
                *(undefined4 *)(&param_9 + iVar3) = uVar8;
                uVar8 = func_0x01885140(uVar21,uVar18);
                *(undefined4 *)(&param_8 + iVar3) = uVar8;
                uVar18 = func_0x01885140(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)
                                         ,uVar18);
              }
              uVar8 = func_0x01885140(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0));
              uVar9 = func_0x01885140(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4));
              uVar8 = func_0x01884efc(uVar8,uVar9);
              uVar9 = func_0x01885140(*(undefined4 *)(&param_5 + iVar3));
              func_0x01884efc(uVar8,uVar9);
              uVar8 = func_0x00642544();
              uVar9 = func_0x01885140(*(undefined4 *)(&param_9 + iVar3),uVar8);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0) = uVar9;
              uVar9 = func_0x01885140(*(undefined4 *)(&param_8 + iVar3),uVar8);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) = uVar9;
              uVar18 = func_0x01885140(uVar8,uVar18);
              uVar16 = *(uint *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0);
              *(undefined4 *)(&param_5 + iVar3) = uVar18;
              *(undefined4 *)(&uStack000001b0 + iVar3) = uVar18;
              *puVar1 = uVar16;
              iVar14 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8);
              *(undefined4 *)(&uStack000001ac + iVar3) =
                   *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
              func_0x00eb7dbc(iVar14 + 0x1c,puVar1,uVar10);
              uVar16 = piVar5[2];
            }
            if ((uVar16 < uVar10) ||
               (iVar11 = iVar11 + 1, iVar11 == *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4))
               ) break;
            iVar14 = *(int *)(iVar4 + 0x34);
          } while( true );
        }
        if (*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec) != 0) {
          iVar14 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec);
          iVar11 = *(int *)(iVar14 + 0x20);
          *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar11;
          if (-1 < iVar11) {
            iVar11 = func_0x00edcea4(*(undefined4 *)(&param_21 + iVar3),iVar14 + 0x20);
            func_0x00e57ae8(iVar11 + 0x24,*(undefined4 *)(&param_24 + iVar3));
          }
        }
        iVar14 = *(int *)(iVar4 + 100);
        iVar11 = (*(int *)(iVar4 + 0x68) - iVar14 >> 2) * -0x33333333;
        if (iVar11 != 0) {
          iVar20 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8);
          iVar22 = 0;
          uVar16 = piVar5[2];
          do {
            puVar12 = (uint *)(iVar14 + iVar22 * 0x14);
            uVar10 = *puVar12;
            if ((uintptr_t)piVar5[1] <= uVar10) {
              if (uVar16 < uVar10) break;
              *(uint *)(&param_27 + iVar3) = puVar12[1];
              *(uint *)(&param_28 + iVar3) = puVar12[2];
              uVar16 = puVar12[4];
              *(uint *)(&param_29 + iVar3) = puVar12[3];
              *(uint *)(&param_30 + iVar3) = uVar16;
              *(uint *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffdc) = uVar10;
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) = *(undefined4 *)(&param_30 + iVar3);
              func_0x00edf000(iVar20 + 0x4c,*(uint *)(&param_27 + iVar3),
                              *(undefined4 *)(&param_28 + iVar3),*(undefined4 *)(&param_29 + iVar3))
              ;
              uVar16 = piVar5[2];
            }
            if ((uVar16 < uVar10) || (iVar22 = iVar22 + 1, iVar22 == iVar11)) break;
            iVar14 = *(int *)(iVar4 + 100);
          } while( true );
        }
        iVar11 = *(int *)(iVar4 + 0x94);
        iVar14 = *(int *)(iVar4 + 0x98) - iVar11 >> 4;
        if (iVar14 != 0) {
          iVar20 = 0;
          *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) =
               *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) + 0x7c;
          uVar16 = piVar5[2];
          do {
            puVar12 = (uint *)(iVar11 + iVar20 * 0x10);
            uVar10 = *puVar12;
            if ((uintptr_t)piVar5[1] <= uVar10) {
              if (uVar16 < uVar10) break;
              uVar16 = puVar12[3];
              uVar15 = puVar12[1];
              *(uint *)(&uStack000001ac + iVar3) = puVar12[2];
              *(uint *)(&uStack000001b0 + iVar3) = uVar16;
              *puVar1 = uVar15;
              func_0x00eb7dbc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4),puVar1,
                              uVar10);
              uVar16 = piVar5[2];
            }
            if ((uVar16 < uVar10) || (iVar20 = iVar20 + 1, iVar20 == iVar14)) break;
            iVar11 = *(int *)(iVar4 + 0x94);
          } while( true );
        }
        func_0x00ea71e4(*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) + 0x14,
                        *(undefined4 *)(&param_6 + iVar3));
        uVar18 = *(undefined4 *)(&param_20 + iVar3);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) =
             *(undefined4 *)(*(int *)(&param_12 + iVar3) + 0x1c);
        iVar4 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4);
        func_0x00eb99ac(uVar18,iVar4);
      }
    }
    iVar4 = *(int *)(&param_7 + iVar3);
    *(int *)(&param_7 + iVar3) = iVar4 + 4;
    if (iVar4 + 4 == *(int *)(&param_16 + iVar3)) {
      piVar5 = *(int **)(&param_20 + iVar3);
      func_0x00ede260(*(undefined4 *)(&param_13 + iVar3),piVar5,0);
      (**(code **)(*piVar5 + 4))(piVar5);
      func_0x00cdf104(*(undefined4 *)(*(int *)(&param_10 + iVar3) + 0x178),
                      *(undefined4 *)(&param_15 + iVar3),0xffffffff);
      puVar19 = *(undefined4 **)(&param_19 + iVar3);
      puVar17 = (undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x23c);
      do {
        puVar17 = puVar17 + -1;
        FUN_00ea7180(*puVar17);
      } while (puVar17 != puVar19);
      return;
    }
  } while( true );
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00fa7f74(int param_1, undefined4 param_2, int param_3, int param_4){
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [68];
  
  uVar3 = uRam00fa80e8;
  iVar10 = param_3;
  if (param_4 < param_3) {
    iVar10 = param_4;
    param_4 = param_3;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  uVar8 = (param_4 - iVar10) + 1;
  *(int *)(param_1 + 0x5c) = iVar1;
  if (uVar3 < uVar8) {
    func_0x0187020c(iRam00fa80f4 + 0xfa80e4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uintptr_t)(*(int *)(param_1 + 0x60) - iVar1 >> 2) < uVar8) {
    if (uVar8 == 0) {
      iVar2 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = uVar8 * 4;
      iVar2 = func_0x01843798(iVar9);
      iVar1 = *(int *)(param_1 + 0x58);
    }
    if (iVar1 != 0) {
      func_0x018414b4();
    }
    *(int *)(param_1 + 0x58) = iVar2;
    *(int *)(param_1 + 0x5c) = iVar2;
    *(int *)(param_1 + 0x60) = iVar2 + iVar9;
  }
  if (iVar10 <= param_4) {
    puVar6 = *(undefined4 **)(iRam00fa80ec + 0xfa7fc2);
    iVar1 = iRam00fa80f0 + 0xfa7fcc;
    do {
      func_0x00642448(auStack_68,iVar1,param_2,iVar10);
      iVar9 = func_0x00f18a08(*puVar6,auStack_68);
      if (iVar9 != 0) {
        piVar7 = *(int **)(param_1 + 0x5c);
        if (piVar7 == *(int **)(param_1 + 0x60)) {
          piStack_6c = *(int **)(param_1 + 0x58);
          iVar2 = (intptr_t)piVar7 - (intptr_t)piStack_6c;
          uVar3 = iVar2 >> 2;
          if (uVar3 == 0) {
            iStack_74 = 4;
code_r0x00fa8026:
            piStack_78 = (int *)func_0x01843798(iStack_74);
            piStack_6c = *(int **)(param_1 + 0x58);
            piVar7 = *(int **)(param_1 + 0x5c);
            piStack_70 = piStack_78 + 1;
            iVar2 = (intptr_t)piVar7 - (intptr_t)piStack_6c;
          }
          else {
            uVar8 = uVar3 * 2;
            if ((uVar8 < uVar3) || (uRam00fa80e8 < uVar8)) {
              iStack_74 = -4;
              goto code_r0x00fa8026;
            }
            iStack_74 = uVar3 << 3;
            if (uVar8 != 0) goto code_r0x00fa8026;
            piStack_70 = (int *)&UndefinedInstruction;
            piStack_78 = (int *)0x0;
          }
          if ((int *)(iVar2 + (intptr_t)piStack_78) != (int *)0x0) {
            *(int *)(iVar2 + (intptr_t)piStack_78) = iVar9;
            piStack_6c = *(int **)(param_1 + 0x58);
            piVar7 = *(int **)(param_1 + 0x5c);
          }
          if (piVar7 != piStack_6c) {
            piVar4 = piStack_78;
            piVar5 = piStack_6c;
            do {
              if (piVar4 != (int *)0x0) {
                *piVar4 = *piVar5;
              }
              piVar5 = piVar5 + 1;
              piVar4 = piVar4 + 1;
            } while (piVar7 != piVar5);
            piVar4 = piStack_6c + 1;
            piStack_6c = *(int **)(param_1 + 0x58);
            piStack_70 = (int *)(((intptr_t)piVar7 - (intptr_t)piVar4 & 0xfffffffcU) + 8 + (intptr_t)piStack_78);
          }
          if (piStack_6c != (int *)0x0) {
            func_0x018414b4();
          }
          *(int **)(param_1 + 0x5c) = piStack_70;
          *(int **)(param_1 + 0x58) = piStack_78;
          *(int *)(param_1 + 0x60) = iStack_74 + (intptr_t)piStack_78;
        }
        else {
          iVar2 = 0;
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar9;
            iVar2 = *(int *)(param_1 + 0x5c);
          }
          *(int *)(param_1 + 0x5c) = iVar2 + 4;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 <= param_4);
  }
  return;
}



