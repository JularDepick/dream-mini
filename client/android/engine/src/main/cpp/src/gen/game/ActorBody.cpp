/* class: ActorBody */
#include "gen/game/ActorBody.h"
#include <cstring>
#include <string>
#include "gen/net/netrt_string_cow.h"
#include "game/ClientPlayer.h"
#include "gen/game/GunLogical.h"
#include "gen/th_abi.h"
#include "gen/game/Ogre.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/ModelView.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_ProgressBarIn3D.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Text3D.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_SequenceMap.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_ModelData.h"
#include "gen/render/Ogre_BaseAnimationData.h"
#include "gen/render/Ogre_AnimationData.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/game/CustomMotionMgr.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/EffectManager.h"
#include "game/DefManager.h"
#include <cstdio>
#include "game/PlayerControl.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "ogre/core/OgreSingleton.h"

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */
static int32_t iTiPlayerControl = 0; /* 原库 GOT 槽 0x01bb694c, typeinfo for PlayerControl */
static intptr_t iRam00cd3f30 = 0;
static intptr_t iRam00cd404c = 0;
static intptr_t iRam00cd4050 = 0;
static intptr_t iRam00cd407c = 0;
static intptr_t iRam00cd4080 = 0;
static intptr_t iRam00cd40e4 = 0;
static intptr_t iRam00cd40e8 = 0;

/* 原库把 getObjType() 的返回值直接作 r0 传入该成员函数 (不传 this), 按自由函数绑定同一符号. */
extern "C" uint32_t ActorBody_isTriggerProjectileType(int) __asm__("_ZN11ClientActor23isTriggerProjectileTypeEi");

typedef uintptr_t (*ui01_Fn)(...);
#include "gen/render/Ogre_ColourValue.h"
#include "gen/th_abi.h"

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
static void auto_00ce3378(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00688794(...);
extern "C" int func_0x00689f80(...);
extern "C" int func_0x00689fe8(...);
extern "C" int func_0x00cde8ac(...);
extern "C" int func_0x00ce23fc(...);
extern "C" int func_0x00ce334c(...);
extern "C" int func_0x00ce3bae(...);
extern "C" int func_0x00ce3bce(...);
extern "C" int func_0x00ce3c24(...);
extern "C" int func_0x01639514(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb10(...);
extern "C" int func_0x01884da0(...);
static uintptr_t iRam00ce341c = 0;
static uintptr_t iRam00ce3420 = 0;
static uintptr_t iRam00ce3424 = 0;
static uintptr_t iRam00ce37b4 = 0;
static uintptr_t iRam00ce37b8 = 0;
static uintptr_t iRam00ce37bc = 0;
static uintptr_t iRam00ce37c0 = 0;
static uintptr_t iRam00ce37c4 = 0;
static uintptr_t iRam00ce37c8 = 0;
static uintptr_t iRam00ce37cc = 0;
static uintptr_t iRam00ce37d0 = 0;
static uintptr_t iRam00ce37d4 = 0;
static uintptr_t iRam00ce37d8 = 0;
static uintptr_t iRam00ce37dc = 0;
static uintptr_t iRam00ce37e0 = 0;
static uintptr_t iRam00ce37e4 = 0;
static uintptr_t iRam00ce37e8 = 0;
static uintptr_t iRam00ce37ec = 0;
static uintptr_t iRam00ce37f0 = 0;
static uintptr_t iRam00ce37f4 = 0;
static uintptr_t iRam00ce3c08 = 0;
static uintptr_t iRam00ce3c0c = 0;
static uintptr_t iRam00ce3c10 = 0;
static uintptr_t iRam00ce3c14 = 0;
static uintptr_t iRam00ce3c18 = 0;
static uintptr_t iRam00ce3c1c = 0;
static uintptr_t iRam00ce3c20 = 0;
static uintptr_t iRam00ce3d44 = 0;
static uintptr_t iRam00ce3d48 = 0;
static uintptr_t iRam00ce3d4c = 0;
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

static void auto_00ce0998(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x0073cfa8(...);
extern "C" int func_0x0073f28c(...);
extern "C" int func_0x00740888(...);
extern "C" int func_0x00740eb4(...);
extern "C" int func_0x00992290(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int func_0x00ec74fc(...);
extern "C" int FUN_00ed6810(...);
static uintptr_t iRam00ce0d14 = 0;
static uintptr_t iRam00ce0d18 = 0;
static uintptr_t iRam00ce0d1c = 0;
static uintptr_t iRam00ce0d20 = 0;
static uintptr_t iRam00ce0d24 = 0;
static uintptr_t iRam00ce0d28 = 0;
static uintptr_t iRam00ce114c = 0;
static uintptr_t iRam00ce1150 = 0;
static uintptr_t iRam00ce1154 = 0;
static uintptr_t iRam00ce1158 = 0;
static uintptr_t iRam00ce115c = 0;
static uintptr_t iRam00ce1160 = 0;
static uintptr_t iRam00ce1164 = 0;
static uintptr_t iRam00ce1168 = 0;
static uintptr_t iRam00ce116c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdd8e0(undefined4 *param_1 = 0);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0097978c(...);
extern "C" int func_0x00cc13d0(...);
extern "C" int func_0x00cd4124(...);
extern "C" int func_0x00cd5778(...);
extern "C" int func_0x00cd77c8(...);
extern "C" int func_0x00cd783c(...);
extern "C" int func_0x00cdab84(...);
extern "C" int func_0x00cdabe8(...);
extern "C" int func_0x00cdacdc(...);
extern "C" int func_0x00cde2f4(...);
extern "C" int func_0x00ea5bc8(...);
extern "C" int func_0x00ea734c(...);
extern "C" int func_0x00ee48b4(...);
extern "C" int func_0x00ee4a0c(...);
extern "C" int FUN_00cd539c(...);
extern "C" int FUN_00cdaed8(...);
static uintptr_t iRam00cddc80 = 0;
static uintptr_t iRam00cddc84 = 0;
static uintptr_t iRam00cddc88 = 0;
static uintptr_t iRam00cddc8c = 0;
static uintptr_t iRam00cddc90 = 0;
static uintptr_t iRam00cddc94 = 0;
static uintptr_t iRam00cddc98 = 0;
static uintptr_t iRam00cddc9c = 0;
static uintptr_t iRam00cddca0 = 0;
static uintptr_t iRam00cddca4 = 0;
static uintptr_t iRam00cddca8 = 0;
static uintptr_t iRam00cddcac = 0;
static uintptr_t iRam00cddcb0 = 0;
static uintptr_t iRam00cddcb4 = 0;
static uintptr_t iRam00cddcb8 = 0;
static uintptr_t iRam00cddcbc = 0;
static uintptr_t iRam00cde044 = 0;
static uintptr_t iRam00cde048 = 0;
static uintptr_t iRam00cde04c = 0;
static uintptr_t iRam00cde050 = 0;
static uintptr_t iRam00cde058 = 0;
static uintptr_t iRam00cde05c = 0;
static uintptr_t iRam00cde060 = 0;
static uintptr_t iRam00cde064 = 0;
static uintptr_t iRam00cde068 = 0;
static uintptr_t iRam00cde06c = 0;
static uintptr_t iRam00cde070 = 0;
static uintptr_t iRam00cde074 = 0;
static uintptr_t iRam00cde40c = 0;
static uintptr_t iRam00cde410 = 0;
static uintptr_t iRam00cde414 = 0;
static uintptr_t iRam00cde418 = 0;
static uintptr_t iRam00cde41c = 0;
static uintptr_t iRam00cde420 = 0;
static uintptr_t iRam00cde424 = 0;
static uintptr_t iRam00cde428 = 0;
static uintptr_t iRam00cde42c = 0;
static uintptr_t iRam00cde434 = 0;
static uintptr_t uRam00cde054 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdaed8(int param_1 = 0);
extern "C" int func_0x0073f78c(...);
static uintptr_t iRam00cdafc0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00cde640(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, char param_6 = 0);
extern "C" int func_0x00cde4a4(...);
extern "C" int func_0x00ed4640(...);
extern "C" int func_0x00ed4b5c(...);
extern "C" int func_0x018854f8(...);
static uintptr_t iRam00cde874 = 0;
static uintptr_t iRam00cde878 = 0;
static uintptr_t iRam00cde87c = 0;
static uintptr_t iRam00cde880 = 0;
static uintptr_t iRam00cde884 = 0;
static uintptr_t iRam00cde888 = 0;
static uintptr_t iRam00cde88c = 0;
static uintptr_t iRam00cde890 = 0;
static uintptr_t uRam00cde86c = 0;
static uintptr_t uRam00cde870 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd5ec4(int param_1 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00d51220(...);
extern "C" int func_0x00d512d4(...);
extern "C" int func_0x00e59b28(...);
extern "C" int func_0x00e5a348(...);
static uintptr_t iRam00cd6178 = 0;
static uintptr_t iRam00cd617c = 0;
static uintptr_t iRam00cd6180 = 0;
static uintptr_t iRam00cd6184 = 0;
static uintptr_t iRam00cd6188 = 0;
static uintptr_t iRam00cd6190 = 0;
static uintptr_t iRam00cd6414 = 0;
static uintptr_t iRam00cd6418 = 0;
static uintptr_t iRam00cd641c = 0;
static uintptr_t iRam00cd6420 = 0;
static uintptr_t iRam00cd6424 = 0;
static uintptr_t uRam00cd618c = 0;
static uintptr_t uRam00cd6410 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd5984(int param_1 = 0);
static uintptr_t iRam00cd5b60 = 0;
static uintptr_t uRam00cd5b64 = 0;
static uintptr_t uRam00cd5b68 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd5830(int param_1 = 0);
extern "C" int func_0x00995414(...);
extern "C" int func_0x00997bf4(...);
extern "C" int func_0x00cd3e68(...);
static uintptr_t uRam00cd5978 = 0;
static uintptr_t uRam00cd597c = 0;
static uintptr_t uRam00cd5980 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd6428(int param_1 = 0);
extern "C" int func_0x00ec1f90(...);
static uintptr_t iRam00cd6640 = 0;
static uintptr_t iRam00cd6644 = 0;
static uintptr_t iRam00cd6648 = 0;
static uintptr_t iRam00cd664c = 0;
static uintptr_t iRam00cd6650 = 0;
static uintptr_t iRam00cd6654 = 0;
static uintptr_t iRam00cd6658 = 0;
static uintptr_t iRam00cd665c = 0;
static uintptr_t iRam00cd6660 = 0;
static uintptr_t iRam00cd6664 = 0;
static uintptr_t iRam00cd6668 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdf248(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0066da60(...);
extern "C" int func_0x0066e9a0(...);
extern "C" int func_0x00afe954(...);
extern "C" int func_0x00cdfb34(...);
extern "C" int func_0x00cdfc48(...);
extern "C" int func_0x00cdfd9c(...);
extern "C" int func_0x00ce01e4(...);
extern "C" int func_0x00ce02a4(...);
extern "C" int func_0x00ce0354(...);
extern "C" int func_0x00ce041c(...);
extern "C" int func_0x00ce0476(...);
extern "C" int func_0x00ce068a(...);
extern "C" int func_0x00ce06c4(...);
extern "C" int func_0x00ce06fe(...);
extern "C" int func_0x00ce08b8(...);
extern "C" int func_0x00ce08cc(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x00eba118(...);
extern "C" int func_0x00eba424(...);
extern "C" int func_0x00eebf38(...);
extern "C" int func_0x00eebf40(...);
extern "C" int func_0x00eedbd4(...);
extern "C" int func_0x00eedd58(...);
extern "C" int func_0x00eee5c8(...);
extern "C" int func_0x00fca220(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x0188508c(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x018855c8(...);
extern "C" int FUN_00cd3f6c(...);
extern "C" int FUN_00cdcda8(...);
extern "C" int FUN_00cdd8e0(...);
static uintptr_t iRam00cdf5c8 = 0;
static uintptr_t iRam00cdf5d0 = 0;
static uintptr_t iRam00cdf5d4 = 0;
static uintptr_t iRam00cdf5d8 = 0;
static uintptr_t iRam00cdf5e4 = 0;
static uintptr_t iRam00cdf5e8 = 0;
static uintptr_t iRam00cdf5ec = 0;
static uintptr_t iRam00cdf5f4 = 0;
static uintptr_t iRam00cdf5f8 = 0;
static uintptr_t iRam00cdf5fc = 0;
static uintptr_t iRam00cdf600 = 0;
static uintptr_t iRam00cdf604 = 0;
static uintptr_t iRam00cdf608 = 0;
static uintptr_t iRam00cdf9a8 = 0;
static uintptr_t iRam00cdf9ac = 0;
static uintptr_t iRam00cdf9b0 = 0;
static uintptr_t iRam00cdf9b4 = 0;
static uintptr_t iRam00cdfc24 = 0;
static uintptr_t iRam00cdfc28 = 0;
static uintptr_t iRam00cdfc2c = 0;
static uintptr_t iRam00cdfc30 = 0;
static uintptr_t iRam00cdfc34 = 0;
static uintptr_t iRam00cdfc38 = 0;
static uintptr_t iRam00cdfc40 = 0;
static uintptr_t iRam00cdfc44 = 0;
static uintptr_t uRam00cdf5cc = 0;
static uintptr_t uRam00cdf5dc = 0;
static uintptr_t uRam00cdf5e0 = 0;
static uintptr_t uRam00cdf5f0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ce1e9c(int param_1 = 0);
extern "C" int func_0x00736968(...);
extern "C" int func_0x009dffa4(...);
extern "C" int func_0x00cd5830(...);
extern "C" int func_0x00cd5984(...);
extern "C" int func_0x00cd5ec4(...);
extern "C" int func_0x00cd6428(...);
extern "C" int func_0x00ce1310(...);
extern "C" int func_0x00ec3710(...);
extern "C" int FUN_00cd8b80(...);
extern "C" int FUN_00cdacdc(...);
static uintptr_t iRam00ce21f4 = 0;
static uintptr_t iRam00ce21f8 = 0;
static uintptr_t iRam00ce2204 = 0;
static uintptr_t iRam00ce2208 = 0;
static uintptr_t iRam00ce220c = 0;
static uintptr_t uRam00ce21fc = 0;
static uintptr_t uRam00ce2200 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd80f0(int param_1 = 0);
extern "C" int func_0x009de738(...);
extern "C" int func_0x00cd70f0(...);
extern "C" int func_0x00cd80b8(...);
extern "C" int func_0x00ec2d84(...);
static uintptr_t iRam00cd82c4 = 0;
static uintptr_t iRam00cd82c8 = 0;
static uintptr_t iRam00cd82cc = 0;
static uintptr_t iRam00cd82e0 = 0;
static uintptr_t uRam00cd82d0 = 0;
static uintptr_t uRam00cd82d4 = 0;
static uintptr_t uRam00cd82d8 = 0;
static uintptr_t uRam00cd82dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdbe74(int param_1 = 0, char *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00740bb8(...);
static uintptr_t iRam00cdc064 = 0;
static uintptr_t iRam00cdc068 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cda65c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0);
extern "C" int func_0x0068344c(...);
extern "C" int func_0x00ed6978(...);
static uintptr_t iRam00cda9ac = 0;
static uintptr_t iRam00cda9b0 = 0;
static uintptr_t iRam00cda9b4 = 0;
static uintptr_t iRam00cda9b8 = 0;
static uintptr_t iRam00cda9bc = 0;
static uintptr_t iRam00cda9c0 = 0;
static uintptr_t iRam00cda9c4 = 0;
static uintptr_t iRam00cda9c8 = 0;
static uintptr_t iRam00cda9cc = 0;
static uintptr_t iRam00cda9d0 = 0;
static uintptr_t iRam00cda9d4 = 0;
static uintptr_t iRam00cda9d8 = 0;
static uintptr_t iRam00cda9dc = 0;
static uintptr_t iRam00cda9e0 = 0;
static uintptr_t iRam00cda9e4 = 0;
static uintptr_t iRam00cda9e8 = 0;
static uintptr_t iRam00cda9ec = 0;
static uintptr_t iRam00cda9f0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cda9f4(int param_1 = 0, undefined4 param_2 = 0);
static uintptr_t iRam00cdab54 = 0;
static uintptr_t iRam00cdab58 = 0;
static uintptr_t iRam00cdab5c = 0;
static uintptr_t iRam00cdab60 = 0;
static uintptr_t iRam00cdab64 = 0;
static uintptr_t iRam00cdab68 = 0;
static uintptr_t iRam00cdab6c = 0;
static uintptr_t iRam00cdab70 = 0;
static uintptr_t iRam00cdab74 = 0;
static uintptr_t iRam00cdab78 = 0;
static uintptr_t iRam00cdab7c = 0;
static uintptr_t iRam00cdab80 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd4a9c(int param_1 = 0, int param_2 = 0, uint param_3 = 0, int param_4 = 0);
extern "C" int func_0x00ee8f18(...);
extern "C" int func_0x00ee91d4(...);
extern "C" int func_0x00ee923c(...);
static uintptr_t iRam00cd4c84 = 0;
static uintptr_t iRam00cd4c8c = 0;
static uintptr_t iRam00cd4c90 = 0;
static uintptr_t iRam00cd4ca0 = 0;
static uintptr_t iRam00cd4cb4 = 0;
static uintptr_t iRam00cd4cc4 = 0;
static uintptr_t uRam00cd4c88 = 0;
static uintptr_t uRam00cd4c94 = 0;
static uintptr_t uRam00cd4c98 = 0;
static uintptr_t uRam00cd4c9c = 0;
static uintptr_t uRam00cd4ca4 = 0;
static uintptr_t uRam00cd4ca8 = 0;
static uintptr_t uRam00cd4cac = 0;
static uintptr_t uRam00cd4cb0 = 0;
static uintptr_t uRam00cd4cb8 = 0;
static uintptr_t uRam00cd4cbc = 0;
static uintptr_t uRam00cd4cc0 = 0;
static uintptr_t uRam00cd4cc8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd66a0(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00cd668c(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00cd6794 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd4124(int param_1 = 0);
extern "C" int func_0x006424f0(...);
extern "C" int func_0x00e74634(...);
extern "C" int func_0x00e747d8(...);
extern "C" int func_0x00e74ca8(...);
extern "C" int func_0x00e74ce4(...);
extern "C" int func_0x00e755e8(...);
extern "C" int func_0x00ea7150(...);
extern "C" int func_0x00ea721c(...);
extern "C" int func_0x00ea7230(...);
extern "C" int func_0x00ed67dc(...);
extern "C" int func_0x00ed67f0(...);
extern "C" int func_0x01870bf8(...);
static uintptr_t iRam00cd44ac = 0;
static uintptr_t iRam00cd44b0 = 0;
static uintptr_t iRam00cd44b4 = 0;
static uintptr_t iRam00cd44b8 = 0;
static uintptr_t iRam00cd44bc = 0;
static uintptr_t iRam00cd44c0 = 0;
static uintptr_t iRam00cd44c4 = 0;
static uintptr_t iRam00cd44c8 = 0;
static uintptr_t iRam00cd44cc = 0;
static uintptr_t iRam00cd44d0 = 0;
static uintptr_t iRam00cd44d4 = 0;
static uintptr_t iRam00cd44d8 = 0;
static uintptr_t iRam00cd44dc = 0;
static uintptr_t iRam00cd44e0 = 0;
static uintptr_t iRam00cd44e4 = 0;
static uintptr_t iRam00cd44e8 = 0;
static uintptr_t iRam00cd44ec = 0;
static uintptr_t iRam00cd487c = 0;
static uintptr_t iRam00cd4880 = 0;
static uintptr_t iRam00cd4884 = 0;
static uintptr_t iRam00cd4888 = 0;
static uintptr_t iRam00cd488c = 0;
static uintptr_t iRam00cd4890 = 0;
static uintptr_t iRam00cd4894 = 0;
static uintptr_t iRam00cd4898 = 0;
static uintptr_t iRam00cd489c = 0;
static uintptr_t iRam00cd48a0 = 0;
static uintptr_t iRam00cd48a4 = 0;
static uintptr_t iRam00cd48a8 = 0;
static uintptr_t iRam00cd48ac = 0;
static uintptr_t iRam00cd48b0 = 0;
static uintptr_t iRam00cd4a18 = 0;
static uintptr_t iRam00cd4a1c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd8f7c(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00736790(...);
extern "C" int func_0x0075c188(...);
extern "C" int func_0x0076e544(...);
extern "C" int func_0x00cd8ce0(...);
extern "C" int func_0x00cd8ec0(...);
extern "C" int func_0x00e97d08(...);
extern "C" int func_0x00ec2200(...);
static uintptr_t iRam00cd9170 = 0;
static uintptr_t iRam00cd9174 = 0;
static uintptr_t iRam00cd9178 = 0;
static uintptr_t iRam00cd917c = 0;
static uintptr_t iRam00cd9180 = 0;
static uintptr_t iRam00cd9184 = 0;
static uintptr_t iRam00cd9188 = 0;
static uintptr_t iRam00cd918c = 0;
static uintptr_t iRam00cd9190 = 0;
static uintptr_t iRam00cd94f8 = 0;
static uintptr_t iRam00cd94fc = 0;
static uintptr_t iRam00cd9500 = 0;
static uintptr_t iRam00cd9504 = 0;
static uintptr_t iRam00cd9508 = 0;
static uintptr_t iRam00cd950c = 0;
static uintptr_t iRam00cd9510 = 0;
static uintptr_t iRam00cd9518 = 0;
static uintptr_t iRam00cd951c = 0;
static uintptr_t iRam00cd96d8 = 0;
static uintptr_t iRam00cd96dc = 0;
static uintptr_t uRam00cd9514 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd5b6c(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e57a70(...);
extern "C" int func_0x00e57f54(...);
extern "C" int func_0x00e5c250(...);
extern "C" int func_0x00ee7028(...);
static uintptr_t uRam00cd5c08 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdc3c0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0097064c(...);
extern "C" int func_0x00970694(...);
extern "C" int func_0x009706dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00cdc0fc(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00ec2d10(...);
static uintptr_t iRam00cdc6d4 = 0;
static uintptr_t iRam00cdc6d8 = 0;
static uintptr_t iRam00cdc6dc = 0;
static uintptr_t iRam00cdc6e0 = 0;
static uintptr_t iRam00cdc6e4 = 0;
static uintptr_t iRam00cdc6e8 = 0;
static uintptr_t iRam00cdc6ec = 0;
static uintptr_t iRam00cdc6f0 = 0;
static uintptr_t iRam00cdc6f4 = 0;
static uintptr_t iRam00cdc6f8 = 0;
static uintptr_t iRam00cdc6fc = 0;
static uintptr_t iRam00cdc700 = 0;
static uintptr_t iRam00cdc704 = 0;
static uintptr_t iRam00cdc708 = 0;
static uintptr_t iRam00cdca6c = 0;
static uintptr_t iRam00cdca70 = 0;
static uintptr_t iRam00cdca74 = 0;
static uintptr_t iRam00cdca78 = 0;
static uintptr_t iRam00cdca7c = 0;
static uintptr_t iRam00cdca80 = 0;
static uintptr_t iRam00cdca84 = 0;
static uintptr_t iRam00cdca88 = 0;
static uintptr_t iRam00cdca8c = 0;
static uintptr_t iRam00cdca90 = 0;
static uintptr_t iRam00cdca94 = 0;
static uintptr_t iRam00cdca98 = 0;
static uintptr_t iRam00cdca9c = 0;
static uintptr_t iRam00cdcaa0 = 0;
static uintptr_t iRam00cdcaa4 = 0;
static uintptr_t iRam00cdcaa8 = 0;
static uintptr_t iRam00cdcaac = 0;
static uintptr_t iRam00cdcab0 = 0;
static uintptr_t iRam00cdcab4 = 0;
static uintptr_t iRam00cdcab8 = 0;
static uintptr_t iRam00cdcabc = 0;
static uintptr_t iRam00cdcac0 = 0;
static uintptr_t iRam00cdcac4 = 0;
static uintptr_t iRam00cdcac8 = 0;
static uintptr_t iRam00cdcd84 = 0;
static uintptr_t iRam00cdcd88 = 0;
static uintptr_t iRam00cdcd8c = 0;
static uintptr_t iRam00cdcd90 = 0;
static uintptr_t iRam00cdcd94 = 0;
static uintptr_t iRam00cdcd98 = 0;
static uintptr_t iRam00cdcd9c = 0;
static uintptr_t iRam00cdcda0 = 0;
static uintptr_t iRam00cdcda4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00cdf04c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0095b52c(...);
extern "C" int func_0x00af3f54(...);
extern "C" int func_0x00cdeb7c(...);
extern "C" int func_0x00ec20f4(...);
extern "C" int FUN_00cdcf00(...);
static uintptr_t iRam00cdf0f4 = 0;
static uintptr_t iRam00cdf0fc = 0;
static uintptr_t iRam00cdf100 = 0;
static uintptr_t uRam00cdf0f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd97c8(int param_1 = 0, uint param_2 = 0, uint param_3 = 0);
extern "C" int func_0x006c5964(...);
extern "C" int func_0x0072fb7c(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00cd400c(...);
extern "C" int func_0x00cd4054(...);
extern "C" int func_0x00cd8c78(...);
extern "C" int func_0x00cd98a4(...);
extern "C" int func_0x00cda0c4(...);
extern "C" int func_0x00d53058(...);
extern "C" int func_0x00d77aa4(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ea732c(...);
extern "C" int func_0x00ec22c8(...);
extern "C" int func_0x00ec5f60(...);
extern "C" int func_0x00ec6c0c(...);
extern "C" int func_0x00ed6ac0(...);
extern "C" int FUN_00cd78ac(...);
extern "C" int FUN_00cd7970(...);
extern "C" int FUN_00cd79fc(...);
extern "C" int FUN_00cd8f08(...);
extern "C" int FUN_00cd96e0(...);
static uintptr_t iRam00cd9af4 = 0;
static uintptr_t iRam00cd9af8 = 0;
static uintptr_t iRam00cd9b00 = 0;
static uintptr_t iRam00cd9b04 = 0;
static uintptr_t iRam00cd9b08 = 0;
static uintptr_t iRam00cd9b0c = 0;
static uintptr_t iRam00cd9b10 = 0;
static uintptr_t iRam00cd9b14 = 0;
static uintptr_t iRam00cd9b18 = 0;
static uintptr_t iRam00cd9b20 = 0;
static uintptr_t iRam00cd9b2c = 0;
static uintptr_t iRam00cd9b30 = 0;
static uintptr_t iRam00cd9b34 = 0;
static uintptr_t iRam00cd9b38 = 0;
static uintptr_t iRam00cd9eac = 0;
static uintptr_t iRam00cd9eb4 = 0;
static uintptr_t iRam00cd9eb8 = 0;
static uintptr_t iRam00cd9ebc = 0;
static uintptr_t iRam00cd9ec0 = 0;
static uintptr_t iRam00cd9ed4 = 0;
static uintptr_t iRam00cd9ed8 = 0;
static uintptr_t iRam00cd9edc = 0;
static uintptr_t iRam00cd9ee0 = 0;
static uintptr_t iRam00cd9ee8 = 0;
static uintptr_t iRam00cd9eec = 0;
static uintptr_t iRam00cd9ef0 = 0;
static uintptr_t iRam00cd9ef4 = 0;
static uintptr_t iRam00cd9ef8 = 0;
static uintptr_t iRam00cd9efc = 0;
static uintptr_t iRam00cd9f00 = 0;
static uintptr_t iRam00cd9f04 = 0;
static uintptr_t iRam00cd9f08 = 0;
static uintptr_t iRam00cda240 = 0;
static uintptr_t iRam00cda244 = 0;
static uintptr_t iRam00cda248 = 0;
static uintptr_t iRam00cda24c = 0;
static uintptr_t iRam00cda250 = 0;
static uintptr_t iRam00cda254 = 0;
static uintptr_t iRam00cda258 = 0;
static uintptr_t iRam00cda25c = 0;
static uintptr_t iRam00cda268 = 0;
static uintptr_t iRam00cda26c = 0;
static uintptr_t iRam00cda274 = 0;
static uintptr_t iRam00cda278 = 0;
static uintptr_t iRam00cda544 = 0;
static uintptr_t iRam00cda548 = 0;
static uintptr_t iRam00cda550 = 0;
static uintptr_t iRam00cda554 = 0;
static uintptr_t iRam00cda55c = 0;
static uintptr_t iRam00cda560 = 0;
static uintptr_t iRam00cda564 = 0;
static uintptr_t iRam00cda56c = 0;
static uintptr_t uRam00cd9afc = 0;
static uintptr_t uRam00cd9b1c = 0;
static uintptr_t uRam00cd9b24 = 0;
static uintptr_t uRam00cd9b28 = 0;
static uintptr_t uRam00cd9eb0 = 0;
static uintptr_t uRam00cd9ec4 = 0;
static uintptr_t uRam00cd9ec8 = 0;
static uintptr_t uRam00cd9ecc = 0;
static uintptr_t uRam00cd9ed0 = 0;
static uintptr_t uRam00cd9ee4 = 0;
static uintptr_t uRam00cda270 = 0;
static uintptr_t uRam00cda27c = 0;
static uintptr_t uRam00cda54c = 0;
static uintptr_t uRam00cda558 = 0;
static uintptr_t uRam00cda568 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdf104(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00cdc0c0(...);
extern "C" int func_0x00ed3fe4(...);
extern "C" int func_0x00ed7540(...);
static uintptr_t iRam00cdf234 = 0;
static uintptr_t iRam00cdf238 = 0;
static uintptr_t iRam00cdf23c = 0;
static uintptr_t iRam00cdf240 = 0;
static uintptr_t iRam00cdf244 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd7194(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00971204(...);
extern "C" int func_0x009de9d4(...);
extern "C" int func_0x009efddc(...);
extern "C" int func_0x00a81ba8(...);
extern "C" int func_0x00e7c314(...);
extern "C" int func_0x00ecec84(...);
extern "C" int func_0x00eedbdc(...);
static uintptr_t iRam00cd7330 = 0;
static uintptr_t iRam00cd7334 = 0;
static uintptr_t iRam00cd7338 = 0;
static uintptr_t iRam00cd7344 = 0;
static uintptr_t uRam00cd733c = 0;
static uintptr_t uRam00cd7340 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd7488(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00cd7348(...);
extern "C" int func_0x00e74488(...);
extern "C" int func_0x00e7e8f4(...);
extern "C" int func_0x00ed75b0(...);
extern "C" int func_0x00ee6e2c(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01885cb0(...);
static uintptr_t iRam00cd7798 = 0;
static uintptr_t iRam00cd779c = 0;
static uintptr_t iRam00cd77a0 = 0;
static uintptr_t iRam00cd77a4 = 0;
static uintptr_t iRam00cd77a8 = 0;
static uintptr_t iRam00cd77ac = 0;
static uintptr_t iRam00cd77b0 = 0;
static uintptr_t iRam00cd77b4 = 0;
static uintptr_t iRam00cd77b8 = 0;
static uintptr_t iRam00cd77bc = 0;
static uintptr_t iRam00cd77c0 = 0;
static uintptr_t iRam00cd77c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cdd338(int param_1 = 0, int param_2 = 0, int param_3 = 0, int *param_4 = 0, char param_5 = 0, int param_6 = 0);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x0075ac3c(...);
extern "C" int func_0x00cdcf00(...);
extern "C" int FUN_00767ce4(...);
static uintptr_t iRam00cdd704 = 0;
static uintptr_t iRam00cdd708 = 0;
static uintptr_t iRam00cdd70c = 0;
static uintptr_t iRam00cdd8cc = 0;
static uintptr_t iRam00cdd8d0 = 0;
static uintptr_t iRam00cdd8d4 = 0;
static uintptr_t iRam00cdd8d8 = 0;
static uintptr_t iRam00cdd8dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd88fc(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00751e68(...);
extern "C" int func_0x007522e0(...);
extern "C" int func_0x007563d0(...);
extern "C" int func_0x00757f58(...);
extern "C" int func_0x00cd8898(...);
extern "C" int func_0x00ed7b50(...);
static uintptr_t iRam00cd8b6c = 0;
static uintptr_t iRam00cd8b70 = 0;
static uintptr_t iRam00cd8b78 = 0;
static uintptr_t iRam00cd8b7c = 0;
static uintptr_t uRam00cd8b74 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd83e8(int param_1 = 0);
extern "C" int func_0x00ed9294(...);
extern "C" int func_0x00edcc48(...);
extern "C" int func_0x00ede400(...);
static uintptr_t iRam00cd84a4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd8698(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x007363b0(...);
extern "C" int func_0x00de30e8(...);
static uintptr_t iRam00cd8874 = 0;
static uintptr_t iRam00cd8878 = 0;
static uintptr_t iRam00cd887c = 0;
static uintptr_t iRam00cd8880 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd84a8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00ea7200(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec39d0(...);
static uintptr_t iRam00cd8528 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd7970(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam00cd79e4 = 0;
static uintptr_t iRam00cd79ec = 0;
static uintptr_t iRam00cd79f0 = 0;
static uintptr_t iRam00cd79f4 = 0;
static uintptr_t iRam00cd79f8 = 0;
static uintptr_t uRam00cd79e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd78ac(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x006424d8(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00cd7958 = 0;
static uintptr_t iRam00cd795c = 0;
static uintptr_t iRam00cd7960 = 0;
static uintptr_t iRam00cd7964 = 0;
static uintptr_t iRam00cd7968 = 0;
static uintptr_t iRam00cd796c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd4dd8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, char param_5 = 0);
extern "C" int func_0x0064252c(...);
extern "C" int func_0x0072ac48(...);
extern "C" int func_0x00cd4d90(...);
extern "C" int func_0x00d51920(...);
extern "C" int func_0x00d51db8(...);
extern "C" int func_0x00eee034(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00cd4e10 = 0;
static uintptr_t iRam00cd51f4 = 0;
static uintptr_t iRam00cd51fc = 0;
static uintptr_t iRam00cd5200 = 0;
static uintptr_t iRam00cd5204 = 0;
static uintptr_t iRam00cd5208 = 0;
static uintptr_t iRam00cd520c = 0;
static uintptr_t iRam00cd5210 = 0;
static uintptr_t uRam00cd51d8 = 0;
static uintptr_t uRam00cd51dc = 0;
static uintptr_t uRam00cd51e0 = 0;
static uintptr_t uRam00cd51e4 = 0;
static uintptr_t uRam00cd51e8 = 0;
static uintptr_t uRam00cd51ec = 0;
static uintptr_t uRam00cd51f0 = 0;
static uintptr_t uRam00cd51f8 = 0;
static uintptr_t uRam00cd5214 = 0;
static uintptr_t uRam00cd5218 = 0;
static uintptr_t uRam00cd52dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd539c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0);
extern "C" int func_0x00ae01c4(...);
extern "C" int func_0x00e54170(...);
extern "C" int func_0x00ed2ae8(...);
extern "C" int func_0x00ed6d44(...);
extern "C" int func_0x00ee39cc(...);
extern "C" int func_0x00ee42d0(...);
static uintptr_t iRam00cd558c = 0;
static uintptr_t iRam00cd5590 = 0;
static uintptr_t iRam00cd5594 = 0;
static uintptr_t iRam00cd5598 = 0;
static uintptr_t iRam00cd559c = 0;
static uintptr_t iRam00cd55a0 = 0;
static uintptr_t iRam00cd55a4 = 0;
static uintptr_t iRam00cd55a8 = 0;
static uintptr_t iRam00cd55ac = 0;
static uintptr_t iRam00cd55b0 = 0;
static uintptr_t iRam00cd55b4 = 0;
static uintptr_t iRam00cd55b8 = 0;
static uintptr_t iRam00cd55bc = 0;
static uintptr_t iRam00cd55c0 = 0;
static uintptr_t iRam00cd55c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ce3d50(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x0079e5d4(...);
extern "C" int func_0x009ac230(...);
extern "C" int func_0x00cd3e38(...);
extern "C" int func_0x00cd85ac(...);
extern "C" int func_0x00ce2794(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x01841a40(...);
extern "C" int FUN_00cdd338(...);
extern "C" int FUN_00ce0998(...);
extern "C" int FUN_00ce3378(...);
static uintptr_t iRam00ce4064 = 0;
static uintptr_t iRam00ce4068 = 0;
static uintptr_t iRam00ce406c = 0;
static uintptr_t iRam00ce4070 = 0;
static uintptr_t iRam00ce4074 = 0;
static uintptr_t iRam00ce4078 = 0;
static uintptr_t iRam00ce407c = 0;
static uintptr_t iRam00ce4084 = 0;
static uintptr_t iRam00ce4088 = 0;
static uintptr_t iRam00ce408c = 0;
static uintptr_t iRam00ce4090 = 0;
static uintptr_t uRam00ce4080 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd96e0(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00810c38(...);
extern "C" int FUN_00cd8f7c(...);
static uintptr_t iRam00cd97c0 = 0;
static uintptr_t iRam00cd97c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd6e58(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x006425ec(...);
extern "C" int func_0x00671b50(...);
extern "C" int func_0x00cd6830(...);
extern "C" int func_0x00ec21c0(...);
extern "C" int func_0x00ec41d0(...);
extern "C" int func_0x00ec4450(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00cd70cc = 0;
static uintptr_t iRam00cd70d0 = 0;
static uintptr_t iRam00cd70d8 = 0;
static uintptr_t iRam00cd70dc = 0;
static uintptr_t iRam00cd70e0 = 0;
static uintptr_t iRam00cd70e4 = 0;
static uintptr_t iRam00cd70e8 = 0;
static uintptr_t uRam00cd70d4 = 0;
static uintptr_t uRam00cd70ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd79fc(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00683b10(...);
extern "C" int func_0x00d4950c(...);
extern "C" int func_0x00ed687c(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00cd7bf4 = 0;
static uintptr_t iRam00cd7bf8 = 0;
static uintptr_t iRam00cd7bfc = 0;
static uintptr_t iRam00cd7c00 = 0;
static uintptr_t iRam00cd7c04 = 0;
static uintptr_t iRam00cd7c08 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cd852c(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined1 param_4 = 0);
extern "C" int func_0x00cd83ac(...);
extern "C" int func_0x00f2ae00(...);
extern "C" int func_0x00f2af88(...);
extern "C" int func_0x00f2b024(...);
extern "C" int func_0x00f2d320(...);
static uintptr_t uRam00cd85a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ce2340(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00977b90(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ce2230(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006a9008(...);
extern "C" int func_0x00777fdc(...);
extern "C" int FUN_006a8958(...);
static uintptr_t iRam00ce2330 = 0;
static uintptr_t iRam00ce2334 = 0;
static uintptr_t iRam00ce2338 = 0;
static uintptr_t iRam00ce233c = 0;

ActorBody::ActorBody()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint8_t *)((char *)this + 0x70) = 0;
  *(uint8_t *)((char *)this + 0x71) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint8_t *)((char *)this + 0x90) = 0;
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
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint8_t *)((char *)this + 0x140) = 0;
  *(uint8_t *)((char *)this + 0x141) = 0;
  *(uint8_t *)((char *)this + 0x142) = 0;
  *(uint8_t *)((char *)this + 0x143) = 0;
  *(uint8_t *)((char *)this + 0x144) = 0;
  *(uint8_t *)((char *)this + 0x145) = 0;
  *(uint8_t *)((char *)this + 0x146) = 0;
  *(uint8_t *)((char *)this + 0x147) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
  *(uint32_t *)((char *)this + 0x158) = 0;
  *(uint8_t *)((char *)this + 0x15c) = 0;
  *(uint8_t *)((char *)this + 0x15d) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint8_t *)((char *)this + 0x1c1) = 0;
  *(uint8_t *)((char *)this + 0x1c2) = 0;
  *(uint8_t *)((char *)this + 0x1c3) = 0;
  *(uint8_t *)((char *)this + 0x1c4) = 0;
  *(uint8_t *)((char *)this + 0x1c5) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint8_t *)((char *)this + 0x1d4) = 0;
  *(uint8_t *)((char *)this + 0x1d5) = 0;
  *(uint8_t *)((char *)this + 0x1d6) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint8_t *)((char *)this + 0x1e8) = 0;
  *(uint8_t *)((char *)this + 0x1e9) = 0;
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
  *(uint32_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x230) = 0;
  *(uint8_t *)((char *)this + 0x234) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint32_t *)((char *)this + 0x23c) = 0;
  *(uint32_t *)((char *)this + 0x248) = 0;
  *(uint32_t *)((char *)this + 0x24c) = 0;
  *(uint32_t *)((char *)this + 0x250) = 0;
  *(uint32_t *)((char *)this + 0x254) = 0;
  *(uint32_t *)((char *)this + 0x258) = 0;
  *(uint16_t *)((char *)this + 0x25c) = 0;
  *(uint32_t *)((char *)this + 0x260) = 0;
  *(uint32_t *)((char *)this + 0x268) = 0;
  *(uint32_t *)((char *)this + 0x26c) = 0;
  *(uint32_t *)((char *)this + 0x270) = 0;
  *(uint32_t *)((char *)this + 0x274) = 0;
  *(uint32_t *)((char *)this + 0x278) = 0;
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
  *(uint8_t *)((char *)this + 0x2b8) = 0;
  *(uint32_t *)((char *)this + 0x2bc) = 0;
  *(uint32_t *)((char *)this + 0x2c0) = 0;
  *(uint32_t *)((char *)this + 0x2c4) = 0;
  *(uint32_t *)((char *)this + 0x2c8) = 0;
  *(uint8_t *)((char *)this + 0x2cc) = 0;
  *(uint32_t *)((char *)this + 0x2d4) = 0;
  *(uint32_t *)((char *)this + 0x2d8) = 0;
  *(uint32_t *)((char *)this + 0x2dc) = 0;
  *(uint32_t *)((char *)this + 0x2e0) = 0;
  *(uint32_t *)((char *)this + 0x2e4) = 0;
  *(uint8_t *)((char *)this + 0x2e8) = 0;
  *(uint32_t *)((char *)this + 0x2ec) = 0;
  *(uint32_t *)((char *)this + 0x2f0) = 0;
  *(uint8_t *)((char *)this + 0x2f4) = 0;
  *(uint8_t *)((char *)this + 0x304) = 0;
  *(uint32_t *)((char *)this + 0x308) = 0;
  *(uint8_t *)((char *)this + 0x30c) = 0;
  *(uint32_t *)((char *)this + 0x314) = 0;
  *(uint8_t *)((char *)this + 0x318) = 0;
}

// ---- ActorBody(ClientActor*) @ 0x00cdafe4 ----
ActorBody::ActorBody(ClientActor* arg1)
{
  rbSetPtrSlot(f003c_ptr, (uintptr_t)arg1);
  /* 原库这里写回 ActorBody 虚表指针, 按重建口径跳过. */
  f000c_u32 = 0xbf800000u;
  f0018_u32 = 0xbf800000u;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
  f001c_u32 = 0;
  f0020_u32 = 0;
  f0024_u32 = 0;
  f0028_u32 = 0;
  f0044_ptr = 0;
  f0048_ptr = 0;
  f0058_u32 = 0;
  f005c_u32 = 0;
  f0060_ptr = 0;
  f0110_u32 = 0;
  f0114_u32 = 0;
  f0118_u32 = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(&f011c_u32));
  f0120_ptr = 0;
  f0124_ptr = 0;
  f0128_u32 = 0;
  f0130_u32 = 0;
  f0138_u32 = 0;
  f013c_u32 = 0;
  f0140_u8 = 0;
  f0143_u8 = 0;
  f0144_u8 = 1;
  f0145_u8 = 1;
  f0146_u8 = 0;
  f0158_u32 = 0xffffffffu;
  f015c_u8 = 0;
  f015d_u8 = 0;
  f0160_u32 = 0;
  f0164_u32 = 0;
  f0168_u32 = 0x3f800000u;
  f017c_u32 = 0;
  f0180_ptr = 0;
  f0184_u32 = 0;
  f0188_u32 = 0;
  f018c_u32 = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(&f0190_u32));
  f0194_u32 = 0;
  f0198_ptr = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(&f019c_u32));
  netrt::cow::assign_range(reinterpret_cast<netrt::cow::Slot *>(&f019c_u32), "", 0);
  f01b0_u32 = 0x3f800000u;
  f01b4_u32 = 0x3f800000u;
  *(uint8_t *)((char *)this + 0x1c0) = 0;
  f01c1_u8 = 0;
  f01c2_u8 = 0;
  f01c3_u8 = 0;
  f01c4_u8 = 0;
  f01c5_u8 = 0;
  f01cc_u32 = 0;
  f01d0_u32 = 0;
  f01dc_u32 = 0;
  f01e0_u32 = 0;
  f01e4_u32 = 0;
  f01ec_u32 = 0;
  f01f0_u32 = 0;
  f01f4_u32 = 0;
  f01fc_u32 = 0;
  f0200_u32 = 0;
  f020c_u32 = 0;
  rbSetPtrSlot(f0204_u32, (uintptr_t)((char *)this + 0x1fc));
  rbSetPtrSlot(f0208_u32, (uintptr_t)((char *)this + 0x1fc));
  f0214_u32 = 0;
  f0218_u32 = 0;
  f0224_u32 = 0;
  rbSetPtrSlot(f021c_u32, (uintptr_t)((char *)this + 0x214));
  rbSetPtrSlot(f0220_u32, (uintptr_t)((char *)this + 0x214));
  f0228_u32 = 0;
  f022c_u32 = 0;
  f0230_u32 = 0;
  f0238_u32 = 0xffffffffu;
  f023c_u32 = 0xffffffffu;
  f0248_u32 = 0;
  f024c_u32 = 0;
  f0258_u32 = 0;
  rbSetPtrSlot(f0250_u32, (uintptr_t)((char *)this + 0x248));
  rbSetPtrSlot(f0254_u32, (uintptr_t)((char *)this + 0x248));
  f025c_u16 = 0;
  f0260_u32 = 0xffffffffu;
  f0268_u32 = 0;
  f026c_u32 = 0;
  f0278_u32 = 0;
  rbSetPtrSlot(f0270_u32, (uintptr_t)((char *)this + 0x268));
  rbSetPtrSlot(f0274_u32, (uintptr_t)((char *)this + 0x268));
  f0280_u32 = 0;
  f0284_u32 = 0;
  f0290_u32 = 0;
  rbSetPtrSlot(f0288_u32, (uintptr_t)((char *)this + 0x280));
  rbSetPtrSlot(f028c_u32, (uintptr_t)((char *)this + 0x280));
  f0298_u32 = 0;
  f029c_u32 = 0;
  f02a0_u32 = 0;
  f02a4_u32 = 0;
  f02a8_u32 = 0;
  f02ac_u32 = 0;
  f0294_u32 = 0xffffffffu;
  f02b0_u32 = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(&f02bc_u32));
  netrt::cow::assign_range(reinterpret_cast<netrt::cow::Slot *>(&f02bc_u32), "", 0);
  f02d4_u32 = 0;
  f02d8_u32 = 0;
  f02e4_u32 = 0;
  rbSetPtrSlot(f02dc_u32, (uintptr_t)((char *)this + 0x2d4));
  rbSetPtrSlot(f02e0_u32, (uintptr_t)((char *)this + 0x2d4));
  f02f8_ptr = 0;
  f02fc_ptr = 0;
  f0300_ptr = 0;
  f030c_u8 = 0;
  f0310_ptr = 0;
  f0314_u32 = 0x41800000u;
  f0318_u8 = 0;
  f002c_u32 = 0;
  f0030_f32 = rb_asf(0x00000000u);
  f0148_u32 = 0xffffffffu;
  f014c_u32 = 0xffffffffu;
  f0150_u32 = 0xffffffffu;
  f0154_u32 = 0xffffffffu;
  f016c_u32 = 0;
  f0170_u32 = 0;
  f0174_u32 = 0;
  f0178_u32 = 0x42960000u;
  f0147_u8 = 0;
  f01d4_u8 = 1;
  f01d6_u8 = 0;
  f004c_ptr = 0;
  f0141_u8 = 0;
  f0142_u8 = 0;
  f01d8_u32 = 0x14u;
  f0134_u32 = 0xffffd8f1u;
  f01d5_u8 = 0;
  f0054_ptr = 0;
  f0050_ptr = 0;
  f0040_ptr = 0;
  f01b8_u32 = 0;
  f01bc_u32 = 0x3f800000u;
  f01e8_u8 = 1;
  f01e9_u8 = 1;
  f0234_u8 = 0;
  f01a4_ptr = 0;
  f01a0_ptr = 0;
  f01a8_u32 = 0;
  f01ac_u32 = 0;
  f01c8_u32 = 0;
  *(uint8_t *)((char *)this + 0x240) = 0;
  f012c_u32 = 0;
  f02b4_u32 = 0;
  f0034_u8 = 0;
  *(uint8_t *)((char *)this + 0x2b9) = 1;
  f02b8_u8 = 0;
  *(uint8_t *)((char *)this + 0x2ba) = 0;
  f02c0_u32 = 0;
  f02c4_u32 = 0;
  f02c8_u32 = 0;
  f02cc_u8 = 0;
  f02e8_u8 = 0;
  f02ec_u32 = 0;
  f02f0_u32 = 0;
  f010c_ptr = 0;
  f0064_u32 = 0;
  f00ac_u32 = 0;
  f0068_u32 = 0;
  f00b0_u32 = 0;
  f006c_u32 = 0;
  f00b4_u32 = 0;
  f00f4_u32 = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  f00b8_u32 = 0;
  f0074_u32 = 0;
  f00bc_u32 = 0;
  f0078_u32 = 0;
  f00c0_u32 = 0;
  f00f8_u32 = 0;
  f007c_u32 = 0;
  f00c4_u32 = 0;
  f0080_u32 = 0;
  f00c8_u32 = 0;
  f0084_u32 = 0;
  f00cc_u32 = 0;
  f00fc_u32 = 0;
  f0088_u32 = 0;
  f00d0_u32 = 0;
  f008c_u32 = 0;
  f00d4_u32 = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  f00d8_u32 = 0;
  f0100_u32 = 0;
  f0094_u32 = 0;
  f00dc_u32 = 0;
  f0098_u32 = 0;
  f00e0_u32 = 0;
  f009c_u32 = 0;
  f00e4_u32 = 0;
  f0104_u32 = 0;
  f00a0_u32 = 0;
  f00e8_u32 = 0;
  f00a4_u32 = 0;
  f00ec_u32 = 0;
  f00a8_u32 = 0;
  f00f0_u32 = 0;
  f0108_u32 = 0;
  f0304_u8 = 0;
  f0308_u32 = 0;
  f0038_u32 = 0x10u;
  *(uint8_t *)((char *)this + 0x319) = 0;
  return;
}

ActorBody::~ActorBody()
{
}

void ActorBody::setEquipItem(EQUIP_SLOT_TYPE arg0, int arg1)
{
  auto_00cd97c8((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

void ActorBody::playActForTrigger(int arg0)
{
  auto_00cdf04c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

undefined4 * ActorBody::GetUIEquipmentPartDef()
{
  return 0;
}

void ActorBody::ParseAvatarInfo(jsonxx::Object& arg0)
{
  auto_00ce3378((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- ReleaseUIEquipmentPartDef @ 0x00cda5dc ----
void ActorBody::ReleaseUIEquipmentPartDef()
{
  /* 原库: +0x10c 的对象存在时, 先按其 +0x10 的 COW 串槽做 dispose, 再 operator delete
     该对象并清 +0x10c 槽. */
  uintptr_t const obj = rbGetPtrSlot(f010c_ptr);
  if (obj == 0) {
    return;
  }
  netrt::cow::dispose_slot(reinterpret_cast<netrt::cow::Slot *>(obj + 0x10));
  ::operator delete(reinterpret_cast<void *>(obj));
  f010c_ptr = 0;
  return;
}

int ActorBody::actionIDConversion(int)
{
  return (int)0;
}

// ---- addAnimModel @ 0x00cdcf94 ----
void ActorBody::addAnimModel(int arg1)
{
  /* 原库只接受 2/3: 先经模型虚表槽 1 释放旧 +0x48 模型并清槽, 再按
     "entity/player/player12/body.omod" 与 sprintf("entity/player/body0%d.oanim", arg1)
     经 BlockMaterialMgr::getModel(..., 0x200) 取新模型, 交给 +0x60 实体 load 并清动画状态. */
  if ((uint32_t)(arg1 - 2) > 1u) {
    return;
  }
  if (f0048_ptr != 0) {
    uintptr_t const oldModel = rbGetPtrSlot(f0048_ptr);
    uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(oldModel);
    reinterpret_cast<void (*)(void *)>(*reinterpret_cast<uintptr_t *>(vtbl + 4))(
        reinterpret_cast<void *>(oldModel));
    f0048_ptr = 0;
  }
  char modelPath[0x100] = "entity/player/player12/body.omod";
  char animPath[0x100];
  std::sprintf(animPath, "entity/player/body0%d.oanim", arg1);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  uintptr_t const model =
      static_cast<uintptr_t>(mgr->getModel(modelPath, animPath, 0x200));
  rbSetPtrSlot(f0048_ptr, model);
  if (model == 0) {
    return;
  }
  Ogre::Entity *const entity =
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
  entity->load(reinterpret_cast<_cg_ns_Ogre_Model *>(model));
  setCurAnim(0, 0);
  return;
}

uint ActorBody::addAvatarPartModel(int, int)
{
  return (uint)0;
}

void ActorBody::addCustomAnimMap(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00ce2230((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

void ActorBody::addIdleAnimal(int arg0, int arg1)
{
  auto_00ce2340((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

// ---- addNameTexId @ 0x00cd5308 ----
void ActorBody::addNameTexId(int p1)
{
  if (f0120_ptr != 0) {
    ((Ogre::Text3D *)(uintptr_t)f0120_ptr)->addNameTexId(p1);
  }
  return;
}

undefined4 ActorBody::addTestPartModel(int, int)
{
  return (undefined4)0;
}

void ActorBody::alterAvatarPartColor(Ogre::ColourValue, int, int, int)
{
}

undefined4 ActorBody::alterBodyStyle(float f1, float f2, float f3, float f4, bool b5)
{
  /* 原库把 4 个 float 与 1 个 bool 原样转给 alterBodyStyleInnel, 固定返回 1. */
  alterBodyStyleInnel(f1, f2, f3, f4, b5);
  return (undefined4)1;
}

void ActorBody::alterBodyStyleInnel(float arg0, float arg1, float arg2, float arg3, bool arg4)
{
  auto_00cde640((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (char)((uintptr_t)(arg4)));
}

void ActorBody::applyBodyColor(unsigned int arg0, bool arg1)
{
  auto_00cd539c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void ActorBody::attachUIModelView(ModelView* arg0, int arg1, bool arg2)
{
  auto_00cd852c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined1)((uintptr_t)(arg2)));
}

void ActorBody::checkAndNewHPOBJ()
{
  if (f0124_ptr == 0) {
    Ogre::ProgressBarIn3D *const bar = new Ogre::ProgressBarIn3D(
        "img_blood_strip_board_b.png", "img_blood_white.png");
    rbSetPtrSlot(f0124_ptr, reinterpret_cast<uintptr_t>(bar));
  }
  return;
}

void ActorBody::checkMeshToShow()
{
  auto_00cdaed8((int)((uintptr_t)this));
}

void ActorBody::checkModelResLoad()
{
  auto_00cdd8e0((undefined4 *)((uintptr_t)this));
}

void ActorBody::checkReplaceTexture()
{
  /* 原库: 仅当 +0x141 标志置位且 +0x48 模型非空时, 用 g_DiffuseTex 重设漫反射贴图,
     释放旧贴图槽并把标志清零. */
  if (f0141_u8 == 0) {
    return;
  }
  Ogre::Model *const model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
  if (model == 0) {
    return;
  }
  Ogre::Texture *const tex = reinterpret_cast<Ogre::Texture *>(rbGetPtrSlot(f004c_ptr));
  char *const unitToken = Ogre::FixedString::insert("g_DiffuseTex", -1);
  model->setTexture(Ogre::FixedString(unitToken), tex, (char const *)0, (Ogre::TextureData *)0);
  Ogre::FixedString::release(unitToken);
  if (tex != 0) {
    tex->release();
    f004c_ptr = 0;
  }
  f0141_u8 = 0;
}

void ActorBody::checkSeqMustPlayAnim()
{
  /* 原库在 +0x294 的序列下标 >= 0、+0x2b0 的描述非空且 +0x298 向量非空时: 取当前 seq[i],
     其 seqType2ID 与描述 +0x10 相等且 +0x2a4 向量第 i 项 <= float(desc+0x40)+desc+0x44 时,
     (seq == 0x50 先 stopEffect(0x2c)) 把 desc+0x14 清 0, 下标 +1; 若还在范围内,
     把下一项写到 +0x148, 清 +0x14c, 写 +0x150 = seqType2ID(next), 清 +0x154, 并把
     entity(+0x60)->playerAnimReturnTrack(seqType2ID(next)) 存到 +0x2b0; 否则调 resetSeqAnimDesc. */
  char *const p = reinterpret_cast<char *>(this);
  const int idx = static_cast<int>(f0294_u32);
  const int count = (static_cast<int>(f029c_u32) - static_cast<int>(f0298_u32)) >> 2;
  if (idx >= 0 && f02b0_u32 != 0 && count != 0) {
    const int *const seq = reinterpret_cast<const int *>(static_cast<uintptr_t>(f0298_u32));
    const int cur = seq[idx];
    char *const desc = reinterpret_cast<char *>(static_cast<uintptr_t>(f02b0_u32));
    if (*reinterpret_cast<int *>(desc + 0x10) != seqType2ID(cur)) {
      return;
    }
    const float limit = static_cast<float>(*reinterpret_cast<int *>(desc + 0x40)) +
                        *reinterpret_cast<float *>(desc + 0x44);
    const uintptr_t arr = static_cast<uintptr_t>(f02a4_u32);
    if (!(*reinterpret_cast<float *>(arr + static_cast<uintptr_t>(idx) * 4) <= limit)) {
      return;
    }
    if (cur == 0x50) {
      stopEffect(static_cast<ACTORBODY_EFFECT>(0x2c));
    }
    char *const desc2 = reinterpret_cast<char *>(static_cast<uintptr_t>(f02b0_u32));
    *reinterpret_cast<int *>(desc2 + 0x14) = 0;
    const int nextIdx = idx + 1;
    f0294_u32 = static_cast<uint32_t>(nextIdx);
    if (nextIdx < count) {
      const int next = seq[nextIdx];
      f0148_u32 = static_cast<uint32_t>(next);
      f014c_u32 = 0xffffffffu;
      f0150_u32 = static_cast<uint32_t>(seqType2ID(next));
      f0154_u32 = 0xffffffffu;
      Ogre::Entity *const entity =
          reinterpret_cast<Ogre::Entity *>(static_cast<uintptr_t>(f0060_ptr));
      f02b0_u32 = static_cast<uint32_t>(entity->playerAnimReturnTrack(seqType2ID(next)));
      return;
    }
  }
  resetSeqAnimDesc();
  return;
}

void ActorBody::clearAction()
{
  if (f0148_u32 == 0x47u) {
    setCurAnim(-1, 0);
  }
  if (f0060_ptr != 0) {
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
    if (entity != 0) {
      entity->stopMotion(0x7530);
    }
  }
  /* +0x11c 是 COW 串槽, 空串时回退默认表情. */
  uint32_t const faceStr = f011c_u32;
  if (faceStr == 0 ||
      reinterpret_cast<netrt::cow::Rep const *>(static_cast<uintptr_t>(faceStr) -
                                               sizeof(netrt::cow::Rep))->length == 0) {
    setFaceExpression(-1);
  }
  if (f003c_ptr != 0) {
    uintptr_t const cast = __dynamic_cast(
        rbGetPtrSlot(f003c_ptr),
        *reinterpret_cast<uint32_t *>(&iTiClientActor),
        *reinterpret_cast<uint32_t *>(&iTiPlayerControl), 0);
    if (cast != 0) {
      reinterpret_cast<PlayerControl *>(cast)->recoverActView();
    }
  }
}

void ActorBody::clearEquipItems()
{
  /* 原库转调 Ogre::Model* 重载; 本函数体语义留函数体批, 这里不改逻辑. */

}

void ActorBody::clearEquipItems(Ogre::Model*)
{
  /* 仅恢复与原库一致的 Ogre::Model* 符号契约; 函数体语义留函数体批. */
}

void ActorBody::clearEquipSlot(EQUIP_SLOT_TYPE arg0)
{
  auto_00cd79fc((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- clearMove @ 00cd6814
void ActorBody::clearMove()
{
  f0143_u8 = 0;
  f002c_u32 = 0;
  f0030_f32 = rb_asf((uint32_t)(0));
  f016c_u32 = 0;
  f0170_u32 = 0;
  return;
}

int ActorBody::convertExtremisAnim(int)
{
  return (int)0;
}

void ActorBody::createHPChangeText(char const* arg0, int arg1, Ogre::ColorQuad const& arg2, bool arg3)
{
  auto_00cd4dd8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (char)((uintptr_t)(arg3)));
}

// ---- detachUIModelView @ 0x00cd83ac ----
void ActorBody::detachUIModelView(ModelView* arg1, int arg2)
{
  uintptr_t uVar1;
  uintptr_t uVar2;

  if (((int32_t)f01cc_u32) != 0)
  {
    uVar1 = rbGetPtrSlot(f01cc_u32);
    reinterpret_cast<ModelView *>(uVar1)->setRootNode((Ogre::MovableObject *)0, (int)f01d0_u32);
    reinterpret_cast<ModelView *>(uVar1)->setActorbody((ActorBody *)0, (int)f01d0_u32);
    uVar2 = rbGetPtrSlot(f0060_ptr);
    if (uVar2 != 0)
    {
      ((ui01_Fn)(*(uintptr_t *)(*(uintptr_t *)uVar2 + thVSlot<0x38>())))();
    }
    f01cc_u32 = 0;
  }
  return;
}

uint ActorBody::exchangePartFace(int, int, bool, char const*)
{
  return (uint)0;
}

undefined4 * ActorBody::getBindPointPos(int, Ogre::Vector3*)
{
  /* decompiled semantic body */
  return (undefined4 *)0;
}

undefined4 ActorBody::getBodyDir()
{
  return (undefined4)0;
}

int ActorBody::getCurMotionName()
{
  return (int)0;
}

int ActorBody::getCurPlayAnimIds(_cg_tmpl_std_vector_int_std_allocator_int&)
{
  return (int)0;
}

// ---- getEntity @ 00cd5d38
// ---- getEntity @ 0x00cd5d38 ----
undefined4 ActorBody::getEntity()
{
  return (*(unsigned int *)((char *)thAt<0x60>(this)));
}

undefined4 ActorBody::getForward()
{
  return (*(unsigned int *)((char *)thAt<0x60>(this)));
}

int ActorBody::getHPChangeTextMgr()
{
  return (*(unsigned int *)((char *)thAt<0x60>(this)));
}

// ---- getHPVisible @ 00cd4d20
// ---- getHPVisible @ 0x00cd4d20 ----
undefined1 ActorBody::getHPVisible()
{
  return (*(unsigned char *)((char *)thAt<0x30c>(this)));
}

// ---- getModelData @ 00cd5d3c
undefined4 ActorBody::getModelData()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x48>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x48>(this))) + 0x118));
  }
  return uVar1;
}

undefined4 ActorBody::getMotionCount()
{
  uint32_t const e = *thAt<0x60, uint32_t>(this);
  if (e == 0) return (undefined4)0;
  return (undefined4)reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(e))->getMotionCount();
}

undefined4 ActorBody::getMotionNameByIndex(int a1, int a2)
{
  // 原库: f0060 为空返回 0, 否则把两个实参原样转给 Ogre::Entity::getMotionNameByIndex.
  if (f0060_ptr == 0)
  {
    return 0;
  }
  Ogre::Entity* const ent = (Ogre::Entity*)(uintptr_t)f0060_ptr;
  return ent->getMotionNameByIndex(a1, a2);
}

undefined4 ActorBody::getMotionScale(char const*)
{
  return (undefined4)0;
}

// ---- getPosition @ 00cd70f0
// ---- getPosition @ 0x00cd70f0 ----
int ActorBody::getPosition()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x60>(this)))) + 8);
}

undefined4 ActorBody::getRight()
{
  return (undefined4)0;
}

// ---- getRotation @ 00cd70f8
// ---- getRotation @ 0x00cd70f8 ----
int ActorBody::getRotation()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x60>(this)))) + 0x14);
}

void ActorBody::getSkinPart(char* arg0, EQUIP_SLOT_TYPE arg1, int arg2)
{
  auto_00cd78ac((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void ActorBody::getTexPath(char* arg0, EQUIP_SLOT_TYPE arg1, int arg2)
{
  auto_00cd7970((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

undefined4 ActorBody::getUp()
{
  return (undefined4)0;
}

// ---- getWorldMatrix @ 0x00cd7100 ----
int * ActorBody::getWorldMatrix()
{
  uintptr_t puVar1 = rbGetPtrSlot(f0060_ptr);

  if ((*(char *)(puVar1 + 0x30)) != '\0')
  {
    ((ui01_Fn)(*(uintptr_t *)(*(uintptr_t *)puVar1 + thVSlot<0x48>())))(puVar1);
  }
  return (int *)((char *)puVar1 + 0x3c);
}

undefined4 ActorBody::hasAnimPlaying(int a2)
{
  if (*thAt<0x60, uint32_t>(this) == 0 || (uint)a2 >= 0x79) return (undefined4)0;
  undefined4 const id = this->seqType2ID(a2);
  return reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(*thAt<0x60, uint32_t>(this)))->hasAnimPlaying((int)id);
}

undefined4 ActorBody::hasWeaponAnimPlaying(int)
{
  return (undefined4)0;
}

// ---- hideAvatarPartModel @ 0x00cd839c ----
undefined4 ActorBody::hideAvatarPartModel(int arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0048_ptr);

  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Model *>(uVar1)->ShowAvatar((int)arg1, false);
  }
  return (undefined4)0;
}

void ActorBody::hideSpecailTryShapeAnim()
{
  /* +0x310 的对象存在时经其虚表槽 0x38 与 0x18 各调一次并清槽;
     +0x318 标志未置时, 把 +0x38 的整数值转成浮点存 +0x314, 再把 +0x38 写 200 并置标志. */
  if (f0310_ptr != 0) {
    const uintptr_t obj = static_cast<uintptr_t>(f0310_ptr);
    reinterpret_cast<void (*)(void *)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + 0x38))(
        reinterpret_cast<void *>(obj));
    if (f0310_ptr != 0) {
      reinterpret_cast<void (*)(void *)>(
          *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + 0x18))(
          reinterpret_cast<void *>(obj));
      f0310_ptr = 0;
    }
  }
  if (f0318_u8 == 0) {
    *reinterpret_cast<float *>(&f0314_u32) = static_cast<float>(static_cast<int32_t>(f0038_u32));
    f0038_u32 = 200;
    f0318_u8 = 1;
  }
  return;
}

void ActorBody::initBluePrint(_cg_ns_Ogre_Model* arg0)
{
  auto_00cd84a8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void ActorBody::initCustomActor(ACTOR_MODEL_TYPE arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, float arg2, int arg3)
{
  auto_00ce0998((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

void ActorBody::initCustomModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, float arg1, int arg2)
{
  auto_00cd8698((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void ActorBody::initEditingPakcingCMActor()
{
  auto_00cd83e8((int)((uintptr_t)this));
}

void ActorBody::initExampleFCMActor(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00cd88fc((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void ActorBody::initFullyCustomActor(int arg0, FullyCustomModel* arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, bool arg3, float arg4)
{
  auto_00cdd338((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (char)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

void ActorBody::initMonster(_cg_ns_Ogre_Model*, float, bool, char const*, char const*)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void ActorBody::initMonster(char const*, float, bool, char const*, char const*, bool)
{
}

undefined4 ActorBody::initOffcialModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, float, int)
{
  return (undefined4)0;
}

undefined4 ActorBody::initPlayer(int, int, char const*, int)
{
  return (undefined4)0;
}

// ---- initWildmanMob @ 0x00cdab84 ----
void ActorBody::initWildmanMob()
{
  /* 原库: 角色与模型槽都在时, 若 +0x2bc 的 COW 串(与空串 compare)非空则先
     setHairColor(串数据指针, +0x2c4, +0x2c0), 随后 +0x2c8 为正则 setFaceModel(+0x2c8). */
  if (f003c_ptr == 0 || f0048_ptr == 0) {
    return;
  }
  char const *const hairName =
      reinterpret_cast<char const *>(static_cast<uintptr_t>(f02bc_u32));
  if (hairName[0] != '\0') {
    setHairColor(hairName, f02c4_u32, (int)f02c0_u32);
  }
  if ((int)f02c8_u32 > 0) {
    setFaceModel((int)f02c8_u32);
  }
  return;
}

undefined4 ActorBody::insertMotionToModel(int)
{
  return (undefined4)0;
}

undefined4 ActorBody::isCustomEquip(int)
{
  return (undefined4)0;
}

bool ActorBody::isInPlayerAction()
{
  uint32_t handle = *thAt<0x40, uint32_t>(this);
  if (handle == 0) {
    return false;
  }
  ClientPlayer *player = reinterpret_cast<ClientPlayer *>((uintptr_t)handle);
  if (*thAtRaw<0x3b8, uint32_t>(player) != 0) {
    return true;
  }
  uint32_t gun = (uint32_t)player->getGunLogical();
  if (gun == 0) {
    return false;
  }
  return reinterpret_cast<GunLogical *>((uintptr_t)gun)->getGunDef() != 0;
}

// ---- isLoaded @ 00cd4a24
// ---- isLoaded @ 0x00cd4a24 ----
bool ActorBody::isLoaded()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x48>(this)))) != 0);
}

bool ActorBody::isNormalEquip(int itemID)
{
  // 原库四个字面池槽(0xcd8ef8 / 0xcd8efc / 0xcd8f00 / 0xcd8f04)整字分别是
  // 0xffffd057 / 0xffffd039 / 0xffffd022 / 0xffffd053; 前两段区间命中即真,
  // 否则返回后两段区间(=0x10 / =5 的无符号比较)的逻辑或.
  const uint32_t id = (uint32_t)itemID;
  if ((uint32_t)(id + 0xFFFFD057u) <= 0x18u)
  {
    return true;
  }
  if ((uint32_t)(id + 0xFFFFD039u) <= 4u)
  {
    return true;
  }
  return ((uint32_t)(id + 0xFFFFD022u) <= 0x10u) || ((uint32_t)(id + 0xFFFFD053u) <= 5u);
}

// ---- lerpRotateTo @ 00cd6798
void ActorBody::lerpRotateTo(float arg1)
{
  int32_t iVar1 = 0;
  f01dc_u32 = rb_fb(arg1);
  iVar1 = (*(int32_t *)((char *)rbGetPtrSlot(f003c_ptr) + 0xa8));
  if ((iVar1 != 0))
  {
    f01e4_u32 = 0;
    f01e0_u32 = (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xc));
    f01d6_u8 = 1;
  }
  return;
}

void ActorBody::loadCusAnim()
{
  /* 原库对 +0x2f8..+0x2fc 的向量逐项试插: 试插成功(返回非 0)的项从向量里摘掉,
     试插失败的保留; 收尾按向量是否为空置 +0x2e8 的标志, 并让 +0x60 的实体走一次虚表槽 0x30. */
  if (*reinterpret_cast<uint32_t*>(thAt<0x48>(this)) == 0) {
    return;
  }
  uint32_t* const beginSlot = reinterpret_cast<uint32_t*>(thAt<0x2f8>(this));
  uint32_t* const endSlot = reinterpret_cast<uint32_t*>(thAt<0x2fc>(this));
  const uint32_t begin = *beginSlot;
  uint32_t cur = begin;
  uint32_t end = *endSlot;
  while (cur != end) {
    while (insertMotionToModel(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur))) == 0) {
      cur += 4;
      if (cur == *endSlot) goto finish;
    }
    end = *endSlot;
    if (cur + 4 != end && ((end - (cur + 4)) >> 2) != 0) {
      std::memmove(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)),
                   reinterpret_cast<void*>(static_cast<uintptr_t>(cur + 4)), end - (cur + 4));
      end = *endSlot;
    }
    end -= 4;
    *endSlot = end;
  }
finish:
  {
    const bool empty = ((cur - begin) >> 2) == 0;
    if (empty) {
      *endSlot = begin;
    }
    *reinterpret_cast<uint8_t*>(thAt<0x2e8>(this)) = empty ? 0 : 1;
  }
  Ogre::Entity* entity = reinterpret_cast<Ogre::Entity*>(static_cast<uintptr_t>(f0060_ptr));
  if (entity != 0) {
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(entity);
    reinterpret_cast<void (*)(void*, int, int)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x30))(entity, 0, -1);
  }
  return;
}

void ActorBody::loadModel(_cg_ns_Ogre_Model* arg0)
{
  auto_00cd7488((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void ActorBody::onCull(Ogre::CullResult* arg0, Ogre::CullFrustum* arg1)
{
  auto_00cd7194((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- onDie @ 0x00cd7458 ----
void ActorBody::onDie()
{
  uintptr_t uVar1 = rbGetPtrSlot(f0060_ptr);

  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopMotion(0);
    if (uVar1 != 0)
    {
      reinterpret_cast<Ogre::Entity *>(uVar1)->setOverlayColor((Ogre::ColourValue *)0);
    }
  }
  this->show(true, false);
  f01d5_u8 = 0;
  return;
}

// ---- onEnterWorld @ 00cd7180
void ActorBody::onEnterWorld(World* arg1)
{
  rbSetPtrSlot(f0044_ptr, (uintptr_t)arg1);
  f013c_u32 = 0;
  return;
}

// ---- onLeaveWorld @ 0x00cd88c8 ----
void ActorBody::onLeaveWorld()
{
  *thAt<0x44, uint32_t>(this) = 0;
  stopAnim(3);
}

// ---- onRevive @ 0x00cdef24 ----
void ActorBody::onRevive()
{
  this->setCurAnim(0, 0);
  return;
}

void ActorBody::playAct(int p1)
{
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return;
  }
  int *const playActDef = dm->getPlayActDef(p1);
  if (playActDef == 0) {
    return;
  }
  if (f0148_u32 == 0x47u) {
    setCurAnim(-1, 0);
  }
  if (f0060_ptr != 0) {
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
    if (entity != 0) {
      entity->stopMotion(0x7530);
    }
  }
  f0238_u32 = static_cast<uint32_t>(p1);
  f023c_u32 = 0xffffffffu;
  if (f011c_u32 == 0 ||
      reinterpret_cast<netrt::cow::Rep const *>(static_cast<uintptr_t>(f011c_u32) -
                                               sizeof(netrt::cow::Rep))->length == 0) {
    setFaceExpression(-1);
  }
  if (f003c_ptr != 0) {
    uintptr_t const cast = __dynamic_cast(
        rbGetPtrSlot(f003c_ptr),
        *reinterpret_cast<uint32_t *>(&iTiClientActor),
        *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
    if (cast != 0 && f0044_ptr != 0) {
      World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0044_ptr));
      if (world != 0 && !world->isRemoteMode()) {
        reinterpret_cast<ClientPlayer *>(cast)->playActionOnTrigger(
            static_cast<int>(f0238_u32), 0);
      }
    }
  }
}

int ActorBody::playAnim(int)
{
  return (int)0;
}

// ---- playAnimByMotionId @ 00cdcda8 ----
void ActorBody::playAnimByMotionId(int motionId, bool flag)
{
  if (f0048_ptr == 0) {
    f02f0_u32 = static_cast<uint32_t>(motionId);
    f02f4_u8 = flag ? 1 : 0;
    return;
  }
  f02f0_u32 = 0;
  CustomMotionMgr *const mgr = Ogre::Singleton<CustomMotionMgr>::ms_Singleton;
  if (mgr == nullptr) {
    return;
  }
  if (mgr->f0028_u32 == 0) {
    return;
  }
  Ogre::Model *const customModel =
      reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(mgr->f0028_u32));
  Ogre::ModelData *const customData =
      Ogre::RenderSlot::Ptr<Ogre::ModelData>(customModel, 0x118, customModel->f0118_ptr);
  uintptr_t const begin = *thAt<0x24, uint32_t>(customData);
  uintptr_t const end = *thAt<0x28, uint32_t>(customData);
  uint32_t const groups = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3);
  int32_t const count = static_cast<int32_t>(groups * 0xAAAAAAABu);
  if (count == 0) {
    return;
  }
  uintptr_t elem = begin;
  for (int32_t i = 0; i < count; ++i, elem += 0x18) {
    uintptr_t const anim = rbGetPtrSlot(*reinterpret_cast<uint32_t *>(elem));
    Ogre::BaseAnimationData *const animData = reinterpret_cast<Ogre::BaseAnimationData *>(anim);
    uintptr_t const seqBegin = *thAtU<0x20, uint32_t>(anim);
    uintptr_t const seqEnd = *thAtU<0x24, uint32_t>(anim);
    int32_t const seqCount = static_cast<int32_t>(static_cast<uint32_t>(seqEnd - seqBegin) >> 4);
    if (seqCount == 0) {
      continue;
    }
    bool matched = false;
    for (int32_t j = 0; j < seqCount; ++j) {
      if (*reinterpret_cast<int32_t *>(seqBegin + static_cast<uintptr_t>(j) * 0x10) == motionId) {
        matched = true;
        break;
      }
    }
    if (!matched) {
      continue;
    }
    for (int32_t j = 0; j < seqCount; ++j) {
      if (*reinterpret_cast<int32_t *>(seqBegin + static_cast<uintptr_t>(j) * 0x10) != motionId) {
        continue;
      }
      uintptr_t const seq = static_cast<uintptr_t>(static_cast<uint32_t>(
          animData->getSequence(static_cast<unsigned int>(j))));
      *reinterpret_cast<int32_t *>(seq + 0xc) = flag ? 0 : 2;
    }
    Ogre::Model *const bodyModel =
        reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
    Ogre::ModelData *const bodyData =
        Ogre::RenderSlot::Ptr<Ogre::ModelData>(bodyModel, 0x118, bodyModel->f0118_ptr);
    bodyData->addAnimation(reinterpret_cast<Ogre::AnimationData *>(anim), false);
    uintptr_t const entityRaw = rbGetPtrSlot(f0060_ptr);
    if (entityRaw != 0) {
      uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(entityRaw);
      reinterpret_cast<void (*)(void *, int, int)>(
          *reinterpret_cast<uintptr_t *>(vtbl + 0x30))(reinterpret_cast<void *>(entityRaw), 0, -1);
    }
    playAnimCheck(motionId, -1);
    return;
  }
}

void ActorBody::playAnimBySeqId(int arg0, int arg1)
{
  auto_00cdf104((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void ActorBody::playAnimCheck(int a1, int a2)
{
  int const converted = actionIDConversion(a1);
  if (a1 != converted) {
    Ogre::SequenceMap *const seqMap =
        Ogre::Singleton<Ogre::SequenceMap>::ms_Singleton;
    if (seqMap != 0) {
      seqMap->copySequenceDesc(a1, converted);
    }
  }
  f0158_u32 = static_cast<uint32_t>(converted);
  if (f0060_ptr != 0) {
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
    if (entity != 0) {
      entity->playAnim(converted, a2);
    }
  }
}

// ---- playAttack @ 0x00cdc3b4 ----
void ActorBody::playAttack()
{
  this->playAnim(2);
  return;
}

void ActorBody::playEffect(ACTORBODY_EFFECT arg0)
{
  auto_00cdc3c0((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ActorBody::playEffectParticle(int arg0, char const* arg1, ModelView* arg2, float arg3, float arg4, float arg5)
{
  auto_00cd6e58((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)arg1), (undefined4)((uintptr_t)arg2));
}

void ActorBody::playLookAt(Ogre::Vector3 const& arg0)
{
  auto_00cd5b6c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- playMotion @ 0x00cd807c ----
void ActorBody::playMotion(char const* arg1, int arg2, bool arg3)
{
  uintptr_t uVar1;
  char *pcVar1;

  if ((arg1 != 0) && ((uVar1 = rbGetPtrSlot(f0060_ptr)) != 0))
  {
    pcVar1 = Ogre::FixedString::insert(arg1, -1);
    reinterpret_cast<Ogre::Entity *>(uVar1)->playMotion(Ogre::FixedString(pcVar1), false, arg2);
    Ogre::FixedString::release(pcVar1);
  }
  return;
}

// ---- playRotate @ 00cd717c
void ActorBody::playRotate(Ogre::Vector3 const& arg1)
{
  return;
  return;
}

void ActorBody::playWeaponAnim(int)
{
  return;
}

// ---- playWeaponMotion @ 0x00cd400c ----
void ActorBody::playWeaponMotion(char const*, bool, int, float)
{
  // 原库对 f0058_u32 指向对象做 __dynamic_cast, 两个 type_info 取未定义全局
  // iRam00cd4050 / iRam00cd404c, 无法具名调用, 跳过其调用;
  // 落地 f0058_u32 的空指针守卫读.
  uintptr_t uVar1 = rbGetPtrSlot(f0058_u32);
  if (uVar1 != 0) {
    return;
  }
  return;
}

void ActorBody::putonCustomEquipPart(EquipmentPartDef* arg0, int arg1, int arg2)
{
  auto_00cd8f7c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

// ---- 0x00cd3df0 (无符号本地函数): 物品 -> 装备槽位 ----
// 原库: DefManager::getToolDef(itemID) 命中时按 ToolDef +0x44 映射 (8->0, 9->1, 0xa->2,
// 0xb->3, 0x10->4), 否则返回 6.
static uint32_t getEquipSlotByItemId(int itemID)
{
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return 6;
  }
  uintptr_t const toolDef = static_cast<uintptr_t>(dm->getToolDef(itemID));
  if (toolDef == 0) {
    return 6;
  }
  switch (*reinterpret_cast<uint32_t *>(toolDef + 0x44)) {
    case 8:
      return 0;
    case 9:
      return 1;
    case 0xa:
      return 2;
    case 0xb:
      return 3;
    case 0x10:
      return 4;
    default:
      return 6;
  }
}

// ---- putonNormalEquip @ 0x00cd8ce0 ----
// 原库: 物品映射成槽位 (超过 5 返回); 取贴图路径后要求 +0x110 为正且字节 1 为 0, 记下槽位
// 物品; 特殊武器物品 (0x2fde..0x2fee / 0x2fad..0x2fb2) 先解绑并释放 +0x54, 再把 pifeng01
// 皮肤显示并设贴图; 其余先 getSkinPart/clearEquipSlot, 有物品时显示并设贴图再把
// "%s%.2d" 皮肤隐藏, 物品为 0 时只显示 getSkinPart 得到的皮肤.
void ActorBody::putonNormalEquip(int itemID)
{
  const uint32_t slot = getEquipSlotByItemId(itemID);
  if ((int)slot > 5) {
    return;
  }
  char skinBuf[0x40];
  char pathBuf[0x100];
  getTexPath(pathBuf, static_cast<EQUIP_SLOT_TYPE>(slot), itemID);
  const uint32_t flag = f0110_u32;
  if ((int)flag <= 0 || ((flag >> 8) & 0xff) != 0) {
    return;
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0xf4 + slot * 4) = (uint32_t)itemID;
  const bool special = ((uint32_t)(itemID - 0x2fde) <= 0x10u) || ((uint32_t)(itemID - 0x2fad) <= 5u);
  if (special) {
    uintptr_t obj = rbGetPtrSlot(f0054_ptr);
    if (obj != 0) {
      uintptr_t const ent = rbGetPtrSlot(f0060_ptr);
      if (ent != 0) {
        reinterpret_cast<Ogre::Entity *>(ent)->unbindObject(
            reinterpret_cast<Ogre::MovableObject *>(obj));
        obj = rbGetPtrSlot(f0054_ptr);
      }
      if (obj != 0) {
        uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(obj);
        reinterpret_cast<void (*)(void *)>(*reinterpret_cast<uintptr_t *>(vtbl + 4))(
            reinterpret_cast<void *>(obj));
      }
      f0054_ptr = 0;
    }
    Ogre::Model *model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
    char *token = Ogre::FixedString::insert("pifeng01", -1);
    model->showSkin(Ogre::FixedString(token), true);
    Ogre::FixedString::release(token);
    model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
    token = Ogre::FixedString::insert("pifeng01", -1);
    model->setSkinTexture(Ogre::FixedString(token), pathBuf, 0x200);
    Ogre::FixedString::release(token);
    return;
  }
  getSkinPart(skinBuf, static_cast<EQUIP_SLOT_TYPE>(slot), itemID);
  clearEquipSlot(static_cast<EQUIP_SLOT_TYPE>(slot));
  if (itemID != 0) {
    Ogre::Model *model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
    char *token = Ogre::FixedString::insert(skinBuf, -1);
    model->showSkin(Ogre::FixedString(token), true);
    Ogre::FixedString::release(token);
    model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
    token = Ogre::FixedString::insert(skinBuf, -1);
    model->setSkinTexture(Ogre::FixedString(token), pathBuf, 0x200);
    Ogre::FixedString::release(token);
    static char const* const kSlotSkinDirs[6] = {"helmet", "breast", "legging", "shoe", "pifeng", ""};
    std::sprintf(skinBuf, "%s%.2d", kSlotSkinDirs[slot], 0);
    model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
    token = Ogre::FixedString::insert(skinBuf, -1);
    model->showSkin(Ogre::FixedString(token), false);
    Ogre::FixedString::release(token);
    return;
  }
  Ogre::Model *const model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
  char *const token = Ogre::FixedString::insert(skinBuf, -1);
  model->showSkin(Ogre::FixedString(token), true);
  Ogre::FixedString::release(token);
}

void ActorBody::releaseCustomEquip()
{
  /* 原库按 6 组、每组 3 个槽遍历 +0x64..+0xa8: 槽内对象非空时经虚表槽 1 释放并置空,
     同时把该槽 +0x48 的关联槽清零. */
  for (unsigned int base = 0x64; base < 0xac; base += 0xc) {
    for (unsigned int i = 0; i < 3; i++) {
      char* slot = reinterpret_cast<char*>(this) + base + i * 4;
      if (*reinterpret_cast<uint32_t*>(slot) != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(slot)));
        uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
        reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 4))(obj);
        *reinterpret_cast<uint32_t*>(slot) = 0;
      }
      *reinterpret_cast<uint32_t*>(slot + 0x48) = 0;
    }
  }
  return;
}

void ActorBody::replaceStoreAndFaceTex()
{
  auto_00cd4124((int)((uintptr_t)this));
}

int ActorBody::resetAcotorTexture(bool)
{
  return (int)0;
}

// ---- resetPos @ 00cd5784
void ActorBody::resetPos()
{
  uint32_t uVar1 = 0;
  f0143_u8 = 0;
  uVar1 = (*(uint32_t *)(((char *)rbGetPtrSlot(f003c_ptr) + 0xa8) + 0xc));
  f0030_f32 = rb_asf((uint32_t)(uVar1));
  f002c_u32 = uVar1;
  return;
}

// ---- resetSeqAnimDesc @ 00cd3fd8
void ActorBody::resetSeqAnimDesc()
{
  f0294_u32 = 0xffffffffU;
  f029c_u32 = f0298_u32;
  f02a8_u32 = f02a4_u32;
  f02b0_u32 = 0;
  f015c_u8 = 0;
  return;
}

void ActorBody::rotateBodyTo(WCoord const& arg0, bool arg1)
{
  auto_00cd66a0((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

// ---- rotateTo @ 0x00cd668c ----
void ActorBody::rotateTo(float arg1)
{
  uintptr_t uVar1;
  uint32_t uVar2 = rb_fb(arg1);

  if ((rbGetPtrSlot(f003c_ptr) != 0) &&
     ((uVar1 = (uintptr_t)(*(uint32_t *)(rbGetPtrSlot(f003c_ptr) + 0xa8))) != 0))
  {
    f0030_f32 = rb_asf(uVar2);
    *(uint32_t *)(uVar1 + 0xc) = uVar2;
  }
  return;
}

static uint32_t SeqType2ID(int);

static uint32_t SeqType2ID(int)
{
  return 0;
}

// ---- seqType2ID @ 0x00cd8898 ----
undefined4 ActorBody::seqType2ID(int a1)
{
  if ((uint32_t)a1 == 0x47) return *thAt<0x260, uint32_t>(this);
  return (uint32_t)SeqType2ID(a1);
}

void ActorBody::setAchieveIconName(char const* p2, char const* p3)
{
  // 0x00cd531c: 0x0187157c 写 +0x114/+0x11c/+0x120 的 COW 槽. 空实参写共享空 rep.
  uintptr_t icon = f0120_ptr;
  if (icon != 0) {
    if (p2 == 0) {
      netrt::cow::assign_range(
          reinterpret_cast<netrt::cow::Slot*>(icon + 0x114), netrt::cow::empty_rep_data(), 0);
    } else {
      netrt::cow::assign_range(
          reinterpret_cast<netrt::cow::Slot*>(icon + 0x114), p2, (uint32_t)::strlen(p2));
    }
    if (p3 == 0) {
      netrt::cow::assign_range(
          reinterpret_cast<netrt::cow::Slot*>(icon + 0x120), netrt::cow::empty_rep_data(), 0);
    } else {
      netrt::cow::assign_range(
          reinterpret_cast<netrt::cow::Slot*>(icon + 0x120), p3, (uint32_t)::strlen(p3));
    }
  }
  return;
}

// ---- setAchieveVisible @ 00cd5388
void ActorBody::setAchieveVisible(bool arg1)
{
  if ((((int32_t)f0120_ptr) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0120_ptr + 0x124)) = arg1;
  }
  return;
}

void ActorBody::setAct(int a1)
{
  f0238_u32 = static_cast<uint32_t>(a1);
  if (a1 <= 0) {
    return;
  }
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return;
  }
  int *const playActDef = dm->getPlayActDef(a1);
  if (playActDef == 0) {
    return;
  }
  f0260_u32 = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(playActDef) + 8);
  if (f003c_ptr == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(
      rbGetPtrSlot(f003c_ptr),
      *reinterpret_cast<uint32_t *>(&iTiClientActor),
      *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  if (cast == 0 || f0044_ptr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0044_ptr));
  if (world == 0 || world->isRemoteMode()) {
    return;
  }
  reinterpret_cast<ClientPlayer *>(cast)->playActionOnTrigger(static_cast<int>(f0238_u32), 0);
}

void ActorBody::setActTrigger(int a1)
{
  f023c_u32 = static_cast<uint32_t>(a1);
  if (a1 <= 0) {
    return;
  }
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm == 0) {
    return;
  }
  int const triggerActDef = dm->getTriggerActDef(a1);
  if (triggerActDef == 0) {
    return;
  }
  uintptr_t const defAddr = static_cast<uintptr_t>(static_cast<uint32_t>(triggerActDef));
  f0260_u32 = *reinterpret_cast<uint32_t *>(defAddr + 0x10);
  if (f003c_ptr == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(
      rbGetPtrSlot(f003c_ptr),
      *reinterpret_cast<uint32_t *>(&iTiClientActor),
      *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  if (cast == 0 || f0044_ptr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0044_ptr));
  if (world == 0 || world->isRemoteMode()) {
    return;
  }
  reinterpret_cast<ClientPlayer *>(cast)->playActionOnTrigger(0, static_cast<int>(f023c_u32));
}

// ---- setBodyAmbient @ 0x00cd4a2c ----
void ActorBody::setBodyAmbient()
{
  uintptr_t model = (uintptr_t)f0048_ptr;
  if (model != 0) {
    *(float *)(model + 0x218) = 0.1f;
    *(float *)(model + 0x21c) = 0.1f;
    *(float *)(model + 0x220) = 0.1f;
    *(float *)(model + 0x224) = 0.1f;
  }
}

undefined4 ActorBody::setBodyColor(unsigned int, bool)
{
  return (undefined4)0;
}

void ActorBody::setBodyComplexion()
{
  Ogre::ResourceManager *const rm = Ogre::Singleton<Ogre::ResourceManager>::ms_Singleton;
  if (rm == 0) {
    return;
  }
  uint32_t const loadFlag = (rm->saveMemory() == 0) ? 0x200u : 0xa00u;
  char path[260];
  snprintf(path, sizeof(path), "%s/1.png", "entity/player/1000_1");
  char *const pathToken = Ogre::FixedString::insert(path, -1);
  Ogre::Texture *const tex =
      reinterpret_cast<Ogre::Texture *>(rm->blockLoad(Ogre::FixedString(pathToken), (int)loadFlag));
  Ogre::FixedString::release(pathToken);
  Ogre::Model *const model = reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(f0048_ptr));
  if (model == 0) {
    return;
  }
  model->setOverlayMask((Ogre::Texture *)0, (Ogre::ColourValue *)0);
  char *const texToken = Ogre::FixedString::insert("g_DiffuseTex", -1);
  model->setTexture(Ogre::FixedString(texToken), tex, (char const *)0, (Ogre::TextureData *)0);
  Ogre::FixedString::release(texToken);
  if (tex != 0) {
    tex->release();
  }
}

void ActorBody::setCurAnim(int a1, int a2)
{
  /* 原库先看 +0x3c 的角色: 非空时取其虚表槽 0x140(getObjType), 把类型值直接传给
     isTriggerProjectileType; 非 0 就返回. 随后 a1 == 0xff 时该槽已是 -1 则返回, 否则按 -1 走;
     普通值先与该槽比较; >=0 时 (0x2f 先 stopAnim(4)) 调 playAnim, 失败返回, 成功写 +0x150 与当前动画号;
     其余(负值)走 actionIDConversion(+0x54 槽) 并在有 +0x60 实体时调 stopAnim, 最后写当前动画号. */
  char *const p = reinterpret_cast<char *>(this);
  if (f003c_ptr != 0) {
    ClientActor *const actor = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(f003c_ptr));
    const int objType = actor->getObjType();
    if (ActorBody_isTriggerProjectileType(objType) != 0) {
      return;
    }
  }
  int value;
  if (a1 == 0xff) {
    if (*reinterpret_cast<int *>(p + (a2 + 0x52) * 4) == -1) {
      return;
    }
    value = -1;
  } else {
    if (a1 == *reinterpret_cast<int *>(p + a2 * 4 + 0x148)) {
      return;
    }
    if (a1 >= 0) {
      if (a1 == 0x2f) {
        stopAnim(4);
      }
      const int r = playAnim(a1);
      if (r < 0) {
        return;
      }
      *reinterpret_cast<int *>(p + a2 * 4 + 0x150) = r;
      *reinterpret_cast<int *>(p + (a2 + 0x52) * 4) = a1;
      return;
    }
    value = a1;
  }
  const int converted = actionIDConversion(*reinterpret_cast<int *>(p + (a2 + 0x54) * 4));
  if (f0060_ptr != 0) {
    reinterpret_cast<Ogre::Entity *>(static_cast<uintptr_t>(f0060_ptr))->stopAnim(converted);
  }
  *reinterpret_cast<int *>(p + (a2 + 0x52) * 4) = value;
  return;
}

// ---- setCustomDiffuseTexture @ 0x00cd3eec ----
void ActorBody::setCustomDiffuseTexture(char const* p1)
{
  // 原库 ResourceManager 单例取未定义全局 iRam00cd3f30, 无法具名调用 blockLoad;
  // 仅落地本类的真实字段访存.
  f0141_u8 = 1;
  f004c_ptr = 0;
  return;
}

void ActorBody::setCustomEquip(EQUIP_SLOT_TYPE arg0, int arg1)
{
  auto_00cd96e0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void ActorBody::setCustomModel(int arg0, int arg1, char const* arg2, char const* arg3)
{
  auto_00ce3d50((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (undefined1)((uintptr_t)arg3));
}

void ActorBody::setDispayName(char const* arg0, int arg1, int arg2)
{
  auto_00cd4a9c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void ActorBody::setFaceExpression(int)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void ActorBody::setFaceExpression(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  /* 0x00cdec6c: 依次比较 7 个表情名, 命中索引后转交整型重载. */
  static char const *const kNames[7] = {
      "face_100108", "face_100130", "face_100100", "face_100107",
      "face_100155", "face_100159", "face_100158"};
  int found = -1;
  for (int i = 0; i < 7; ++i) {
    if (arg1 == kNames[i]) {
      found = i;
    }
  }
  if (found != -1) {
    setFaceExpression(found);
  }
}

void ActorBody::setFaceModel(int arg0)
{
  auto_00cda9f4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- setHPColor @ 0x00cd4d4c ----
void ActorBody::setHPColor(int arg1, int arg2, int arg3, int arg4)
{
  this->checkAndNewHPOBJ();
  reinterpret_cast<Ogre::ProgressBarIn3D *>(rbGetPtrSlot(f0124_ptr))->setColor(arg1, arg2, arg3, arg4);
  return;
}

// ---- setHPTextrueName @ 0x00cd4d74 ----
void ActorBody::setHPTextrueName(char const* a1, char const* a2)
{
  checkAndNewHPOBJ();
  reinterpret_cast<Ogre::ProgressBarIn3D *>((uintptr_t)(*thAt<0x124, uint32_t>(this)))->setTextrueName(a1, a2);
}

void ActorBody::setHPVale(int arg1, int arg2)
{
  /* 原库先补建血条对象; 负值被规整为 0, 其余原样经虚表槽 0x74 写入. */
  checkAndNewHPOBJ();
  const int v = (arg1 >= 0) ? arg1 : 0;
  reinterpret_cast<Ogre::ProgressBarIn3D *>(rbGetPtrSlot(f0124_ptr))->setVale(v, arg2);
  return;
}

// ---- setHPVisible @ 0x00cd4d0c ----
void ActorBody::setHPVisible(bool arg1)
{
  checkAndNewHPOBJ();
  *thAt<0x30c, uint8_t>(this) = (uint8_t)(arg1 ? 1 : 0);
}

void ActorBody::setHairColor(char const* arg0, unsigned int arg1, int arg2)
{
  auto_00cda65c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void ActorBody::setHighlight(bool arg1)
{
  uintptr_t const model = rbGetPtrSlot(f0048_ptr);
  if (model != 0) {
    reinterpret_cast<Ogre::Model *>(model)->setSelfEmissive(
        arg1 ? &Ogre::ColourValue::White : 0);
  }
  return;
}

// ---- setIsInUI @ 00cd718c
void ActorBody::setIsInUI(bool arg1)
{
  f0147_u8 = arg1;
  return;
}

// ---- setLookAt @ 0x00cd5818
void ActorBody::setLookAt(float a1, float a2, float a3, float a4)
{
  unsigned char _lcl[0x450];
  *(uint8_t *)((uintptr_t)this + 0x0 + (uintptr_t)((0x44 + 0xFF))) = 1;
  *thAt<0x20, float>(this) = a2;
  *thAt<0x1C, float>(this) = a1;
  *thAt<0x24, float>(this) = a3;
  *thAt<0x28, uint32_t>(this) = *(uint32_t *)(_lcl + 0x40C);
  return;
}

// ---- setMotionScale @ 0x00cd82f4 ----
void ActorBody::setMotionScale(char const* p1, float p2)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0060_ptr);
  if (uVar1 != 0) {
    Ogre::Vector3 scale(p2, p2, p2);
    reinterpret_cast<Ogre::Entity *>(uVar1)->setMotionScale(p1, scale);
  }
  return;
}

// ---- setNeedUpdateAnim @ 00cd3fd0
void ActorBody::setNeedUpdateAnim(bool arg1)
{
  f0144_u8 = arg1;
  return;
}

// ---- setNeedUpdateSkin @ 0x00cdabe8 ----
void ActorBody::setNeedUpdateSkin(bool need)
{
  *thAt<0x319, uint8_t>(this) = (uint8_t)need;
}

// ---- setPosition @ 0x00cd6830
void ActorBody::setPosition(Ogre::WorldPos const& a1)
{
  if (*thAt<0x60, uint32_t>(this)) {
    *(uint32_t *)((uintptr_t)(*thAt<0x60, uint32_t>(this)) + 0x8) = *(uint32_t *)(uintptr_t)((uintptr_t)&(a1));
    *(uint32_t *)((uintptr_t)(*thAt<0x60, uint32_t>(this)) + 0xC) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x4);
    *(uint32_t *)((uintptr_t)(*thAt<0x60, uint32_t>(this)) + 0x10) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x8);
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x60, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x60, uint32_t>(this))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xC4 << 2)))) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xC4 << 2)))) + 0x8) = *(uint32_t *)(uintptr_t)((uintptr_t)&(a1));
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xC4 << 2)))) + 0xC) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xC4 << 2)))) + 0x10) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x8);
    uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xC4 << 2))))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0xC4 << 2))))));
  }
  return;
}

// ---- setRealScale @ 0x00cd5d04
void ActorBody::setRealScale(float a1)
{
  *(float *)((uintptr_t)thAt<0x1b4>(this)) = a1;
  if (*thAt<0x60, uint32_t>(this)) {
    *(float *)((uintptr_t)(*thAt<0x60, uint32_t>(this)) + 0x24) = a1;
    *(float *)((uintptr_t)(*thAt<0x60, uint32_t>(this)) + 0x28) = a1;
    *(float *)((uintptr_t)(*thAt<0x60, uint32_t>(this)) + 0x2C) = a1;
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x60, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x60, uint32_t>(this))));
  }
  return;
}

// ---- setScale @ 0x00cd5d20 ----
void ActorBody::setScale(float arg1)
{
  f01bc_u32 = rb_fb(arg1);
  if (rbGetPtrSlot(f003c_ptr) == 0)
  {
    this->setRealScale(rb_asf(f01bc_u32));
  }
  return;
}

// ---- setShowDialog @ 0x00cd52e0 ----
void ActorBody::setShowDialog(bool arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0120_ptr);

  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Text3D *>(uVar1)->setDialogShow(arg1);
  }
  return;
}

// ---- setVisibleDispayName @ 0x00cd52f4 ----
void ActorBody::setVisibleDispayName(bool arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0120_ptr);

  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Text3D *>(uVar1)->setVisible(arg1);
  }
  return;
}

// ---- setkeeplook @ 00cdabe0
void ActorBody::setkeeplook(bool arg1)
{
  f02cc_u8 = arg1;
  return;
}

// ---- shareShift @ 0x00cd8884 ----
void ActorBody::shareShift(bool a1)
{
  *thAt<0x34, uint8_t>(this) = (uint8_t)(a1 ? 1 : 0);
  show(a1 ? 0 : 1, true);
}

// ---- show @ 0x00cd7348 ----
void ActorBody::show(bool arg1, bool arg2)
{
  /* 原库防抖: 可见请求且 +0x34 已置位时直接返回; 写模型 +0xc3 可见字节,
     仅当 +0x2b9 状态相对 arg1 变化才继续: 按 arg2 决定是否同步 Text3D 可见,
     解绑 +0x58/+0x5c/+0x54(可见时再分别按 0x65/0x6a/0x69 绑定),
     并遍历 +0x64 起 6 组 3 槽的装备对象, 解绑后按配对槽 +0x48 重绑. */
  if (arg1 && f0034_u8 != 0) {
    return;
  }
  uintptr_t const model = rbGetPtrSlot(f0048_ptr);
  if (model != 0) {
    *(uint8_t *)(model + 0xc3) = (uint8_t)(arg1 ? 1 : 0);
  }
  uint8_t *const flagSlot = reinterpret_cast<uint8_t *>((char *)this + 0x2b9);
  uint8_t const flag = (uint8_t)(arg1 ? 1 : 0);
  if (*flagSlot == flag) {
    return;
  }
  *flagSlot = flag;
  uintptr_t const text3d = rbGetPtrSlot(f0120_ptr);
  if (!arg2 && text3d != 0) {
    reinterpret_cast<Ogre::Text3D *>(text3d)->setVisible(arg1);
  }
  if (f0058_u32 != 0) {
    Ogre::Entity *const entity =
        reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
    if (entity == 0) {
      return;
    }
    entity->unbindObject(
        reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(f0058_u32)));
    if (arg1) {
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr))->bindObject(
          0x65u, reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(f0058_u32)),
          0, 0);
    }
  }
  if (f005c_u32 != 0) {
    Ogre::Entity *const entity =
        reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
    if (entity == 0) {
      return;
    }
    entity->unbindObject(
        reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(f005c_u32)));
    if (arg1) {
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr))->bindObject(
          0x6au, reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(f005c_u32)),
          0, 0);
    }
  }
  if (f0054_ptr != 0) {
    Ogre::Entity *const entity =
        reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
    if (entity == 0) {
      return;
    }
    entity->unbindObject(
        reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(f0054_ptr)));
    if (arg1) {
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr))->bindObject(
          0x69u, reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(f0054_ptr)),
          0, 0);
    }
  }
  Ogre::Entity *const entity =
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
  if (entity == 0) {
    return;
  }
  for (unsigned int base = 0x64; base < 0xac; base += 0xc) {
    for (unsigned int i = 0; i < 3; i++) {
      uint32_t *const slot =
          reinterpret_cast<uint32_t *>((char *)this + base + i * 4);
      if (*slot == 0) {
        continue;
      }
      Ogre::Entity *const ent =
          reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
      ent->unbindObject(
          reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(*slot)));
      if (arg1) {
        ent->bindObject(
            *reinterpret_cast<uint32_t *>((char *)slot + 0x48),
            reinterpret_cast<Ogre::MovableObject *>(rbGetPtrSlot(*slot)), 0, 0);
      }
    }
  }
  return;
}

// ---- showAvatarPartModel @ 0x00cd8378 ----
void ActorBody::showAvatarPartModel(int arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0048_ptr);

  if ((uVar1 != 0) && (reinterpret_cast<Ogre::Model *>(uVar1)->IsShowAvatar(arg1) == 0))
  {
    reinterpret_cast<Ogre::Model *>(uVar1)->ShowAvatar(arg1, true);
  }
  return;
}

void ActorBody::showNecklace(int arg1)
{
  f01c5_u8 = (uint8_t)arg1;
  if (rbGetPtrSlot(f0048_ptr) == 0) return;
  static char const* const kNames[4] = { "necklace01", "necklace02", "necklace03", 0 };
  for (int i = 1; i < 4; i++) {
    uintptr_t const model = rbGetPtrSlot(f0048_ptr);
    if (model == 0) break;
    char* const token = Ogre::FixedString::insert(kNames[i - 1], -1);
    reinterpret_cast<Ogre::Model *>(model)->showSkin(Ogre::FixedString(token), i == arg1);
    Ogre::FixedString::release(token);
  }
  return;
}

void ActorBody::showSaddle(int arg1)
{
  if (arg1 < 0) return;
  f01c4_u8 = (uint8_t)arg1;
  if (rbGetPtrSlot(f0048_ptr) == 0) return;
  static char const* const kNames[4] = { "saddle01", "saddle02", "saddle03", "saddle04" };
  for (int i = 1; i < 5; i++) {
    uintptr_t const model = rbGetPtrSlot(f0048_ptr);
    if (model == 0) break;
    char* const token = Ogre::FixedString::insert(kNames[i - 1], -1);
    reinterpret_cast<Ogre::Model *>(model)->showSkin(Ogre::FixedString(token), i == arg1);
    Ogre::FixedString::release(token);
  }
  return;
}

void ActorBody::showSkin(char const* arg0, bool arg1)
{
  auto_00cdbe74((int)((uintptr_t)this), (char *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)));
}

void ActorBody::showSpecailTryShapeAnim()
{
  auto_00cd80f0((int)((uintptr_t)this));
}

// ---- stopAllAnim @ 0x00cd67e8 ----
void ActorBody::stopAllAnim()
{
  uintptr_t uVar1 = rbGetPtrSlot(f0060_ptr);
  if (uVar1 != 0) {
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopAnim();
    f0148_u32 = 0xffffffffU;
    f014c_u32 = 0xffffffffU;
    f0150_u32 = 0xffffffffU;
    f0154_u32 = 0xffffffffU;
  }
  return;
}

// ---- stopAnim @ 0x00cd88b0 ----
void ActorBody::stopAnim(int arg1)
{
  uintptr_t uVar1;
  undefined4 uVar2 = this->seqType2ID(arg1);

  uVar1 = rbGetPtrSlot(f0060_ptr);
  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopAnim((int)uVar2);
  }
  return;
}

// ---- stopAnimBySeqId @ 0x00cd666c ----
void ActorBody::stopAnimBySeqId(int arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0060_ptr);

  if (f0158_u32 == (uint32_t)arg1)
  {
    f0158_u32 = 0xffffffffU;
  }
  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopAnim();
  }
  return;
}

static void stopEntityMotionByName(Ogre::Entity *entity, char const *name)
{
  char *const token = Ogre::FixedString::insert(name, -1);
  entity->stopMotion(Ogre::FixedString(token));
  Ogre::FixedString::release(token);
  return;
}

// ---- stopEffect @ 0x00cd7c0c ----
void ActorBody::stopEffect(ACTORBODY_EFFECT arg1)
{
  /* 原库按 ACTORBODY_EFFECT 分派: 0 清实体叠加色, 2 空操作; 其余多为按固定动作名
     insert->stopMotion->release; 0x16 另对 +0x54 实体停 item_12253_1, 再经
     World 虚槽 0x20 取 EffectManager, 用 +0x3c 角色坐标播 misc.jetpack_3. */
  if (arg1 == (ACTORBODY_EFFECT)0) {
    if (f0060_ptr != 0) {
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr))
          ->setOverlayColor((Ogre::ColourValue *)0);
    }
    return;
  }
  if (f0060_ptr == 0) {
    return;
  }
  Ogre::Entity *const entity =
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(f0060_ptr));
  switch ((int)arg1) {
  case 2:
    return;
  case 0x16: {
    uintptr_t const weapon = rbGetPtrSlot(f0054_ptr);
    if (weapon == 0) {
      return;
    }
    stopEntityMotionByName(reinterpret_cast<Ogre::Entity *>(weapon), "item_12253_1");
    World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0044_ptr));
    uintptr_t const effectMgr = static_cast<uintptr_t>(world->getEffectMgr());
    ClientActor *const actor =
        reinterpret_cast<ClientActor *>(rbGetPtrSlot(f003c_ptr));
    WCoord const *const pos = reinterpret_cast<WCoord const *>(
        static_cast<uintptr_t>(actor->getPosition()));
    reinterpret_cast<EffectManager *>(effectMgr)->playSound(
        *pos, "misc.jetpack_3", 1.0f, 1.5f, 3, -1);
    return;
  }
  case 0x1:
    stopEntityMotionByName(entity, "BUFF_FIRE_1");
    return;
  case 0xa:
    stopEntityMotionByName(entity, "mob_3401_3");
    return;
  case 0x12:
    stopEntityMotionByName(entity, "horse_3433_fly");
    return;
  case 0x14:
    stopEntityMotionByName(entity, "horse_3438_fly");
    return;
  case 0x15:
    stopEntityMotionByName(entity, "mob_3409_1");
    return;
  case 0x1b:
    stopEntityMotionByName(entity, "mob_3401_2");
    return;
  case 0x1c:
    stopEntityMotionByName(entity, "mob_3401_1");
    return;
  case 0x1d:
    stopEntityMotionByName(entity, "mob_3402_1");
    return;
  case 0x1f:
    stopEntityMotionByName(entity, "mob_3401_4");
    return;
  case 0x20:
    stopEntityMotionByName(entity, "3407_1");
    return;
  case 0x21:
    stopEntityMotionByName(entity, "31051_1");
    return;
  case 0x22:
    stopEntityMotionByName(entity, "mob_3102_2");
    return;
  case 0x23:
    stopEntityMotionByName(entity, "mob_3102_1");
    return;
  case 0x25:
    stopEntityMotionByName(entity, "mob_3416_1");
    return;
  case 0x26:
    stopEntityMotionByName(entity, "ball_shoot_charge");
    return;
  case 0x27:
    stopEntityMotionByName(entity, "ball_shoot_release");
    return;
  case 0x28:
    stopEntityMotionByName(entity, "ench_fall");
    return;
  case 0x29:
    stopEntityMotionByName(entity, "item_hudun");
    return;
  case 0x2b:
    stopEntityMotionByName(entity, "ball_shoot_charge");
    return;
  case 0x2c:
    stopEntityMotionByName(entity, "item_lanqiuxuli");
    return;
  default:
    return;
  }
}

void ActorBody::stopEffectParticle(bool a1)
{
  /* 原库取 +0x60 的实体: 未传标志时直接停动作, 传了标志则先经虚表槽 0x38 处理再停动作. */
  Ogre::Entity* entity = reinterpret_cast<Ogre::Entity*>(static_cast<uintptr_t>(f0060_ptr));
  if (entity == 0) {
    return;
  }
  if (!a1) {
    entity->stopMotion();
    return;
  }
  uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(entity);
  reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x38))(entity);
  entity->stopMotion();
  return;
}

// ---- stopLookAt @ 00cd5c0c
void ActorBody::stopLookAt()
{
  f0143_u8 = 0;
  return;
}

void ActorBody::stopMotion(char const*)
{
  *(uint8_t *)((char *)this + 0x143) = 0;
}

// ---- stopMotion @ 0x00cd82e4 ----
void ActorBody::stopMotion(int arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f0060_ptr);

  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopMotion();
  }
  return;
}

// ---- stopWeaponAnim @ 0x00cd40b8 ----
void ActorBody::stopWeaponAnim(int)
{
  // 原库对 f0058_u32 指向对象做 __dynamic_cast, 两个 type_info 取未定义全局
  // iRam00cd40e8 / iRam00cd40e4, 无法具名调用, 跳过其调用;
  // 落地 f0058_u32 的空指针守卫读.
  uintptr_t uVar1 = rbGetPtrSlot(f0058_u32);
  if (uVar1 != 0) {
    return;
  }
  return;
}

// ---- stopWeaponMotion @ 0x00cd4054 ----
void ActorBody::stopWeaponMotion(int)
{
  // 原库对 f0058_u32 指向对象做 __dynamic_cast, 两个 type_info 取未定义全局
  // iRam00cd4080 / iRam00cd407c, 无法具名调用, 跳过其调用;
  // 落地 f0058_u32 的空指针守卫读.
  uintptr_t uVar1 = rbGetPtrSlot(f0058_u32);
  if (uVar1 != 0) {
    return;
  }
  return;
}

void // ---- syncBackgroundLoad @ 0x00cde4a4 ----
ActorBody::syncBackgroundLoad()
{
  if (*thAt<0x142, uint8_t>(this)) {
    checkModelResLoad();
  }
  while (*thAt<0x17c, uint32_t>(this)) {
    Ogre::ThreadSleep(1);
    checkModelResLoad();
  }
}

void ActorBody::takeoffCustomEquip(int slot)
{
  /* 原库 0x00cd8f08: 槽位物品记于 +0xf4+slot*4; 普通装备先经 getEquipSlotByItemId 反查清槽,
     随后清 0x64..0xa8 三组关联对象: 实体解绑后经虚表槽 1 释放并清槽及 +0x48 关联槽. */
  char *const baseThis = reinterpret_cast<char *>(this);
  uint32_t const equipped = *reinterpret_cast<uint32_t *>(baseThis + 0xf4 + (uint32_t)slot * 4u);
  if (equipped != 0 && isNormalEquip((int)equipped) != 0) {
    uint32_t const mapped = getEquipSlotByItemId((int)equipped);
    if (mapped > 5u) {
      *reinterpret_cast<uint32_t *>(baseThis + 0xf4 + (uint32_t)slot * 4u) = 0;
    } else {
      clearEquipSlot(static_cast<EQUIP_SLOT_TYPE>(mapped));
      *reinterpret_cast<uint32_t *>(baseThis + 0xf4 + (uint32_t)slot * 4u) = 0;
    }
  }
  for (uint32_t base = 0x64 + (uint32_t)slot * 12u; base < 0x70 + (uint32_t)slot * 12u; base += 4u) {
    uintptr_t obj = *reinterpret_cast<uintptr_t *>(baseThis + base);
    if (obj == 0) {
      continue;
    }
    uintptr_t const ent = rbGetPtrSlot(f0060_ptr);
    if (ent != 0) {
      reinterpret_cast<Ogre::Entity *>(ent)->unbindObject(reinterpret_cast<Ogre::MovableObject *>(obj));
    }
    obj = *reinterpret_cast<uintptr_t *>(baseThis + base);
    if (obj != 0) {
      uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(obj);
      reinterpret_cast<void (*)(void *)>(*reinterpret_cast<uintptr_t *>(vtbl + 4))(reinterpret_cast<void *>(obj));
    }
    *reinterpret_cast<uint32_t *>(baseThis + base) = 0;
    *reinterpret_cast<uint32_t *>(baseThis + base + 0x48) = 0;
  }
  return;
}

void ActorBody::tick()
{
  auto_00ce1e9c((int)((uintptr_t)this));
}

void ActorBody::update(float arg0)
{
  auto_00cdf248((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

int ActorBody::updateAction(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

void ActorBody::updateBallEffect()
{
  auto_00cd6428((int)((uintptr_t)this));
}

void ActorBody::updateLookAt()
{
  auto_00cd5830((int)((uintptr_t)this));
}

void ActorBody::updatePlayAnim()
{
  /* 0x00ce2210: +0x3c 角色非空时取虚槽 getRunWalkFactor 的位模式转 float, 转发给带参重载. */
  if (f003c_ptr != 0) {
    ClientActor *const actor = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(f003c_ptr));
    uint32_t const bits = actor->getRunWalkFactor();
    float factor;
    std::memcpy(&factor, &bits, sizeof(factor));
    updatePlayAnim(factor);
  }
}

void ActorBody::updateRenderYawOffset()
{
  auto_00cd5984((int)((uintptr_t)this));
}

void ActorBody::updateSkinEffect()
{
  auto_00cd5ec4((int)((uintptr_t)this));
}

void ActorBody::alterAvatarPartColor(float a1, float a2, float a3, int a4, int a5, int a6)
{
  /* 三通道重载把 RGB 组成不透明颜色后转给颜色对象重载. */
  Ogre::ColourValue color;
  color.mR = a1;
  color.mG = a2;
  color.mB = a3;
  color.mA = 1.0f;
  alterAvatarPartColor(color, a4, a5, a6);
  return;
}

static_assert(sizeof(ActorBody_layout32) == 796, "sizeof mismatch for ActorBody");
static_assert(offsetof(ActorBody_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0030_f32) == 48, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0070_u8) == 112, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0071_u8) == 113, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0090_u8) == 144, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f010c_ptr) == 268, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0120_ptr) == 288, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0124_ptr) == 292, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0140_u8) == 320, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0141_u8) == 321, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0142_u8) == 322, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0143_u8) == 323, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0144_u8) == 324, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0145_u8) == 325, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0146_u8) == 326, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0147_u8) == 327, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f015c_u8) == 348, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f015d_u8) == 349, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0180_ptr) == 384, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0198_ptr) == 408, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01a0_ptr) == 416, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01a4_ptr) == 420, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01c1_u8) == 449, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01c2_u8) == 450, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01c3_u8) == 451, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01c4_u8) == 452, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01c5_u8) == 453, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01d4_u8) == 468, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01d5_u8) == 469, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01d6_u8) == 470, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01e8_u8) == 488, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01e9_u8) == 489, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0234_u8) == 564, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f025c_u16) == 604, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02b8_u8) == 696, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02cc_u8) == 716, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02d4_u32) == 724, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02e8_u8) == 744, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02f4_u8) == 756, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02f8_ptr) == 760, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f02fc_ptr) == 764, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0300_ptr) == 768, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0304_u8) == 772, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f030c_u8) == 780, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0310_ptr) == 784, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, f0318_u8) == 792, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0035) == 53, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0072) == 114, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0091) == 145, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0092) == 146, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_015e) == 350, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_01c0) == 448, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_01c6) == 454, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_01d7) == 471, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_01ea) == 490, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_01f8) == 504, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0210) == 528, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0235) == 565, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0240) == 576, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0244) == 580, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_025e) == 606, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0264) == 612, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_027c) == 636, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_02b9) == 697, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_02cd) == 717, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_02d0) == 720, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_02e9) == 745, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_02f5) == 757, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0305) == 773, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_030d) == 781, "offset mismatch");
static_assert(offsetof(ActorBody_layout32, _pad_0319) == 793, "offset mismatch");


static void auto_00ce2230(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_2c [2];
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  
  iStack_20 = 0;
  iVar4 = *(int *)(*param_3 + -0xc);
  iVar5 = iRam00ce2330 + 0xce224a;
  if (0 < iVar4) {
    auStack_2c[0] = param_2;
    iVar1 = func_0x01870f5c(param_3,iRam00ce2334 + 0xce2254);
    if ((iVar1 == 0) || (8 < iVar4 - 1U)) {
      uVar3 = **(undefined4 **)(iVar5 + iRam00ce2338);
      func_0x01871e10(&iStack_1c,param_3);
      iStack_20 = func_0x00777fdc(uVar3,&iStack_1c);
      iVar4 = *(int *)(iVar5 + iRam00ce233c);
      if ((iStack_1c + -0xc != iVar4) &&
         (iVar4 = func_0x018858cc(iStack_1c + -4,0xffffffff,iVar4,iStack_1c,iVar4), iVar4 < 1)) {
        func_0x01871148(iStack_1c + -0xc,auStack_24);
      }
    }
    else {
      iStack_20 = func_0x0064243c(*param_3);
    }
    if (iStack_20 != 0) {
      piVar2 = (int *)func_0x006a9008(param_1 + 0x2d0,auStack_2c);
      if (*piVar2 != iStack_20) {
        piVar2 = *(int **)(param_1 + 0x2fc);
        if (piVar2 == *(int **)(param_1 + 0x300)) {
          FUN_006a8958(param_1 + 0x2f8,&iStack_20);
        }
        else {
          iVar4 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iStack_20;
            iVar4 = *(int *)(param_1 + 0x2fc);
          }
          *(int *)(param_1 + 0x2fc) = iVar4 + 4;
        }
        piVar2 = (int *)func_0x006a9008(param_1 + 0x2d0,auStack_2c);
        *piVar2 = iStack_20;
        *(int *)(param_1 + 0x2ec) = *(int *)(param_1 + 0x2ec) + 1;
      }
    }
  }
  return;
}





static void auto_00ce2340(int param_1, int param_2, undefined4 param_3){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  iVar6 = param_1 + 0x214;
  if (*(int *)(param_1 + 0x218) == 0) {
    iVar4 = iVar6;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x218);
    iVar5 = iVar6;
    do {
      while (iVar4 = iVar3, *(int *)(iVar4 + 0x10) < param_2) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar3 = *piVar1;
        iVar4 = iVar5;
        if (*piVar1 == 0) goto code_r0x00ce237a;
      }
      iVar3 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00ce237a:
    if ((iVar6 != iVar4) && (*(int *)(iVar4 + 0x10) <= param_2)) goto code_r0x00ce23d6;
  }
  iVar3 = func_0x01843798(0x18);
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(int *)(iVar3 + 0x10) = param_2;
  func_0x00977b90(&iStack_28,param_1 + 0x210,iVar4,iVar3 + 0x10);
  if (iStack_24 == 0) {
    func_0x018414b4(iVar3);
    iVar4 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar2 = param_2 < *(int *)(iStack_24 + 0x10);
    }
    else {
      bVar2 = true;
    }
    func_0x0185ec2c(bVar2,iVar3,iStack_24,iVar6);
    *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
    iVar4 = iVar3;
  }
code_r0x00ce23d6:
  *(undefined4 *)(iVar4 + 0x14) = param_3;
  return;
}





static void auto_00cd852c(int param_1, int param_2, undefined4 param_3, undefined1 param_4){
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  
  func_0x00cd83ac(param_1,0);
  if (param_2 != 0) {
    piVar3 = *(int **)(param_1 + 0x60);
    uVar1 = 0;
    if (piVar3 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x34);
      uVar1 = func_0x00f2ae00(param_2);
      (*pcVar2)(piVar3,uVar1,0);
      uVar1 = *(undefined4 *)(param_1 + 0x60);
    }
    func_0x00f2af88(param_2,uVar1,param_3);
    func_0x00f2d320(param_2,param_1,param_3);
    if (*(char *)(param_1 + 0x147) != '\0') {
      func_0x00f2b024(param_2,uRam00cd85a8,0);
    }
    *(int *)(param_1 + 0x1cc) = param_2;
    *(undefined4 *)(param_1 + 0x1d0) = param_3;
    *(undefined1 *)(param_1 + 0x1d4) = param_4;
  }
  return;
}





static void auto_00cd79fc(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [17];
  
  if ((*(int *)(param_1 + 0x3c) == 0) ||
     (iVar2 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iRam00cd7bf4 + 0xcd7a20),
                              *(undefined4 *)(iRam00cd7bf8 + 0xcd7a22),0), iVar2 == 0)) {
    iVar4 = 1;
    iVar2 = *(int *)(iRam00cd7c04 + 0xcd7b64);
    iVar3 = iRam00cd7c08 + 0xcd7b76;
    do {
      func_0x00642448(aiStack_68,iVar3,*(undefined4 *)(iVar2 + param_2 * 4),iVar4);
      iVar5 = *(int *)(param_1 + 0x48);
      if (iVar5 != 0) {
        iStack_6c = FUN_00ea7038(aiStack_68,0xffffffff);
        func_0x00ed687c(iVar5,&iStack_6c,0);
        FUN_00ea7180(iStack_6c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 7);
  }
  else if (param_2 != 4) {
    iVar3 = 0;
    piVar6 = (int *)(iRam00cd7c00 + 0xcd7a4a);
    func_0x018722e4(&iStack_74,iRam00cd7bfc + 0xcd7a46,aiStack_68);
    iVar4 = *piVar6;
    do {
      iVar3 = iVar3 + 1;
      func_0x00d4950c(&iStack_70,iVar2,param_2,2,iVar3);
      func_0x01870a48(&iStack_74,&iStack_70);
      iVar5 = iStack_70 + -0xc;
      if ((iVar5 != iVar4) && (iVar1 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar5,aiStack_68);
      }
      func_0x00683b10(iVar2,iStack_74,0);
    } while (iVar3 != 5);
    func_0x00d4950c(&iStack_6c,iVar2,param_2,1,(intptr_t)*(short *)(iVar2 + 0x2f0));
    func_0x01870a48(&iStack_74,&iStack_6c);
    if ((iStack_6c + -0xc != iVar4) &&
       (iVar3 = func_0x018858cc(iStack_6c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iStack_6c + -0xc,aiStack_68);
    }
    func_0x00683b10(iVar2,iStack_74,0);
    func_0x00d4950c(aiStack_68,iVar2,param_2,0,1);
    func_0x00683b10(iVar2,aiStack_68[0],0);
    if ((aiStack_68[0] + -0xc != iVar4) &&
       (iVar2 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(aiStack_68[0] + -0xc,&iStack_6c);
    }
    if ((iStack_74 + -0xc != iVar4) &&
       (iVar2 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iStack_74 + -0xc,aiStack_68);
    }
  }
  return;
}





static void auto_00cd6e58(int param_1, int param_2, int param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined1 *puVar17;
  code *pcVar18;
  undefined1 uStack000001f0;
  undefined4 auStack_7ffffffc [536870903];
  
  iVar3 = iRam00cd70cc;
  iVar5 = iRam00cd70cc + 0x7fffffdc;
  iVar1 = iRam00cd70cc + 0x7fffffdc;
  iVar2 = iRam00cd70cc + 0x7fffffdc;
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  piVar16 = *(int **)(param_1 + 0x228);
  iVar8 = *(int *)(param_1 + 0x22c) - (intptr_t)piVar16 >> 2;
  if (0 < iVar8) {
    iVar6 = 0;
    if (param_3 == *piVar16) {
      iVar6 = 0;
    }
    else {
      do {
        piVar16 = piVar16 + 1;
        iVar6 = iVar6 + 1;
        if (iVar6 == iVar8) goto code_r0x00cd6ea6;
      } while (param_3 != *piVar16);
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      return;
    }
    func_0x00ec21c0(*(int *)(param_1 + 0x60),iVar6,1,0);
    return;
  }
code_r0x00cd6ea6:
  if (*(int *)(param_1 + 0x60) == 0) {
    return;
  }
  iVar8 = (intptr_t)auStack_7ffffffc + iRam00cd70cc + 0x7fffffec;
  func_0x0064240c(iVar8,0,0x200);
  if (param_2 == 2) {
    return;
  }
  if (param_2 == 3) {
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) = 1;
    uVar4 = func_0x00ee6be8();
    uVar11 = func_0x0064243c(param_3);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5) = uVar11;
    *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe0) =
         (intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8;
    func_0x00ee677c(uVar4,iRam00cd70d8 + 0xcd6fb6,iRam00cd70dc + 0xcd6fb8,1);
    if (*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) != 0) {
      return;
    }
    uVar4 = func_0x0064243c(param_3);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1) = uVar4;
    func_0x00642460(iVar8,0x200,iRam00cd70e0 + 0xcd6fda,uVar4);
    puVar17 = &uStack000001f0 + iVar3;
    func_0x0064240c(puVar17,0,0x200);
    uVar11 = func_0x00671b50(**(undefined4 **)(iRam00cd70e4 + 0xcd6ff0));
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) = uVar4;
    func_0x00642460(puVar17,0x200,iRam00cd70e8 + 0xcd7006,uVar11);
    iVar5 = func_0x00ec4450(*(undefined4 *)(param_1 + 0x60),puVar17,iVar8);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    func_0x00642448(iVar8,iRam00cd70d0 + 0xcd6ef2,param_3);
    uVar11 = *(undefined4 *)(param_1 + 0x60);
    uVar4 = FUN_00ea7038(iVar8,0xffffffff);
    puVar17 = &uStack000001f0 + iVar3;
    *(undefined4 *)(&uStack000001f0 + iVar3) = uVar4;
    iVar5 = func_0x00ec41d0(uVar11,puVar17,1);
    FUN_00ea7180(*(undefined4 *)(&uStack000001f0 + iVar3));
  }
  if (iVar5 == 0) {
    return;
  }
  uVar4 = func_0x006425ec(param_3);
  puVar12 = *(undefined4 **)(param_1 + 0x22c);
  if (puVar12 != *(undefined4 **)(param_1 + 0x230)) {
    iVar5 = 0;
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = uVar4;
      iVar5 = *(int *)(param_1 + 0x22c);
    }
    *(int *)(param_1 + 0x22c) = iVar5 + 4;
    goto code_r0x00cd6f40;
  }
  uVar13 = (intptr_t)puVar12 - *(int *)(param_1 + 0x228) >> 2;
  if (uVar13 == 0) {
    iVar5 = 4;
code_r0x00cd7030:
    puVar12 = (undefined4 *)func_0x01843798(iVar5);
  }
  else {
    uVar9 = uVar13 * 2;
    if (uVar9 < uVar13) {
      iVar5 = -4;
      goto code_r0x00cd7030;
    }
    iVar5 = -4;
    if (uRam00cd70ec < uVar9) goto code_r0x00cd7030;
    iVar5 = uVar13 << 3;
    puVar12 = (undefined4 *)0x0;
    if (uVar9 != 0) goto code_r0x00cd7030;
  }
  puVar14 = (undefined4 *)((*(int *)(param_1 + 0x22c) - *(int *)(param_1 + 0x228)) + (intptr_t)puVar12);
  if (puVar14 != (undefined4 *)0x0) {
    *puVar14 = uVar4;
  }
  puVar14 = *(undefined4 **)(param_1 + 0x228);
  puVar15 = *(undefined4 **)(param_1 + 0x22c);
  if (puVar14 == puVar15) {
    puVar14 = puVar12;
  }
  else {
    puVar7 = puVar12;
    puVar10 = puVar14;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar10;
      }
      puVar10 = puVar10 + 1;
      puVar7 = puVar7 + 1;
    } while (puVar15 != puVar10);
    puVar14 = puVar12 + ((uintptr_t)((intptr_t)puVar15 - (intptr_t)(puVar14 + 1)) >> 2) + 1;
  }
  if (*(int *)(param_1 + 0x228) != 0) {
    func_0x018414b4();
  }
  *(undefined4 **)(param_1 + 0x228) = puVar12;
  *(undefined4 **)(param_1 + 0x22c) = puVar14 + 1;
  *(int *)(param_1 + 0x230) = (intptr_t)puVar12 + iVar5;
code_r0x00cd6f40:
  piVar16 = *(int **)(param_1 + 0x60);
  pcVar18 = *(code **)(*piVar16 + 0x34);
  uVar4 = func_0x00f2ae00(param_4);
  (*pcVar18)(piVar16,uVar4,0);
  func_0x01885140(*(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x410),uRam00cd70d4);
  uVar4 = func_0x0188556c();
  *(undefined4 *)(&uStack000001f0 + iVar3) = uVar4;
  func_0x01885140(*(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x414),uRam00cd70d4);
  uVar4 = func_0x0188556c();
  *(undefined4 *)(puVar17 + 4) = uVar4;
  func_0x01885140(*(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x418),uRam00cd70d4);
  uVar4 = func_0x0188556c();
  *(undefined4 *)(puVar17 + 8) = uVar4;
  func_0x00cd6830(param_1,&uStack000001f0 + iVar3);
  return;
}





static void auto_00cd96e0(undefined4 param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x00810c38(**(undefined4 **)(iRam00cd97c0 + 0xcd96f2),param_3);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x18;
    iVar3 = 0;
    iVar4 = *(int *)(iRam00cd97c4 + 0xcd9714);
    do {
      uStack_60 = *(undefined4 *)(iVar1 + -0x10);
      uStack_5c = *(undefined4 *)(iVar1 + -0xc);
      uStack_58 = *(undefined4 *)(iVar1 + -8);
      uStack_54 = *(undefined4 *)(iVar1 + -4);
      func_0x01871e10(&iStack_50,iVar1);
      uStack_4c = *(undefined4 *)(iVar1 + 4);
      uStack_48 = *(undefined4 *)(iVar1 + 8);
      uStack_44 = *(undefined4 *)(iVar1 + 0xc);
      uStack_40 = *(undefined4 *)(iVar1 + 0x10);
      uStack_3c = *(undefined4 *)(iVar1 + 0x14);
      uStack_38 = *(undefined4 *)(iVar1 + 0x18);
      uStack_34 = *(undefined4 *)(iVar1 + 0x1c);
      uStack_30 = *(undefined4 *)(iVar1 + 0x20);
      uStack_2c = *(undefined4 *)(iVar1 + 0x24);
      FUN_00cd8f7c(param_1,&uStack_60,param_2,iVar3);
      iVar5 = iStack_50 + -0xc;
      if ((iVar5 != iVar4) && (iVar2 = func_0x018858cc(iStack_50 + -4,0xffffffff), iVar2 < 1)) {
        func_0x01871148(iVar5,auStack_64);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x38;
    } while (iVar3 != 3);
  }
  return;
}





static void auto_00ce3d50(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6){
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined1 uStack00000000;
  undefined1 uStack00000020;
  undefined1 uStack00000024;
  int aiStack_220 [128];
  
  iVar12 = iRam00ce406c;
  iVar8 = iRam00ce4064;
  iVar13 = iRam00ce4064 + 0x200;
  iVar5 = iRam00ce4064 + 0x200;
  iVar6 = iRam00ce4064 + 0x200;
  iVar7 = iRam00ce4064 + 0x200;
  if (*(int *)((intptr_t)aiStack_220 + iRam00ce4068 + iRam00ce4064 + 0x200) == 0) {
    return;
  }
  puVar1 = &uStack00000020 + iRam00ce4064;
  iVar2 = (intptr_t)aiStack_220 + iRam00ce4064 + 0x20c;
  func_0x018722e4(iVar2,*(undefined4 *)((intptr_t)aiStack_220 + iRam00ce4068 + iRam00ce4064 + 0x200),
                  puVar1);
  iVar9 = func_0x01870b58(iVar2,0x5f,0);
  piVar14 = *(int **)(iVar12 + 0xce3d88);
  piVar15 = piVar14 + 3;
  *(int **)((intptr_t)aiStack_220 + iVar8 + 0x210) = piVar15;
  if ((iVar9 < 1) ||
     (uVar11 = *(uint *)(*(int *)((intptr_t)aiStack_220 + iVar8 + 0x20c) + -0xc), (intptr_t)uVar11 <= iVar9))
  {
    piVar16 = piVar14;
    goto code_r0x00ce3ea0;
  }
  if (uVar11 < iVar9 + 1U) {
    func_0x018702cc(iRam00ce408c + 0xce3fea,iRam00ce4090 + 0xce3fec);
    do {
      piVar15 = (int *)(*(int *)((intptr_t)aiStack_220 + iVar8 + 0x210) + -0xc);
      if (piVar15 != piVar14) {
        func_0x00cd3e38(piVar15,(intptr_t)aiStack_220 + iVar8 + 0x208);
      }
      piVar15 = (int *)(*(int *)((intptr_t)aiStack_220 + iVar8 + 0x20c) + -0xc);
      if (piVar15 != piVar14) {
        func_0x00cd3e38(piVar15,(intptr_t)aiStack_220 + iVar8 + 0x210);
      }
      func_0x01841a40();
      piVar15 = (int *)(*(int *)((intptr_t)aiStack_220 + iVar8 + 0x214) + -0xc);
      if (piVar15 != piVar14) {
        func_0x00cd3e38(piVar15,puVar1);
      }
    } while( true );
  }
  iVar12 = (intptr_t)aiStack_220 + iVar8 + 0x214;
  func_0x01871f40(iVar12,iVar2,iVar9 + 1U,0xffffffff);
  iVar2 = (intptr_t)aiStack_220 + iVar8 + 0x210;
  func_0x01870a48(iVar2,iVar12);
  iVar12 = *(int *)((intptr_t)aiStack_220 + iVar8 + 0x214);
  piVar15 = (int *)(iVar12 + -0xc);
  if ((piVar15 != piVar14) && (iVar12 = func_0x018858cc(iVar12 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(piVar15,puVar1);
  }
  piVar15 = *(int **)((intptr_t)aiStack_220 + iVar8 + 0x210);
  piVar16 = piVar15 + -3;
  if (*piVar16 == 0) goto code_r0x00ce3ea0;
  cVar4 = **(char **)((intptr_t)aiStack_220 + iRam00ce4068 + iVar8 + 0x200);
  if (cVar4 == 'f') {
    iVar13 = (intptr_t)aiStack_220 + iVar8 + 0x218;
    func_0x01871e10(iVar13,iVar2);
    *(undefined4 *)((intptr_t)aiStack_220 + iVar5) = 0;
    *(undefined4 *)((intptr_t)aiStack_220 + iVar8 + 0x204) = 0x3f800000;
    FUN_00cdd338(param_1,0,0,iVar13);
    iVar13 = *(int *)((intptr_t)aiStack_220 + iVar8 + 0x218);
joined_r0x00ce3f5a:
    if ((int *)(iVar13 + -0xc) != piVar14) {
      func_0x00cd3e38((int *)(iVar13 + -0xc),puVar1);
    }
  }
  else {
    if (cVar4 == 'c') {
      iVar13 = (intptr_t)aiStack_220 + iVar8 + 0x21c;
      func_0x01871e10(iVar13,iVar2);
      *(undefined4 *)((intptr_t)aiStack_220 + iVar6) = 0xffffffff;
      FUN_00ce0998(param_1,0,iVar13,0x3f800000);
      iVar13 = *(int *)((intptr_t)aiStack_220 + iVar8 + 0x21c);
      goto joined_r0x00ce3f5a;
    }
    if (cVar4 == 'i') {
      func_0x01871e10(&param_6 + iVar8,iVar2);
      func_0x00cd85ac(param_1,&param_6 + iVar8,0x3f800000,0xffffffff);
      iVar13 = *(int *)(&param_6 + iVar8);
      goto joined_r0x00ce3f5a;
    }
    if (cVar4 != 'a') goto code_r0x00ce3ea0;
    *(undefined4 *)((intptr_t)aiStack_220 + iVar13) = 0;
    func_0x00ce2794(param_1,param_2,0,iRam00ce4070 + 0xce3e14);
    puVar3 = &param_6 + iVar8;
    func_0x01639e3c(puVar3);
    piVar15 = *(int **)(iRam00ce4074 + 0xce3e24);
    if ((*piVar15 == 0) || (iVar13 = func_0x009ac230(), iVar13 == 0)) {
      *(undefined4 *)(&uStack00000020 + iVar8) = 0;
      func_0x0064240c(&uStack00000024 + iVar8,0,uRam00ce4080);
      uVar10 = func_0x00ee6be8();
      *(undefined4 *)((intptr_t)aiStack_220 + iVar7) = 0x2800;
      *(undefined1 **)((intptr_t)aiStack_220 + iVar8 + 0x204) = puVar1;
      func_0x00ee677c(uVar10,iRam00ce4084 + 0xce3fa8,iRam00ce4088 + 0xce3faa,
                      *(undefined4 *)((intptr_t)aiStack_220 + iVar8 + 0x210));
      func_0x018722e4(&param_5 + iVar8,puVar1,(intptr_t)aiStack_220 + iVar8 + 0x218);
      func_0x0163e324(puVar3,&param_5 + iVar8);
      if ((int *)(*(int *)(&param_5 + iVar8) + -0xc) != piVar14) {
        func_0x00cd3e38((int *)(*(int *)(&param_5 + iVar8) + -0xc),(intptr_t)aiStack_220 + iVar8 + 0x21c)
        ;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x3c) == 0) ||
         (iVar13 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iRam00ce4078 + 0xce3e48)
                                   ,*(undefined4 *)(iRam00ce407c + 0xce3e4a),0), iVar13 == 0)) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = *(undefined4 *)(iVar13 + 0x1c4);
      }
      iVar13 = *(int *)(*piVar15 + 0x20);
      if ((iVar13 != 0) && (iVar13 = func_0x0079e5d4(iVar13,uVar10,0), iVar13 != 0)) {
        func_0x018722e4(puVar1,iVar13,(intptr_t)aiStack_220 + iVar8 + 0x21c);
        func_0x0163e324(puVar3,puVar1);
        if ((int *)(*(int *)(&uStack00000020 + iVar8) + -0xc) != piVar14) {
          func_0x00cd3e38((int *)(*(int *)(&uStack00000020 + iVar8) + -0xc),&param_5 + iVar8);
        }
      }
    }
    FUN_00ce3378(param_1,puVar3);
    func_0x0163c89c(puVar3);
  }
  piVar15 = *(int **)((intptr_t)aiStack_220 + iVar8 + 0x210);
  piVar16 = piVar15 + -3;
code_r0x00ce3ea0:
  if ((piVar16 != piVar14) && (iVar13 = func_0x018858cc(piVar15 + -1,0xffffffff), iVar13 < 1)) {
    func_0x01871148(piVar16,puVar1);
  }
  iVar13 = *(int *)((intptr_t)aiStack_220 + iVar8 + 0x20c);
  piVar15 = (int *)(iVar13 + -0xc);
  if ((piVar15 != piVar14) && (iVar13 = func_0x018858cc(iVar13 + -4,0xffffffff), iVar13 < 1)) {
    func_0x01871148(piVar15,puVar1);
  }
  return;
}





static void auto_00cd539c(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 uStack00000000;
  undefined1 uStack000000fc;
  undefined4 auStack_224 [128];
  
  iVar3 = iRam00cd558c;
  iVar2 = iRam00cd558c + 0x200;
  puVar1 = (undefined4 *)((intptr_t)auStack_224 + iRam00cd558c + 0x220);
  uVar7 = *(undefined4 *)(iRam00cd5590 + 0xcd53c0);
  uVar9 = *(undefined4 *)(iRam00cd5590 + 0xcd53c4);
  *puVar1 = *(undefined4 *)(iRam00cd5590 + 0xcd53bc);
  *(undefined4 *)(&param_5 + iRam00cd558c) = uVar7;
  *(undefined4 *)(&param_6 + iRam00cd558c) = uVar9;
  *(undefined2 *)(&param_7 + iRam00cd558c) = *(undefined2 *)(iRam00cd5590 + 0xcd53c8);
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar4 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iRam00cd5594 + 0xcd53d2),
                            *(undefined4 *)(iRam00cd5598 + 0xcd53d4),0);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x210) == 0)) {
      if ((*(char *)(param_1 + 0x111) != '\0') &&
         (iVar4 = func_0x00ae01c4(**(undefined4 **)(iRam00cd55b4 + 0xcd5518)), iVar4 != 0)) {
        func_0x00642448(puVar1,iRam00cd55b8 + 0xcd552e,*(undefined4 *)(iVar4 + 0x44));
      }
    }
    else {
      iVar5 = func_0x01870f5c(*(int *)(iVar4 + 0x210) + 0x18,iRam00cd559c + 0xcd53f6);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x01870f5c(*(int *)(iVar4 + 0x210) + 0x18,iRam00cd55c4 + 0xcd5562),
         iVar5 != 0)) {
        return;
      }
      func_0x00642448(puVar1,iRam00cd55a0 + 0xcd540e,*(undefined4 *)(*(int *)(iVar4 + 0x210) + 0x18)
                     );
    }
  }
  puVar10 = *(undefined4 **)(iRam00cd55a4 + 0xcd5416);
  iVar4 = func_0x00ee39cc(*puVar10);
  if (iVar4 == 0) {
    uVar7 = 0x200;
  }
  else {
    uVar7 = 0xa00;
  }
  iVar4 = (intptr_t)auStack_224 + iVar3 + 0x210;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x210) = 0x3f800000;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x214) = 0x3f800000;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x218) = 0x3f800000;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x21c) = 0x3f800000;
  func_0x00e54170(iVar4,param_2);
  if (param_3 == 0) {
    puVar11 = &uStack000000fc + iVar3;
    func_0x00642448(puVar11,iRam00cd55c0 + 0xcd5550,puVar1);
  }
  else {
    puVar11 = &uStack000000fc + iVar3;
    func_0x00642448(puVar11,iRam00cd55a8 + 0xcd5450,puVar1);
  }
  uVar8 = *puVar10;
  uVar9 = FUN_00ea7038(puVar11,0xffffffff);
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x20c) = uVar9;
  piVar6 = (int *)func_0x00ee42d0(uVar8,(intptr_t)auStack_224 + iVar3 + 0x20c,uVar7);
  FUN_00ea7180(*(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x20c));
  func_0x00ed2ae8(*(undefined4 *)(param_1 + 0x48),piVar6,iVar4);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  if (param_3 == 0) {
    func_0x00642448(puVar11,iRam00cd55bc + 0xcd5542,puVar1);
  }
  else {
    func_0x00642448(puVar11,iRam00cd55ac + 0xcd54a0,puVar1);
  }
  uVar8 = *puVar10;
  uVar9 = FUN_00ea7038(puVar11,0xffffffff);
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x210) = uVar9;
  piVar6 = (int *)func_0x00ee42d0(uVar8,iVar4,uVar7);
  FUN_00ea7180(*(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x210));
  uVar9 = *(undefined4 *)(param_1 + 0x48);
  uVar7 = FUN_00ea7038(iRam00cd55b0 + 0xcd54ce,0xffffffff);
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x210) = uVar7;
  *(undefined4 *)((intptr_t)auStack_224 + iVar2) = 0;
  func_0x00ed6d44(uVar9,iVar4,piVar6);
  FUN_00ea7180(*(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x210));
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  return;
}





static void auto_00cd4dd8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 extraout_r1;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_6c;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar16 = *(int *)(param_1 + 0x3c);
  iVar15 = iRam00cd4e10 + 0xcd4df4;
  if (iVar16 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1cc) != 0) {
    return;
  }
  if (*(int *)(iVar16 + 0x38) == 0 && *(int *)(iVar16 + 0x3c) == 0) {
code_r0x00cd4e26:
    if (*(int *)(iVar16 + 0x68) != 0 || *(int *)(iVar16 + 0x6c) != 0) {
      piVar11 = (int *)func_0x00d51db8(iVar16);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0x21c))(&iStack_34);
        goto code_r0x00cd52aa;
      }
      iVar16 = *(int *)(param_1 + 0x3c);
    }
    iVar14 = *(int *)(iVar16 + 0xa8);
    iVar12 = *(int *)(iVar14 + 0x6c);
    iVar13 = *(int *)(iVar14 + 0x70);
    iVar10 = *(int *)(iVar14 + 0x74);
    uVar1 = func_0x018852d8(*(undefined4 *)(iVar14 + 0x78),uRam00cd51f0);
    uVar2 = func_0x01885094(*(int *)(iVar14 + 0x3c) * 10 + iVar12 * -10);
    func_0x01885140(uVar1,uVar2);
    iVar16 = func_0x0188556c();
    piVar11 = *(int **)(iVar15 + iRam00cd51f4);
    uVar18 = func_0x018846f0((iVar12 * 10 + iVar16) - *piVar11);
    func_0x01884a38((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00cd51d8,uRam00cd51dc);
    iStack_5c = func_0x01884e50();
    uVar2 = func_0x01885094(*(int *)(iVar14 + 0x44) * 10 + iVar10 * -10);
    func_0x01885140(uVar1,uVar2);
    iVar16 = func_0x0188556c();
    uVar18 = func_0x018846f0((iVar16 + iVar10 * 10) - piVar11[2]);
    func_0x01884a38((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00cd51d8,uRam00cd51dc);
    iStack_54 = func_0x01884e50();
    uVar2 = func_0x01885094(*(int *)(iVar14 + 0x40) * 10 + iVar13 * -10);
    func_0x01885140(uVar1,uVar2);
    iVar16 = func_0x0188556c();
    uVar18 = func_0x018846f0((iVar13 * 10 + iVar16) - piVar11[1]);
    func_0x01884a38((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00cd51d8,uRam00cd51dc);
    uVar1 = func_0x01884e50();
    uVar2 = func_0x01885094(*(undefined4 *)(iVar14 + 0x2c));
    iStack_58 = func_0x01884ef8(uVar1,uVar2);
  }
  else {
    piVar11 = (int *)func_0x00d51920(iVar16);
    if (piVar11 == (int *)0x0) {
      iVar16 = *(int *)(param_1 + 0x3c);
      goto code_r0x00cd4e26;
    }
    (**(code **)(*piVar11 + 0x20c))(&iStack_34,piVar11,*(undefined4 *)(param_1 + 0x3c));
code_r0x00cd52aa:
    iStack_5c = iStack_34;
    iStack_58 = iStack_30;
    iStack_54 = iStack_2c;
  }
  iVar16 = func_0x018854d0(iStack_58,uRam00cd51f8);
  if (iVar16 != 0) {
    return;
  }
  piVar11 = *(int **)(iVar15 + iRam00cd51fc);
  if (*piVar11 == 0) {
    return;
  }
  iVar16 = *(int *)(*(int *)(param_1 + 0x3c) + 0xa8);
  uVar1 = func_0x01885094(*(undefined4 *)(iVar16 + 0x28));
  uVar2 = func_0x01885094(*(undefined4 *)(iVar16 + 0x24));
  iVar12 = *(int *)(**(int **)(iVar15 + iRam00cd5200) + 0x48);
  iVar16 = iRam00cd5204 + iVar12;
  uVar17 = *(undefined4 *)(iVar16 + 0x10);
  if (**(int **)(iVar15 + iRam00cd5208) != 0) {
    iVar13 = *(int *)(**(int **)(iVar15 + iRam00cd5208) + 0x610);
    if (iVar13 == 0) {
      uVar17 = *(undefined4 *)(iVar16 + 0x14);
    }
    else if (iVar13 == 4) {
      uVar17 = *(undefined4 *)(iVar16 + 0x18);
    }
  }
  func_0x01871e10(&iStack_34,**(int **)(iVar15 + iRam00cd520c) + 0x1d8);
  iVar13 = iStack_34 + -0xc;
  if (iVar13 != *(int *)(iVar15 + iRam00cd5210)) {
    iVar10 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar10 < 1) {
      func_0x01871148(iVar13,&uStack_40);
    }
  }
  func_0x0072ac48(&iStack_34,*piVar11);
  piVar11 = *(int **)(iVar15 + iRam00cd51f4);
  uVar18 = func_0x018846f0(iStack_34 - *piVar11);
  func_0x01884a38((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00cd51d8,uRam00cd51dc);
  uVar3 = func_0x01884e50();
  uVar18 = func_0x018846f0(iStack_30 - piVar11[1]);
  func_0x01884a38((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00cd51d8,uRam00cd51dc);
  uVar4 = func_0x01884e50();
  uVar18 = func_0x018846f0(iStack_2c - piVar11[2]);
  func_0x01884a38((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00cd51d8,uRam00cd51dc);
  uVar5 = func_0x01884e50();
  uVar6 = func_0x01884efc(iStack_5c,0);
  uVar6 = func_0x01884ef8(uVar6,uVar3);
  uVar1 = func_0x01885140(uVar1,uVar17);
  uVar1 = func_0x01884efc(uVar1,iStack_58);
  uVar1 = func_0x01884ef8(uVar1,uVar4);
  uVar17 = func_0x01884efc(iStack_54,0);
  uVar17 = func_0x01884ef8(uVar17,uVar5);
  uVar2 = func_0x01884efc(uVar2,*(undefined4 *)(iVar16 + 0xc));
  uVar2 = func_0x01885140(uVar2,0x3f000000);
  uVar7 = func_0x01885140(uVar6,uVar6);
  uVar8 = func_0x01885140(uVar1,uVar1);
  uVar9 = func_0x01885140(uVar17,uVar17);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  func_0x01884efc(uVar7,uVar9);
  uVar7 = func_0x00642544();
  uVar2 = func_0x018852d8(uVar2,uVar7);
  uVar2 = func_0x01884ef8(0x3f800000,uVar2);
  uVar6 = func_0x01885140(uVar2,uVar6);
  uVar3 = func_0x01884efc(uVar3,uVar6);
  uVar1 = func_0x01885140(uVar2,uVar1);
  uVar1 = func_0x01884efc(uVar4,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar17);
  uVar2 = func_0x01884efc(uVar5,uVar2);
  uVar17 = func_0x00cd4d90(param_1);
  if (param_5 == '\0') {
    iVar15 = *(int *)(iVar16 + 0x24);
    iVar13 = func_0x018854e4(iVar15,0);
  }
  else {
    iVar15 = *(int *)(iVar16 + 0x20);
    iVar13 = func_0x018854e4(iVar15,0);
  }
  if (iVar13 == 0) {
    uStack_6c = 0x3f800000;
  }
  else {
    iVar15 = iVar15 + -0x80000000;
    uStack_6c = uRam00cd52dc;
  }
  uVar4 = *(undefined4 *)(iVar16 + 0x28);
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  iVar13 = func_0x0188556c(iVar15);
  if (iVar13 == 0) {
    iVar13 = 1;
  }
  uVar5 = func_0x0064252c();
  func_0x018843e8(uVar5,iVar13);
  uVar5 = func_0x01885094(extraout_r1);
  uVar18 = func_0x01884718(uVar4);
  uVar6 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
  uVar4 = func_0x01885140(iVar15,0x3f000000);
  uVar4 = func_0x01884ef8(uRam00cd5214,uVar4);
  func_0x01884efc(uVar4,uVar5);
  uVar19 = func_0x01884718();
  uVar19 = func_0x018847cc((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00cd51e0,uRam00cd51e4);
  uVar19 = func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00cd51e8,uRam00cd51ec);
  uVar20 = func_0x00642568();
  func_0x018847cc((intptr_t)uVar18,uVar6,(intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20));
  uStack_40 = func_0x01884e50();
  uVar19 = func_0x0064255c((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
  uVar18 = func_0x018847cc((intptr_t)uVar18,uVar6,(intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
  uVar19 = func_0x01884718(uStack_6c);
  func_0x018847cc((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),(intptr_t)uVar19,
                  (intptr_t)((ulonglong)uVar19 >> 0x20));
  uStack_3c = func_0x01884e50();
  func_0x01885140(uVar1,uRam00cd5218);
  iVar15 = func_0x0188556c();
  iVar10 = piVar11[1];
  func_0x01885140(uVar2,uRam00cd5218);
  iVar13 = func_0x0188556c();
  iVar14 = piVar11[2];
  func_0x01885140(uVar3,uRam00cd5218);
  iStack_34 = func_0x0188556c();
  iStack_34 = *piVar11 + iStack_34;
  iStack_30 = iVar15 + iVar10;
  iStack_2c = iVar13 + iVar14;
  func_0x00eee034(uVar17,param_2,param_3,param_4,&iStack_34,&uStack_40,
                  *(undefined4 *)(iVar16 + 0x1c),*(undefined4 *)(iVar16 + 0x2c),
                  *(undefined1 *)(iVar12 + 0x4e0),0,0);
  return;
}





static void auto_00cd78ac(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  if (param_2 != 0) {
    uVar2 = 0;
    if (param_4 == 0) {
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    else {
      func_0x018843e8(param_4,100);
      iVar1 = func_0x0188434c(extraout_r1,10);
      uVar2 = *(undefined4 *)(iVar1 * 4 + iRam00cd7964 + 0xcd7920);
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if ((iVar1 == 0) ||
       (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00cd7958 + 0xcd78d0),
                                *(undefined4 *)(iRam00cd795c + 0xcd78d2),0), iVar1 == 0)) {
      func_0x00642448(param_2,iRam00cd796c + 0xcd7938,
                      *(undefined4 *)(param_3 * 4 + *(int *)(iRam00cd7968 + 0xcd7930)),uVar2);
    }
    else {
      func_0x00d4950c(aiStack_1c,iVar1,param_3,0xffffffff,1);
      func_0x006424d8(param_2,aiStack_1c[0]);
      if ((aiStack_1c[0] + -0xc != *(int *)(iRam00cd7960 + 0xcd7900)) &&
         (iVar1 = func_0x018858cc(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
      }
    }
  }
  return;
}





static void auto_00cd7970(int param_1, int param_2, int param_3, undefined4 param_4){
  undefined4 extraout_r1;
  int iVar1;
  
  iVar1 = iRam00cd79e4 + 0xcd797c;
  if (param_2 != 0) {
    func_0x018843e8(param_4,uRam00cd79e8);
    if ((((intptr_t)*(uint *)(param_1 + 0x110) < 1) ||
        ((*(uint *)(((*(uint *)(param_1 + 0x110) & 0xf) - 1) * 4 + *(int *)(iVar1 + iRam00cd79ec)) &
         0xfffffffd) != 1)) || (param_3 == 4)) {
      func_0x00642448(param_2,iRam00cd79f4 + 0xcd79c0,
                      *(undefined4 *)(param_3 * 4 + *(int *)(iVar1 + iRam00cd79f0)),extraout_r1);
    }
    else {
      func_0x00642448(param_2,iRam00cd79f8 + 0xcd79dc,
                      *(undefined4 *)(param_3 * 4 + *(int *)(iVar1 + iRam00cd79f0)),extraout_r1);
    }
  }
  return;
}





static void auto_00cd84a8(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  
  func_0x00cd83ac(param_1,0,0);
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  iVar1 = iRam00cd8528;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  func_0x00ea7200(param_1 + 0x180,iVar1 + 0xcd84fe);
  uVar2 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(undefined4 *)(param_1 + 0x48) = param_2;
  func_0x00ec39d0(uVar2,param_2);
  return;
}





static void auto_00cd8698(int param_1, undefined4 param_2, int param_3, int param_4){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar6 = iRam00cd8874;
  func_0x00cd83ac(param_1,0,0);
  iVar6 = iVar6 + 0xcd86be;
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  iVar2 = iRam00cd8878;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  func_0x00ea7200(param_1 + 0x180,iVar2 + 0xcd8702);
  *(int *)(param_1 + 0x1b0) = param_3;
  *(int *)(param_1 + 0x1b4) = param_3;
  uVar1 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  if (param_4 == 3) {
    uVar1 = **(undefined4 **)(iVar6 + iRam00cd887c);
    func_0x01871e10(aiStack_2c,param_2);
    iVar2 = func_0x007363b0(uVar1,3,aiStack_2c);
    iVar6 = *(int *)(iVar6 + iRam00cd8880);
    if ((aiStack_2c[0] + -0xc != iVar6) &&
       (iVar6 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff,iVar6,aiStack_2c[0],iVar6), iVar6 < 1)
       ) {
      func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
    }
  }
  else {
    puVar5 = *(undefined4 **)(iVar6 + iRam00cd887c);
    uVar1 = *puVar5;
    func_0x01871e10(aiStack_2c,param_2);
    iVar2 = func_0x007363b0(uVar1,1,aiStack_2c);
    iVar6 = *(int *)(iVar6 + iRam00cd8880);
    iVar7 = aiStack_2c[0] + -0xc;
    if ((iVar7 != iVar6) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar7,auStack_30);
    }
    if (iVar2 != 0) goto code_r0x00cd8760;
    uVar1 = *puVar5;
    func_0x01871e10(aiStack_2c,param_2);
    iVar2 = func_0x007363b0(uVar1,0,aiStack_2c);
    if ((aiStack_2c[0] + -0xc != iVar6) &&
       (iVar6 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
    }
  }
  if (iVar2 == 0) {
    if (*(int **)(param_1 + 0x60) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
    return;
  }
code_r0x00cd8760:
  uVar1 = func_0x00de30e8(iVar2,5);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  func_0x00ec39d0(*(undefined4 *)(param_1 + 0x60),uVar1);
  piVar3 = *(int **)(param_1 + 0x60);
  if (piVar3 != (int *)0x0) {
    piVar3[9] = param_3;
    piVar3[10] = param_3;
    piVar3[0xb] = param_3;
    (**(code **)(*piVar3 + 0x44))();
  }
  return;
}





static void auto_00cd83e8(int param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  func_0x00cd83ac(param_1,0,0);
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  iVar1 = iRam00cd84a4;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  func_0x00ea7200(param_1 + 0x180,iVar1 + 0xcd843c);
  uVar2 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  piVar3 = (int *)func_0x01843798(0x70);
  func_0x00edcc48();
  func_0x00ede400(piVar3,0,0);
  uVar2 = func_0x01843798(0x244);
  func_0x00ed9294(uVar2,piVar3,1);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  func_0x00ec39d0(*(undefined4 *)(param_1 + 0x60),uVar2);
  (**(code **)(*piVar3 + 4))(piVar3);
  return;
}





static void auto_00cd88fc(int param_1, undefined4 *param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  int iStack_128;
  int iStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0064240c(auStack_120,0,0x100);
  func_0x00642448(auStack_120,iRam00cd8b6c + 0xcd8924,*param_2);
  uVar1 = func_0x01843798(0x94);
  iVar5 = iRam00cd8b70 + 0xcd8934;
  func_0x00751e68();
  func_0x018722e4(&iStack_128,auStack_120,auStack_130);
  func_0x01871e10(&iStack_124,param_2);
  func_0x007563d0(uVar1,&iStack_128,&iStack_124,uRam00cd8b74,0,0,0,0);
  iVar5 = *(int *)(iVar5 + iRam00cd8b78);
  if ((iStack_124 + -0xc != iVar5) &&
     (iVar4 = func_0x018858cc(iStack_124 + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iStack_124 + -0xc,auStack_12c);
  }
  if ((iStack_128 + -0xc != iVar5) &&
     (iVar5 = func_0x018858cc(iStack_128 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iStack_128 + -0xc,&iStack_124);
  }
  func_0x00cd83ac(param_1,0,0);
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  iVar5 = iRam00cd8b7c;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  func_0x00ea7200(param_1 + 0x180,iVar5 + 0xcd89da);
  uVar2 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  piVar3 = (int *)func_0x01843798(0x70);
  func_0x00edcc48();
  uVar2 = func_0x00cd8898(param_1,0);
  func_0x00ede400(piVar3,uVar2,0);
  uVar2 = func_0x00cd8898(param_1,1);
  func_0x00ede400(piVar3,uVar2,0);
  uVar2 = func_0x00cd8898(param_1,8);
  func_0x00ede400(piVar3,uVar2,2);
  uVar2 = func_0x00cd8898(param_1,0x22);
  func_0x00ede400(piVar3,uVar2,0);
  uVar2 = func_0x00cd8898(param_1,10);
  func_0x00ede400(piVar3,uVar2,0);
  uVar2 = func_0x00cd8898(param_1,2);
  func_0x00ede400(piVar3,uVar2,1);
  uVar2 = func_0x00cd8898(param_1,3);
  func_0x00ede400(piVar3,uVar2,2);
  uVar2 = func_0x00cd8898(param_1,7);
  func_0x00ede400(piVar3,uVar2,1);
  func_0x00ede400(piVar3,0,0);
  uVar2 = func_0x01843798(0x244);
  func_0x00ed9294(uVar2,piVar3,1);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  func_0x00ec39d0(*(undefined4 *)(param_1 + 0x60),uVar2);
  func_0x00757f58(uVar1,*(undefined4 *)(param_1 + 0x60),piVar3,0,param_1 + 0x244,1,0);
  func_0x00ed7b50(*(undefined4 *)(param_1 + 0x48));
  (**(code **)(*piVar3 + 4))(piVar3);
  func_0x007522e0(uVar1);
  func_0x018414b4(uVar1);
  return;
}





static void auto_00cdd338(int param_1, int param_2, int param_3, int *param_4, char param_5, int param_6){
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  bVar8 = param_3 == 0;
  iVar6 = iRam00cdd704 + 0xcdd35c;
  if ((bVar8) && (*(int *)(*param_4 + -0xc) != 0)) {
    piVar2 = *(int **)(iVar6 + iRam00cdd8cc);
    iVar5 = *piVar2;
    if (iVar5 == 0) {
      return;
    }
    if (param_2 == -1) {
      func_0x01871e10(aiStack_2c,param_4);
      param_3 = func_0x0075ac3c(iVar5,0,aiStack_2c,1);
      iVar7 = aiStack_2c[0] + -0xc;
      iVar5 = *(int *)(iVar6 + iRam00cdd8d0);
      if ((iVar7 != iVar5) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar7,auStack_30);
      }
      if (param_3 != 0) goto code_r0x00cdd366;
      iVar7 = *piVar2;
      func_0x01871e10(aiStack_2c,param_4);
      param_3 = func_0x0075ac3c(iVar7,1,aiStack_2c,1);
      if (aiStack_2c[0] + -0xc != iVar5) {
        func_0x00cd3e38(aiStack_2c[0] + -0xc,auStack_30);
      }
    }
    else {
      func_0x01871e10(aiStack_2c,param_4);
      param_3 = func_0x0075ac3c(iVar5,param_2,aiStack_2c,1);
      iVar7 = aiStack_2c[0] + -0xc;
      iVar5 = *(int *)(iVar6 + iRam00cdd8d0);
      if ((iVar7 != iVar5) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar7,auStack_30);
      }
    }
    if ((((param_3 == 0) && (**(int **)(iVar6 + iRam00cdd8d4) != 0)) &&
        (piVar3 = *(int **)(**(int **)(iVar6 + iRam00cdd8d4) + 0x90), piVar3 != (int *)0x0)) &&
       (iVar7 = (**(code **)(*piVar3 + 8))(), iVar7 != 0)) {
      iVar7 = *piVar2;
      func_0x01871e10(aiStack_2c,param_4);
      FUN_00767ce4(iVar7,aiStack_2c);
      if ((aiStack_2c[0] + -0xc != iVar5) &&
         (iVar5 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
      }
    }
  }
code_r0x00cdd366:
  func_0x00cd83ac(param_1,0,0);
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  iVar5 = iRam00cdd708;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  func_0x00ea7200(param_1 + 0x180,iVar5 + 0xcdd3b8);
  *(int *)(param_1 + 0x1b0) = param_6;
  *(int *)(param_1 + 0x1b4) = param_6;
  uVar1 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  if (param_3 == 0) {
    uVar1 = func_0x006c58d8(**(undefined4 **)(iVar6 + iRam00cdd8d8),iRam00cdd8dc + 0xcdd84a,0,0x200)
    ;
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    func_0x00ec39d0(*(undefined4 *)(param_1 + 0x60),uVar1);
  }
  else {
    piVar2 = (int *)func_0x01843798(0x70);
    func_0x00edcc48();
    uVar1 = func_0x00cd8898(param_1,0);
    if (param_5 == '\0') {
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,1);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,8);
      func_0x00ede400(piVar2,uVar1,2);
      uVar1 = func_0x00cd8898(param_1,0x22);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,10);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,2);
      func_0x00ede400(piVar2,uVar1,1);
      uVar1 = func_0x00cd8898(param_1,3);
      func_0x00ede400(piVar2,uVar1,2);
      uVar1 = func_0x00cd8898(param_1,7);
      func_0x00ede400(piVar2,uVar1,1);
      uVar1 = func_0x00cd8898(param_1,0x6c);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x32);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x67);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x6d);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x34);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x14);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x6e);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x24);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x15);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = func_0x00cd8898(param_1,0x6f);
      func_0x00ede400(piVar2,uVar1,0);
      uVar1 = 0;
    }
    else {
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,1);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,8);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x22);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,10);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,2);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,3);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,7);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x6c);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x32);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x67);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x6d);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x34);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x14);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x6e);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x24);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x15);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = func_0x00cd8898(param_1,0x6f);
      func_0x00ede400(piVar2,uVar1,3);
      uVar1 = 3;
    }
    func_0x00ede400(piVar2,0,uVar1);
    uVar1 = func_0x01843798(0x244);
    func_0x00ed9294(uVar1,piVar2,1);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    func_0x00ec39d0(*(undefined4 *)(param_1 + 0x60),uVar1);
    func_0x00757f58(param_3,*(undefined4 *)(param_1 + 0x60),piVar2,0,param_1 + 0x244,bVar8,0);
    func_0x00ed7b50(*(undefined4 *)(param_1 + 0x48));
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  if (*(int *)(*param_4 + -0xc) != 0) {
    func_0x00cdcf00(param_1,0,0);
  }
  piVar2 = *(int **)(param_1 + 0x60);
  if (piVar2 != (int *)0x0) {
    piVar2[9] = param_6;
    piVar2[10] = param_6;
    piVar2[0xb] = param_6;
    (**(code **)(*piVar2 + 0x44))();
  }
  if (param_3 != 0) {
    *(bool *)(param_1 + iRam00cdd70c) = *(int *)(param_3 + 0x2c) == 0x69;
  }
  return;
}





static void auto_00cd7488(int param_1, int param_2){
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_124;
  undefined4 auStack_120 [65];
  
  if (param_2 != 0) {
    *(int *)(param_1 + 0x48) = param_2;
    if (*(int *)(param_1 + 0x60) != 0) {
      func_0x00ec39d0();
    }
    iVar5 = *(int *)(param_2 + 0x11c);
    if (iVar5 != 0) {
      auStack_120[0] = FUN_00ea7038(iRam00cd7798 + 0xcd74bc,0xffffffff);
      uVar2 = func_0x00ee6e2c(iVar5,auStack_120);
      *(undefined4 *)(param_1 + 0x164) = uVar2;
      FUN_00ea7180(auStack_120[0]);
    }
    iVar5 = func_0x00ed75b0(param_2,iRam00cd779c + 0xcd74dc);
    *(int *)(param_1 + 0x194) = iVar5;
    if (iVar5 != 0) {
      uVar2 = func_0x01843874(0x20);
      iVar5 = iRam00cd77a0;
      *(undefined4 *)(param_1 + 0x50) = uVar2;
      func_0x00642448(auStack_120,iVar5 + 0xcd7500,*(undefined4 *)(param_1 + 400));
      puVar4 = *(undefined4 **)(param_1 + 0x50);
      puVar6 = *(undefined4 **)(iRam00cd77a4 + 0xcd7510);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *puVar4 = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77a8 + 0xcd7542,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 4) = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77ac + 0xcd757c,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 8) = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77b0 + 0xcd75b6,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 0xc) = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77b4 + 0xcd75f0,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 0x10) = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77b8 + 0xcd762a,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 0x14) = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77bc + 0xcd7664,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 0x18) = uVar2;
      FUN_00ea7180(uStack_124);
      func_0x00642448(auStack_120,iRam00cd77c0 + 0xcd769e,*(undefined4 *)(param_1 + 400));
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *puVar6;
      uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
      uVar2 = func_0x00ee42d0(uVar2,&uStack_124,0x200);
      *(undefined4 *)(iVar5 + 0x1c) = uVar2;
      FUN_00ea7180(uStack_124);
      piVar3 = *(int **)(*(int *)(param_1 + 0x194) + 8);
      if ((*(int *)(*(int *)(param_1 + 0x194) + 0xc) - (intptr_t)piVar3 >> 2 != 0) && (*piVar3 != 0)) {
        uVar2 = func_0x00e7e8f4(1);
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x194) + 8);
        if (*(int *)(*(int *)(param_1 + 0x194) + 0xc) - (intptr_t)puVar4 >> 2 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xcd7738);
          (*pcVar1)();
        }
        piVar3 = (int *)func_0x00e74488(*(undefined4 *)(*(int *)*puVar4 + 0x28),uVar2);
        *(int **)(param_1 + 0x198) = piVar3;
        if (*(code **)(*piVar3 + 8) == *(code **)(iRam00cd77c4 + 0xcd770e)) {
          func_0x01885cb0(piVar3 + 1,1);
        }
        else {
          (**(code **)(*piVar3 + 8))();
        }
      }
    }
    if (*(char *)(param_1 + 0x34) != '\0') {
      func_0x00cd7348(param_1,0,1);
    }
  }
  return;
}





static void auto_00cd7194(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),*(int *)(param_1 + 0x60),2,0);
    if (*(int *)(param_1 + 0x120) != 0) {
      func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),*(int *)(param_1 + 0x120),3,0);
    }
    if (*(int *)(param_1 + 0x124) != 0) {
      func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),*(int *)(param_1 + 0x124),3,0);
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      func_0x00eedbdc(*(int *)(param_1 + 0x128),param_2);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      if ((((*(int *)(param_1 + 0x44) != 0) && (iVar1 = func_0x009de9d4(), iVar1 != 0)) &&
          (iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xac))(), iVar1 != 0)) &&
         (iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x234))(), iVar1 != 0)) {
        puVar4 = *(undefined4 **)(iRam00cd7334 + 0xcd725a);
        iVar1 = func_0x00e7c314(*puVar4);
        if (iVar1 == 0) {
          piVar8 = *(int **)(param_1 + 0x60);
          if ((char)piVar8[0x30] != '\0') {
            (**(code **)(*piVar8 + 0x48))(piVar8);
          }
          piVar9 = *(int **)(iRam00cd7338 + 0xcd727c);
          func_0x01885140(piVar8[0x1c],uRam00cd733c);
          iVar1 = func_0x0188556c();
          iVar5 = piVar9[1];
          func_0x01885140(piVar8[0x1d],uRam00cd733c);
          iVar2 = func_0x0188556c();
          iVar6 = piVar9[2];
          func_0x01885140(piVar8[0x1b],uRam00cd733c);
          iVar3 = func_0x0188556c();
          uStack_2c = func_0x0188434c(iVar3 + *piVar9,10);
          uStack_28 = func_0x0188434c(iVar5 + iVar1,10);
          uStack_24 = func_0x0188434c(iVar6 + iVar2,10);
          uVar10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xa8) + 0x24);
          iVar1 = func_0x00e7c314(*puVar4);
          if (iVar1 == 0) {
            uVar7 = 0x3f800000;
          }
          else {
            uVar7 = uRam00cd7340;
          }
          func_0x009efddc(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x5c0),&uStack_2c,uVar10,uVar7)
          ;
        }
      }
      piVar8 = *(int **)(iRam00cd7330 + 0xcd721c);
      iVar1 = *piVar8;
      if ((((iVar1 != 0) && (iVar1 == *(int *)(param_1 + 0x3c))) &&
          ((*(int *)(iVar1 + 0x290) < 0 || (func_0x00971204(), *(int *)(param_1 + 0x3c) == *piVar8))
          )) && (**(int **)(iRam00cd7344 + 0xcd7310) != 0)) {
        func_0x00a81ba8();
      }
    }
  }
  return;
}





static void auto_00cdf104(int param_1, int param_2, undefined4 param_3){
  int iVar1;
  undefined4 uStack_14;
  
  if (((param_2 == iRam00cdf234) && (*(int **)(param_1 + 0x40) != (int *)0x0)) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + iRam00cdf23c))(), iVar1 == 0x34)) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x124))
              (*(int **)(param_1 + 0x40),iRam00cdf240 + 0xcdf1d0,1);
  }
  if ((*(int *)(param_1 + 0x48) == 0) ||
     (iVar1 = func_0x00ed7540(*(int *)(param_1 + 0x48),param_2), iVar1 != 0)) {
    iVar1 = func_0x00cd8898(param_1,5);
    if (param_2 == iVar1) goto code_r0x00cdf166;
  }
  else {
    param_2 = func_0x00cd8898(param_1,0);
    iVar1 = func_0x00cd8898(param_1,5);
    if (param_2 == iVar1) {
code_r0x00cdf166:
      iVar1 = *(int *)(param_1 + 0x194);
      if ((iVar1 != 0) && (**(int **)(param_1 + 0x50) != 0)) {
        uStack_14 = FUN_00ea7038(iRam00cdf238 + 0xcdf182,0xffffffff);
        func_0x00ed3fe4(iVar1,&uStack_14,**(undefined4 **)(param_1 + 0x50));
        FUN_00ea7180(uStack_14);
      }
      func_0x00cdc0c0(param_1,param_2,0xffffffff);
      func_0x00cdcf00(param_1,5,0);
      return;
    }
  }
  iVar1 = func_0x00cd8898(param_1,0x24);
  if (param_2 == iVar1) {
    iVar1 = *(int *)(param_1 + 0x194);
    if ((iVar1 != 0) && (*(int *)(*(int *)(param_1 + 0x50) + 4) != 0)) {
      uStack_14 = FUN_00ea7038(iRam00cdf244 + 0xcdf1f2,0xffffffff);
      func_0x00ed3fe4(iVar1,&uStack_14,*(undefined4 *)(*(int *)(param_1 + 0x50) + 4));
      FUN_00ea7180(uStack_14);
    }
    func_0x00cdc0c0(param_1,param_2,0xffffffff);
    func_0x00cdcf00(param_1,0x24,0);
  }
  else if (*(int *)(param_1 + 0x60) != 0) {
    func_0x00cdc0c0(param_1,param_2,param_3);
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00cda080: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda3f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda414: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda46c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda486: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda108: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda122: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda1a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda21a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda234: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cda2f2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00cda48a) */
/* WARNING: Removing unreachable block (ram,0x00cda0fe) */
/* WARNING: Removing unreachable block (ram,0x00cda10c) */
/* WARNING: Removing unreachable block (ram,0x00cda112) */
/* WARNING: Removing unreachable block (ram,0x00cda116) */
/* WARNING: Removing unreachable block (ram,0x00cda108) */

static void auto_00cd97c8(int param_1, uint param_2, uint param_3){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char acStack_168 [4];
  undefined4 uStack_164;
  undefined1 auStack_160 [64];
  int aiStack_120 [64];
  
  iVar9 = iRam00cd9af4 + 0xcd97dc;
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  FUN_00cd78ac(param_1,auStack_160,param_2,param_3);
  FUN_00cd8f08(param_1,param_2);
  if (param_2 == 5) {
    if (*(int *)(param_1 + 0x118) == 0) {
      piVar4 = *(int **)(param_1 + 0x58);
      if (piVar4 != (int *)0x0) {
        if (*(int *)(param_1 + 0x60) != 0) {
          func_0x00ec5f60();
          piVar4 = *(int **)(param_1 + 0x58);
        }
        (**(code **)(*piVar4 + 4))(piVar4);
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      iVar1 = *(int *)(param_1 + 0x3c);
      if (param_3 + iRam00cd9b00 < 2) {
        if (iVar1 != 0) goto code_r0x00cd98ec;
        uVar2 = *(undefined4 *)(param_1 + 0x48);
        iVar9 = iRam00cd9b08 + 0xcd9956;
      }
      else {
        if (*(int *)(iVar1 + 0x60) == 0 && *(int *)(iVar1 + 100) == 0) {
          iVar1 = func_0x00d53058();
          if (iVar1 == 0) {
            if ((intptr_t)param_3 < 1) goto code_r0x00cd9a88;
            piVar4 = (int *)func_0x00add6c8(**(undefined4 **)(iVar9 + iRam00cd9b0c),param_3,0);
            if (piVar4 == (int *)0x0) {
              return;
            }
            iVar1 = *(int *)(param_1 + 0x40);
            if (iVar1 == 0) {
code_r0x00cd9b3c:
              func_0x018722e4(aiStack_120,iRam00cd9eac + 0xcd9b46,acStack_168);
              uVar2 = func_0x00d77aa4(param_3,2,0x3f800000,0,0,aiStack_120);
            }
            else {
              piVar3 = *(int **)(iVar1 + 0xb0);
              if ((piVar3 == (int *)0x0) || (piVar4[0xf] != 0x10)) {
                if (((param_3 + iRam00cd9b34 & 0xfffffffd) != 0) ||
                   (*(int *)(iVar1 + 0x530) == 0 && *(int *)(iVar1 + 0x534) == 0))
                goto code_r0x00cd9b3c;
                func_0x018722e4(aiStack_120,iRam00cd9b38 + 0xcd9ad6,acStack_168);
                uVar2 = func_0x00d77aa4(param_3,2,0x3f800000,1,0,aiStack_120);
              }
              else {
                iVar1 = (**(code **)(*piVar3 + 0x48))(piVar3,5);
                func_0x01871e10(aiStack_120,iVar1 + 0x34);
                uVar2 = func_0x00d77aa4(param_3,2,0x3f800000,0,0,aiStack_120);
              }
            }
            iVar1 = iRam00cd9b10;
            *(undefined4 *)(param_1 + 0x58) = uVar2;
            iVar1 = *(int *)(iVar9 + iVar1);
            iVar6 = aiStack_120[0] + -0xc;
            if ((iVar6 != iVar1) &&
               (iVar7 = func_0x018858cc(aiStack_120[0] + -4,0xffffffff), iVar7 < 1)) {
              func_0x01871148(iVar6,&uStack_164);
            }
            iVar6 = iRam00cd9f08;
            iVar7 = piVar4[6];
            if (iVar7 == 4) {
              iVar6 = func_0x01870f5c(piVar4 + 0x25,iRam00cd9ef0 + 0xcd9d7e);
              if (iVar6 == 0) {
                iVar6 = **(int **)(iVar9 + iRam00cd9ef4);
                if (iVar6 != 0) {
                  func_0x01871e10(aiStack_120,piVar4 + 0x3b);
                  iVar6 = func_0x0072fb7c(iVar6,aiStack_120);
                  if (aiStack_120[0] + -0xc != iVar1) {
                    func_0x00cd3e38(aiStack_120[0] + -0xc,&uStack_164);
                  }
                  if (iVar6 != 0) goto code_r0x00cd9db6;
                }
                piVar3 = *(int **)(param_1 + 0x58);
                piVar8 = *(int **)(iVar9 + iRam00cda258);
                iVar1 = *(int *)(*(int *)(*piVar8 + 0x48) + 0x3f8);
                piVar3[9] = iVar1;
                piVar3[10] = iVar1;
                piVar3[0xb] = iVar1;
                (**(code **)(*piVar3 + 0x44))();
                iVar6 = *(int *)(*piVar8 + 0x48);
                piVar3 = *(int **)(param_1 + 0x58);
                iVar1 = *(int *)(iVar6 + 0x400);
                iVar7 = *(int *)(iVar6 + iRam00cda25c);
                piVar3[2] = *(int *)(iVar6 + 0x3fc);
                piVar3[3] = iVar1;
                piVar3[4] = iVar7;
                (**(code **)(*piVar3 + 0x44))();
              }
              else {
                iVar1 = func_0x01870f5c(piVar4 + 0x25,iRam00cda248 + 0xcd9fa0);
                if (iVar1 == 0) {
                  piVar3 = *(int **)(param_1 + 0x58);
                  piVar3[9] = 0x3f000000;
                  piVar3[10] = 0x3f000000;
                  piVar3[0xb] = 0x3f000000;
                  (**(code **)(*piVar3 + 0x44))();
                }
              }
code_r0x00cd9db6:
              if ((((*(int *)(param_1 + 0x58) != 0) &&
                   (iVar9 = func_0x018414c4(*(int *)(param_1 + 0x58),
                                            *(undefined4 *)(iVar9 + iRam00cd9ef8),
                                            *(undefined4 *)(iVar9 + iRam00cd9efc),0), iVar9 != 0))
                  && (*(int *)(iVar9 + 0x140) != 0)) &&
                 (iVar9 = *(int *)(*(int *)(iVar9 + 0x140) + 0x184), iVar9 != 0)) {
                *(undefined4 *)(iVar9 + 0x228) = 0x3f800000;
                *(undefined4 *)(iVar9 + 0x22c) = 0x3f800000;
                *(undefined4 *)(iVar9 + 0x230) = 0;
                *(undefined4 *)(iVar9 + 0x234) = 0;
              }
            }
            else if (iVar7 == 6) {
              iVar9 = func_0x01870f5c(piVar4 + 0x25,iRam00cd9f00 + 0xcd9e16);
              if ((iVar9 == 0) ||
                 (iVar9 = func_0x01870f5c(piVar4 + 0x25,iRam00cda24c + 0xcd9fc4), iVar9 == 0)) {
                piVar3 = *(int **)(param_1 + 0x58);
                iVar9 = iRam00cd9eec;
code_r0x00cd9e22:
                piVar3[9] = iVar9;
                piVar3[10] = iVar9;
                piVar3[0xb] = iVar9;
                (**(code **)(*piVar3 + 0x44))();
              }
            }
            else if (iVar7 == 5) {
              piVar3 = *(int **)(param_1 + 0x58);
              piVar3[9] = 0x3f000000;
              piVar3[10] = 0x3f000000;
              piVar3[0xb] = 0x3f000000;
              (**(code **)(*piVar3 + 0x44))();
              iVar9 = iRam00cd9f04;
              piVar3 = *(int **)(param_1 + 0x58);
              piVar3[0xd] = 0;
              piVar3[0xc] = iVar9;
              piVar3[0xe] = iVar9;
              (**(code **)(*piVar3 + 0x44))();
            }
            else {
              if (iVar7 == 7) {
                piVar3 = *(int **)(param_1 + 0x58);
code_r0x00cd9e72:
                iVar9 = 0x3f000000;
                goto code_r0x00cd9e22;
              }
              if (((param_3 & 0xffff) + iRam00cd9b14 == 0) ||
                 ((param_3 & 0xffff) + iRam00cd9b18 == 0)) {
                piVar3 = *(int **)(param_1 + 0x58);
                if (piVar3 != (int *)0x0) {
                  piVar3[2] = -200;
                  piVar3[3] = 0;
                  piVar3[4] = 100;
                  (**(code **)(*piVar3 + 0x44))();
                }
              }
              else if (param_3 == uRam00cd9b1c) {
                piVar3 = *(int **)(param_1 + 0x58);
                if (piVar3 != (int *)0x0) {
                  piVar3[9] = iRam00cd9f08;
                  piVar3[10] = iVar6;
                  piVar3[0xb] = iVar6;
                  (**(code **)(*piVar3 + 0x44))();
                  piVar3 = *(int **)(param_1 + 0x58);
                  piVar3[2] = 100;
                  piVar3[4] = 100;
                  piVar3[3] = 200;
                  (**(code **)(*piVar3 + 0x44))();
                }
              }
              else if ((*piVar4 == iRam00cd9b20) &&
                      (piVar3 = *(int **)(param_1 + 0x58), piVar3 != (int *)0x0))
              goto code_r0x00cd9e72;
            }
            if ((*(char *)(*(int *)(param_1 + 0x48) + 0xc3) != '\0') &&
               (*(int *)(param_1 + 0x60) != 0)) {
              func_0x00ec6c0c(*(int *)(param_1 + 0x60),0x65,*(undefined4 *)(param_1 + 0x58),0,0);
            }
            func_0x00cd4054(param_1,uRam00cd9b24);
            if ((char)piVar4[0x5c] != '\0') {
              iVar1 = piVar4[0x6c];
              iVar9 = func_0x018854e4(iVar1,uRam00cd9b28);
              if (iVar9 == 0) {
                func_0x00cd400c(param_1,piVar4 + 0x5c,1,uRam00cd9eb0,iVar1);
              }
              else {
                func_0x00cd400c(param_1,piVar4 + 0x5c,1,uRam00cd9b24,0x3f800000);
              }
            }
            uVar2 = *(undefined4 *)(param_1 + 0x48);
            aiStack_120[0] = FUN_00ea7038(iRam00cd9b2c + 0xcd9a82,0xffffffff);
            goto code_r0x00cd9aa2;
          }
        }
        else {
code_r0x00cd98ec:
          param_3 = 0;
          iVar9 = func_0x00d53058();
          if (iVar9 == 0) goto code_r0x00cd9a88;
        }
        uVar2 = *(undefined4 *)(param_1 + 0x48);
        iVar9 = iRam00cd9b04 + 0xcd9900;
      }
      aiStack_120[0] = FUN_00ea7038(iVar9,0xffffffff);
      uVar5 = 1;
    }
    else {
code_r0x00cd9a88:
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      aiStack_120[0] = FUN_00ea7038(iRam00cd9b30 + 0xcd9a94,0xffffffff);
      if (param_3 == 0) {
        uVar5 = 1;
        goto code_r0x00cd990e;
      }
code_r0x00cd9aa2:
      uVar5 = (uintptr_t)((*(int *)(param_1 + 0x118) >> 0x1f) - *(int *)(param_1 + 0x118)) >> 0x1f;
    }
code_r0x00cd990e:
    func_0x00ed687c(uVar2,aiStack_120,uVar5);
    FUN_00ea7180(aiStack_120[0]);
    return;
  }
  iVar1 = func_0x00cd8c78(param_1,param_3);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x111) != '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x1b8) == 3) {
      return;
    }
    if (*(int *)(param_1 + 0x118) < 1) {
      FUN_00cd96e0(param_1,param_2,param_3);
      return;
    }
    return;
  }
  if (param_2 != 4) {
    if (3 < param_2) {
      return;
    }
    *(uint *)(param_1 + (param_2 + 0x3c) * 4 + 4) = param_3;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x240))();
    if ((uintptr_t)(iVar1 + iRam00cd9af8) < 3) {
      if ((intptr_t)param_3 < 0) {
        return;
      }
      FUN_00cd79fc(param_1,param_2);
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      aiStack_120[0] = FUN_00ea7038(auStack_160,0xffffffff);
      func_0x00ed687c(uVar2,aiStack_120,1);
      FUN_00ea7180(aiStack_120[0]);
      return;
    }
    if (param_2 != 0) goto code_r0x00cd9868;
    piVar4 = *(int **)(param_1 + 0x5c);
    if (piVar4 != (int *)0x0) {
      if (*(int *)(param_1 + 0x60) != 0) {
        func_0x00ec5f60();
        piVar4 = *(int **)(param_1 + 0x5c);
        if (piVar4 == (int *)0x0) goto code_r0x00cd985e;
      }
      (**(code **)(*piVar4 + 4))(piVar4);
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
code_r0x00cd985e:
    if (param_3 == uRam00cd9afc) {
      func_0x00cda0c4();
    }
code_r0x00cd9868:
    if ((0 < (intptr_t)*(uint *)(param_1 + 0x110)) && ((*(uint *)(param_1 + 0x110) & 0xffff) >> 8 != 0))
    {
      return;
    }
    FUN_00cd79fc(param_1,param_2);
    if (param_3 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      aiStack_120[0] = FUN_00ea7038(auStack_160,0xffffffff);
      func_0x00ed687c(uVar2,aiStack_120,1);
      FUN_00ea7180(aiStack_120[0]);
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    aiStack_120[0] = FUN_00ea7038(auStack_160,0xffffffff);
    func_0x00ed687c(uVar2,aiStack_120,1);
    FUN_00ea7180(aiStack_120[0]);
    FUN_00cd7970(param_1,aiStack_120,param_2,param_3);
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    uStack_164 = FUN_00ea7038(auStack_160,0xffffffff);
    func_0x00ed6ac0(uVar2,&uStack_164,aiStack_120,0x200);
    FUN_00ea7180(uStack_164);
    func_0x00642448(auStack_160,iRam00cda244 + 0xcd9f6e,
                    *(undefined4 *)(param_2 * 4 + *(int *)(iVar9 + iRam00cda240)),0);
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    uStack_164 = FUN_00ea7038(auStack_160,0xffffffff);
    func_0x00ed687c(uVar2,&uStack_164,0);
    FUN_00ea7180(uStack_164);
    return;
  }
  acStack_168[0] = '\0';
  uVar2 = func_0x00ee6be8();
  func_0x00ee677c(uVar2,iRam00cd9eb4 + 0xcd9bde,iRam00cd9eb8 + 0xcd9be0,0,8,acStack_168);
  if (acStack_168[0] != '\0') {
    return;
  }
  if (param_3 == 0) {
    FUN_00cd79fc(param_1,4);
    piVar4 = *(int **)(param_1 + 0x54);
    if (piVar4 == (int *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      func_0x00ec5f60();
      piVar4 = *(int **)(param_1 + 0x54);
      if (piVar4 == (int *)0x0) goto code_r0x00cd9ff6;
    }
    (**(code **)(*piVar4 + 4))(piVar4);
code_r0x00cd9ff6:
    *(undefined4 *)(param_1 + 0x54) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x110) < 1) {
    return;
  }
  *(uint *)(param_1 + 0x104) = param_3;
  if ((0x10 < param_3 + iRam00cd9ebc) && (5 < param_3 + iRam00cd9ec0)) {
    if (param_3 != uRam00cd9ec4) {
      if (param_3 != uRam00cd9ec8) {
        if (param_3 == uRam00cd9ecc) {
          if (0 < *(int *)(param_1 + 0x118)) {
            func_0x00cd98a4();
          }
          uVar2 = *(undefined4 *)(param_1 + 0x48);
          aiStack_120[0] = FUN_00ea7038(iRam00cda268 + 0xcda140,0xffffffff);
          func_0x00ed687c(uVar2,aiStack_120,0);
          FUN_00ea7180(aiStack_120[0]);
          if (*(int *)(param_1 + 0x54) == 0) goto code_r0x00cda1aa;
          func_0x00642448(aiStack_120,iRam00cda26c + 0xcda166,uRam00cda270);
          piVar4 = *(int **)(param_1 + 0x54);
          if (piVar4[0x86] == 0) {
code_r0x00cda184:
            if (*(int *)(param_1 + 0x60) != 0) {
              func_0x00ec5f60();
              piVar4 = *(int **)(param_1 + 0x54);
            }
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))(piVar4);
            }
            *(undefined4 *)(param_1 + 0x54) = 0;
          }
          else {
            iVar1 = func_0x00ea732c(piVar4[0x86] + 8,aiStack_120);
            if (iVar1 == 0) {
              piVar4 = *(int **)(param_1 + 0x54);
              goto code_r0x00cda184;
            }
          }
          if (*(int *)(param_1 + 0x54) != 0) {
            return;
          }
code_r0x00cda1aa:
          func_0x00642448(aiStack_120,iRam00cda274 + 0xcda1b4,uRam00cda270);
          piVar4 = (int *)func_0x006c5964(**(undefined4 **)(iVar9 + iRam00cda278),aiStack_120);
          uVar2 = uRam00cda27c;
          *(int **)(param_1 + 0x54) = piVar4;
          func_0x00e5c360(piVar4 + 5,0,uVar2,0);
          (**(code **)(*piVar4 + 0x44))(piVar4);
          piVar4 = *(int **)(param_1 + 0x54);
          piVar4[3] = -0xfa;
          piVar4[4] = -0x96;
          piVar4[2] = 0;
          (**(code **)(*piVar4 + 0x44))();
          iVar9 = *(int *)(*(int *)(param_1 + 0x54) + 0x184);
          *(undefined4 *)(iVar9 + 0x228) = 0x3f800000;
          *(undefined4 *)(iVar9 + 0x22c) = 0x3f800000;
          *(undefined4 *)(iVar9 + 0x230) = 0;
          *(undefined4 *)(iVar9 + 0x234) = 0;
          if (*(char *)(*(int *)(param_1 + 0x48) + 0xc3) == '\0') {
            return;
          }
          iVar9 = *(int *)(param_1 + 0x60);
          if (iVar9 == 0) {
            iVar9 = func_0x00cd98a4();
          }
          func_0x00ec6c0c(iVar9,0x69,*(undefined4 *)(param_1 + 0x54),0,0);
          return;
        }
        if (param_3 != uRam00cd9ed0) {
          return;
        }
        uVar2 = *(undefined4 *)(param_1 + 0x48);
        aiStack_120[0] = FUN_00ea7038(iRam00cd9ed4 + 0xcd9c50,0xffffffff);
        func_0x00ed687c(uVar2,aiStack_120,0);
        FUN_00ea7180(aiStack_120[0]);
        if (*(int *)(param_1 + 0x54) != 0) {
          func_0x00642448(aiStack_120,iRam00cd9ed8 + 0xcd9c76,uRam00cd9ed0);
          piVar4 = *(int **)(param_1 + 0x54);
          if (piVar4[0x86] == 0) {
code_r0x00cd9c94:
            if (*(int *)(param_1 + 0x60) != 0) {
              func_0x00ec5f60();
              piVar4 = *(int **)(param_1 + 0x54);
            }
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))(piVar4);
            }
            *(undefined4 *)(param_1 + 0x54) = 0;
          }
          else {
            iVar1 = func_0x00ea732c(piVar4[0x86] + 8,aiStack_120);
            if (iVar1 == 0) {
              piVar4 = *(int **)(param_1 + 0x54);
              goto code_r0x00cd9c94;
            }
          }
          if (*(int *)(param_1 + 0x54) != 0) {
            return;
          }
        }
        func_0x00642448(aiStack_120,iRam00cd9edc + 0xcd9cc2,uRam00cd9ed0);
        piVar4 = (int *)func_0x006c5964(**(undefined4 **)(iVar9 + iRam00cd9ee0),aiStack_120);
        uVar2 = uRam00cd9ee4;
        *(int **)(param_1 + 0x54) = piVar4;
        func_0x00e5c360(piVar4 + 5,0,uVar2,0);
        (**(code **)(*piVar4 + 0x44))(piVar4);
        piVar4 = *(int **)(param_1 + 0x54);
        piVar4[3] = -0xfa;
        piVar4[4] = -0x96;
        piVar4[2] = 0;
        (**(code **)(*piVar4 + 0x44))();
        iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x184);
        *(undefined4 *)(iVar1 + 0x228) = 0x3f800000;
        iVar9 = iRam00cd9ee8;
        *(undefined4 *)(iVar1 + 0x22c) = 0x3f800000;
        *(undefined4 *)(iVar1 + 0x230) = 0;
        *(undefined4 *)(iVar1 + 0x234) = 0;
        uVar2 = *(undefined4 *)(param_1 + 0x54);
        uStack_164 = FUN_00ea7038(iVar9 + 0xcd9d28,0xffffffff);
        func_0x00ec22c8(uVar2,&uStack_164,1,0);
        FUN_00ea7180(uStack_164);
        goto code_r0x00cd9d40;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      aiStack_120[0] = FUN_00ea7038(iRam00cda544 + 0xcda28c,0xffffffff);
      func_0x00ed687c(uVar2,aiStack_120,0);
      FUN_00ea7180(aiStack_120[0]);
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x00642448(aiStack_120,iRam00cda548 + 0xcda2b2,uRam00cda54c);
        piVar4 = *(int **)(param_1 + 0x54);
        if (piVar4[0x86] == 0) {
code_r0x00cda2d0:
          if (*(int *)(param_1 + 0x60) != 0) {
            func_0x00ec5f60();
            piVar4 = *(int **)(param_1 + 0x54);
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))(piVar4);
          }
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
        else {
          iVar1 = func_0x00ea732c(piVar4[0x86] + 8,aiStack_120);
          if (iVar1 == 0) {
            piVar4 = *(int **)(param_1 + 0x54);
            goto code_r0x00cda2d0;
          }
        }
        if (*(int *)(param_1 + 0x54) != 0) {
          return;
        }
      }
      func_0x00642448(aiStack_120,iRam00cda550 + 0xcda300,uRam00cda54c);
      piVar4 = (int *)func_0x006c5964(**(undefined4 **)(iVar9 + iRam00cda554),aiStack_120);
      uVar2 = uRam00cda558;
      *(int **)(param_1 + 0x54) = piVar4;
      func_0x00e5c360(piVar4 + 5,0,uVar2,0);
      (**(code **)(*piVar4 + 0x44))(piVar4);
      piVar4 = *(int **)(param_1 + 0x54);
      piVar4[3] = -0xfa;
      piVar4[4] = -0x96;
      piVar4[2] = 0;
      (**(code **)(*piVar4 + 0x44))();
      iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x184);
      *(undefined4 *)(iVar1 + 0x228) = 0x3f800000;
      iVar9 = iRam00cda55c;
      *(undefined4 *)(iVar1 + 0x22c) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x230) = 0;
      *(undefined4 *)(iVar1 + 0x234) = 0;
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      uStack_164 = FUN_00ea7038(iVar9 + 0xcda366,0xffffffff);
      func_0x00ec22c8(uVar2,&uStack_164,1,0);
      FUN_00ea7180(uStack_164);
code_r0x00cd9d40:
      iVar9 = iRam00cd9eec;
      piVar4 = *(int **)(param_1 + 0x54);
      piVar4[9] = iRam00cd9eec;
      piVar4[10] = iVar9;
      piVar4[0xb] = iVar9;
      (**(code **)(*piVar4 + 0x44))();
      if (*(char *)(*(int *)(param_1 + 0x48) + 0xc3) == '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x60) == 0) {
        return;
      }
      func_0x00ec6c0c(*(int *)(param_1 + 0x60),0x69,*(undefined4 *)(param_1 + 0x54),0,0);
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    aiStack_120[0] = FUN_00ea7038(iRam00cda560 + 0xcda38c,0xffffffff);
    func_0x00ed687c(uVar2,aiStack_120,0);
    FUN_00ea7180(aiStack_120[0]);
    if (*(int *)(param_1 + 0x54) == 0) goto code_r0x00cda3f6;
    func_0x00642448(aiStack_120,iRam00cda564 + 0xcda3b2,uRam00cda568);
    piVar4 = *(int **)(param_1 + 0x54);
    if (piVar4[0x86] == 0) {
code_r0x00cda3d0:
      if (*(int *)(param_1 + 0x60) != 0) {
        func_0x00ec5f60();
        piVar4 = *(int **)(param_1 + 0x54);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      iVar1 = func_0x00ea732c(piVar4[0x86] + 8,aiStack_120);
      if (iVar1 == 0) {
        piVar4 = *(int **)(param_1 + 0x54);
        goto code_r0x00cda3d0;
      }
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      return;
    }
code_r0x00cda3f6:
    func_0x00642448(aiStack_120,iRam00cda56c + 0xcda400,uRam00cda568);
    piVar4 = (int *)func_0x006c5964(**(undefined4 **)(iVar9 + iRam00cda554),aiStack_120);
    *(int **)(param_1 + 0x54) = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
    func_0x00e5c360(piVar4 + 5,0,uRam00cda558,0);
    (**(code **)(*piVar4 + 0x44))(piVar4);
    piVar4 = *(int **)(param_1 + 0x54);
    piVar4[3] = -0xfa;
    piVar4[4] = -0x96;
    piVar4[2] = 0;
    (**(code **)(*piVar4 + 0x44))();
    iVar9 = *(int *)(*(int *)(param_1 + 0x54) + 0x184);
    *(undefined4 *)(iVar9 + 0x228) = 0x3f800000;
    *(undefined4 *)(iVar9 + 0x22c) = 0x3f800000;
    *(undefined4 *)(iVar9 + 0x230) = 0;
    *(undefined4 *)(iVar9 + 0x234) = 0;
    if (*(char *)(*(int *)(param_1 + 0x48) + 0xc3) == '\0') {
      return;
    }
    iVar9 = *(int *)(param_1 + 0x60);
    if (iVar9 == 0) {
      iVar9 = func_0x00cd98a4();
    }
    func_0x00ec6c0c(iVar9,0x69,*(undefined4 *)(param_1 + 0x54),0,0);
    return;
  }
  piVar4 = *(int **)(param_1 + 0x54);
  if (piVar4 == (int *)0x0) goto code_r0x00cda01e;
  if (*(int *)(param_1 + 0x60) == 0) {
code_r0x00cda012:
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  else {
    func_0x00ec5f60();
    piVar4 = *(int **)(param_1 + 0x54);
    if (piVar4 != (int *)0x0) goto code_r0x00cda012;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
code_r0x00cda01e:
  if (*(char *)(param_1 + 0x111) == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    aiStack_120[0] = FUN_00ea7038(iRam00cda250 + 0xcda038,0xffffffff);
    func_0x00ed687c(uVar2,aiStack_120,1);
    FUN_00ea7180(aiStack_120[0]);
    FUN_00cd7970(param_1,aiStack_120,4,param_3);
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    uStack_164 = FUN_00ea7038(iRam00cda254 + 0xcda068,0xffffffff);
    func_0x00ed6ac0(uVar2,&uStack_164,aiStack_120,0x200);
    FUN_00ea7180(uStack_164);
    return;
  }
  return;
}





static undefined4 auto_00cdf04c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x00af3f54(**(undefined4 **)(iRam00cdf0f4 + 0xcdf056));
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x148) == 0x47) {
      FUN_00cdcf00(param_1,0xffffffff,0,0x47,param_4);
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      func_0x00ec20f4(*(int *)(param_1 + 0x60),uRam00cdf0f8);
    }
    *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x23c) = param_2;
    if (*(int *)(*(int *)(param_1 + 0x11c) + -0xc) == 0) {
      func_0x00cdeb7c(param_1);
    }
    if ((((*(int *)(param_1 + 0x3c) == 0) ||
         (iVar1 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iRam00cdf0fc + 0xcdf0a6),
                                  *(undefined4 *)(iRam00cdf100 + 0xcdf0a8),0), iVar1 == 0)) ||
        (*(int **)(param_1 + 0x44) == (int *)0x0)) ||
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 8))(), iVar2 != 0)) {
      uVar3 = 1;
    }
    else {
      func_0x0095b52c(iVar1,0,*(undefined4 *)(param_1 + 0x23c));
      uVar3 = 1;
    }
  }
  return uVar3;
}





static void auto_00cdc3c0(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = *(int *)(param_1 + 0x60);
  iVar3 = iRam00cdc6d4 + 0xcdc3cc;
  if (iVar4 != 0) {
    if (param_2 == 0) {
      uStack_20 = 0x3f000000;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0x3f800000;
      func_0x00ec2d10(iVar4);
      if (*(char *)(param_1 + 0x234) == '\0') {
        func_0x00cdc0fc(param_1,7);
        *(undefined4 *)(param_1 + 0x174) = 10;
      }
      else {
        *(undefined4 *)(param_1 + 0x174) = 10;
      }
    }
    else if (param_2 == 1) {
      uStack_20 = FUN_00ea7038(iRam00cdc6e0 + 0xcdc568,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 2) {
      uStack_20 = FUN_00ea7038(iRam00cdc6dc + 0xcdc546,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 3) {
      uStack_20 = FUN_00ea7038(iRam00cdc6e4 + 0xcdc58a,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 4) {
      uStack_20 = FUN_00ea7038(iRam00cdc6e8 + 0xcdc5ac,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 5) {
      uStack_20 = FUN_00ea7038(iRam00cdc6f4 + 0xcdc612,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 6) {
      uStack_20 = FUN_00ea7038(iRam00cdc6f8 + 0xcdc634,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 7) {
      uStack_20 = FUN_00ea7038(iRam00cdc6fc + 0xcdc656,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 8) {
      uStack_20 = FUN_00ea7038(iRam00cdc6ec + 0xcdc5ce,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 9) {
      uStack_20 = FUN_00ea7038(iRam00cdc700 + 0xcdc678,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x1b) {
      uStack_20 = FUN_00ea7038(iRam00cdc704 + 0xcdc69a,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x1c) {
      uStack_20 = FUN_00ea7038(iRam00cdc708 + 0xcdc6bc,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 10) {
      uStack_20 = FUN_00ea7038(iRam00cdca6c + 0xcdc716,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x1f) {
      uStack_20 = FUN_00ea7038(iRam00cdca70 + 0xcdc738,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0xb) {
      uStack_20 = FUN_00ea7038(iRam00cdca74 + 0xcdc75a,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0xc) {
      uStack_20 = FUN_00ea7038(iRam00cdca78 + 0xcdc77c,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0xd) {
      uStack_20 = FUN_00ea7038(iRam00cdca7c + 0xcdc79e,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0xe) {
      uStack_20 = FUN_00ea7038(iRam00cdca80 + 0xcdc7c0,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0xf) {
      uStack_20 = FUN_00ea7038(iRam00cdc6f0 + 0xcdc5f0,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x10) {
      uStack_20 = FUN_00ea7038(iRam00cdca84 + 0xcdc7e2,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x11) {
      uStack_20 = FUN_00ea7038(iRam00cdca88 + 0xcdc804,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x12) {
      uStack_20 = FUN_00ea7038(iRam00cdca8c + 0xcdc826,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x14) {
      uStack_20 = FUN_00ea7038(iRam00cdca90 + 0xcdc848,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x13) {
      uStack_20 = FUN_00ea7038(iRam00cdca9c + 0xcdc8c4,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
      func_0x00cdc0fc(param_1,0x23);
    }
    else if (param_2 == 0x15) {
      uStack_20 = FUN_00ea7038(iRam00cdcaa0 + 0xcdc8ee,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x1e) {
      uStack_20 = FUN_00ea7038(iRam00cdcaa4 + 0xcdc910,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x1d) {
      uStack_20 = FUN_00ea7038(iRam00cdcaa8 + 0xcdc932,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x16) {
      iVar3 = *(int *)(param_1 + 0x54);
      if (iVar3 != 0) {
        uStack_20 = FUN_00ea7038(iRam00cdca94 + 0xcdc872,0xffffffff);
        func_0x00ec22c8(iVar3,&uStack_20,1,0);
        FUN_00ea7180(uStack_20);
        uVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
        uVar2 = func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
        func_0x009a3f54(uVar1,uVar2,iRam00cdca98 + 0xcdc8b2,0x3f800000,0x3fc00000,3,0xffffffff);
      }
    }
    else if (param_2 == 0x17) {
      uStack_20 = FUN_00ea7038(iRam00cdcaac + 0xcdc954,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x20) {
      uStack_20 = FUN_00ea7038(iRam00cdcab0 + 0xcdc976,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x21) {
      uStack_20 = FUN_00ea7038(iRam00cdcabc + 0xcdc9c2,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x22) {
      uStack_20 = FUN_00ea7038(iRam00cdcac0 + 0xcdc9e4,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x23) {
      uStack_20 = FUN_00ea7038(iRam00cdcac4 + 0xcdca30,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x25) {
      uStack_20 = FUN_00ea7038(iRam00cdcac8 + 0xcdca52,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,1,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x18) {
      if ((*(int *)(param_1 + 0x3c) != 0) &&
         (iVar3 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iVar3 + iRam00cdcab4),
                                  *(undefined4 *)(iVar3 + iRam00cdcab8),0), iVar3 != 0)) {
        func_0x0097064c();
      }
    }
    else if (param_2 == 0x19) {
      if ((*(int *)(param_1 + 0x3c) != 0) &&
         (iVar3 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iVar3 + iRam00cdcab4),
                                  *(undefined4 *)(iVar3 + iRam00cdcab8),0), iVar3 != 0)) {
        func_0x00970694();
      }
    }
    else if (param_2 == 0x1a) {
      if ((*(int *)(param_1 + 0x3c) != 0) &&
         (iVar3 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iVar3 + iRam00cdcd84),
                                  *(undefined4 *)(iVar3 + iRam00cdcd88),0), iVar3 != 0)) {
        func_0x009706dc();
      }
    }
    else if (param_2 == 0x26) {
      uStack_20 = FUN_00ea7038(iRam00cdcd94 + 0xcdcb44,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,1);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x2b) {
      uStack_20 = FUN_00ea7038(iRam00cdcd90 + 0xcdcb22,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,1);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x27) {
      uStack_20 = FUN_00ea7038(iRam00cdcd8c + 0xcdcb00,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,1);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x28) {
      uStack_20 = FUN_00ea7038(iRam00cdcd98 + 0xcdcb66,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
      uVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      uVar2 = func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
      func_0x009a3f54(uVar1,uVar2,iRam00cdcd9c + 0xcdcba6,0x3f800000,0x3fc00000,3,0xffffffff);
    }
    else if (param_2 == 0x29) {
      uStack_20 = FUN_00ea7038(iRam00cdcda4 + 0xcdcbda,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x2a) {
      uStack_20 = FUN_00ea7038(iRam00cdcda0 + 0xcdcbb8,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
    else if (param_2 == 0x2c) {
      uStack_20 = FUN_00ea7038(iRam00cdc6d8 + 0xcdc4e2,0xffffffff);
      func_0x00ec22c8(iVar4,&uStack_20,0,0);
      FUN_00ea7180(uStack_20);
    }
  }
  return;
}





static void auto_00cd5b6c(int param_1, undefined4 *param_2){
  int iVar1;
  int *piVar2;
  undefined1 auStack_80 [12];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [64];
  
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = param_2[2];
  *(undefined1 *)(param_1 + 0x143) = 1;
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    if ((char)piVar2[0x30] != '\0') {
      (**(code **)(*piVar2 + 0x48))(piVar2);
    }
    func_0x00e5644c(auStack_58,piVar2 + 0xf);
    func_0x00e57a70(auStack_58);
    func_0x00e57f54(auStack_58,auStack_80,param_1 + 0x10);
    uStack_5c = 0x3f800000;
    uStack_6c = uRam00cd5c08;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    func_0x00e5c250(&uStack_68,&uStack_74,auStack_80);
    iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x11c);
    if (iVar1 != 0) {
      func_0x00ee7028(iVar1,*(undefined4 *)(param_1 + 0x164),&uStack_68,0x3f800000);
    }
  }
  return;
}





static void auto_00cd8f7c(int param_1, int *param_2, int param_3, int param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iStack_1bc;
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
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
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  
  iVar8 = iRam00cd9170 + 0xcd8f90;
  if (param_2 == (int *)0x0) {
    return;
  }
  iStack_198 = *param_2;
  iStack_194 = param_2[1];
  iStack_190 = param_2[2];
  iStack_18c = param_2[3];
  func_0x01871e10(&iStack_188,param_2 + 4);
  iVar7 = iStack_194;
  iStack_184 = param_2[5];
  iStack_180 = param_2[6];
  iStack_17c = param_2[7];
  iStack_178 = param_2[8];
  iStack_174 = param_2[9];
  iStack_170 = param_2[10];
  iStack_16c = param_2[0xb];
  iStack_168 = param_2[0xc];
  iStack_164 = param_2[0xd];
  if (iStack_198 < 1) {
code_r0x00cd9056:
    iStack_1bc = *(int *)(iVar8 + iRam00cd9174);
    goto code_r0x00cd905e;
  }
  if (iStack_194 < 1) {
    if (iStack_190 == 4) {
      uVar10 = **(undefined4 **)(iVar8 + iRam00cd951c);
      func_0x018722e4(&iStack_1a8,iStack_188,&iStack_160);
      piVar3 = (int *)func_0x00736790(uVar10,&iStack_1a8,2);
      iStack_1bc = *(int *)(iVar8 + iRam00cd9504);
      if ((iStack_1a8 + -0xc != iStack_1bc) &&
         (iVar8 = func_0x018858cc(iStack_1a8 + -4,0xffffffff), iVar8 < 1)) {
        func_0x01871148(iStack_1a8 + -0xc,&iStack_128);
      }
      if (piVar3 == (int *)0x0) goto code_r0x00cd905e;
      piVar4 = (int *)func_0x01843798(0x260);
      func_0x00ec1a70();
code_r0x00cd90e0:
      func_0x00ec39d0(piVar4,piVar3);
      goto code_r0x00cd9252;
    }
    if (iStack_190 != 6) {
      if (iStack_190 != 7) goto code_r0x00cd9056;
      iVar7 = **(int **)(iVar8 + iRam00cd9178);
      if (iVar7 == 0) {
        iStack_1bc = *(int *)(iVar8 + iRam00cd9504);
        goto code_r0x00cd905e;
      }
      func_0x01871e10(&iStack_160,&iStack_188);
      piVar3 = (int *)func_0x0076e544(iVar7,&iStack_160,0,0xffffffff);
      iVar7 = iStack_160 + -0xc;
      iStack_1bc = *(int *)(iVar8 + iRam00cd9174);
      if ((iVar7 != iStack_1bc) && (iVar8 = func_0x018858cc(iStack_160 + -4,0xffffffff), iVar8 < 1))
      {
        func_0x01871148(iVar7,&iStack_128);
      }
      if (piVar3 == (int *)0x0) goto code_r0x00cd905e;
      piVar4 = (int *)func_0x01843798(0x260);
      func_0x00ec1a70();
      goto code_r0x00cd90e0;
    }
    puVar9 = *(undefined4 **)(iVar8 + iRam00cd96d8);
    uVar10 = *puVar9;
    func_0x01871e10(&iStack_1a4,&iStack_188);
    piVar4 = (int *)func_0x0075c188(uVar10,0,&iStack_1a4,0,0);
    iStack_1bc = *(int *)(iVar8 + iRam00cd96dc);
    if ((iStack_1a4 + -0xc != iStack_1bc) &&
       (iVar8 = func_0x018858cc(iStack_1a4 + -4,0xffffffff), iVar8 < 1)) {
      func_0x01871148(iStack_1a4 + -0xc,&iStack_128);
    }
    if (piVar4 == (int *)0x0) {
      uVar10 = *puVar9;
      func_0x01871e10(&iStack_1a0,&iStack_188);
      piVar4 = (int *)func_0x0075c188(uVar10,1,&iStack_1a0,0,0);
      if (iStack_1a0 + -0xc != iStack_1bc) {
        func_0x00cd3e38(iStack_1a0 + -0xc,&iStack_128);
      }
      if (piVar4 == (int *)0x0) {
        uVar10 = *puVar9;
        func_0x01871e10(&iStack_19c,&iStack_188);
        piVar4 = (int *)func_0x0075c188(uVar10,2,&iStack_19c,0,0);
        if (iStack_19c + -0xc != iStack_1bc) {
          func_0x00cd3e38(iStack_19c + -0xc,&iStack_128);
        }
        if (piVar4 == (int *)0x0) goto code_r0x00cd905e;
      }
    }
    func_0x00ec2200(piVar4,0,0xffffffff);
    if (piVar4 == (int *)0x0) goto code_r0x00cd905e;
  }
  else {
    iVar2 = func_0x00cd8ec0(param_1,iStack_194);
    if (iVar2 != 0) {
      iVar2 = (param_3 * 3 + param_4) * 4 + param_1;
      piVar3 = *(int **)(iVar2 + 100);
      if (piVar3 != (int *)0x0) {
        if (*(int *)(param_1 + 0x60) != 0) {
          func_0x00ec5f60();
          piVar3 = *(int **)(iVar2 + 100);
          if (piVar3 == (int *)0x0) goto code_r0x00cd9046;
        }
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(iVar2 + 100) = 0;
      }
code_r0x00cd9046:
      func_0x00cd8ce0(param_1,iVar7);
      goto code_r0x00cd9056;
    }
    iVar2 = func_0x00add6c8(**(undefined4 **)(iVar8 + iRam00cd917c),iVar7,0);
    func_0x00642448(&iStack_128,iRam00cd9180 + 0xcd9124,*(undefined4 *)(iVar2 + 0xec));
    piVar3 = (int *)func_0x006c58d8(**(undefined4 **)(iVar8 + iRam00cd9184),&iStack_128,0,0x200);
    if (((uintptr_t)(iVar7 + iRam00cd9188) < 2) || (iVar7 + iRam00cd918c == 0)) {
      func_0x00642448(&iStack_128,iRam00cd94fc + 0xcd91aa,*(undefined4 *)(iVar2 + 0xec),
                      2 - (uintptr_t)(iVar7 + iRam00cd94f8 == 0));
    }
    else if (*(int *)(iVar2 + 0xe8) == 0) {
      func_0x00642448(&iStack_128,iRam00cd9190 + 0xcd916c,*(undefined4 *)(iVar2 + 0xec));
    }
    else {
      func_0x00642448(&iStack_128,iRam00cd9518 + 0xcd9480,*(undefined4 *)(iVar2 + 0xec));
    }
    uVar10 = **(undefined4 **)(iVar8 + iRam00cd9500);
    iStack_160 = FUN_00ea7038(&iStack_128,0xffffffff);
    piVar4 = (int *)func_0x00ee42d0(uVar10,&iStack_160,0x200);
    FUN_00ea7180(iStack_160);
    if (piVar4 != (int *)0x0) {
      iStack_160 = FUN_00ea7038(iRam00cd9508 + 0xcd91f2,0xffffffff);
      func_0x00ed6d44(piVar3,&iStack_160,piVar4,0,0);
      FUN_00ea7180(iStack_160);
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    if (piVar3 == (int *)0x0) goto code_r0x00cd9056;
    piVar4 = (int *)func_0x01843798(0x260);
    func_0x00ec1a70();
    func_0x00ec39d0(piVar4,piVar3);
    iStack_1bc = *(int *)(iVar8 + iRam00cd9504);
code_r0x00cd9252:
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  iVar8 = (param_3 * 3 + param_4) * 4 + param_1;
  piVar3 = *(int **)(iVar8 + 100);
  if (piVar3 != (int *)0x0) {
    if (*(int *)(param_1 + 0x60) != 0) {
      func_0x00ec5f60();
      piVar3 = *(int **)(iVar8 + 100);
      if (piVar3 == (int *)0x0) goto code_r0x00cd9296;
    }
    (**(code **)(*piVar3 + 4))(piVar3);
    *(undefined4 *)(iVar8 + 100) = 0;
  }
code_r0x00cd9296:
  iStack_160 = 0x65;
  iStack_15c = 0;
  iStack_154 = 0;
  iStack_158 = 1;
  func_0x018722e4(&iStack_150,iRam00cd950c + 0xcd92b0,auStack_1b0);
  iStack_14c = 0;
  iStack_148 = 0;
  iStack_144 = 0;
  iStack_140 = 0;
  iStack_13c = 0;
  iStack_138 = 0;
  iStack_134 = 0x3f800000;
  iStack_130 = 0x3f800000;
  iStack_12c = 0x3f800000;
  iStack_128 = iStack_198;
  iStack_124 = iStack_194;
  iStack_120 = iStack_190;
  iStack_11c = iStack_18c;
  func_0x01871e10(&iStack_118,&iStack_188);
  iStack_114 = iStack_184;
  iStack_110 = iStack_180;
  iStack_10c = iStack_17c;
  iStack_108 = iStack_178;
  iStack_104 = iStack_174;
  iStack_100 = iStack_170;
  iStack_fc = iStack_16c;
  iStack_f8 = iStack_168;
  iStack_f4 = iStack_164;
  iStack_160 = iStack_128;
  iStack_15c = iStack_124;
  iStack_158 = iStack_120;
  iStack_154 = iStack_11c;
  func_0x01871e84(&iStack_150,&iStack_118);
  iStack_13c = iStack_104;
  iStack_14c = iStack_114;
  iStack_138 = iStack_100;
  iStack_148 = iStack_110;
  iStack_134 = iStack_fc;
  iStack_144 = iStack_10c;
  iStack_140 = iStack_108;
  iStack_130 = iStack_f8;
  iStack_12c = iStack_f4;
  if (iStack_128 == iRam00cd9510) {
    iStack_148 = iStack_110 + -0x19;
    iStack_144 = iStack_10c + -0xf;
    iStack_160 = 0x69;
  }
  if ((iStack_118 + -0xc != iStack_1bc) &&
     (iVar7 = func_0x018858cc(iStack_118 + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iStack_118 + -0xc,&iStack_19c);
  }
  iVar1 = iStack_138;
  iVar2 = iStack_13c;
  iVar7 = iStack_160;
  uVar10 = func_0x01885094(iStack_140);
  uVar5 = func_0x01885094(iVar2);
  uVar6 = func_0x01885094(iVar1);
  func_0x00e97d08(piVar4,1,uVar10,uVar5,uVar6);
  uVar5 = func_0x01885094(iStack_148);
  uVar6 = func_0x01885094(iStack_144);
  uVar10 = func_0x01885094(iStack_14c);
  func_0x01885140(uVar10,uRam00cd9514);
  iVar2 = func_0x0188556c();
  uVar10 = uRam00cd9514;
  piVar4[2] = iVar2;
  func_0x01885140(uVar5,uVar10);
  iVar2 = func_0x0188556c();
  uVar10 = uRam00cd9514;
  piVar4[3] = iVar2;
  func_0x01885140(uVar6,uVar10);
  iVar2 = func_0x0188556c();
  piVar4[4] = iVar2;
  (**(code **)(*piVar4 + 0x44))(piVar4);
  piVar4[0xb] = iStack_164;
  piVar4[9] = iStack_16c;
  piVar4[10] = iStack_168;
  (**(code **)(*piVar4 + 0x44))(piVar4);
  iVar2 = piVar4[0x61];
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x228) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x22c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x230) = 0;
    *(undefined4 *)(iVar2 + 0x234) = 0;
  }
  *(int **)(iVar8 + 100) = piVar4;
  *(int *)(iVar8 + 0xac) = iVar7;
  if (((*(int *)(param_1 + 0x48) != 0) && (*(char *)(*(int *)(param_1 + 0x48) + 0xc3) != '\0')) &&
     (*(int *)(param_1 + 0x60) != 0)) {
    func_0x00ec6c0c(*(int *)(param_1 + 0x60),iVar7,piVar4,0,0);
  }
  if ((iStack_150 + -0xc != iStack_1bc) &&
     (iVar8 = func_0x018858cc(iStack_150 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iStack_150 + -0xc,&iStack_128);
  }
code_r0x00cd905e:
  if ((iStack_188 + -0xc != iStack_1bc) &&
     (iVar8 = func_0x018858cc(iStack_188 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iStack_188 + -0xc,&iStack_128);
  }
  return;
}





static void auto_00cd4124(int param_1){
  undefined1 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 uStack00000000;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  undefined1 uStack0000011c;
  undefined1 uStack00000120;
  undefined1 uStack00000124;
  undefined1 uStack00000128;
  undefined1 uStack0000012c;
  undefined1 uStack00000130;
  undefined1 uStack00000132;
  int aiStack_224 [128];
  
  iVar4 = iRam00cd44ac;
  iVar10 = *(int *)(param_1 + 0x188);
  iVar7 = iRam00cd44ac + 0x200;
  iVar6 = iRam00cd44ac + 0x200;
  *(int *)((intptr_t)aiStack_224 + iRam00cd44ac + 0x218) = param_1;
  *(int *)(&uStack00000008 + iRam00cd44ac) = iRam00cd44b0 + 0xcd4140;
  *(int *)((intptr_t)aiStack_224 + iRam00cd44ac + 0x208) = iVar10;
  if (iVar10 != 0) {
    puVar11 = *(undefined4 **)(iRam00cd44b0 + 0xcd4140 + iRam00cd44b4);
    *(undefined4 **)((intptr_t)aiStack_224 + iRam00cd44ac + 0x21c) = puVar11;
    uVar12 = *puVar11;
    *(undefined4 *)((intptr_t)aiStack_224 + iRam00cd44ac + 0x208) = uVar12;
    piVar5 = (int *)func_0x00ee42d0(uVar12,param_1 + 0x188,0x200);
    uVar12 = *(undefined4 *)(param_1 + 0x188);
    iVar10 = func_0x006424f0(uVar12,iRam00cd44b8 + 0xcd416c);
    if ((iVar10 == 0) && (*(char *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x1c3) == '\0')) {
      uVar13 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x48);
      uVar12 = FUN_00ea7038(iRam00cd4a18 + 0xcd48ce,0xffffffff);
      *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar6) = 0;
      func_0x00ed6d44(uVar13,&uStack0000011c + iVar4,piVar5,iRam00cd4a1c + 0xcd48e4);
      FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    }
    else {
      iVar6 = func_0x006424f0(uVar12,iRam00cd44bc + 0xcd417e);
      if ((iVar6 == 0) || (piVar5 == (int *)0x0)) {
        puVar11 = (undefined4 *)(&uStack0000011c + iVar4);
      }
      else {
        puVar11 = (undefined4 *)(&uStack0000011c + iVar4);
        if ((char)piVar5[0x13] == '\0') {
          uVar12 = *(undefined4 *)(iRam00cd48b0 + 0xcd4838);
          uVar13 = *(undefined4 *)(iRam00cd48b0 + 0xcd483c);
          *puVar11 = *(undefined4 *)(iRam00cd48b0 + 0xcd4834);
          *(undefined4 *)(&uStack00000120 + iVar4) = uVar12;
          *(undefined4 *)(&uStack00000124 + iVar4) = uVar13;
          uVar12 = *(undefined4 *)(iRam00cd48b0 + 0xcd4844);
          *(undefined4 *)(&uStack00000128 + iVar4) = *(undefined4 *)(iRam00cd48b0 + 0xcd4840);
          *(undefined4 *)(&uStack0000012c + iVar4) = uVar12;
          *(undefined2 *)(&uStack00000130 + iVar4) = *(undefined2 *)(iRam00cd48b0 + 0xcd4848);
          (&uStack00000132)[iVar4] = *(undefined1 *)(iRam00cd48b0 + 0xcd484a);
          uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
          uVar12 = FUN_00ea7038(puVar11,0xffffffff);
          *(undefined4 *)(&uStack0000001c + iVar4) = uVar12;
          piVar5 = (int *)func_0x00ee42d0(uVar13,&uStack0000001c + iVar4,0x200);
          FUN_00ea7180(*(undefined4 *)(&uStack0000001c + iVar4));
        }
      }
      uVar13 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x48);
      uVar12 = FUN_00ea7038(iRam00cd44c0 + 0xcd41a4,0xffffffff);
      *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar7) = 0;
      func_0x00ed6d44(uVar13,puVar11,piVar5);
      FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  iVar6 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
  uVar12 = *(undefined4 *)(iVar6 + 0x48);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = uVar12;
  iVar7 = func_0x00ed75b0(uVar12,iRam00cd44c4 + 0xcd41d4);
  *(int *)(iVar6 + 0x194) = iVar7;
  if ((iVar7 != 0) && (*(char *)(iVar6 + 0x147) != '\0')) {
    puVar1 = &uStack0000001c + iVar4;
    func_0x00642448(puVar1,iRam00cd44c8 + 0xcd4202,*(undefined4 *)(iVar6 + 400));
    puVar11 = (undefined4 *)(&uStack0000011c + iVar4);
    uVar13 = **(undefined4 **)(*(int *)(&uStack00000008 + iVar4) + iRam00cd44b4);
    *(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c) =
         *(undefined4 **)(*(int *)(&uStack00000008 + iVar4) + iRam00cd44b4);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    iVar7 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x210) = iVar7;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    func_0x00642448(puVar1,iRam00cd44cc + 0xcd4240,*(undefined4 *)(iVar6 + 400));
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(&uStack00000000 + iVar4) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    *(undefined4 *)(&uStack00000004 + iVar4) = 0;
    *(uint *)((intptr_t)aiStack_224 + iVar4 + 0x220) = (uintptr_t)(iVar7 != 0) * 0x1000000;
    while( true ) {
      uVar12 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x48);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = uVar12;
      uVar8 = func_0x00ed67dc(uVar12);
      if (uVar8 <= *(uint *)(&uStack00000004 + iVar4)) break;
      uVar12 = *(undefined4 *)(&uStack00000004 + iVar4);
      uVar8 = 0;
      uVar13 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x48);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = uVar13;
      iVar7 = func_0x00ed67f0(uVar13,uVar12);
      iVar6 = *(int *)(iVar7 + 8);
      if (*(int *)(iVar7 + 0xc) - iVar6 >> 2 != 0) {
        do {
          piVar5 = *(int **)(uVar8 * 4 + iVar6);
          uVar13 = *(undefined4 *)(*piVar5 + 0x28);
          uVar12 = FUN_00ea7038(iRam00cd44d4 + 0xcd4326,0xffffffff);
          *puVar11 = uVar12;
          iVar6 = func_0x00e74488(uVar13,puVar11);
          FUN_00ea7180(*puVar11);
          if ((((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) &&
              (iVar6 = func_0x006424f0(*(int *)(iVar6 + 8),iRam00cd44d8 + 0xcd434c), iVar6 != 0)) &&
             (*(int *)((intptr_t)aiStack_224 + iVar4 + 0x220) != 0)) {
            if ((int *)piVar5[1] != (int *)0x0) {
              (**(code **)(*(int *)piVar5[1] + 4))();
              piVar5[1] = 0;
            }
            func_0x0064240c(puVar11,0,0x100);
            *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) =
                 *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x210) + 8);
            puVar1 = &uStack0000000c + iVar4;
            *(undefined1 **)((intptr_t)aiStack_224 + iVar4 + 0x214) = puVar1;
            uVar12 = *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208);
            *(undefined4 *)(&uStack0000000c + iVar4) = uVar12;
            func_0x00ea7150(uVar12);
            iVar6 = func_0x00ea721c(puVar1);
            puVar14 = (undefined4 *)(&uStack00000010 + iVar4);
            func_0x00ea7230(puVar14,puVar1,0,iVar6 + -4);
            iVar6 = func_0x00ea732c(puVar14,0);
            if (iVar6 != 0) {
              FUN_00ea7180(*(undefined4 *)(&uStack00000010 + iVar4));
              FUN_00ea7180(*(undefined4 *)(&uStack0000000c + iVar4));
              return;
            }
            func_0x00642448(puVar11,iRam00cd44dc + 0xcd43ba,*puVar14);
            uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
            uVar12 = FUN_00ea7038(puVar11,0xffffffff);
            puVar2 = (undefined4 *)(&uStack00000018 + iVar4);
            *(undefined4 *)(&uStack00000018 + iVar4) = uVar12;
            piVar9 = (int *)func_0x00ee42d0(uVar13,puVar2,0x200);
            FUN_00ea7180(*(undefined4 *)(&uStack00000018 + iVar4));
            if (piVar9 == (int *)0x0) {
              func_0x00642448(puVar11,iRam00cd487c + 0xcd44fc,*puVar14);
              uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
              uVar12 = FUN_00ea7038(puVar11,0xffffffff);
              *puVar2 = uVar12;
              piVar9 = (int *)func_0x00ee42d0(uVar13,puVar2,0x200);
              FUN_00ea7180(*puVar2);
              if (piVar9 == (int *)0x0) {
                *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c) = 0;
                *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = 0;
              }
              else {
                *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c) = 1;
                *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = 1;
              }
            }
            else {
              *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c) = 0;
              *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = 1;
            }
            uVar12 = FUN_00ea7038(iRam00cd44e0 + 0xcd43fe,0xffffffff);
            *puVar2 = uVar12;
            iVar6 = func_0x01843798(0x180);
            func_0x00e755e8(iVar6,puVar2,0);
            piVar5[1] = iVar6;
            FUN_00ea7180(*puVar2);
            if (iVar7 != *(int *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x194)) {
              func_0x00e747d8(piVar5[1],2);
            }
            iVar6 = piVar5[1];
            uVar12 = FUN_00ea7038(iRam00cd44e4 + 0xcd443e,0xffffffff);
            *puVar2 = uVar12;
            func_0x00e74ce4(iVar6,puVar2,*(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x210),0);
            FUN_00ea7180(*puVar2);
            iVar6 = piVar5[1];
            uVar12 = FUN_00ea7038(iRam00cd44e8 + 0xcd4462,0xffffffff);
            *puVar2 = uVar12;
            func_0x00e74ce4(iVar6,puVar2,*(undefined4 *)(&uStack00000000 + iVar4),0);
            FUN_00ea7180(*puVar2);
            if (*(int *)((intptr_t)aiStack_224 + iVar4 + 0x208) != 0) {
              *(undefined4 *)(&uStack00000014 + iVar4) = 0x3f800000;
              iVar6 = piVar5[1];
              uVar12 = FUN_00ea7038(iRam00cd44ec + 0xcd4492,0xffffffff);
              *puVar2 = uVar12;
              func_0x00e74ca8(iVar6,puVar2,&uStack00000014 + iVar4);
              FUN_00ea7180(*puVar2);
            }
            if (*(int *)((intptr_t)aiStack_224 + iVar4 + 0x20c) != 0) {
              *(undefined1 *)(piVar5[1] + 0x142) = 1;
            }
            if (piVar9 != (int *)0x0) {
              iVar6 = piVar5[1];
              uVar12 = FUN_00ea7038(iRam00cd44d0 + 0xcd42ca,0xffffffff);
              *puVar2 = uVar12;
              func_0x00e74ce4(iVar6,puVar2,piVar9,0);
              FUN_00ea7180(*puVar2);
              func_0x00e74634(piVar5[1],0x19);
              (**(code **)(*piVar9 + 4))(piVar9);
            }
            FUN_00ea7180(*puVar14);
            FUN_00ea7180(**(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x214));
          }
          iVar6 = *(int *)(iVar7 + 8);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uintptr_t)(*(int *)(iVar7 + 0xc) - iVar6 >> 2));
      }
      *(int *)(&uStack00000004 + iVar4) = *(int *)(&uStack00000004 + iVar4) + 1;
    }
    piVar5 = *(int **)((intptr_t)aiStack_224 + iVar4 + 0x210);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    if (*(int *)(&uStack00000000 + iVar4) != 0) {
      (**(code **)(**(int **)(&uStack00000000 + iVar4) + 4))();
    }
    iVar7 = *(int *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x194);
  }
  if (iVar7 != 0) {
    uVar12 = func_0x00e7e8f4(1);
    iVar7 = *(int *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x194);
    puVar11 = *(undefined4 **)(iVar7 + 8);
    if (*(int *)(iVar7 + 0xc) - (intptr_t)puVar11 >> 2 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(0xff,0xcd486a);
      (*pcVar3)();
    }
    iVar7 = func_0x00e74488(*(undefined4 *)(*(int *)*puVar11 + 0x28),uVar12);
    if (iVar7 != 0) {
      uVar13 = *(undefined4 *)(iVar7 + 8);
      uVar12 = func_0x00642430(uVar13);
      iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 400;
      func_0x0187157c(iVar7,uVar13,uVar12);
      uVar12 = func_0x01870bf8(iVar7,0x2f,0xffffffff);
      func_0x01871f40(&uStack0000011c + iVar4,iVar7,0,uVar12);
      func_0x01870a48(iVar7,&uStack0000011c + iVar4);
      iVar6 = *(int *)(&uStack0000011c + iVar4);
      iVar7 = *(int *)(*(int *)(&uStack00000008 + iVar4) + iRam00cd4880);
      iVar10 = iVar6 + -0xc;
      *(int *)((intptr_t)aiStack_224 + iVar4 + 0x208) = iVar7;
      if ((iVar10 != iVar7) && (iVar7 = func_0x018858cc(iVar6 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iVar10,&uStack00000018 + iVar4);
      }
    }
    uVar12 = func_0x01843874(0x20);
    iVar7 = iRam00cd4884;
    iVar6 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    *(undefined4 *)(iVar6 + 0x50) = uVar12;
    puVar1 = &uStack0000001c + iVar4;
    func_0x00642448(puVar1,iVar7 + 0xcd45fc,*(undefined4 *)(iVar6 + 400));
    iVar7 = *(int *)(&uStack00000008 + iVar4);
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar6;
    uVar13 = **(undefined4 **)(iVar7 + iRam00cd4888);
    puVar14 = *(undefined4 **)(iVar6 + 0x50);
    *(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c) = *(undefined4 **)(iVar7 + iRam00cd4888);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    puVar11 = (undefined4 *)(&uStack0000011c + iVar4);
    *puVar11 = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *puVar14 = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd488c + 0xcd463c,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 4) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd4890 + 0xcd4676,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 8) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd4894 + 0xcd46b0,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 0xc) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd4898 + 0xcd46ea,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 0x10) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd489c + 0xcd4724,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 0x14) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd48a0 + 0xcd475e,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 0x18) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    func_0x00642448(puVar1,iRam00cd48a4 + 0xcd4798,*(undefined4 *)(iVar7 + 400));
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) = iVar7;
    uVar13 = **(undefined4 **)((intptr_t)aiStack_224 + iVar4 + 0x21c);
    iVar7 = *(int *)(iVar7 + 0x50);
    uVar12 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    uVar12 = func_0x00ee42d0(uVar13,puVar11,0x200);
    *(undefined4 *)(iVar7 + 0x1c) = uVar12;
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    iVar7 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x218);
    if (*(int *)(*(int *)(iVar7 + 0x50) + 8) != 0) {
      uVar13 = *(undefined4 *)(iVar7 + 0x194);
      uVar12 = FUN_00ea7038(iRam00cd48a8 + 0xcd47dc,0xffffffff);
      iVar7 = *(int *)(iVar7 + 0x50);
      *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
      func_0x00ed3fe4(uVar13,puVar11,*(undefined4 *)(iVar7 + 8));
      FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
    }
    uVar13 = *(undefined4 *)(*(int *)((intptr_t)aiStack_224 + iVar4 + 0x218) + 0x194);
    uVar12 = FUN_00ea7038(iRam00cd48ac + 0xcd4804,0xffffffff);
    *(undefined4 *)(&uStack0000011c + iVar4) = uVar12;
    func_0x00ed3fe4(uVar13,puVar11,0);
    FUN_00ea7180(*(undefined4 *)(&uStack0000011c + iVar4));
  }
  return;
}





static void auto_00cd66a0(int param_1, int *param_2, int param_3){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar1 = (int *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
  uVar2 = func_0x01885094(*param_2 - *piVar1);
  uVar3 = func_0x01885094(param_2[1] - piVar1[1]);
  uVar4 = func_0x01885094(param_2[2] - piVar1[2]);
  uStack_2c = uVar2;
  uStack_28 = uVar3;
  uStack_24 = uVar4;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar5 = func_0x01885520(uVar2,uRam00cd6794);
  if (iVar5 == 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
  }
  else {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uStack_2c = func_0x01885140(uVar2,uStack_2c);
    uStack_28 = func_0x01885140(uVar2,uStack_28);
    uStack_24 = func_0x01885140(uVar2,uStack_24);
  }
  func_0x00997c7c(&uStack_34,auStack_30,&uStack_2c);
  piVar1 = *(int **)(param_1 + 0x48);
  if ((param_3 != 0) && (piVar1 != (int *)0x0)) {
    func_0x00e5c360(piVar1 + 5,uStack_34,0,0);
    (**(code **)(*piVar1 + 0x44))(piVar1);
  }
  func_0x00cd668c(param_1,uStack_34);
  return;
}





static void auto_00cd4a9c(int param_1, int param_2, uint param_3, int param_4){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = iRam00cd4c84 + 0xcd4ab6;
  if (param_2 == 0) {
    if (*(int **)(param_1 + 0x120) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x120) + 4))();
      *(undefined4 *)(param_1 + 0x120) = 0;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x120);
    if (iVar4 == 0) {
      if (param_4 - 1U < 2) {
        puVar3 = *(undefined4 **)(iVar2 + iRam00cd4c90);
        uStack_2c = *puVar3;
        uStack_28 = puVar3[1];
        uStack_24 = puVar3[2];
        iVar4 = func_0x01843798(0x1bc);
        func_0x00ee8f18(iVar4,0x1c,uRam00cd4c94,uRam00cd4cc8,uRam00cd4cbc,uRam00cd4cc0,1,0,
                        iRam00cd4cc4 + 0xcd4c66,param_4,&uStack_2c);
      }
      else if (*(int *)(param_1 + 0x110) < 1) {
        puVar3 = *(undefined4 **)(iVar2 + iRam00cd4c90);
        uStack_2c = *puVar3;
        uStack_28 = puVar3[1];
        uStack_24 = puVar3[2];
        iVar4 = func_0x01843798(0x1bc);
        func_0x00ee8f18(iVar4,0x10,uRam00cd4cb0,uRam00cd4cb8,uRam00cd4ca8,uRam00cd4cac,1,0,
                        iRam00cd4cb4 + 0xcd4c16,param_4,&uStack_2c);
      }
      else {
        puVar3 = *(undefined4 **)(iVar2 + iRam00cd4c90);
        uStack_2c = *puVar3;
        uStack_28 = puVar3[1];
        uStack_24 = puVar3[2];
        iVar4 = func_0x01843798(0x1bc);
        func_0x00ee8f18(iVar4,0x10,uRam00cd4c9c,uRam00cd4ca4,uRam00cd4c94,uRam00cd4c98,1,0,
                        iRam00cd4ca0 + 0xcd4baa,param_4,&uStack_2c);
      }
      *(int *)(param_1 + 0x120) = iVar4;
    }
    if (param_3 == uRam00cd4c88) {
      param_3 = 0;
    }
    else if (0 < (intptr_t)param_3) {
      *(undefined1 *)(iVar4 + 0x126) = 1;
      iVar4 = *(int *)(param_1 + 0x120);
    }
    uVar1 = func_0x00642430(param_2);
    func_0x0187157c(iVar4 + 0x114,param_2,uVar1);
    if (((*(int **)(param_1 + 0x3c) != (int *)0x0) &&
        (iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x140))(), iVar2 != 0x3e)) &&
       (param_3 < 7)) {
      if (param_4 - 1U < 2) {
        func_0x00ee91d4(*(undefined4 *)(param_1 + 0x120),0xf6,0xde,0x99);
      }
      else {
        iVar2 = iRam00cd4c8c + 0xcd4b1c + param_3 * 3;
        func_0x00ee91d4(*(undefined4 *)(param_1 + 0x120),
                        *(undefined1 *)(param_3 * 3 + iRam00cd4c8c + 0xcd4b1c),
                        *(undefined1 *)(iVar2 + 1),*(undefined1 *)(iVar2 + 2));
      }
    }
    func_0x00ee923c(*(undefined4 *)(param_1 + 0x120),param_4);
  }
  return;
}





static void auto_00cda9f4(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  iVar4 = iRam00cdab54 + 0xcdaa06;
  if ((*(int *)(param_1 + 0x3c) == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    *(undefined4 *)(param_1 + 0x2c8) = param_2;
  }
  else {
    iVar1 = func_0x018414c4(*(int *)(param_1 + 0x3c),*(undefined4 *)(iVar4 + iRam00cdab58),
                            *(undefined4 *)(iVar4 + iRam00cdab5c),0,
                            *(undefined4 *)(iVar4 + iRam00cdab58),
                            *(undefined4 *)(iVar4 + iRam00cdab5c));
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x210) != 0)) &&
       (((iVar2 = func_0x01870f5c(*(int *)(iVar1 + 0x210) + 0x18,iRam00cdab60 + 0xcdaa48),
         iVar2 == 0 ||
         (iVar2 = func_0x01870f5c(*(int *)(iVar1 + 0x210) + 0x18,iRam00cdab7c + 0xcdaaf8),
         iVar2 == 0)) ||
        (iVar2 = func_0x01870f5c(*(int *)(iVar1 + 0x210) + 0x18,iRam00cdab80 + 0xcdab0a), iVar2 == 0
        )))) {
      func_0x01871e10(&iStack_128,*(int *)(iVar1 + 0x210) + 0x18);
      iVar1 = func_0x01870f5c(&iStack_128,iRam00cdab64 + 0xcdaa68);
      if (iVar1 == 0) {
        func_0x0187157c(&iStack_128,iRam00cdab68 + 0xcdaa76,6);
      }
      func_0x00642448(auStack_120,iRam00cdab6c + 0xcdaa86,iStack_128,param_2);
      iVar1 = func_0x00ee39cc(**(undefined4 **)(iVar4 + iRam00cdab70));
      if (iVar1 == 0) {
        uVar5 = 0x200;
      }
      else {
        uVar5 = 0xa00;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      uStack_124 = FUN_00ea7038(iRam00cdab74 + 0xcdaaaa,0xffffffff);
      func_0x00ed6ac0(uVar3,&uStack_124,auStack_120,uVar5);
      FUN_00ea7180(uStack_124);
      *(undefined4 *)(param_1 + 0x2c8) = 0;
      iVar4 = *(int *)(iVar4 + iRam00cdab78);
      if ((iStack_128 + -0xc != iVar4) &&
         (iVar4 = func_0x018858cc(iStack_128 + -4,0xffffffff,iVar4,iStack_128,iVar4), iVar4 < 1)) {
        func_0x01871148(iStack_128 + -0xc,&uStack_124);
      }
    }
  }
  return;
}





static void auto_00cda65c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10){
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 uStack00000000;
  undefined1 uStack00000114;
  int aiStack_224 [128];
  
  iVar4 = iRam00cda9ac;
  iVar9 = iRam00cda9ac + 0x200;
  iVar14 = iRam00cda9ac + 0x200;
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00cda9ac + 0x20c) = param_4;
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar10 = iRam00cda9b0 + 0xcda67a;
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00cda9ac + 0x210) = param_3;
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    uVar7 = func_0x00642430(param_2);
    func_0x0187157c(param_1 + 700,param_2,uVar7);
    *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c);
    *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x210);
    return;
  }
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00cda9ac + 0x214) = *(undefined4 *)(iVar10 + iRam00cda9b4);
  uVar7 = *(undefined4 *)(iVar10 + iRam00cda9b8);
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00cda9ac + 0x218) = uVar7;
  piVar6 = (int *)func_0x018414c4(iVar5,*(undefined4 *)((intptr_t)aiStack_224 + iRam00cda9ac + 0x214),
                                  uVar7,0);
  if (piVar6 == (int *)0x0) {
    return;
  }
  if (piVar6[0x84] == 0) {
    return;
  }
  iVar5 = func_0x01870f5c(piVar6[0x84] + 0x18,iRam00cda9bc + 0xcda6be);
  if (((iVar5 != 0) &&
      (iVar5 = func_0x01870f5c(piVar6[0x84] + 0x18,iRam00cda9e8 + 0xcda8a8), iVar5 != 0)) &&
     (iVar5 = func_0x01870f5c(piVar6[0x84] + 0x18,iRam00cda9ec + 0xcda8bc), iVar5 != 0)) {
    return;
  }
  pcVar11 = *(code **)(*piVar6 + 0x240);
  pcVar8 = *(code **)(iVar10 + iRam00cda9c0);
  *(code **)((intptr_t)aiStack_224 + iVar4 + 0x214) = pcVar8;
  if (pcVar11 == pcVar8) {
    if ((int *)piVar6[0x84] != (int *)0x0) {
      iVar5 = *(int *)piVar6[0x84];
      goto code_r0x00cda6ec;
    }
code_r0x00cda6f4:
    iVar5 = 7;
  }
  else {
    iVar5 = (*pcVar11)(piVar6);
code_r0x00cda6ec:
    if (iVar5 != iRam00cda9c4) goto code_r0x00cda6f4;
    iVar5 = 4;
  }
  *(int **)((intptr_t)aiStack_224 + iVar4 + 0x218) = piVar6;
  iVar12 = iRam00cda9c8 + 0xcda706;
  iVar15 = 1;
  puVar1 = &param_10 + iVar4;
  puVar2 = (undefined4 *)(&uStack00000114 + iVar4);
  *(int *)((intptr_t)aiStack_224 + iVar4 + 0x21c) = iVar10;
  do {
    func_0x00642448(puVar1,iVar12,param_2,iVar15);
    uVar16 = *(undefined4 *)(param_1 + 0x48);
    uVar7 = FUN_00ea7038(puVar1,0xffffffff);
    *puVar2 = uVar7;
    func_0x00ed687c(uVar16,puVar2,0);
    iVar15 = iVar15 + 1;
    FUN_00ea7180(*puVar2);
  } while (iVar15 != iVar5);
  piVar6 = *(int **)((intptr_t)aiStack_224 + iVar4 + 0x218);
  iVar5 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x21c);
  if (*(code **)(*piVar6 + 0x240) == *(code **)((intptr_t)aiStack_224 + iVar4 + 0x214)) {
    if ((int *)piVar6[0x84] == (int *)0x0) goto code_r0x00cda774;
    iVar10 = *(int *)piVar6[0x84];
  }
  else {
    iVar10 = (**(code **)(*piVar6 + 0x240))(piVar6);
  }
  if (iVar10 == iRam00cda9cc) {
    *(int *)((intptr_t)aiStack_224 + iVar4 + 0x20c) = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x20c) + 3;
  }
code_r0x00cda774:
  if (((short)piVar6[0xbc] == 0) && (iVar10 = func_0x0068344c(piVar6,0), iVar10 == 0)) {
    func_0x00642448(puVar1,iRam00cda9f0 + 0xcda926,param_2,
                    *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c));
    uVar16 = *(undefined4 *)(param_1 + 0x48);
    uVar7 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&uStack00000114 + iVar4) = uVar7;
    func_0x00ed687c(uVar16,puVar2,1);
    FUN_00ea7180(*(undefined4 *)(&uStack00000114 + iVar4));
  }
  iVar10 = (intptr_t)aiStack_224 + iVar4 + 0x220;
  func_0x01871e10(iVar10,piVar6[0x84] + 0x18);
  iVar12 = func_0x01870f5c(iVar10,iRam00cda9d0 + 0xcda79c);
  if (iVar12 == 0) {
    func_0x0187157c(iVar10,iRam00cda9d4 + 0xcda7aa,6);
  }
  func_0x00642448(puVar2,iRam00cda9d8 + 0xcda7ba,*(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x220),
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c));
  iVar10 = func_0x00ee39cc(**(undefined4 **)(iVar5 + iRam00cda9dc));
  if (iVar10 == 0) {
    uVar7 = 0x200;
  }
  else {
    uVar7 = 0xa00;
  }
  uVar13 = *(undefined4 *)(param_1 + 0x48);
  uVar16 = FUN_00ea7038(puVar1,0xffffffff);
  puVar3 = &param_6 + iVar4;
  *(undefined4 *)(&param_6 + iVar4) = uVar16;
  func_0x00ed6ac0(uVar13,puVar3,puVar2,uVar7);
  FUN_00ea7180(*(undefined4 *)(&param_6 + iVar4));
  if (*(int *)((intptr_t)aiStack_224 + iVar4 + 0x210) == 0) {
    uVar13 = *(undefined4 *)(param_1 + 0x48);
    uVar16 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&param_6 + iVar4) = uVar16;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar14) = 0;
    func_0x00ed6978(uVar13,puVar3,puVar2,uVar7);
    FUN_00ea7180(*(undefined4 *)(&param_6 + iVar4));
  }
  else {
    uVar16 = *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x210);
    *(undefined4 *)(&param_6 + iVar4) = 0x3f800000;
    *(undefined4 *)(&param_7 + iVar4) = 0x3f800000;
    *(undefined4 *)(&param_8 + iVar4) = 0x3f800000;
    *(undefined4 *)(&param_9 + iVar4) = 0x3f800000;
    func_0x00e54170(puVar3,uVar16);
    uVar13 = *(undefined4 *)(param_1 + 0x48);
    uVar16 = FUN_00ea7038(puVar1,0xffffffff);
    *(undefined4 *)(&param_5 + iVar4) = uVar16;
    *(undefined1 **)((intptr_t)aiStack_224 + iVar9) = puVar3;
    func_0x00ed6978(uVar13,&param_5 + iVar4,puVar2,uVar7);
    FUN_00ea7180(*(undefined4 *)(&param_5 + iVar4));
  }
  func_0x0187157c(param_1 + 700,iRam00cda9e0 + 0xcda842,0);
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  iVar14 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x220);
  iVar10 = iVar14 + -0xc;
  iVar9 = *(int *)(iVar5 + iRam00cda9e4);
  *(int *)((intptr_t)aiStack_224 + iVar4 + 0x20c) = iVar9;
  if ((iVar10 != iVar9) && (iVar9 = func_0x018858cc(iVar14 + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar10,puVar3);
  }
  return;
}





static void auto_00cdbe74(int param_1, char *param_2, undefined4 param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint *puStack_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  uint *puStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x48);
  iVar3 = iRam00cdc064 + 0xcdbe8a;
  if (iVar5 != 0) {
    iStack_30 = FUN_00ea7038(param_2,0xffffffff);
    func_0x00ed687c(iVar5,&iStack_30,param_3);
    FUN_00ea7180(iStack_30);
    return;
  }
  if (param_2 == (char *)0x0) {
    return;
  }
  if (*param_2 == '\0') {
    return;
  }
  func_0x018722e4(&puStack_34,param_2,auStack_3c);
  puVar9 = puStack_34;
  iVar10 = param_1 + 0x1fc;
  iVar5 = iVar10;
  if (*(int *)(param_1 + 0x200) != 0) {
    puStack_44 = puStack_34 + -3;
    uVar8 = *puStack_44;
    iVar2 = *(int *)(param_1 + 0x200);
    do {
      uVar7 = *(uint *)(*(int *)(iVar2 + 0x10) + -0xc);
      uVar4 = uVar7;
      if (uVar8 < uVar7) {
        uVar4 = uVar8;
      }
      iVar1 = func_0x006423b8(*(int *)(iVar2 + 0x10),puVar9,uVar4);
      if (iVar1 == 0) {
        iVar1 = uVar7 - uVar8;
      }
      if (iVar1 < 0) {
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
        iVar5 = iVar2;
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if (iVar10 != iVar5) {
      uVar7 = *(uint *)(*(int *)(iVar5 + 0x10) + -0xc);
      uVar4 = uVar7;
      if (uVar8 < uVar7) {
        uVar4 = uVar8;
      }
      iVar2 = func_0x006423b8(puVar9,*(int *)(iVar5 + 0x10),uVar4);
      if (iVar2 == 0) {
        iVar2 = uVar8 - uVar7;
      }
      if (-1 < iVar2) {
        puVar6 = *(uint **)(iVar3 + iRam00cdc068);
        goto code_r0x00cdbf52;
      }
    }
  }
  iVar1 = func_0x01843798(0x18);
  puVar9 = puStack_34;
  iVar2 = iRam00cdc068;
  *(uint **)(iVar1 + 0x10) = puStack_34;
  puVar6 = *(uint **)(iVar3 + iVar2);
  puStack_34 = puVar6 + 3;
  *(undefined1 *)(iVar1 + 0x14) = 0;
  func_0x00740bb8(&iStack_30,param_1 + 0x1f8,iVar5,iVar1 + 0x10);
  if (iStack_2c == 0) {
    if ((puVar9 + -3 != puVar6) && (iVar3 = func_0x018858cc(puVar9 + -1,0xffffffff), iVar3 < 1)) {
      func_0x01871148(puVar9 + -3,auStack_38);
    }
    func_0x018414b4(iVar1);
    iVar5 = iStack_30;
  }
  else {
    if ((iStack_30 == 0) && (iVar10 != iStack_2c)) {
      uVar4 = puVar9[-3];
      uVar7 = *(uint *)(*(int *)(iStack_2c + 0x10) + -0xc);
      uVar8 = uVar7;
      if (uVar4 < uVar7) {
        uVar8 = uVar4;
      }
      uVar8 = func_0x006423b8(puVar9,*(int *)(iStack_2c + 0x10),uVar8);
      if (uVar8 == 0) {
        uVar8 = uVar4 - uVar7;
      }
      uVar8 = uVar8 >> 0x1f;
    }
    else {
      uVar8 = 1;
    }
    func_0x0185ec2c(uVar8,iVar1,iStack_2c,iVar10);
    *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + 1;
    iVar5 = iVar1;
  }
  puStack_44 = puStack_34 + -3;
  puVar9 = puStack_34;
code_r0x00cdbf52:
  *(char *)(iVar5 + 0x14) = (char)param_3;
  if ((puStack_44 != puVar6) && (iVar3 = func_0x018858cc(puVar9 + -1,0xffffffff), iVar3 < 1)) {
    func_0x01871148(puStack_44,auStack_38);
  }
  return;
}





static void auto_00cd80f0(int param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x310) == 0) {
    uVar2 = func_0x01843798(0x260);
    func_0x00ec1a70();
    *(undefined4 *)(param_1 + 0x310) = uVar2;
    uVar2 = **(undefined4 **)(iRam00cd82c8 + 0xcd816c);
    iStack_30 = FUN_00ea7038(iRam00cd82cc + 0xcd8170,0xffffffff);
    piVar3 = (int *)func_0x00ee42d0(uVar2,&iStack_30,0x200);
    FUN_00ea7180(iStack_30);
    if (piVar3 == (int *)0x0) {
      if (*(int **)(param_1 + 0x310) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x310) + 0x18))();
        *(undefined4 *)(param_1 + 0x310) = 0;
      }
    }
    else {
      piVar4 = (int *)func_0x01843798(0x244);
      func_0x00ed9294(piVar4,piVar3,0);
      (**(code **)(*piVar3 + 4))(piVar3);
      func_0x00ec39d0(*(undefined4 *)(param_1 + 0x310),piVar4);
      (**(code **)(*piVar4 + 4))(piVar4);
      piVar3 = *(int **)(param_1 + 0x310);
      pcVar8 = *(code **)(*piVar3 + 0x34);
      uVar2 = func_0x009de738(*(undefined4 *)(param_1 + 0x44));
      (*pcVar8)(piVar3,uVar2,0);
      puVar5 = (undefined4 *)func_0x00cd70f0(param_1);
      piVar3 = *(int **)(param_1 + 0x310);
      iVar1 = func_0x0188434c(puVar5[1],10);
      iVar6 = func_0x0188434c(puVar5[2],10);
      iVar7 = func_0x0188434c(*puVar5,10);
      piVar3[2] = iVar7 * 10;
      piVar3[3] = iVar1 * 10;
      piVar3[4] = iVar6 * 10;
      (**(code **)(*piVar3 + 0x44))(piVar3);
      uStack_40 = uRam00cd82d0;
      uStack_3c = uRam00cd82d4;
      uStack_38 = uRam00cd82dc;
      uStack_34 = 0x3f400000;
      func_0x00ec2d84(*(undefined4 *)(param_1 + 0x310),&uStack_40,uRam00cd82d8);
      iVar1 = iRam00cd82e0;
      piVar3 = *(int **)(param_1 + 0x310);
      piVar3[9] = iRam00cd82e0;
      piVar3[10] = iVar1;
      piVar3[0xb] = iVar1;
      (**(code **)(*piVar3 + 0x44))();
      func_0x00ec2200(*(undefined4 *)(param_1 + 0x310),0,0xffffffff);
      iStack_24 = 0x3f800000;
      iStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      func_0x00e5c360(&iStack_30,*(undefined4 *)(param_1 + 0x30),0);
      piVar3 = *(int **)(param_1 + 0x310);
      piVar3[5] = iStack_30;
      piVar3[6] = iStack_2c;
      piVar3[7] = iStack_28;
      piVar3[8] = iStack_24;
      (**(code **)(*piVar3 + 0x44))();
    }
  }
  iVar1 = func_0x00ae01c4(**(undefined4 **)(iRam00cd82c4 + 0xcd810e),
                          *(undefined1 *)(param_1 + 0x111));
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x50) == 3) {
      iVar1 = iVar1 + 0x54;
    }
    else {
      if (*(int *)(iVar1 + 0x94) != 3) {
        return;
      }
      iVar1 = iVar1 + 0x98;
    }
    func_0x00cd80b8(param_1,iVar1);
  }
  return;
}





static void auto_00ce1e9c(int param_1){
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar5 = *(int **)(param_1 + 0x3c);
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar2 = (**(code **)(*piVar5 + 0x140))(piVar5);
  if ((((iVar2 == 0x28) ||
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x140))(), iVar2 == 0x29)) ||
      (iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x140))(), iVar2 == 0x2a)) ||
     ((iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x140))(), iVar2 == 0x2b ||
      (iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x140))(), iVar2 == 0x45)))) {
    piVar5 = *(int **)(param_1 + 0x3c);
    iVar2 = piVar5[0x2a];
    if (iVar2 == 0) {
      return;
    }
code_r0x00ce212a:
    iVar8 = *(int *)(param_1 + 0x174);
    if (iVar8 < 1) goto code_r0x00ce1f4a;
code_r0x00ce2136:
    *(int *)(param_1 + 0x174) = iVar8 + -1;
    if (iVar8 + -1 != 0) goto code_r0x00ce1f4a;
    (**(code **)(*piVar5 + 0x14c))(piVar5,0);
    if (*(char *)(param_1 + 0x1e8) != '\0') goto code_r0x00ce215a;
code_r0x00ce1f56:
    cVar1 = *(char *)(param_1 + 0x1e9);
  }
  else {
    piVar5 = *(int **)(param_1 + 0x3c);
    if (piVar5[0x2a] == 0) {
      return;
    }
    iVar2 = func_0x018414c4(piVar5[0x2a],*(undefined4 *)(iRam00ce21f4 + 0xce1f14),
                            *(undefined4 *)(iRam00ce21f8 + 0xce1f16),0);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = *(undefined4 *)(iVar2 + 0xf8);
    iVar8 = func_0x01885520(uVar3,0);
    if (iVar8 == 0) {
      iVar8 = func_0x018854e4(uVar3,0);
      if (iVar8 != 0) {
        uVar3 = func_0x01884ef8(*(undefined4 *)(iVar2 + 0xc),uRam00ce21fc);
        *(undefined4 *)(param_1 + 0x30) = uVar3;
      }
      goto code_r0x00ce212a;
    }
    uVar3 = func_0x01884efc(*(undefined4 *)(iVar2 + 0xc),uRam00ce21fc);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    iVar8 = *(int *)(param_1 + 0x174);
    if (0 < iVar8) goto code_r0x00ce2136;
code_r0x00ce1f4a:
    if (*(char *)(param_1 + 0x1e8) == '\0') goto code_r0x00ce1f56;
code_r0x00ce215a:
    func_0x00cd5830(param_1);
    cVar1 = *(char *)(param_1 + 0x1e9);
  }
  if (cVar1 != '\0') {
    func_0x00cd5984(param_1);
  }
  iVar8 = *(int *)(param_1 + 0x60);
  if (iVar8 != 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar6 = *(int *)(iVar2 + 0x40);
    iVar11 = *(int *)(iVar2 + 0x3c);
    iVar7 = *(int *)(iVar2 + 0x44);
    iVar9 = *(int *)(iVar2 + 0x28);
    iVar2 = *(int *)(param_1 + 0x44);
    if (iVar2 != 0) {
      iVar8 = func_0x0188434c(iVar11,100);
      iVar6 = iVar9 / 2 + iVar6;
      iVar9 = func_0x0188434c(iVar6,100);
      iStack_3c = func_0x0188434c(iVar7,100);
      iStack_3c = iStack_3c + (iStack_3c * -100 + iVar7 >> 0x1f);
      iStack_44 = iVar8 + (iVar11 + iVar8 * -100 >> 0x1f);
      iStack_40 = iVar9 + (iVar9 * -100 + iVar6 >> 0x1f);
      func_0x009dffa4(iVar2,&uStack_38,&uStack_34,&iStack_44,1);
      iVar8 = *(int *)(param_1 + 0x60);
    }
    if (-1 < *(int *)(param_1 + 0x110)) {
      uStack_38 = func_0x01884efc(uStack_38,uRam00ce2200);
      uStack_34 = func_0x01884efc(uStack_34,uRam00ce2200);
    }
    func_0x00ec3710(iVar8,&uStack_38);
    if (((*(int *)(param_1 + 0x58) != 0) &&
        (iVar2 = func_0x018414c4(*(int *)(param_1 + 0x58),*(undefined4 *)(iRam00ce2204 + 0xce203a),
                                 *(undefined4 *)(iRam00ce2208 + 0xce203c),0), iVar2 != 0)) &&
       ((iVar2 = *(int *)(iVar2 + 0x140), iVar2 != 0 && (*(int *)(iVar2 + 0x184) != 0)))) {
      func_0x00ec3710(iVar2,&uStack_38);
    }
    piVar5 = (int *)(param_1 + 0x70);
    do {
      piVar10 = piVar5 + -3;
      do {
        if (*piVar10 != 0) {
          func_0x00ec3710(*piVar10,&uStack_38);
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != piVar5);
      piVar5 = piVar5 + 3;
    } while (piVar5 != (int *)(param_1 + 0xb8));
  }
  if (*(char *)(param_1 + 0x144) == '\0') {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xb4))();
    if (iVar2 != 0) {
      cVar1 = *(char *)(param_1 + 0x15c);
      goto joined_r0x00ce209a;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x15c);
joined_r0x00ce209a:
    if ((cVar1 == '\0') || (iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xb4))(), iVar2 != 0))
    {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xf8))();
      func_0x00ce1310(param_1,uVar3);
    }
    else if (*(int *)(param_1 + 0x48) != 0) {
      FUN_00cd8b80(param_1);
      cVar1 = *(char *)(param_1 + 0x145);
      goto joined_r0x00ce21bc;
    }
  }
  cVar1 = *(char *)(param_1 + 0x145);
joined_r0x00ce21bc:
  if (cVar1 != '\0') {
    func_0x00cd5ec4(param_1);
  }
  if (*(char *)(param_1 + 0x146) != '\0') {
    func_0x00cd6428(param_1);
  }
  if ((((*(int **)(param_1 + 0x44) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 8))(), iVar2 != 0)) &&
      (*(int *)(param_1 + 0x60) != 0)) &&
     (sVar4 = *(short *)(param_1 + 0x25c) + 1, *(short *)(param_1 + 0x25c) = sVar4, sVar4 == 0x14))
  {
    *(undefined2 *)(param_1 + 0x25c) = 0;
    func_0x00736968(*(int *)(param_1 + 0x60),param_1 + 0x244,*(undefined1 *)(param_1 + iRam00ce220c)
                   );
  }
  if ((*(char *)(param_1 + 0x2e8) != '\0') &&
     (*(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2f8) >> 2 != 0)) {
    FUN_00cdacdc(param_1);
  }
  return;
}





static void auto_00cdf248(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r2;
  int iVar10;
  int extraout_r3;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined4 auStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar10 = iRam00cdf5c8 + 0xcdf25c;
  if ((*(char *)(param_1 + 0x147) != '\0') && (*(int *)(param_1 + 0x1cc) == 0)) {
    return;
  }
  func_0x00eaeba8(auStack_74,iRam00cdf5d0 + 0xcdf28e,iRam00cdf5d4 + 0xcdf290,iRam00cdf5d8 + 0xcdf292
                  ,uRam00cdf5cc);
  func_0x01885140(param_2,uRam00cdf5dc);
  uVar1 = func_0x018855c8();
  FUN_00cdd8e0(param_1);
  FUN_00cd3f6c(param_1);
  uStack_3c = 0x3f800000;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  uStack_68 = uRam00cdf5e0;
  if (*(int *)(param_1 + 0x3c) == 0) {
    func_0x00cdfc48();
  }
  iVar19 = param_1;
  if (*(int *)(param_1 + 0x1cc) == 0) {
    func_0x00cdfd9c();
    iVar19 = extraout_r2;
  }
  piVar2 = *(int **)(iVar19 + 0x60);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2,uVar1);
  }
  piVar2 = *(int **)(param_1 + 0x310);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2,uVar1);
  }
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != (int *)0x0) {
    iVar19 = func_0x018854d0(uStack_68,uRam00cdf5e0);
    if (iVar19 == 0) {
      if ((*(int *)(param_1 + 0x124) != 0) && (*(char *)(param_1 + 0x30c) != '\0')) {
        func_0x00cdfb34();
      }
      iVar19 = *(int *)(param_1 + 0x3c);
      uVar7 = func_0x01885094(*(undefined4 *)(*(int *)(iVar19 + 0xa8) + 0x28));
      if (*(int *)(param_1 + 0x40) == 0) {
        func_0x00ce041c();
      }
      uVar14 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
      uVar7 = func_0x01884efc(uVar14,uVar7);
      uVar7 = func_0x01884efc(uVar7,0);
      if ((*(char *)(iVar19 + 0x144) != '\0') &&
         (iVar19 = func_0x018414c4(iVar19,*(undefined4 *)(iVar10 + iRam00cdf5e4),
                                   *(undefined4 *)(iVar10 + iRam00cdf5e8),0), iVar19 != 0)) {
        func_0x00fca220();
        uVar7 = func_0x01885094();
      }
      piVar2 = *(int **)(param_1 + 0x120);
      piVar3 = *(int **)(iVar10 + iRam00cdf5ec);
      uVar7 = func_0x01884efc(uVar7,uStack_68);
      func_0x01885140(uVar7,uRam00cdf5f0);
      iVar19 = func_0x0188556c();
      iVar20 = piVar3[1];
      uVar7 = func_0x01884efc(uStack_64,0);
      func_0x01885140(uVar7,uRam00cdf5f0);
      iVar18 = func_0x0188556c();
      iVar11 = piVar3[2];
      uVar7 = func_0x01884efc(uStack_6c,0);
      func_0x01885140(uVar7,uRam00cdf5f0);
      iVar8 = func_0x0188556c();
      iVar12 = *piVar3;
      piVar2[3] = iVar19 + iVar20;
      piVar2[4] = iVar18 + iVar11;
      piVar2[2] = iVar12 + iVar8;
      (**(code **)(*piVar2 + 0x44))(piVar2);
      piVar2 = *(int **)(iVar10 + iRam00cdf5f4);
      if (((*piVar2 != 0) && (iVar19 = *(int *)(param_1 + 0x3c), iVar19 != 0)) &&
         (iVar18 = func_0x018414c4(iVar19,*(undefined4 *)(iVar10 + iRam00cdf5e4),
                                   *(undefined4 *)(iVar10 + iRam00cdf5f8),0), iVar18 != 0)) {
        func_0x00d4fd6c(iVar19);
        func_0x00d4fd6c(*piVar2);
        iVar19 = *(int *)(iVar18 + 0x210);
        if (*(char *)(iVar19 + 0x438) != '\0') {
          func_0x00ce02a4();
          iVar19 = extraout_r3;
        }
        if (*(char *)(iVar19 + iRam00cdf5fc) != '\0') {
          func_0x00ce0354();
        }
      }
      piVar2 = *(int **)(param_1 + 0x120);
    }
    (**(code **)(*piVar2 + 0x2c))(piVar2,uVar1);
    if (*(int *)(param_1 + 300) != 0) {
      piVar2 = *(int **)(iVar10 + iRam00cdfc24);
      iVar18 = *(int *)(*piVar2 + 0x134);
      uStack_88 = 0;
      uVar7 = func_0x00ee6be8();
      func_0x00ee677c(uVar7,iRam00cdfc28 + 0xcdf9fc,iRam00cdfc2c + 0xcdf9fe,&uStack_88);
      iVar19 = func_0x0066e9a0(**(undefined4 **)(iVar10 + iRam00cdfc30),uStack_88,auStack_84,
                               auStack_80,auStack_7c,auStack_78,auStack_60,auStack_54,&iStack_38);
      if (iVar19 == 0) goto code_r0x00cdf4aa;
      uVar15 = iVar18 - *(int *)(param_1 + 300);
      if (uVar15 < 5) {
code_r0x00cdfffa:
        iVar18 = *(int *)(param_1 + 0x120);
        *(int *)(iVar18 + 0x150) = iVar19;
      }
      else {
        if (4 < uVar15 - 5) {
          if (uVar15 - 10 < 5) goto code_r0x00cdfffa;
          if (4 < uVar15 - 0xf) {
            iVar18 = *(int *)(param_1 + 0x120);
            *(int *)(iVar18 + 0x150) = iVar19;
            *(undefined4 *)(iVar18 + 0x15c) = 0xffffffff;
            *(undefined4 *)(iVar18 + 0x160) = 0x3e;
            *(undefined4 *)(iVar18 + 0x164) = 0x3e;
            *(undefined4 *)(param_1 + 300) = 0;
            goto code_r0x00cdf4aa;
          }
        }
        iVar18 = *(int *)(param_1 + 0x120);
        *(undefined4 *)(iVar18 + 0x150) = 0;
      }
      *(undefined4 *)(iVar18 + 0x15c) = 0xffffffff;
      *(undefined4 *)(iVar18 + 0x160) = 0x3e;
      *(undefined4 *)(iVar18 + 0x164) = 0x3e;
      goto code_r0x00cdf4aa;
    }
  }
  piVar2 = *(int **)(iVar10 + iRam00cdf600);
code_r0x00cdf4aa:
  if (*piVar2 != 0) {
    puVar16 = *(undefined4 **)(iVar10 + iRam00cdf604);
    iVar19 = func_0x0066da60(*puVar16);
    if (iVar19 != 0) {
      piVar3 = (int *)func_0x0066da60(*puVar16);
      iVar19 = (**(code **)(*piVar3 + 0x18))();
      uVar7 = uStack_68;
      if (iVar19 != 0) {
        piVar3 = *(int **)(param_1 + 0x124);
        if (piVar3 != (int *)0x0) {
          iVar19 = func_0x018854d0(uStack_68,uRam00cdf5e0);
          if (iVar19 == 0) {
            if (*(char *)(param_1 + 0x30c) == '\0') {
              func_0x00eebf38(piVar3,0);
            }
            else {
              iVar19 = *(int *)(*(int *)(param_1 + 0x3c) + 0xa8);
              uVar14 = func_0x01885094(*(undefined4 *)(iVar19 + 0x28));
              uVar4 = func_0x01885094(*(undefined4 *)(iVar19 + 0x24));
              if (*(int *)(param_1 + 0x40) == 0) {
                func_0x00ce06fe();
              }
              uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
              uVar14 = func_0x01884efc(uVar5,uVar14);
              piVar17 = *(int **)(iVar10 + iRam00cdf5ec);
              uVar7 = func_0x01884efc(uVar14,uVar7);
              func_0x01885140(uVar7,uRam00cdf5f0);
              iVar19 = func_0x0188556c();
              iVar20 = piVar17[1];
              uVar7 = func_0x01884efc(uStack_64,0);
              func_0x01885140(uVar7,uRam00cdf5f0);
              iVar18 = func_0x0188556c();
              iVar11 = piVar17[2];
              uVar7 = func_0x01884efc(uStack_6c,0);
              func_0x01885140(uVar7,uRam00cdf5f0);
              iVar8 = func_0x0188556c();
              iVar12 = *piVar17;
              piVar3[3] = iVar19 + iVar20;
              piVar3[4] = iVar18 + iVar11;
              piVar3[2] = iVar12 + iVar8;
              (**(code **)(*piVar3 + 0x44))(piVar3);
              iVar18 = *(int *)(*piVar2 + 0x48);
              uVar7 = func_0x01885094(*(undefined4 *)(iVar18 + iRam00cdf608));
              iVar19 = func_0x01885520(uVar4,uVar7);
              if (iVar19 == 0) {
                uVar7 = uVar4;
              }
              uVar14 = func_0x01885094(*(undefined4 *)(iVar18 + 0x4a0));
              iVar19 = func_0x018854e4(uVar7,uVar14);
              if (iVar19 == 0) {
                uVar14 = uVar7;
              }
              func_0x00eebf40(*(undefined4 *)(param_1 + 0x124),uVar14);
              iVar19 = *(int *)(param_1 + 0x124);
              uVar7 = func_0x01885094(*(undefined4 *)(*(int *)(*piVar2 + 0x48) + 0x4a8));
              *(undefined4 *)(iVar19 + 0x15c) = uVar7;
              piVar3 = *(int **)(iVar10 + iRam00cdf9a8);
              if (((*piVar3 != 0) && (iVar19 = *(int *)(param_1 + 0x3c), iVar19 != 0)) &&
                 (iVar18 = func_0x018414c4(iVar19,*(undefined4 *)(iVar10 + iRam00cdf9ac),
                                           *(undefined4 *)(iVar10 + iRam00cdf9b0),0), iVar18 != 0))
              {
                puVar16 = (undefined4 *)func_0x00d4fd6c(iVar19);
                puVar6 = (undefined4 *)func_0x00d4fd6c(*piVar3);
                if (*(char *)(param_1 + 0x30c) != '\0') {
                  func_0x00ce0476(param_1,*puVar6,*puVar16);
                }
              }
            }
            piVar3 = *(int **)(param_1 + 0x124);
          }
          (**(code **)(*piVar3 + 0x2c))(piVar3,uVar1);
        }
        piVar3 = *(int **)(*piVar2 + 0x2cc);
        if (piVar3 != (int *)0x0) {
          uVar1 = func_0x0188508c(uVar1);
          (**(code **)(*piVar3 + 0xc))(piVar3,uVar1,*(undefined4 *)(param_1 + 0x3c),&uStack_6c);
        }
        iVar19 = *(int *)(param_1 + 0x128);
        if (iVar19 != 0) {
          piVar3 = *(int **)(iVar10 + iRam00cdf9a8);
          if ((*piVar3 != 0) && (*(int *)(iVar19 + 4) != 0)) {
            iVar19 = func_0x00eedd58();
            if (iVar19 == 0) {
              iVar19 = *(int *)(param_1 + 0x128);
            }
            else {
              iVar19 = *(int *)(param_1 + 0x128);
              iVar18 = *(int *)(iVar19 + 4);
              iVar20 = *(int *)(iVar18 + 0x14);
              iVar8 = *(int *)(iVar18 + 8);
              uVar15 = ((*(int *)(iVar18 + 0x24) - iVar20 >> 2) + -1) * 0x80 +
                       (*(int *)(iVar18 + 0x18) - *(int *)(iVar18 + 0x1c) >> 2) +
                       (*(int *)(iVar18 + 0x10) - iVar8 >> 2);
              if (uVar15 != 0) {
                uVar22 = 0;
                do {
                  if (uVar15 <= uVar22) {
                    func_0x00ce08cc();
                    iVar18 = extraout_r1;
                  }
                  uVar15 = (iVar8 - *(int *)(iVar18 + 0xc) >> 2) + uVar22;
                  if (uVar15 < 0x80) {
                    piVar17 = (int *)(iVar8 + uVar22 * 4);
                  }
                  else {
                    uVar9 = (intptr_t)uVar15 >> 7;
                    if ((intptr_t)uVar15 < 1) {
                      uVar9 = ~(~uVar15 >> 7);
                    }
                    piVar17 = (int *)(*(int *)(uVar9 * 4 + iVar20) + (uVar15 + uVar9 * -0x80) * 4);
                  }
                  iVar8 = *piVar17;
                  iVar19 = func_0x0188434c(*(undefined4 *)(iVar8 + 8),10);
                  iVar18 = func_0x0188434c(*(undefined4 *)(iVar8 + 0xc),10);
                  iVar8 = func_0x0188434c(*(undefined4 *)(iVar8 + 0x10),10);
                  piVar17 = (int *)func_0x00d4fd6c(*piVar3);
                  iVar11 = *piVar17;
                  iVar12 = piVar17[1];
                  iVar13 = piVar17[2];
                  iVar20 = *(int *)(*(int *)(param_1 + 0x128) + 4);
                  iVar21 = *(int *)(iVar20 + 0x14);
                  uVar23 = CONCAT44(iVar20,*(int *)(iVar20 + 8));
                  if ((uintptr_t)(((*(int *)(iVar20 + 0x24) - iVar21 >> 2) + -1) * 0x80 +
                             (*(int *)(iVar20 + 0x18) - *(int *)(iVar20 + 0x1c) >> 2) +
                            (*(int *)(iVar20 + 0x10) - *(int *)(iVar20 + 8) >> 2)) <= uVar22) {
                    uVar23 = func_0x00ce08b8();
                  }
                  uVar15 = ((intptr_t)uVar23 - *(int *)((intptr_t)((ulonglong)uVar23 >> 0x20) + 0xc) >> 2) +
                           uVar22;
                  if (uVar15 < 0x80) {
                    puVar16 = (undefined4 *)((intptr_t)uVar23 + uVar22 * 4);
                  }
                  else {
                    uVar9 = (intptr_t)uVar15 >> 7;
                    if ((intptr_t)uVar15 < 1) {
                      uVar9 = ~(~uVar15 >> 7);
                    }
                    puVar16 = (undefined4 *)
                              (*(int *)(uVar9 * 4 + iVar21) + (uVar15 + uVar9 * -0x80) * 4);
                  }
                  uVar14 = *puVar16;
                  uVar23 = func_0x018846f0(iVar19 - iVar11);
                  uVar1 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                  uVar24 = func_0x018846f0(iVar18 - iVar12);
                  uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                  uVar25 = func_0x018846f0(iVar8 - iVar13);
                  uVar23 = func_0x018847cc((intptr_t)uVar23,uVar1,(intptr_t)uVar23,uVar1);
                  uVar24 = func_0x018847cc((intptr_t)uVar24,uVar7,(intptr_t)uVar24,uVar7);
                  uVar23 = func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar24,
                                           (intptr_t)((ulonglong)uVar24 >> 0x20));
                  uVar24 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20));
                  func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar24,
                                  (intptr_t)((ulonglong)uVar24 >> 0x20));
                  uVar23 = func_0x00642538();
                  uVar1 = func_0x01885094(*(undefined4 *)(*(int *)(*piVar2 + 0x48) + iRam00cdf9b4));
                  uVar7 = func_0x01884e50((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20));
                  iVar19 = func_0x0188550c(uVar1,uVar7);
                  func_0x00eedbd4(uVar14,-(iVar19 != 0) & 1);
                  uVar22 = uVar22 + 1;
                  iVar19 = *(int *)(param_1 + 0x128);
                  iVar18 = *(int *)(iVar19 + 4);
                  iVar20 = *(int *)(iVar18 + 0x14);
                  iVar8 = *(int *)(iVar18 + 8);
                  uVar15 = ((*(int *)(iVar18 + 0x24) - iVar20 >> 2) + -1) * 0x80 +
                           (*(int *)(iVar18 + 0x18) - *(int *)(iVar18 + 0x1c) >> 2) +
                           (*(int *)(iVar18 + 0x10) - iVar8 >> 2);
                } while (uVar22 < uVar15);
              }
            }
          }
          func_0x00eee5c8(iVar19,param_2);
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar18 = *(int *)(*(int *)(param_1 + 0x48) + 0x1f8);
    iVar19 = 0;
    if (iVar18 != 0) {
      uVar1 = func_0x00cd8898(param_1,0);
      iVar18 = func_0x00eba118(iVar18,uVar1);
      iVar19 = *(int *)(*(int *)(param_1 + 0x48) + 0x1f8);
      if (iVar18 != 0) {
        uVar1 = func_0x00cd8898(param_1,0);
        iVar19 = func_0x00eba118(iVar19,uVar1);
        if (*(int *)(iVar19 + 0x14) == 2) {
          func_0x00ce01e4();
        }
        iVar19 = *(int *)(*(int *)(param_1 + 0x48) + 0x1f8);
      }
    }
    while ((iVar19 != 0 &&
           (iVar18 = func_0x00eba424(iVar19,&iStack_38), iVar19 = iStack_38, iVar18 != 0))) {
      if (iStack_38 == *(int *)(param_1 + 0x260)) {
        iVar19 = *(int *)(*(int *)(param_1 + 0x48) + 0x1f8);
      }
      else {
        if (iStack_34 == 0) {
          iVar8 = func_0x00cd8898(param_1,0x24);
          iVar18 = iStack_38;
          if ((iVar8 == iVar19) || (iVar19 = func_0x00cd8898(param_1,5), iVar18 == iVar19)) {
            FUN_00cdcf00(param_1,0,0);
            if (*(char *)(param_1 + 0x2b8) != '\0') {
              func_0x00ce068a();
            }
            if (*(int *)(*(int *)(iVar10 + iRam00cdfc40) + 0x14) == iStack_38) {
              func_0x00ce06c4();
            }
            if (((*(char *)(param_1 + 0x147) != '\0') &&
                (iVar19 = *(int *)(param_1 + 0x194), iVar19 != 0)) &&
               (*(int *)(*(int *)(param_1 + 0x50) + 8) != 0)) {
              auStack_54[0] = FUN_00ea7038(iRam00cdfc44 + 0xcdfbac,0xffffffff);
              func_0x00ed3fe4(iVar19,auStack_54,*(undefined4 *)(*(int *)(param_1 + 0x50) + 8));
              FUN_00ea7180(auStack_54[0]);
            }
          }
          func_0x00afe954(**(undefined4 **)(iVar10 + iRam00cdfc34),iStack_38);
          iVar19 = iStack_38;
          if ((((iStack_34 == 0) && (iVar18 = func_0x00cd8898(param_1,0), iVar19 == iVar18)) &&
              ((*(char *)(param_1 + 0x15d) == '\0' &&
               ((uVar15 = *(int *)(param_1 + 0x160) + 1, *(uint *)(param_1 + 0x160) = uVar15,
                4 < uVar15 && (iVar19 = *(int *)(param_1 + 0x194), iVar19 != 0)))))) &&
             (*(int *)(*(int *)(param_1 + 0x50) + 0x1c) != 0)) {
            auStack_54[0] = FUN_00ea7038(iRam00cdfc38 + 0xcdfb04,0xffffffff);
            func_0x00ed3fe4(iVar19,auStack_54,*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x1c));
            FUN_00ea7180(auStack_54[0]);
            *(undefined1 *)(param_1 + 0x15d) = 1;
            *(undefined4 *)(param_1 + 0x160) = 0;
          }
        }
        iVar19 = *(int *)(*(int *)(param_1 + 0x48) + 0x1f8);
      }
    }
  }
  if ((((*(char *)(param_1 + 0x143) != '\0') && (*(int **)(param_1 + 0x3c) != (int *)0x0)) &&
      (iVar10 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(), iVar10 != 0)) &&
     (iVar10 = *(int *)(*(int *)(param_1 + 0x3c) + 0xa8), iVar10 != 0)) {
    uVar1 = *(undefined4 *)(iVar10 + 0xc);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(undefined1 *)(param_1 + 0x143) = 0;
  }
  if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x2f0) != 0)) {
    FUN_00cdcda8(param_1,*(int *)(param_1 + 0x2f0),*(undefined1 *)(param_1 + 0x2f4));
  }
  func_0x00eaeafc(auStack_74);
  return;
}





static void auto_00cd6428(int param_1){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_124;
  undefined4 auStack_120 [65];
  
  if (((*(int *)(param_1 + 0x3c) == 0) ||
      (piVar1 = (int *)func_0x018414c4(*(int *)(param_1 + 0x3c),
                                       *(undefined4 *)(iRam00cd6640 + 0xcd6446),
                                       *(undefined4 *)(iRam00cd6644 + 0xcd6448),0),
      piVar1 == (int *)0x0)) || (iVar2 = *(int *)(param_1 + 0x60), iVar2 == 0))
  goto code_r0x00cd6586;
  auStack_120[0] = FUN_00ea7038(iRam00cd6648 + 0xcd6468,0xffffffff);
  func_0x00ec1f90(iVar2,auStack_120);
  FUN_00ea7180(auStack_120[0]);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  auStack_120[0] = FUN_00ea7038(iRam00cd664c + 0xcd6486,0xffffffff);
  func_0x00ec1f90(uVar3,auStack_120);
  FUN_00ea7180(auStack_120[0]);
  func_0x00642448(auStack_120,iRam00cd6650 + 0xcd64a6,iRam00cd6654 + 0xcd64a8,piVar1[0x71]);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
  func_0x00ec1f90(uVar3,&uStack_124);
  FUN_00ea7180(uStack_124);
  pcVar4 = *(code **)(iRam00cd6658 + 0xcd64d8);
  if (*(code **)(*piVar1 + 0x440) == pcVar4) {
    iVar2 = piVar1[0xbe];
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x440))(piVar1);
  }
  if (iVar2 == 1) {
code_r0x00cd6598:
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uStack_124 = FUN_00ea7038(auStack_120,0xffffffff);
    func_0x00ec22c8(uVar3,&uStack_124,0,1);
    FUN_00ea7180(uStack_124);
  }
  else {
    if (*(code **)(*piVar1 + 0x440) == pcVar4) {
      iVar2 = piVar1[0xbe];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x440))(piVar1);
    }
    if (iVar2 == 3) goto code_r0x00cd6598;
  }
  iVar2 = (**(code **)(*piVar1 + 0x330))(piVar1);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uStack_124 = FUN_00ea7038(iRam00cd665c + 0xcd651e,0xffffffff);
    func_0x00ec1f90(uVar3,&uStack_124);
    FUN_00ea7180(uStack_124);
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uStack_124 = FUN_00ea7038(iRam00cd6660 + 0xcd653c,0xffffffff);
    func_0x00ec1f90(uVar3,&uStack_124);
    FUN_00ea7180(uStack_124);
    if (*(code **)(*piVar1 + 0x440) == pcVar4) {
      iVar2 = piVar1[0xbe];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x440))(piVar1);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    if (iVar2 == 1) {
      uStack_124 = FUN_00ea7038(iRam00cd6668 + 0xcd65cc,0xffffffff);
      func_0x00ec22c8(uVar3,&uStack_124,0,1);
      FUN_00ea7180(uStack_124);
    }
    else {
      uStack_124 = FUN_00ea7038(iRam00cd6664 + 0xcd6570,0xffffffff);
      func_0x00ec22c8(uVar3,&uStack_124,0,1);
      FUN_00ea7180(uStack_124);
    }
  }
code_r0x00cd6586:
  *(undefined1 *)(param_1 + 0x146) = 0;
  return;
}





static void auto_00cd5830(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 0xa8);
    if (*(char *)(param_1 + 0x143) == '\0') {
      uVar1 = func_0x00cd3e68(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                              uRam00cd5978);
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
    }
    else {
      uVar1 = func_0x00cd3e68(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0x20),
                              *(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(iVar5 + 0x10) = uVar1;
      uVar1 = func_0x00cd3e68(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x1c),
                              *(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
      uVar3 = func_0x01884ef8(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0x20));
      iVar2 = func_0x01885520(uVar3,uRam00cd597c);
      if ((iVar2 != 0) && (iVar2 = func_0x018854e4(uVar3,uRam00cd5980), iVar2 != 0)) {
        uVar1 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x1c));
        iVar2 = func_0x01885520(uVar1,uRam00cd597c);
        if ((iVar2 != 0) &&
           ((iVar2 = func_0x018854e4(uVar1,uRam00cd5980), iVar2 != 0 &&
            (*(char *)(param_1 + 0x2cc) == '\0')))) {
          *(undefined1 *)(param_1 + 0x143) = 0;
        }
      }
    }
    if ((*(int *)(*(int *)(param_1 + 0x3c) + 0xbc) != 0) && (iVar2 = func_0x00995414(), iVar2 == 0))
    {
      func_0x01884ef8(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
      uVar1 = func_0x00997bf4();
      iVar4 = *(int *)(param_1 + 0x178);
      iVar2 = func_0x018854e4(uVar1,iVar4 + -0x80000000);
      if (iVar2 == 0) {
        iVar2 = func_0x01885520(uVar1,iVar4);
        if (iVar2 != 0) {
          uVar1 = func_0x01884efc(iVar4,*(undefined4 *)(param_1 + 0x30));
          *(undefined4 *)(param_1 + 0x2c) = uVar1;
        }
      }
      else {
        uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x30),iVar4);
        *(undefined4 *)(param_1 + 0x2c) = uVar1;
      }
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      uStack_1c = 0x3f800000;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
      func_0x00e5c360(&uStack_28,uVar1,*(int *)(iVar5 + 0x10) + -0x80000000,0);
      iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0x11c);
      if (iVar5 != 0) {
        func_0x00ee7028(iVar5,*(undefined4 *)(param_1 + 0x164),&uStack_28,
                        *(undefined4 *)(param_1 + 0x168));
      }
    }
  }
  return;
}





static void auto_00cd5984(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + 0xa8);
    if ((((*(int *)(iVar7 + 0x40) == *(int *)(iVar7 + 0x70) &&
           *(int *)(iVar7 + 0x3c) == *(int *)(iVar7 + 0x6c)) &&
         (*(int *)(iVar7 + 0x44) == *(int *)(iVar7 + 0x74))) &&
        (iVar5 == **(int **)(iRam00cd5b60 + 0xcd59c2))) && (*(int *)(param_1 + 0x148) != 8)) {
      iVar4 = *(int *)(param_1 + 0x178);
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      iVar5 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x16c));
      iVar7 = func_0x018854e4(iVar5,0);
      if (iVar7 != 0) {
        iVar5 = iVar5 + -0x80000000;
      }
      iVar5 = func_0x01885520(iVar5,uRam00cd5b64);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x170);
        iVar7 = iVar5 + 1;
        *(int *)(param_1 + 0x170) = iVar7;
        if (10 < iVar7) {
          uVar2 = func_0x01885094(iVar5 + -9);
          uVar2 = func_0x018852d8(uVar2,uRam00cd5b68);
          uVar2 = func_0x01884ef8(0x3f800000,uVar2);
          iVar5 = func_0x01885520(uVar2,0);
          if (iVar5 == 0) {
            uVar2 = 0;
          }
          iVar4 = func_0x01885140(iVar4,uVar2);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(undefined4 *)(param_1 + 0x16c) = uVar1;
      }
      func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x30));
      iVar7 = func_0x00997bf4();
      iVar8 = func_0x018854e4(iVar7,iVar4 + -0x80000000);
      iVar5 = iVar4 + -0x80000000;
      if ((iVar8 == 0) && (iVar8 = func_0x018854e4(iVar4,iVar7), iVar5 = iVar4, iVar8 == 0)) {
        iVar5 = iVar7;
      }
      uVar1 = func_0x01884ef8(uVar1,iVar5);
      *(undefined4 *)(param_1 + 0x30) = uVar1;
    }
    else if (*(char *)(param_1 + 0x1d6) == '\0') {
      uVar1 = *(undefined4 *)(iVar7 + 0xc);
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      iVar8 = *(int *)(param_1 + 0x178);
      func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x2c));
      iVar7 = func_0x00997bf4();
      iVar4 = func_0x018854e4(iVar7,iVar8 + -0x80000000);
      iVar5 = iVar8 + -0x80000000;
      if ((iVar4 == 0) && (iVar4 = func_0x018854e4(iVar8,iVar7), iVar5 = iVar8, iVar4 == 0)) {
        iVar5 = iVar7;
      }
      uVar1 = func_0x01884ef8(uVar1,iVar5);
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
      *(undefined4 *)(param_1 + 0x16c) = uVar1;
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x1e0);
      uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1dc),uVar6);
      uVar2 = func_0x01885094(*(undefined4 *)(param_1 + 0x1e4));
      uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x1d8));
      uVar2 = func_0x018852d8(uVar2,uVar3);
      uVar1 = func_0x01885140(uVar1,uVar2);
      uVar1 = func_0x01884efc(uVar6,uVar1);
      *(undefined4 *)(iVar7 + 0xc) = uVar1;
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      *(undefined4 *)(param_1 + 0x170) = 0;
      iVar5 = *(int *)(param_1 + 0x1e4) + 1;
      *(int *)(param_1 + 0x1e4) = iVar5;
      if (*(int *)(param_1 + 0x1d8) < iVar5) {
        *(undefined4 *)(param_1 + 0x1e4) = 0;
        *(undefined1 *)(param_1 + 0x1d6) = 0;
      }
    }
  }
  return;
}





static void auto_00cd5ec4(int param_1){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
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
  
  iVar9 = *(int *)(param_1 + 0x148);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (*(int *)(*(int *)(param_1 + 0x11c) + -0xc) != 0) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = func_0x018414c4(piVar1,*(undefined4 *)(iRam00cd6178 + 0xcd5ef8),
                            *(undefined4 *)(iRam00cd617c + 0xcd5efa),0);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = func_0x0093eff8();
    iStack_154 = 0;
    iStack_150 = 0;
    uVar4 = func_0x00ee6be8();
    func_0x00ee677c(uVar4,iRam00cd6180 + 0xcd5f24,iRam00cd6184 + 0xcd5f28,uVar3,&iStack_150,
                    &iStack_154);
    if (iStack_150 != 9) {
      return;
    }
    if (iStack_154 < 1) {
      return;
    }
    if (((iVar9 == 0xb) || (iVar9 == 1)) &&
       (iVar9 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x234))(), iVar9 != 0)) {
      piVar1 = (int *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
      uVar10 = func_0x018846f0(*piVar1 - *(int *)(param_1 + 0x130));
      uVar3 = (uintptr_t)((ulonglong)uVar10 >> 0x20);
      uVar11 = func_0x018846f0(piVar1[1] - *(int *)(param_1 + 0x134));
      uVar12 = func_0x018846f0(piVar1[2] - *(int *)(param_1 + 0x138));
      uVar10 = func_0x018847cc((intptr_t)uVar10,uVar3,(intptr_t)uVar10,uVar3);
      uVar11 = func_0x018847cc((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
      uVar10 = func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                               (intptr_t)((ulonglong)uVar11 >> 0x20));
      uVar11 = func_0x018847cc((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
      func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                      (intptr_t)((ulonglong)uVar11 >> 0x20));
      func_0x00642538();
      uVar3 = func_0x01884e50();
      iVar9 = func_0x0188550c(uVar3,uRam00cd618c);
      if ((iVar9 != 0) && (0 < iStack_154)) {
        uStack_11c = 0x3f800000;
        uStack_128 = 0;
        uStack_124 = 0;
        uStack_120 = 0;
        func_0x00e59b28(&uStack_128,*(undefined4 *)(param_1 + 0x30));
        uStack_140 = 0;
        uStack_13c = 0;
        if (*(int *)(param_1 + 0x13c) << 0x1f < 0) {
          iStack_144 = iRam00cd6190;
        }
        else {
          iStack_144 = iRam00cd6420;
        }
        func_0x00e5a348(&uStack_128,&iStack_144,&iStack_144);
        uStack_138 = func_0x0188556c(iStack_144);
        uStack_134 = func_0x0188556c(uStack_140);
        uStack_130 = func_0x0188556c(uStack_13c);
        func_0x00d512d4(*(undefined4 *)(param_1 + 0x3c),iStack_154,0x3c,&uStack_138,1);
        puVar5 = (undefined4 *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
        *(undefined4 *)(param_1 + 0x130) = *puVar5;
        *(undefined4 *)(param_1 + 0x134) = puVar5[1];
        *(undefined4 *)(param_1 + 0x138) = puVar5[2];
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
      }
    }
    *(undefined1 *)(param_1 + 0x1d5) = 1;
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x140))();
  if (iVar2 != 5) {
    return;
  }
  if ((intptr_t)*(uint *)(param_1 + 0x110) < 1) {
    return;
  }
  if ((*(uint *)(param_1 + 0x110) & 0xffff) >> 8 == 0) {
    return;
  }
  iVar2 = func_0x00ae01c4(**(undefined4 **)(iRam00cd6188 + 0xcd5f7a));
  if (iVar2 == 0) {
    return;
  }
  if (((iVar9 == 0xb) || (iVar9 == 1)) &&
     (piVar1 = *(int **)(param_1 + 0x3c), piVar1[0xe] == 0 && piVar1[0xf] == 0)) {
    if (*(int *)(iVar2 + 0x50) == 1) {
      iVar7 = iVar2 + 0x54;
    }
    else {
      if (*(int *)(iVar2 + 0x94) != 1) goto code_r0x00cd5f90;
      iVar7 = iVar2 + 0x98;
    }
    iVar6 = (**(code **)(*piVar1 + 0x234))();
    if (iVar6 == 0) goto code_r0x00cd5f90;
    piVar1 = (int *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
    uVar10 = func_0x018846f0(*piVar1 - *(int *)(param_1 + 0x130));
    uVar3 = (uintptr_t)((ulonglong)uVar10 >> 0x20);
    uVar11 = func_0x018846f0(piVar1[1] - *(int *)(param_1 + 0x134));
    uVar12 = func_0x018846f0(piVar1[2] - *(int *)(param_1 + 0x138));
    uVar10 = func_0x018847cc((intptr_t)uVar10,uVar3,(intptr_t)uVar10,uVar3);
    uVar11 = func_0x018847cc((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    uVar10 = func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                             (intptr_t)((ulonglong)uVar11 >> 0x20));
    uVar11 = func_0x018847cc((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
    func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                    (intptr_t)((ulonglong)uVar11 >> 0x20));
    func_0x00642538();
    uVar3 = func_0x01884e50();
    iVar9 = func_0x0188550c(uVar3,uRam00cd6410);
    if (iVar9 != 0) {
      func_0x00642448(&uStack_128,iRam00cd6414 + 0xcd6272,iVar7);
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0x3f800000;
      func_0x00e59b28(&uStack_138,*(undefined4 *)(param_1 + 0x30));
      uStack_14c = 0;
      uStack_148 = 0;
      if (*(int *)(param_1 + 0x13c) << 0x1f < 0) {
        iStack_150 = iRam00cd6418;
      }
      else {
        iStack_150 = iRam00cd6420;
      }
      func_0x00e5a348(&uStack_138,&iStack_150,&iStack_150);
      iStack_144 = func_0x0188556c(iStack_150);
      uStack_140 = func_0x0188556c(uStack_14c);
      uStack_13c = func_0x0188556c(uStack_148);
      func_0x00d51220(*(undefined4 *)(param_1 + 0x3c),&uStack_128,0x3c,&iStack_144,1);
      puVar5 = (undefined4 *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x130) = *puVar5;
      *(undefined4 *)(param_1 + 0x134) = puVar5[1];
      *(undefined4 *)(param_1 + 0x138) = puVar5[2];
      *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
    }
code_r0x00cd5fdc:
    iVar9 = *(int *)(iVar2 + 0x50);
code_r0x00cd5fde:
    if (iVar9 != 3) {
code_r0x00cd5fe4:
      if (*(int *)(iVar2 + 0x94) != 3) {
        return;
      }
      iVar2 = iVar2 + 0x98;
      goto code_r0x00cd5ff0;
    }
  }
  else {
code_r0x00cd5f90:
    if (1 < iVar9 - 0x20U) {
code_r0x00cd5f98:
      if (*(char *)(param_1 + 0x140) != '\0') {
        iVar9 = *(int *)(param_1 + 0x60);
        if (iVar9 != 0) {
          if (*(int *)(iVar2 + 0x50) == 2) {
            iVar7 = iVar2 + 0x54;
          }
          else {
            iVar7 = 0;
            if (*(int *)(iVar2 + 0x94) == 2) {
              iVar7 = iVar2 + 0x98;
            }
          }
          uStack_128 = FUN_00ea7038(iVar7,0xffffffff);
          func_0x00ec1f90(iVar9,&uStack_128);
          FUN_00ea7180(uStack_128);
        }
        *(undefined1 *)(param_1 + 0x140) = 0;
      }
      goto code_r0x00cd5fdc;
    }
    if (*(int *)(iVar2 + 0x50) == 2) {
      if (*(char *)(param_1 + 0x140) == '\0') {
        iVar9 = iVar2 + 0x54;
code_r0x00cd637a:
        iVar7 = *(int *)(param_1 + 0x60);
        if (iVar7 != 0) {
          uStack_128 = FUN_00ea7038(iVar9,0xffffffff);
          func_0x00ec22c8(iVar7,&uStack_128,0,0);
          FUN_00ea7180(uStack_128);
        }
        *(undefined1 *)(param_1 + 0x140) = 1;
        iVar9 = *(int *)(iVar2 + 0x50);
        goto code_r0x00cd5fde;
      }
      goto code_r0x00cd5fe4;
    }
    if (*(int *)(iVar2 + 0x94) != 2) goto code_r0x00cd5f98;
    if (*(char *)(param_1 + 0x140) == '\0') {
      iVar9 = iVar2 + 0x98;
      goto code_r0x00cd637a;
    }
    if (*(int *)(iVar2 + 0x50) != 3) {
      return;
    }
  }
  iVar2 = iVar2 + 0x54;
code_r0x00cd5ff0:
  iVar9 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xb4))();
  if (((iVar9 == 0) && (iVar9 = *(int *)(param_1 + 0x3c), *(int *)(iVar9 + 0x18) < 0)) &&
     ((iVar9 != **(int **)(iRam00cd641c + 0xcd6314) ||
      (*(int *)(*(int *)(iVar9 + iRam00cd6424) + 0x1c) != 0)))) {
    if ((*(char *)(param_1 + 0x1d5) == '\0') && (iVar9 = *(int *)(param_1 + 0x60), iVar9 != 0)) {
      uStack_128 = FUN_00ea7038(iVar2,0xffffffff);
      func_0x00ec22c8(iVar9,&uStack_128,1,0);
      FUN_00ea7180(uStack_128);
      uVar8 = 1;
    }
    else {
      uVar8 = 1;
    }
  }
  else {
    uVar8 = 0;
    if (*(char *)(param_1 + 0x1d5) != '\0') {
      iVar9 = *(int *)(param_1 + 0x60);
      if (iVar9 == 0) {
        uVar8 = 0;
      }
      else {
        uStack_128 = FUN_00ea7038(iVar2,0xffffffff);
        func_0x00ec1f90(iVar9,&uStack_128);
        FUN_00ea7180(uStack_128);
        uVar8 = 0;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x1d5) = uVar8;
  return;
}





static undefined4 auto_00cde640(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_2c [2];
  
  if ((((*(int *)(param_1 + 0x48) == 0) && (func_0x00cde4a4(), *(int *)(param_1 + 0x48) == 0)) ||
      (*(int *)(param_1 + 0x1a4) == 0)) || (*(int *)(param_1 + 0x1a0) == 0)) {
    uVar6 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1ac) == 0) {
      uVar6 = **(undefined4 **)(iRam00cde88c + 0xcde820);
      auStack_2c[0] = FUN_00ea7038(iRam00cde890 + 0xcde824,0xffffffff);
      uVar6 = func_0x00ee42d0(uVar6,auStack_2c,1);
      *(undefined4 *)(param_1 + 0x1ac) = uVar6;
      FUN_00ea7180(auStack_2c[0]);
    }
    iVar1 = func_0x018854f8(param_4,0x3f800000);
    iVar2 = func_0x0188550c(param_4,uRam00cde86c);
    iVar3 = func_0x0188550c(param_3,uRam00cde86c);
    iVar4 = func_0x018854f8(param_3,0x3f800000);
    iVar5 = func_0x018854f8(param_2,0x3f800000);
    if (((((iVar1 != 0 && iVar2 != 0) && iVar3 != 0) && iVar4 != 0) && iVar5 != 0) &&
       (iVar1 = func_0x0188550c(param_2,uRam00cde86c), iVar1 != 0)) {
      func_0x00ed4640(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x1a0),
                      *(undefined4 *)(param_1 + 0x1ac),param_2,param_3,param_4);
    }
    iVar1 = func_0x0188550c(param_5,0);
    if ((iVar1 != 0) && (iVar1 = func_0x018854f8(param_5,uRam00cde870), iVar1 != 0)) {
      func_0x00ed4b5c(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x1ac),
                      *(undefined4 *)(param_1 + 0x1a4),param_5,0x3f800000);
    }
    if (param_6 == '\0') {
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      auStack_2c[0] = FUN_00ea7038(iRam00cde87c + 0xcde7a8,0xffffffff);
      func_0x00ed6d44(uVar6,auStack_2c,*(undefined4 *)(param_1 + 0x1a4),iRam00cde880 + 0xcde7c0,0);
      FUN_00ea7180(auStack_2c[0]);
      uVar6 = 1;
    }
    else {
      if (*(int *)(param_1 + 0x1a8) == 0) {
        uVar6 = **(undefined4 **)(iRam00cde884 + 0xcde7d8);
        auStack_2c[0] = FUN_00ea7038(iRam00cde888 + 0xcde7dc,0xffffffff);
        uVar6 = func_0x00ee42d0(uVar6,auStack_2c,1);
        *(undefined4 *)(param_1 + 0x1a8) = uVar6;
        FUN_00ea7180(auStack_2c[0]);
      }
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      auStack_2c[0] = FUN_00ea7038(iRam00cde874 + 0xcde758,0xffffffff);
      func_0x00ed6d44(uVar6,auStack_2c,*(undefined4 *)(param_1 + 0x1a4),iRam00cde878 + 0xcde774,
                      *(undefined4 *)(param_1 + 0x1a8));
      FUN_00ea7180(auStack_2c[0]);
      uVar6 = 1;
    }
  }
  return uVar6;
}





static void auto_00cdaed8(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_2c [2];
  
  iVar6 = param_1 + 0x1fc;
  for (iVar2 = *(int *)(param_1 + 0x204); iVar2 != iVar6; iVar2 = func_0x0185ead8(iVar2)) {
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 != 0) {
      auStack_2c[0] = FUN_00ea7038(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
      func_0x00ed687c(iVar3,auStack_2c,*(undefined1 *)(iVar2 + 0x14));
      FUN_00ea7180(auStack_2c[0]);
    }
  }
  if (*(int *)(param_1 + 0x200) != 0) {
    iVar3 = *(int *)(iRam00cdafc0 + 0xcdaf44);
    iVar2 = *(int *)(param_1 + 0x200);
    do {
      while( true ) {
        func_0x0073f78c(param_1 + 0x1f8,*(undefined4 *)(iVar2 + 0xc));
        iVar5 = *(int *)(iVar2 + 8);
        iVar4 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar4 == iVar3) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar2 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
        func_0x01871148(iVar4,auStack_2c);
        func_0x018414b4(iVar2);
        iVar2 = iVar5;
        if (iVar5 == 0) goto code_r0x00cdaf8c;
      }
      func_0x018414b4(iVar2);
      iVar2 = iVar5;
    } while (iVar5 != 0);
  }
code_r0x00cdaf8c:
  *(int *)(param_1 + 0x204) = iVar6;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(int *)(param_1 + 0x208) = iVar6;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  return;
}





/* WARNING: Possible PIC construction at 0x00cde2b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00cde354: Changing call to branch */

static void auto_00cdd8e0(undefined4 *param_1){
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iStack_128;
  undefined4 uStack_124;
  int aiStack_120 [64];
  
  iVar7 = iRam00cddc80 + 0xcdd8f8;
  if (param_1[0x6e] == 99) {
    if ((int *)param_1[0x12] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x12] + 4))();
      param_1[0x12] = 0;
    }
    uVar10 = **(undefined4 **)(iVar7 + iRam00cde048);
    func_0x018722e4(aiStack_120,param_1[0x60],&iStack_128);
    uVar10 = func_0x0076e544(uVar10,aiStack_120,0,param_1[0xc2]);
    iVar4 = iRam00cde04c;
    param_1[0x12] = uVar10;
    if ((aiStack_120[0] + -0xc != *(int *)(iVar7 + iVar4)) &&
       (iVar7 = func_0x018858cc(aiStack_120[0] + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(aiStack_120[0] + -0xc,&uStack_124);
    }
    param_1[0x6e] = 0;
    iVar7 = iRam00cde050;
    param_1[0xc2] = 0;
    func_0x00ea7200(param_1 + 0x60,iVar7 + 0xcdddc6);
    uVar10 = uRam00cde054;
    iVar7 = param_1[0x12];
    if (iVar7 == 0) {
      return;
    }
    *(undefined4 *)(iVar7 + 0x218) = uRam00cde054;
    *(undefined4 *)(iVar7 + 0x21c) = uVar10;
    *(undefined4 *)(iVar7 + 0x220) = uVar10;
    *(undefined4 *)(iVar7 + 0x224) = 0x3f800000;
    func_0x00ec39d0(param_1[0x18],param_1[0x12]);
    return;
  }
  iVar4 = param_1[0x5f];
  if (iVar4 == 0) {
    if (*(char *)((intptr_t)param_1 + 0x142) == '\0') {
      if (param_1[0x44] == -1) {
        return;
      }
      iVar4 = func_0x00ea734c(param_1 + 0x61,iRam00cde40c + 0xcde09e);
      if (iVar4 == 0) {
        return;
      }
      puVar11 = *(undefined4 **)(iVar7 + iRam00cde410);
      iVar4 = func_0x00ea5bc8(*puVar11,param_1[0x60]);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = func_0x00ea5bc8(*puVar11,param_1[0x61]);
      if (iVar4 == 0) {
        return;
      }
      if ((int *)param_1[0x12] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x12] + 4))();
        param_1[0x12] = 0;
      }
      iVar4 = iRam00cde418 + 0xcde0ec;
      uVar10 = func_0x006c58d8(**(undefined4 **)(iVar7 + iRam00cde414),param_1[0x60],param_1[0x61],
                               0x200);
      param_1[0x12] = uVar10;
      func_0x00ea7200(param_1 + 0x60,iVar4);
      func_0x00ea7200(param_1 + 0x61,iVar4);
      param_1[0x65] = 0;
      if ((param_1[0x12] != 0) && (param_1[0x18] != 0)) {
        func_0x00ec39d0();
        iVar4 = *(int *)(param_1[0x12] + 0x11c);
        if (iVar4 != 0) {
          aiStack_120[0] = FUN_00ea7038(iRam00cde41c + 0xcde144,0xffffffff);
          uVar10 = func_0x00ee6e2c(iVar4,aiStack_120);
          param_1[0x59] = uVar10;
          FUN_00ea7180(aiStack_120[0]);
        }
      }
      iVar9 = param_1[0x52];
      iVar4 = 0;
      if (0 < iVar9) {
        func_0x00cdcf00(param_1,0,0);
        iVar4 = iVar9;
      }
      func_0x00cdcf00(param_1,iVar4,0);
      if ((param_1[0x10] == **(int **)(iVar7 + iRam00cde420)) &&
         (**(int **)(iVar7 + iRam00cde420) != 0)) {
        func_0x0097978c();
      }
      if ((param_1[0x46] == 0) && (*(char *)((intptr_t)param_1 + 0x1c1) != '\0')) {
        FUN_00cd539c(param_1,param_1[0x72],*(undefined1 *)((intptr_t)param_1 + 0x1c2));
        *(undefined1 *)((intptr_t)param_1 + 0x1c1) = 0;
      }
      piVar3 = (int *)param_1[0x18];
      if (piVar3 != (int *)0x0) {
        iVar7 = param_1[0x6d];
        piVar3[9] = iVar7;
        piVar3[10] = iVar7;
        piVar3[0xb] = iVar7;
        (**(code **)(*piVar3 + 0x44))();
      }
      func_0x00cd5778(param_1);
      if (param_1[0x10] == 0) {
        return;
      }
      if (*(char *)((intptr_t)param_1 + 0x147) == '\0') {
        pcVar8 = *(code **)*param_1;
        uVar10 = func_0x009430e8();
        (*pcVar8)(param_1,5,uVar10);
        return;
      }
      return;
    }
    *(undefined1 *)((intptr_t)param_1 + 0x142) = 0;
    puVar11 = *(undefined4 **)(iVar7 + iRam00cde42c);
    iVar4 = func_0x00ee39cc(*puVar11);
    if (iVar4 == 0) {
      uVar5 = 0x200;
    }
    else {
      uVar5 = 0xa00;
    }
    if (((char *)param_1[0x60] == (char *)0x0) || (*(char *)param_1[0x60] == '\0')) {
      iVar4 = param_1[0x5f];
    }
    else {
      iVar4 = func_0x00ee48b4(*puVar11,param_1 + 0x60,
                              uVar5 & -(uintptr_t)(*(char *)(param_1 + 0x90) == '\0'));
      param_1[0x5f] = iVar4;
    }
    if (iVar4 == 0) {
      return;
    }
  }
  else {
    puVar11 = *(undefined4 **)(iVar7 + iRam00cddc84);
  }
  if (param_1[0x44] == -1) {
    iVar4 = param_1[0x5f];
code_r0x00cdde00:
    iVar4 = func_0x00ee4a0c(*puVar11,iVar4,&iStack_128);
    if (iVar4 != 0) {
      param_1[0x5f] = 0;
      if ((iStack_128 == 0) ||
         (piVar3 = (int *)func_0x018414c4(iStack_128,*(undefined4 *)(iVar7 + iRam00cde058),
                                          *(undefined4 *)(iVar7 + iRam00cde05c),0),
         piVar3 == (int *)0x0)) {
        uVar10 = *puVar11;
        aiStack_120[0] = FUN_00ea7038(iRam00cde434 + 0xcde364,0xffffffff);
        piVar3 = (int *)func_0x00ee42d0(uVar10,aiStack_120,0x200);
        FUN_00ea7180(aiStack_120[0]);
      }
      if ((int *)param_1[0x12] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x12] + 4))();
        param_1[0x12] = 0;
      }
      uVar10 = func_0x01843798(0x244);
      func_0x00ed9294(uVar10,piVar3,0);
      iVar4 = iRam00cde060;
      param_1[0x12] = uVar10;
      param_1[0x65] = 0;
      aiStack_120[0] = FUN_00ea7038(iVar4 + 0xcdde72,0xffffffff);
      func_0x00ed687c(uVar10,aiStack_120,0);
      FUN_00ea7180(aiStack_120[0]);
      uVar10 = param_1[0x12];
      aiStack_120[0] = FUN_00ea7038(iRam00cde064 + 0xcdde94,0xffffffff);
      func_0x00ed687c(uVar10,aiStack_120,0);
      FUN_00ea7180(aiStack_120[0]);
      FUN_00cdaed8(param_1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      uVar10 = uRam00cde054;
      iVar4 = param_1[0x12];
      *(undefined4 *)(iVar4 + 0x218) = uRam00cde054;
      *(undefined4 *)(iVar4 + 0x21c) = uVar10;
      *(undefined4 *)(iVar4 + 0x220) = uVar10;
      *(undefined4 *)(iVar4 + 0x224) = 0x3f800000;
      func_0x00cd4124(param_1);
      if (*(char *)(param_1 + 0x70) != '\0') {
        func_0x00cd5778(param_1);
        if (((param_1[0xf] != 0) && (iVar4 = *(int *)(param_1[0xf] + 0xb0), iVar4 != 0)) &&
           (iVar7 = func_0x018414c4(iVar4,*(undefined4 *)(iVar7 + iRam00cde424),
                                    *(undefined4 *)(iVar7 + iRam00cde428),0), iVar7 != 0)) {
          func_0x00cc13d0(iVar7,param_1,6);
        }
      }
      func_0x00cd77c8(param_1,*(undefined1 *)(param_1 + 0x71));
      func_0x00cd783c(param_1,*(undefined1 *)((intptr_t)param_1 + 0x1c5));
      if (param_1[0x18] != 0) {
        func_0x00ec39d0(param_1[0x18],param_1[0x12]);
      }
      if (-1 < (intptr_t)param_1[0x52]) {
        uVar10 = func_0x00cdc0fc(param_1);
        param_1[0x54] = uVar10;
      }
      if (-1 < (intptr_t)param_1[0x53]) {
        uVar10 = func_0x00cdc0fc(param_1);
        param_1[0x55] = uVar10;
      }
      pcVar2 = (char *)param_1[99];
      if (((pcVar2 != (char *)0x0) && (iVar7 = param_1[0x18], iVar7 != 0)) && (*pcVar2 != '\0')) {
        aiStack_120[0] = FUN_00ea7038(pcVar2,0xffffffff);
        func_0x00ec22c8(iVar7,aiStack_120,1,0);
        FUN_00ea7180(aiStack_120[0]);
      }
      iVar7 = *(int *)(param_1[0x12] + 0x11c);
      if (iVar7 != 0) {
        aiStack_120[0] = FUN_00ea7038(iRam00cde068 + 0xcddf6e,0xffffffff);
        uVar10 = func_0x00ee6e2c(iVar7,aiStack_120);
        param_1[0x59] = uVar10;
        FUN_00ea7180(aiStack_120[0]);
      }
      if (*(char *)((intptr_t)param_1 + 0x1c1) != '\0') {
        FUN_00cd539c(param_1,param_1[0x72],*(undefined1 *)((intptr_t)param_1 + 0x1c2));
        *(undefined1 *)((intptr_t)param_1 + 0x1c1) = 0;
      }
      piVar3 = (int *)param_1[0x18];
      if (piVar3 != (int *)0x0) {
        iVar7 = param_1[0x6d];
        piVar3[9] = iVar7;
        piVar3[10] = iVar7;
        piVar3[0xb] = iVar7;
        (**(code **)(*piVar3 + 0x44))();
      }
      func_0x00cdab84(param_1);
    }
  }
  else {
    iVar4 = func_0x00ee4a0c(*puVar11,iVar4,&iStack_128);
    if (iVar4 == 0) {
      iVar4 = param_1[0x5f];
      if (iVar4 == 0) {
        cVar1 = *(char *)(param_1 + 0xba);
        goto joined_r0x00cddd58;
      }
      goto code_r0x00cdde00;
    }
    iVar4 = param_1[0x46];
    cVar1 = *(char *)((intptr_t)param_1 + 0x111);
    param_1[0x5f] = 0;
    if (iStack_128 == 0) {
      iStack_128 = func_0x00cde2f4();
    }
    piVar3 = (int *)func_0x018414c4(iStack_128,*(undefined4 *)(iVar7 + iRam00cddc88),
                                    *(undefined4 *)(iVar7 + iRam00cddc8c),0);
    if (piVar3 == (int *)0x0) {
      func_0x00cde2f4();
    }
    if ((int *)param_1[0x12] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x12] + 4))();
      param_1[0x12] = 0;
    }
    uVar10 = func_0x01843798(0x244);
    func_0x00ed9294(uVar10,piVar3,0);
    param_1[0x12] = uVar10;
    (**(code **)(*piVar3 + 4))(piVar3);
    if ((cVar1 != '\0') || (0 < iVar4)) {
      iVar9 = func_0x00ae01c4(**(undefined4 **)(iVar7 + iRam00cde06c),cVar1);
      if (iVar9 == 0) {
        uVar5 = param_1[0x44] & 0xf;
        if (0xe < uVar5 - 1) {
          uVar5 = 1;
        }
        param_1[0x44] = ((intptr_t)param_1[0x44] >> 4 & 0xfU) << 4 | uVar5;
      }
      else if ((iVar4 < 1) && (0 < *(int *)(iVar9 + 0x48))) {
        func_0x00642448(aiStack_120,iRam00cde070 + 0xcddfe2,*(undefined4 *)(iVar9 + 0x44));
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        piVar3 = (int *)func_0x00ee42d0(uVar10,&uStack_124,0x200);
        FUN_00ea7180(uStack_124);
        if (piVar3 != (int *)0x0) {
          uVar10 = param_1[0x12];
          uStack_124 = FUN_00ea7038(iRam00cde074 + 0xcde020,0xffffffff);
          func_0x00ed6d44(uVar10,&uStack_124,piVar3,0,0);
          FUN_00ea7180(uStack_124);
          (**(code **)(*piVar3 + 4))(piVar3);
        }
      }
    }
    if ((param_1[0x12] != 0) && (param_1[0x18] != 0)) {
      func_0x00ec39d0();
      iVar4 = *(int *)(param_1[0x12] + 0x11c);
      if (iVar4 != 0) {
        aiStack_120[0] = FUN_00ea7038(iRam00cddc90 + 0xcdd9ce,0xffffffff);
        uVar10 = func_0x00ee6e2c(iVar4,aiStack_120);
        param_1[0x59] = uVar10;
        FUN_00ea7180(aiStack_120[0]);
      }
    }
    iVar9 = param_1[0x52];
    iVar4 = 0;
    if (0 < iVar9) {
      func_0x00cdcf00(param_1,0,0);
      iVar4 = iVar9;
    }
    func_0x00cdcf00(param_1,iVar4,0);
    if (param_1[0x12] != 0) {
      iVar4 = func_0x00ed75b0(param_1[0x12],iRam00cddc94 + 0xcdda12);
      param_1[0x65] = iVar4;
      if (iVar4 != 0) {
        uVar10 = func_0x01843874(0x20);
        iVar4 = iRam00cddc98;
        param_1[0x14] = uVar10;
        func_0x00642448(aiStack_120,iVar4 + 0xcdda36,param_1[100]);
        puVar6 = (undefined4 *)param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *puVar6 = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddc9c + 0xcdda74,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 4) = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddca0 + 0xcddaae,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 8) = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddca4 + 0xcddae8,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 0xc) = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddca8 + 0xcddb22,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 0x10) = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddcac + 0xcddb5c,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 0x14) = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddcb0 + 0xcddb96,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 0x18) = uVar10;
        FUN_00ea7180(uStack_124);
        func_0x00642448(aiStack_120,iRam00cddcb4 + 0xcddbd0,param_1[100]);
        iVar4 = param_1[0x14];
        uVar10 = *puVar11;
        uStack_124 = FUN_00ea7038(aiStack_120,0xffffffff);
        uVar10 = func_0x00ee42d0(uVar10,&uStack_124,0x200);
        *(undefined4 *)(iVar4 + 0x1c) = uVar10;
        FUN_00ea7180(uStack_124);
        piVar3 = *(int **)(param_1[0x65] + 8);
        if ((*(int *)(param_1[0x65] + 0xc) - (intptr_t)piVar3 >> 2 != 0) && (*piVar3 != 0)) {
          uVar10 = func_0x00e7e8f4(1);
          puVar11 = *(undefined4 **)(param_1[0x65] + 8);
          if (*(int *)(param_1[0x65] + 0xc) - (intptr_t)puVar11 >> 2 == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)software_udf(0xff,0xcddfb4);
            (*pcVar8)();
          }
          piVar3 = (int *)func_0x00e74488(*(undefined4 *)(*(int *)*puVar11 + 0x28),uVar10);
          param_1[0x66] = (undefined4)(uintptr_t)(piVar3);
          if (piVar3 != (int *)0x0) {
            if (*(code **)(*piVar3 + 8) == *(code **)(iVar7 + iRam00cddcb8)) {
              func_0x01885cb0(piVar3 + 1,1);
            }
            else {
              (**(code **)(*piVar3 + 8))();
            }
          }
        }
      }
    }
    if ((param_1[0x10] == **(int **)(iVar7 + iRam00cddcbc)) &&
       (**(int **)(iVar7 + iRam00cddcbc) != 0)) {
      func_0x0097978c();
    }
    if ((param_1[0x46] == 0) && (*(char *)((intptr_t)param_1 + 0x1c1) != '\0')) {
      FUN_00cd539c(param_1,param_1[0x72],*(undefined1 *)((intptr_t)param_1 + 0x1c2));
      *(undefined1 *)((intptr_t)param_1 + 0x1c1) = 0;
    }
    piVar3 = (int *)param_1[0x18];
    if (piVar3 != (int *)0x0) {
      iVar7 = param_1[0x6d];
      piVar3[9] = iVar7;
      piVar3[10] = iVar7;
      piVar3[0xb] = iVar7;
      (**(code **)(*piVar3 + 0x44))();
    }
    if ((param_1[0x10] != 0) && (*(char *)((intptr_t)param_1 + 0x147) == '\0')) {
      pcVar8 = *(code **)*param_1;
      uVar10 = func_0x009430e8();
      (*pcVar8)(param_1,5,uVar10);
    }
    if (*(char *)((intptr_t)param_1 + iRam00cde044) != '\0') {
      FUN_00cdaed8(param_1);
      func_0x00cd77c8(param_1,*(undefined1 *)(param_1 + 0x71));
      func_0x00cd783c(param_1,*(undefined1 *)((intptr_t)param_1 + 0x1c5));
      func_0x00cdabe8(param_1,0);
    }
  }
  cVar1 = *(char *)(param_1 + 0xba);
joined_r0x00cddd58:
  if (cVar1 != '\0') {
    func_0x00cdacdc(param_1);
  }
  if ((param_1[0x12] != 0) && (*(char *)(param_1 + 0xd) != '\0')) {
    func_0x00cd7348(param_1,0,1);
  }
  return;
}





static void auto_00ce0998(int param_1, int param_2, undefined4 *param_3, int param_4, int param_5){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iStack_50;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar8 = iRam00ce0d14 + 0xce09b2;
  func_0x00cd83ac(param_1,0,0);
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  iVar2 = iRam00ce0d18;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  func_0x00ea7200(param_1 + 0x180,iVar2 + 0xce0a0a);
  *(int *)(param_1 + 0x1b0) = param_4;
  *(int *)(param_1 + 0x1b4) = param_4;
  uVar1 = func_0x01843798(0x260);
  func_0x00ec1a70();
  iVar2 = iRam00ce0d1c;
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  iVar2 = func_0x01870f5c(param_3,iVar2 + 0xce0a34);
  if (iVar2 == 0) {
code_r0x00ce0a3c:
    iStack_50 = 0;
    if (param_2 != 0) goto code_r0x00ce0a46;
code_r0x00ce0fb0:
    iVar2 = iRam00ce1160 + 0xce0fbc;
    uVar1 = **(undefined4 **)(iVar8 + iRam00ce115c);
  }
  else {
    piVar10 = *(int **)(iVar8 + iRam00ce1154);
    iVar2 = *piVar10;
    if (iVar2 == 0) {
      if (*(int **)(param_1 + 0x60) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x60) + 4))();
      *(undefined4 *)(param_1 + 0x60) = 0;
      return;
    }
    if (param_5 == 3) {
      func_0x01871e10(&piStack_34,param_3);
      iStack_50 = func_0x0073cfa8(iVar2,3,&piStack_34);
      piVar10 = piStack_34 + -3;
      if (piVar10 != *(int **)(iVar8 + iRam00ce1158)) {
code_r0x00ce1138:
        func_0x00cd3e38(piVar10,&piStack_38);
      }
code_r0x00ce1034:
      if (iStack_50 == 0) goto code_r0x00ce0a3c;
    }
    else {
      func_0x01871e10(&piStack_34,param_3);
      iStack_50 = func_0x0073cfa8(iVar2,0,&piStack_34);
      piVar11 = *(int **)(iVar8 + iRam00ce1158);
      if (piStack_34 + -3 != piVar11) {
        func_0x00cd3e38(piStack_34 + -3,&piStack_38);
      }
      if (iStack_50 == 0) {
        iVar2 = *piVar10;
        func_0x01871e10(&piStack_34,param_3);
        iStack_50 = func_0x0073cfa8(iVar2,1,&piStack_34);
        piVar10 = piStack_34 + -3;
        if (piVar10 != piVar11) goto code_r0x00ce1138;
        goto code_r0x00ce1034;
      }
    }
    param_2 = *(int *)(iStack_50 + 0x1c);
    if (param_2 == 0) goto code_r0x00ce0fb0;
code_r0x00ce0a46:
    if (param_2 == 1) {
      iVar2 = iRam00ce1168 + 0xce1052;
      uVar1 = **(undefined4 **)(iVar8 + iRam00ce115c);
    }
    else {
      if (param_2 != 2) {
        uVar1 = *(undefined4 *)(param_1 + 0x48);
        goto code_r0x00ce0a56;
      }
      iVar2 = iRam00ce116c + 0xce1112;
      uVar1 = **(undefined4 **)(iVar8 + iRam00ce115c);
    }
  }
  uVar1 = func_0x006c58d8(uVar1,iVar2,0,0x200);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
code_r0x00ce0a56:
  func_0x00ec39d0(*(undefined4 *)(param_1 + 0x60),uVar1);
  if (iStack_50 != 0) {
    iVar2 = *(int *)(param_1 + 0x48);
    piStack_34 = (int *)FUN_00ea7038(*param_3,0xffffffff);
    func_0x00ea71e4(iVar2 + 0x240,&piStack_34);
    FUN_00ea7180(piStack_34);
    if ((*(char *)(iStack_50 + 0x28) == '\0') &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0x184), iVar2 != 0)) {
      FUN_00ed6810(iVar2,0);
    }
    iVar2 = *(int *)(iStack_50 + 0xc);
    if (iVar2 != iStack_50 + 4) {
      piVar10 = *(int **)(iVar8 + iRam00ce0d20);
      do {
        func_0x01871e10(&iStack_40,iVar2 + 0x10);
        if ((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2) * 0x38e38e39 == 0) {
          piStack_34 = (int *)0x0;
          piStack_30 = (int *)0x0;
          piStack_2c = (int *)0x0;
code_r0x00ce0d9c:
          piVar11 = piStack_30;
          piVar16 = piStack_34;
          if (piStack_34 != piStack_30) {
            do {
              while( true ) {
                piVar14 = (int *)(*piVar16 + -0xc);
                if ((piVar14 == piVar10) ||
                   (iVar4 = func_0x018858cc(*piVar16 + -4,0xffffffff), 0 < iVar4)) break;
                piVar16 = piVar16 + 9;
                func_0x01871148(piVar14,&piStack_38);
                if (piVar11 == piVar16) goto code_r0x00ce0dd2;
              }
              piVar16 = piVar16 + 9;
            } while (piVar11 != piVar16);
code_r0x00ce0dd2:
            piVar11 = piStack_34;
          }
          if (piVar11 != (int *)0x0) {
            func_0x018414b4(piVar11);
          }
        }
        else {
          func_0x01871e10(&piStack_38,&iStack_40);
          if (piStack_38[-1] < 0) {
code_r0x00ce0f1e:
            piVar14 = (int *)((intptr_t)piStack_38 + piStack_38[-3]);
            piVar11 = piStack_38;
            piVar16 = piStack_38;
          }
          else {
            func_0x01871370(&piStack_38);
            piVar11 = piStack_38;
            if (piStack_38[-1] < 0) goto code_r0x00ce0f1e;
            func_0x01871370(&piStack_38);
            piVar14 = (int *)((intptr_t)piStack_38 + piStack_38[-3]);
            piVar16 = piStack_38;
            if (-1 < piStack_38[-1]) {
              func_0x01871370(&piStack_38);
              piVar16 = piStack_38;
            }
          }
          for (; piVar11 != piVar14; piVar11 = (int *)((intptr_t)piVar11 + 1)) {
            cVar7 = (char)*piVar11;
            if ((uintptr_t)(intptr_t)cVar7 < 0x100) {
              cVar7 = (char)*(undefined2 *)
                             (((intptr_t)cVar7 + 1U) * 2 + **(int **)(iVar8 + iRam00ce0d24));
            }
            *(char *)piVar16 = cVar7;
            piVar16 = (int *)((intptr_t)piVar16 + 1);
          }
          iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0x184);
          if (iVar4 != 0) {
            piStack_34 = (int *)FUN_00ea7038(piStack_38,0xffffffff);
            func_0x00ed687c(iVar4,&piStack_34,0);
            FUN_00ea7180(piStack_34);
          }
          piVar11 = piStack_38 + -3;
          if ((piVar11 != piVar10) &&
             (iVar4 = func_0x018858cc(piStack_38 + -1,0xffffffff), iVar4 < 1)) {
            func_0x01871148(piVar11,&piStack_34);
          }
          iVar4 = *(int *)(iVar2 + 0x14);
          piStack_34 = (int *)0x0;
          piStack_30 = (int *)0x0;
          piStack_2c = (int *)0x0;
          if ((*(int *)(iVar2 + 0x18) - iVar4 >> 2) * 0x38e38e39 != 0) {
            uVar15 = 0;
            puVar9 = *(undefined4 **)(iVar8 + iRam00ce0d28);
            do {
              iVar12 = uVar15 * 0x24;
              uVar1 = *puVar9;
              func_0x01871e10(&iStack_3c,iVar4 + iVar12);
              piVar11 = (int *)func_0x00736790(uVar1,&iStack_3c,2);
              piVar16 = (int *)(iStack_3c + -0xc);
              if ((piVar16 != piVar10) &&
                 (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
                func_0x01871148(piVar16,&piStack_38);
              }
              piVar16 = piStack_30;
              if (piVar11 == (int *)0x0) {
                iVar4 = *(int *)(iVar2 + 0x14);
                iVar12 = iVar4 + iVar12;
                if (piStack_30 == piStack_2c) {
                  func_0x0073f28c(&piStack_34,iVar12);
                  goto code_r0x00ce0ca4;
                }
                if (piStack_30 != (int *)0x0) {
                  func_0x01871e10(piStack_30,iVar12);
                  piVar16[1] = *(int *)(iVar12 + 4);
                  piVar16[2] = *(int *)(iVar12 + 8);
                  piVar16[3] = *(int *)(iVar12 + 0xc);
                  *(undefined2 *)(piVar16 + 4) = *(undefined2 *)(iVar12 + 0x10);
                  *(undefined2 *)((intptr_t)piVar16 + 0x12) = *(undefined2 *)(iVar12 + 0x12);
                  *(undefined2 *)(piVar16 + 5) = *(undefined2 *)(iVar12 + 0x14);
                  piVar16[6] = *(int *)(iVar12 + 0x18);
                  *(undefined1 *)(piVar16 + 7) = *(undefined1 *)(iVar12 + 0x1c);
                  *(undefined1 *)((intptr_t)piVar16 + 0x1d) = *(undefined1 *)(iVar12 + 0x1d);
                  *(undefined1 *)((intptr_t)piVar16 + 0x1e) = *(undefined1 *)(iVar12 + 0x1e);
                  piVar16[8] = *(int *)(iVar12 + 0x20);
                  iVar4 = *(int *)(iVar2 + 0x14);
                }
                piStack_30 = piStack_30 + 9;
              }
              else {
                iVar17 = *(int *)(iVar2 + 0x14) + iVar12;
                iVar4 = func_0x01885094((intptr_t)*(short *)(iVar17 + 0x12));
                iVar3 = func_0x01885094((intptr_t)*(short *)(iVar17 + 0x14));
                iVar17 = func_0x01885094((intptr_t)*(short *)(iVar17 + 0x10));
                piVar11[0xc] = iVar17;
                piVar11[0xd] = iVar4;
                piVar11[0xe] = iVar3;
                (**(code **)(*piVar11 + 0x44))(piVar11);
                iVar4 = *(int *)(iVar2 + 0x14) + iVar12;
                func_0x00e97d08(piVar11,*(undefined1 *)(iVar4 + 0x1d),*(undefined4 *)(iVar4 + 8),
                                *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x18));
                iVar4 = *(int *)(iVar12 + *(int *)(iVar2 + 0x14) + 4);
                piVar11[9] = iVar4;
                piVar11[10] = iVar4;
                piVar11[0xb] = iVar4;
                (**(code **)(*piVar11 + 0x44))(piVar11);
                uVar1 = *(undefined4 *)(param_1 + 0x60);
                piStack_38 = (int *)FUN_00ea7038(iStack_40,0xffffffff);
                func_0x00ec74fc(uVar1,&piStack_38,piVar11,0,0);
                FUN_00ea7180(piStack_38);
                (**(code **)(*piVar11 + 4))(piVar11);
code_r0x00ce0ca4:
                iVar4 = *(int *)(iVar2 + 0x14);
              }
              iVar12 = iStack_40;
              uVar15 = uVar15 + 1;
            } while (uVar15 < (uintptr_t)((*(int *)(iVar2 + 0x18) - iVar4 >> 2) * 0x38e38e39));
            if (((intptr_t)piStack_30 - (intptr_t)piStack_34 >> 2) * 0x38e38e39 == 0) goto code_r0x00ce0d9c;
            iVar4 = param_1 + 0x248;
            if (*(int *)(param_1 + 0x24c) == 0) {
              iVar5 = iVar4;
code_r0x00ce0efa:
              piStack_38 = &iStack_40;
              iVar5 = func_0x00740888(param_1 + 0x244,iVar5,iRam00ce1150 + 0xce0f18,&piStack_38,
                                      auStack_44);
            }
            else {
              uVar15 = *(uint *)(iStack_40 + -0xc);
              iVar3 = *(int *)(param_1 + 0x24c);
              iVar17 = iVar4;
              do {
                while( true ) {
                  iVar5 = iVar3;
                  uVar13 = *(uint *)(*(int *)(iVar5 + 0x10) + -0xc);
                  uVar6 = uVar13;
                  if (uVar15 < uVar13) {
                    uVar6 = uVar15;
                  }
                  iVar3 = func_0x006423b8(*(int *)(iVar5 + 0x10),iVar12,uVar6);
                  if (iVar3 == 0) {
                    iVar3 = uVar13 - uVar15;
                  }
                  if (-1 < iVar3) break;
                  piVar11 = (int *)(iVar5 + 0xc);
                  iVar3 = *piVar11;
                  iVar5 = iVar17;
                  if (*piVar11 == 0) goto code_r0x00ce0d5a;
                }
                iVar3 = *(int *)(iVar5 + 8);
                iVar17 = iVar5;
              } while (*(int *)(iVar5 + 8) != 0);
code_r0x00ce0d5a:
              if (iVar4 == iVar5) goto code_r0x00ce0efa;
              uVar13 = *(uint *)(*(int *)(iVar5 + 0x10) + -0xc);
              uVar6 = uVar13;
              if (uVar15 < uVar13) {
                uVar6 = uVar15;
              }
              iVar4 = func_0x006423b8(iVar12,*(int *)(iVar5 + 0x10),uVar6);
              if (iVar4 == 0) {
                iVar4 = uVar15 - uVar13;
              }
              if (iVar4 < 0) goto code_r0x00ce0efa;
            }
            func_0x00740eb4(iVar5 + 0x14,&piStack_34);
            goto code_r0x00ce0d9c;
          }
        }
        piVar11 = (int *)(iStack_40 + -0xc);
        if ((piVar11 != piVar10) && (iVar4 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar4 < 1))
        {
          func_0x01871148(piVar11,&piStack_34);
        }
        iVar2 = func_0x0185ead8(iVar2);
      } while (iStack_50 + 4 != iVar2);
    }
    if ((*(int *)(iStack_50 + 0x14) != 0) && (*(int *)(param_1 + 600) == 0)) {
      func_0x00992290(**(undefined4 **)(iVar8 + iRam00ce1164),*(undefined4 *)(param_1 + 0x60));
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x48) + 0x11c);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
    else {
      piStack_34 = (int *)FUN_00ea7038(iRam00ce114c + 0xce0e2a,0xffffffff);
      uVar1 = func_0x00ee6e2c(iVar8,&piStack_34);
      *(undefined4 *)(param_1 + 0x164) = uVar1;
      FUN_00ea7180(piStack_34);
    }
  }
  func_0x00cdcf00(param_1,0,0);
  piVar10 = *(int **)(param_1 + 0x60);
  if (piVar10 != (int *)0x0) {
    piVar10[9] = param_4;
    piVar10[10] = param_4;
    piVar10[0xb] = param_4;
    (**(code **)(*piVar10 + 0x44))();
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00ce3b7c: Changing call to branch */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00ce3378(undefined4 param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int *unaff_r8;
  int *piVar22;
  bool bVar23;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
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
  int iStack_94;
  int iStack_90;
  int aiStack_88 [3];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [24];
  int iStack_60;
  undefined1 auStack_5c [24];
  int iStack_44;
  undefined1 auStack_40 [28];
  
  func_0x018722e4(&iStack_44,iRam00ce341c + 0xce3396);
  iVar1 = func_0x00676918(param_2,&iStack_44);
  if (iVar1 == param_2 + 4) {
    iVar1 = func_0x00ce3bae();
  }
  iVar1 = **(int **)(iVar1 + 0x14);
  piVar15 = *(int **)(iRam00ce3420 + 0xce33c4);
  piVar19 = (int *)(iStack_44 - 0xc);
  if (piVar19 != piVar15) {
    func_0x00ce3bce();
  }
  if (iVar1 == 4) {
    func_0x018722e4(&iStack_44,iRam00ce3424 + 0xce33f0,auStack_7c);
    uVar2 = func_0x00689fe8(param_2,&iStack_44);
    func_0x0163e920(&iStack_a0,uVar2);
    piVar18 = (int *)(iStack_44 - 0xc);
    if (piVar18 != piVar15) {
      func_0x00ce3c24();
    }
    for (uVar21 = 0; uVar3 = func_0x0163a798(&iStack_a0), uVar21 < uVar3; uVar21 = uVar21 + 1) {
      uVar3 = func_0x0163a798(&iStack_a0);
      func_0x01639514(iRam00ce37dc + 0xce36c2,0x152,iRam00ce37e0 + 0xce36c6,uVar21 < uVar3);
      if ((uintptr_t)(iStack_9c - iStack_a0 >> 2) <= uVar21) {
        func_0x018702cc(iRam00ce3d44 + 0xce3c4a,uVar21);
        goto code_r0x00ce3c4c;
      }
      piVar19 = *(int **)(uVar21 * 4 + iStack_a0);
      func_0x01639514(iRam00ce37e4 + 0xce36e6,0x1ca,iRam00ce37e8 + 0xce36f0,*piVar19 == 5);
      func_0x0163eb10(auStack_7c,piVar19[2]);
      piVar18 = &iStack_60;
      func_0x018722e4(&iStack_d0,iRam00ce37ec + 0xce3706,piVar18);
      puVar4 = (undefined1 *)func_0x00676918(auStack_7c,&iStack_d0);
      if (auStack_78 == puVar4) {
        bVar23 = false;
      }
      else {
        bVar23 = **(int **)(puVar4 + 0x14) == 5;
      }
      if ((int *)(iStack_d0 - 0xcU) != piVar15) {
        iVar6 = iStack_d0 + -0xc;
        iVar1 = func_0x018858cc(iStack_d0 + -4,0xffffffff);
        if (iVar1 < 1) {
          func_0x01871148(iVar6,&iStack_44);
        }
      }
      if (bVar23) {
        func_0x018722e4(&iStack_cc,iRam00ce37f0 + 0xce3748,aiStack_88);
        uVar2 = func_0x00689f80(auStack_7c,&iStack_cc);
        func_0x0163eb10(&iStack_44,uVar2);
        piVar19 = (int *)(iStack_cc - 0xc);
        if ((piVar19 != piVar15) && (iVar1 = func_0x018858cc(iStack_cc + -4,0xffffffff), iVar1 < 1))
        {
          func_0x01871148(piVar19,piVar18);
        }
        func_0x018722e4(&iStack_c8,iRam00ce37f4 + 0xce377a,&iStack_94);
        puVar4 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_c8);
        if ((auStack_40 == puVar4) || (**(int **)(puVar4 + 0x14) != 0)) {
          bVar23 = false;
        }
        else {
          func_0x018722e4(&iStack_c4,iRam00ce37b4 + 0xce3432,aiStack_88);
          puVar4 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_c4);
          if (auStack_40 == puVar4) {
            bVar23 = false;
          }
          else {
            bVar23 = **(int **)(puVar4 + 0x14) == 0;
          }
          piVar19 = (int *)(iStack_c4 - 0xc);
          if ((piVar19 != piVar15) &&
             (iVar1 = func_0x018858cc(iStack_c4 + -4,0xffffffff), iVar1 < 1)) {
            func_0x01871148(piVar19,piVar18);
          }
        }
        unaff_r8 = (int *)(iStack_c8 - 0xc);
        if ((unaff_r8 != piVar15) && (iVar1 = func_0x018858cc(iStack_c8 + -4,0xffffffff), iVar1 < 1)
           ) {
          func_0x01871148(unaff_r8,piVar18);
        }
        if (bVar23) {
          func_0x018722e4(&iStack_c0,iRam00ce37b8 + 0xce3488,aiStack_88);
          puVar7 = (undefined4 *)func_0x00676a20(&iStack_44,&iStack_c0);
          uVar2 = func_0x01884da0(*puVar7,puVar7[1]);
          piVar19 = (int *)(iStack_c0 - 0xc);
          if ((piVar19 != piVar15) &&
             (iVar1 = func_0x018858cc(iStack_c0 + -4,0xffffffff), iVar1 < 1)) {
            func_0x01871148(piVar19,piVar18);
          }
          func_0x018722e4(&iStack_bc,iRam00ce37bc + 0xce34bc,aiStack_88);
          puVar7 = (undefined4 *)func_0x00676a20(&iStack_44,&iStack_bc);
          iVar1 = func_0x01884da0(*puVar7,puVar7[1]);
          unaff_r8 = (int *)(iStack_bc - 0xc);
          if ((unaff_r8 != piVar15) &&
             (iVar6 = func_0x018858cc(iStack_bc + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(unaff_r8,piVar18);
          }
          if (iVar1 == 2) {
            func_0x00cde8ac(param_1,uVar2,2,1,0);
          }
          else {
            func_0x00ce23fc(param_1,uVar2,iVar1);
          }
        }
        func_0x0163c89c(&iStack_44);
      }
      func_0x018722e4(piVar18,iRam00ce37c0 + 0xce3506,aiStack_88);
      puVar4 = (undefined1 *)func_0x00676918(auStack_7c,piVar18);
      iVar1 = iStack_60;
      if (auStack_78 == puVar4) {
        bVar23 = false;
      }
      else {
        bVar23 = **(int **)(puVar4 + 0x14) == 5;
      }
      if ((int *)(iStack_60 - 0xcU) != piVar15) {
        iVar20 = iStack_60 + -0xc;
        iVar6 = func_0x018858cc(iStack_60 + -4,0xffffffff);
        if (iVar6 < 1) {
          func_0x01871148(iVar20,&iStack_44);
        }
      }
      piVar19 = (int *)(iVar1 - 0xc);
      if (bVar23) {
        func_0x018722e4(&iStack_b8,iRam00ce37c4 + 0xce3542,aiStack_88);
        uVar2 = func_0x00689f80(auStack_7c,&iStack_b8);
        func_0x0163eb10(piVar18,uVar2);
        piVar19 = (int *)(iStack_b8 - 0xc);
        if ((piVar19 != piVar15) && (iVar1 = func_0x018858cc(iStack_b8 + -4,0xffffffff), iVar1 < 1))
        {
          func_0x01871148(piVar19,&iStack_44);
        }
        piVar19 = &iStack_94;
        func_0x018722e4(&iStack_b4,iRam00ce37c8 + 0xce356e,piVar19);
        puVar4 = (undefined1 *)func_0x00676918(piVar18,&iStack_b4);
        if ((auStack_5c == puVar4) || (**(int **)(puVar4 + 0x14) != 0)) {
          bVar23 = false;
        }
        else {
          func_0x018722e4(&iStack_b0,iRam00ce37cc + 0xce359a,aiStack_88);
          puVar4 = (undefined1 *)func_0x00676918(piVar18,&iStack_b0);
          if (auStack_5c == puVar4) {
            bVar23 = false;
          }
          else {
            bVar23 = **(int **)(puVar4 + 0x14) == 0;
          }
          piVar14 = (int *)(iStack_b0 - 0xc);
          if ((piVar14 != piVar15) &&
             (iVar1 = func_0x018858cc(iStack_b0 + -4,0xffffffff), iVar1 < 1)) {
            func_0x01871148(piVar14,&iStack_44);
          }
        }
        unaff_r8 = (int *)(iStack_b4 - 0xc);
        if ((unaff_r8 != piVar15) && (iVar1 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar1 < 1)
           ) {
          func_0x01871148(unaff_r8,&iStack_44);
        }
        if (bVar23) {
          func_0x018722e4(&iStack_ac,iRam00ce37d0 + 0xce35f2,aiStack_88);
          puVar7 = (undefined4 *)func_0x00676a20(piVar18,&iStack_ac);
          uVar2 = *puVar7;
          uVar16 = puVar7[1];
          piVar14 = (int *)(iStack_ac - 0xc);
          if ((piVar14 != piVar15) &&
             (iVar1 = func_0x018858cc(iStack_ac + -4,0xffffffff), iVar1 < 1)) {
            func_0x01871148(piVar14,&iStack_44);
          }
          piVar14 = &iStack_a8;
          func_0x018722e4(piVar14,iRam00ce37d4 + 0xce3624,aiStack_88);
          puVar7 = (undefined4 *)func_0x00676a20(piVar18,piVar14);
          uVar13 = *puVar7;
          uVar17 = puVar7[1];
          piVar22 = (int *)(iStack_a8 - 0xc);
          if ((piVar22 != piVar15) &&
             (iVar1 = func_0x018858cc(iStack_a8 + -4,0xffffffff), iVar1 < 1)) {
            func_0x01871148(piVar22,&iStack_44);
          }
          func_0x018722e4(&iStack_44,iRam00ce37d8 + 0xce3658,piVar19);
          puVar4 = (undefined1 *)func_0x00676918(piVar18,&iStack_44);
          iVar1 = iStack_44;
          if (auStack_5c == puVar4) {
            bVar23 = false;
          }
          else {
            bVar23 = **(int **)(puVar4 + 0x14) == 5;
          }
          if ((int *)(iStack_44 - 0xcU) != piVar15) {
            iVar20 = iStack_44 + -0xc;
            iVar6 = func_0x018858cc(iStack_44 + -4,0xffffffff);
            if (iVar6 < 1) {
              func_0x01871148(iVar20,aiStack_88);
            }
          }
          unaff_r8 = (int *)(iVar1 - 0xc);
          if (bVar23) {
            func_0x018722e4(&iStack_a4,iRam00ce3c08 + 0xce38a0,piVar19);
            uVar5 = func_0x00689f80(piVar18,&iStack_a4);
            func_0x0163eb10(&iStack_44,uVar5);
            piVar22 = (int *)(iStack_a4 - 0xc);
            if ((piVar22 != piVar15) &&
               (iVar1 = func_0x018858cc(iStack_a4 + -4,0xffffffff), iVar1 < 1)) {
              func_0x01871148(piVar22,aiStack_88);
            }
            func_0x018722e4(piVar19,iRam00ce3c0c + 0xce38d2,&iStack_a4);
            puVar4 = (undefined1 *)func_0x00676918(&iStack_44,piVar19);
            iVar1 = iStack_94;
            if (puVar4 == auStack_40) {
              bVar23 = false;
            }
            else {
              bVar23 = **(int **)(puVar4 + 0x14) == 4;
            }
            if ((int *)(iStack_94 - 0xcU) != piVar15) {
              iVar20 = iStack_94 + -0xc;
              iVar6 = func_0x018858cc(iStack_94 + -4,0xffffffff);
              if (iVar6 < 1) {
                func_0x01871148(iVar20,aiStack_88);
              }
            }
            unaff_r8 = (int *)(iVar1 - 0xc);
            if (bVar23) {
              func_0x018722e4(aiStack_88,iRam00ce3c10 + 0xce3912,piVar14);
              uVar5 = func_0x00689fe8(&iStack_44,aiStack_88);
              func_0x0163e920(piVar19,uVar5);
              piVar22 = (int *)(aiStack_88[0] - 0xc);
              if ((piVar22 != piVar15) &&
                 (iVar1 = func_0x018858cc(aiStack_88[0] + -4,0xffffffff), iVar1 < 1)) {
                func_0x01871148(piVar22,&iStack_a4);
              }
              iVar1 = iRam00ce3c14 + 0xce3940;
              for (unaff_r8 = (int *)0x0; piVar22 = (int *)func_0x0163a798(piVar19),
                  unaff_r8 < piVar22; unaff_r8 = (int *)((intptr_t)unaff_r8 + 1)) {
                piVar22 = (int *)func_0x0163a798(piVar19);
                if (unaff_r8 < piVar22) {
                  if ((int *)(iStack_90 - iStack_94 >> 2) <= unaff_r8) {
                    func_0x018702cc(iRam00ce3d4c + 0xce3c82,unaff_r8);
                    if ((piVar14 != (int *)0x0) && ((int *)(iStack_c8 - 0xcU) != piVar15)) {
                      func_0x00cd3e38((int *)(iStack_c8 - 0xcU),piVar18);
                    }
                    func_0x0163c89c(&iStack_44);
                    goto code_r0x00ce3c72;
                  }
                  piVar14 = (int *)((intptr_t)unaff_r8 * 4);
                  if (**(int **)(iStack_94 + (intptr_t)piVar14) == 4) {
                    piVar22 = (int *)func_0x0163a798(piVar19);
                    func_0x01639514(iVar1,0x152,iRam00ce3c18 + 0xce3992,unaff_r8 < piVar22);
                    if ((int *)(iStack_90 - iStack_94 >> 2) <= unaff_r8) {
                      do {
                        func_0x018702cc(iRam00ce3d48 + 0xce3c5e,unaff_r8);
                        func_0x0163c9dc(piVar19);
                        func_0x0163c89c(&iStack_44);
                        func_0x0163c89c(piVar18);
code_r0x00ce3c72:
                        func_0x0163c89c(auStack_7c);
code_r0x00ce3c4c:
                        func_0x0163c9dc(&iStack_a0);
                        func_0x01841a40();
                      } while( true );
                    }
                    piVar14 = *(int **)(iStack_94 + (intptr_t)piVar14);
                    func_0x01639514(iRam00ce3c1c + 0xce39b4,0x1c4,iRam00ce3c20 + 0xce39be,
                                    *piVar14 == 4);
                    func_0x0163e920(aiStack_88,piVar14[2]);
                    iVar6 = func_0x0163a798(aiStack_88);
                    if (iVar6 == 4) {
                      puVar7 = (undefined4 *)func_0x00688794(aiStack_88,1);
                      uVar5 = func_0x01884e50(*puVar7,puVar7[1]);
                      puVar7 = (undefined4 *)func_0x00688794(aiStack_88,2);
                      uVar8 = func_0x01884e50(*puVar7,puVar7[1]);
                      puVar7 = (undefined4 *)func_0x00688794(aiStack_88,3);
                      uVar9 = func_0x01884e50(*puVar7,puVar7[1]);
                      piVar14 = (int *)func_0x00688794(aiStack_88,0);
                      uVar10 = func_0x01884da0(uVar13,uVar17);
                      uVar11 = func_0x01884da0(uVar2,uVar16);
                      uVar12 = func_0x01884da0(*piVar14,piVar14[1]);
                      func_0x00ce334c(param_1,uVar5,uVar8,uVar9,uVar10,uVar11,uVar12);
                    }
                    func_0x0163c9dc(aiStack_88);
                  }
                }
              }
              func_0x0163c9dc(piVar19);
            }
            func_0x0163c89c(&iStack_44);
          }
        }
        func_0x0163c89c(piVar18);
      }
      func_0x0163c89c(auStack_7c);
    }
    func_0x0163c9dc(&iStack_a0);
  }
  return;
}



