/* namespace: Ogre */
#include "gen/net/netrt_globals.h"
#include "gen/game/Ogre.h"
#include "game/ClientManager.h"
#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_ModelData.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_TextureData.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_WebSocket.h"
#include "gen/game/WorldDesc.h"
#include "gen/physics/physx_PxShape.h"
#include "gen/physics/physx_shdfnd_Foundation.h"
#include "gen/th_abi.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <string>
#include <time.h>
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
static void auto_00ef4954();
static uintptr_t iRam00ef4a2c = 0;
static uintptr_t iRam00ef4a30 = 0;
static uintptr_t iRam00ef4a34 = 0;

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
static void auto_00ef4ae4(int param_1 = 0, int param_2 = 0, undefined1 *param_3 = 0, undefined1 *param_4 = 0);
static uintptr_t iRam00ef4bb4 = 0;
static uintptr_t iRam00ef4bb8 = 0;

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
static void auto_00ef4d5c(int param_1 = 0, int param_2 = 0, byte *param_3 = 0, undefined1 *param_4 = 0);
extern "C" int func_0x00642514(...);
extern "C" int func_0x006425c8(...);
static uintptr_t iRam00ef4ec8 = 0;
static uintptr_t iRam00ef4ecc = 0;
static uintptr_t unaff_lr = 0;
static uintptr_t unaff_r5 = 0;
static uintptr_t unaff_r6 = 0;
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
static void auto_00ee5b58(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0166fd54(...);
extern "C" int func_0x016703f8(...);
extern "C" int func_0x01670558(...);
extern "C" int func_0x01670780(...);
static uintptr_t iRam00ee5ba8 = 0;
static uintptr_t iRam00ee5bb0 = 0;
static uintptr_t iRam00ee5bb4 = 0;
static uintptr_t iRam00ee5bb8 = 0;
static uintptr_t uRam00ee5bac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ef4bbc(uint param_1 = 0, uint param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0);
extern "C" int FUN_00ef4ae4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ef4ed0(uint param_1 = 0, uint param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0);
extern "C" int func_0x00ef4a60(...);
extern "C" int FUN_00ef4d5c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ef5130(uint param_1 = 0, uint param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ef70e4(uint param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x00ef4a38(...);
extern "C" int func_0x00ef4bbc(...);
extern "C" int func_0x00ef4d38(...);
extern "C" int func_0x00ef4ed0(...);
extern "C" int func_0x00ef5064(...);
extern "C" int func_0x00ef5130(...);
extern "C" int func_0x00ef53f4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ef53f4(uint param_1 = 0, uint param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0);
extern "C" int func_0x00ef5fe8(...);
extern "C" int func_0x00ef6384(...);
extern "C" int func_0x00ef66e4(...);
extern "C" int func_0x00ef66ea(...);
extern "C" int func_0x00ef6730(...);
extern "C" int func_0x00ef6a06(...);
extern "C" int func_0x00ef6a40(...);
extern "C" int func_0x00ef6d1c(...);
extern "C" int func_0x00ef6d22(...);
extern "C" int func_0x00ef6d28(...);
extern "C" int func_0x00ef6d2e(...);
extern "C" int func_0x00ef6d36(...);
extern "C" int func_0x00ef6d3c(...);
extern "C" int func_0x00ef6d44(...);
extern "C" int func_0x00ef6d4a(...);
extern "C" int func_0x00ef6d50(...);
extern "C" int func_0x00ef6d56(...);
extern "C" int func_0x00ef6d5e(...);
extern "C" int func_0x00ef6d64(...);
extern "C" int func_0x00ef6d6c(...);
extern "C" int func_0x00ef6d74(...);
extern "C" int func_0x00ef6d7c(...);
extern "C" int func_0x00ef6d82(...);
extern "C" int func_0x00ef6d8a(...);
extern "C" int func_0x00ef6d90(...);
extern "C" int func_0x00ef6eb4(...);
extern "C" int func_0x00ef6eba(...);
extern "C" int func_0x00ef6ec0(...);
extern "C" int func_0x00ef6ec6(...);
extern "C" int func_0x00ef6f60(...);
extern "C" int func_0x00ef6f66(...);
extern "C" int func_0x00ef6f6c(...);
extern "C" int func_0x00ef6f72(...);
extern "C" int func_0x00ef6f78(...);
extern "C" int func_0x00ef6f7e(...);
extern "C" int func_0x00ef6f84(...);
extern "C" int func_0x00ef6f8a(...);
extern "C" int func_0x00ef6f90(...);
extern "C" int func_0x00ef6f96(...);
extern "C" int func_0x00ef6f9c(...);
extern "C" int func_0x00ef6fa2(...);
extern "C" int func_0x00ef6fa8(...);
extern "C" int func_0x00ef6fae(...);
extern "C" int func_0x00ef6fb4(...);
extern "C" int func_0x00ef6fba(...);
extern "C" int func_0x00ef7030(...);
extern "C" int func_0x00ef7036(...);
extern "C" int func_0x00ef703c(...);
extern "C" int func_0x00ef7042(...);
extern "C" int func_0x00ef7048(...);
extern "C" int func_0x00ef704e(...);
extern "C" int func_0x00ef7054(...);
extern "C" int func_0x00ef705a(...);
extern "C" int func_0x00ef7060(...);
extern "C" int func_0x00ef7066(...);
extern "C" int func_0x00ef706c(...);
extern "C" int func_0x00ef7072(...);
extern "C" int func_0x00ef7078(...);
extern "C" int func_0x00ef707e(...);
extern "C" int func_0x00ef709c(...);
extern "C" int func_0x00ef70a2(...);
extern "C" int func_0x00ef70a8(...);
extern "C" int func_0x00ef70ae(...);
extern "C" int func_0x00ef70b4(...);
extern "C" int func_0x00ef70ba(...);
extern "C" int func_0x00ef70c0(...);
extern "C" int func_0x00ef70c6(...);
extern "C" int func_0x00ef70cc(...);
extern "C" int func_0x00ef70d2(...);
extern "C" int func_0x00ef70d8(...);
extern "C" int func_0x00ef70de(...);
static uintptr_t iRam00ef57a8 = 0;
static uintptr_t iRam00ef57ac = 0;
static uintptr_t iRam00ef57b0 = 0;
static uintptr_t iRam00ef57b4 = 0;
static uintptr_t iRam00ef57b8 = 0;
static uintptr_t iRam00ef57bc = 0;
static uintptr_t iRam00ef57c0 = 0;
static uintptr_t iRam00ef57c4 = 0;
static uintptr_t iRam00ef57c8 = 0;
static uintptr_t iRam00ef57cc = 0;
static uintptr_t iRam00ef57d0 = 0;
static uintptr_t iRam00ef57d4 = 0;
static uintptr_t iRam00ef57d8 = 0;
static uintptr_t iRam00ef57dc = 0;
static uintptr_t iRam00ef57e0 = 0;
static uintptr_t iRam00ef57e4 = 0;
static uintptr_t iRam00ef59d0 = 0;
static uintptr_t iRam00ef59d4 = 0;
static uintptr_t iRam00ef59d8 = 0;
static uintptr_t iRam00ef59dc = 0;
static uintptr_t iRam00ef5d84 = 0;
static uintptr_t iRam00ef5d88 = 0;
static uintptr_t iRam00ef5d8c = 0;
static uintptr_t iRam00ef5d90 = 0;
static uintptr_t iRam00ef5d94 = 0;
static uintptr_t iRam00ef5d98 = 0;
static uintptr_t iRam00ef5d9c = 0;
static uintptr_t iRam00ef5da0 = 0;
static uintptr_t iRam00ef5da4 = 0;
static uintptr_t iRam00ef5da8 = 0;
static uintptr_t iRam00ef5dac = 0;
static uintptr_t iRam00ef5db0 = 0;
static uintptr_t iRam00ef5db4 = 0;
static uintptr_t iRam00ef5db8 = 0;
static uintptr_t iRam00ef5dbc = 0;
static uintptr_t iRam00ef5dc0 = 0;
static uintptr_t iRam00ef5fd8 = 0;
static uintptr_t iRam00ef5fdc = 0;
static uintptr_t iRam00ef5fe0 = 0;
static uintptr_t iRam00ef5fe4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b21ca0(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00b217f8(...);
static uintptr_t uRam00b21d60 = 0;
static uintptr_t uRam00b21d64 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00b216bc(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0, int *param_6 = 0);
extern "C" int func_0x01422f9c(...);
extern "C" int func_0x014231bc(...);
extern "C" int func_0x014231e8(...);
extern "C" int func_0x0162f728(...);
extern "C" int func_0x018842b8(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00eab298(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00e55b84(...);
extern "C" int func_0x00e55bac(...);
extern "C" int func_0x00e55c60(...);
extern "C" int func_0x018414b4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ec92a0(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00e9caf0(...);
extern "C" int func_0x00e9cb6c(...);
extern "C" int func_0x00e9cd40(...);
extern "C" int func_0x00e9d004(...);
extern "C" int func_0x00ee42d0(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01870cd8(...);
static uintptr_t iRam00ec95c4 = 0;
static uintptr_t iRam00ec95c8 = 0;
static uintptr_t iRam00ec95cc = 0;
static uintptr_t iRam00ec95d0 = 0;
static uintptr_t iRam00ec95d4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ef8dc0(undefined4 *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0);
extern "C" int func_0x00ef8c38(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00ef8fe4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e743a8(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00ea7200(...);
extern "C" int func_0x00ea732c(...);
static uintptr_t iRam00e74454 = 0;
static uintptr_t iRam00e74458 = 0;
static uintptr_t iRam00e7445c = 0;
static uintptr_t iRam00e74460 = 0;
static uintptr_t iRam00e74464 = 0;
static uintptr_t iRam00e74468 = 0;
static uintptr_t iRam00e7446c = 0;
static uintptr_t iRam00e74470 = 0;
static uintptr_t iRam00e74474 = 0;
static uintptr_t iRam00e74478 = 0;
static uintptr_t iRam00e7447c = 0;
static uintptr_t iRam00e74480 = 0;
static uintptr_t iRam00e74484 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e7286c(uint *param_1 = 0);
extern "C" int func_0x00e72840(...);
static uintptr_t iRam00e7299c = 0;
static uintptr_t iRam00e729a4 = 0;
static uintptr_t iRam00e729a8 = 0;
static uintptr_t iRam00e729ac = 0;
static uintptr_t iRam00e729b0 = 0;
static uintptr_t iRam00e729b4 = 0;
static uintptr_t iRam00e729b8 = 0;
static uintptr_t iRam00e729bc = 0;
static uintptr_t iRam00e729c8 = 0;
static uintptr_t uRam00e729a0 = 0;
static uintptr_t uRam00e729c0 = 0;
static uintptr_t uRam00e729c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e672f0(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x006426b8(...);
extern "C" int func_0x006426c4(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e56490(...);
extern "C" int func_0x00e56dac(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00e67714 = 0;
static uintptr_t iRam00e67718 = 0;
static uintptr_t iRam00e6771c = 0;
static uintptr_t uRam00e67720 = 0;

// 平台 JNI 转发的 C 链接声明 (定义在 OgrePlatformJNI.cpp).
extern "C" {
void AddQQFriendJNI(const char*, const char*, const char*);
void DeleteFileJNI(const char*);
void BuglyLogJNI(const char*);
bool CanShowARCameraBackgroundJNI();
bool CheckHasPermissionJNI(int);
void WindowBrowserCloseWebpageJNI();
void GameIPDoMianJNI(const char*);
void GameExitJNI(int);
void MoreGameJNI();
void PayJNI(const char*, const char*, const char*, float, int, int);
void SetAccountJNI(int, const char*);
void StartUpdateJNI();
void VibrateJNI(int);
int GetMobileLangJNI();
std::string GetPackageNameJNI();
std::string GetCountryJNI();
std::string GetSchemeJsonJNI();
std::string GetDeviceModelJNI();
std::string GetMobilePhoneInfoJNI();
std::string GetQQUserInfoJNI();
MobileRotate getMobileRotateJNI();
bool hasBuiltWithARM64JNI();
bool HotfixCopyFileJNI(const char*, const char*);
bool IsAppExistJNI(const char*);
bool IsShareAppInstalledJNI(const char*);
bool IsSdkToStartGameJNI();
void JumpNetworkDiagnoseActivityJNI();
void JumpToOppoGameCenterJNI();
void OnAccountLogoutJNI();
void MtaTrackEventJNI(const char*, const char*, const char*);
void OnClickCopyJNI(const char*);
void OnOmletDeepLinkJNI(int, const char*);
void OnScreenCaptureCallbackJNI(const char*);
void OnSdkForumJNI();
void OnSdkGameCenterJNI();
void OnSdkLogoutJNI();
void OnSdkSwitchJNI();
void ScanImageJNI(const char*);
void setCrashReportUserIdJNI(const char*);
void SetMobileLangJNI(int);
void developerCertificationToMiniboxJNI(const char*);
bool LoadSystemSoLibJNI();
void OnSetSdkRoleInfoJNI(const char*, const char*, int, int);
void OnStatisticsGameEventJNI(const char*, const char*, const char*, const char*, const char*, const char*, const char*);
void OnStatisticsGameBuyRoleJNI(const char*);
void OnStatisticsGameChooseRoleJNI(const char*, const char*, int);
void OnStatisticsGamePurchaseMiniCoinJNI(const char*, int, float);
void OnStatisticsGameRewardMiniCoinJNI(int, const char*);
void OnStatisticsOnChargeRequestJNI(const char*, const char*, const char*, float, int);
void OnStatisticsOnChargeSuccessJNI(const char*);
void WindowBrowserOpenWebpageJNI(const char*, int, int, int, int);
void WindowBrowserShowWebpageJNI();
void ShareToQQJNI(const char*, const char*, const char*, const char*);
void StartMiniwShareJNI(const char*, const char*, const char*, const char*, const char*);
void StartOnlineShareJNI(const char*, const char*, const char*, const char*, const char*);
void takeARCameraAvatarJNI(const char*, int, bool);
bool showCameraQRScannerForSkinJNI();
void OppoHyperBoostGameActionBurstJNI(int);
void OppoHyperBoostGameActionEndJNI();
void OppoHyperBoostGameSceneStartJNI();
bool PullTPAppJNI(const char*, const char*);
bool OpenQQBuLuoJNI();
void OnAppsFlyerStatisticsGameEventJNI(const char*, const char*, const char*, const char*, const char*, const char*, const char*);
bool OnOpenMiniProgramJNI();
bool OnOpenMiniProgramWithTypeJNI(int);
int GameHasTPPayJNI();
void OnSetGameEnvJNI();
std::string GetUniqueDeviceIDJNI();
std::string SetPayExtendParamsJNI(int);
void BrowserShowWebpageJNI(const char*, int);
bool SendTextMessageJNI(const char*, const char*);
float GetScreenDpiJNI();
lws* lws_get_context(lws*) __attribute__((weak));
void* lws_context_user(lws*) __attribute__((weak));
lws* lws_get_context(lws*) { return nullptr; }
void* lws_context_user(lws*) { return nullptr; }
}

namespace {
/* 原库在数据段保存的三处平台回调槽, 由对应注册函数写入后由下面入口转发. */
void (*s_onCameraQRScannedCallback)(int, std::string const&) = nullptr;
void (*s_onContactPersonsCallback)(int) = nullptr;
void (*s_onImagePickedCallback)(bool) = nullptr;
/* 原库 m_pClientEnv / m_pClientVersion / m_statisticsJson 全局槽的宿主替身. */
int s_clientEnv = 0;
char* s_clientVersion = nullptr;
void* s_statisticsJson = nullptr;
}

// ---- AddQQFriend @ 0x00ee06cc ----
// ---- AddQQFriend @ 0x00ee06cc ----
void Ogre::AddQQFriend(char const* p0, char const* p1, char const* p2)
{
  // ---- JNI forwarding ----
  AddQQFriendJNI(p0, p1, p2);
}

// ---- AndroidDeleteFile @ 0x00ee08ac ----
void Ogre::AndroidDeleteFile(char const* p0)
{
  // ---- JNI forwarding ----
  DeleteFileJNI(p0);
}

// ---- AnimPlayTrackPred @ 00eba088 ----
bool Ogre::AnimPlayTrackPred(Ogre::AnimPlayTrack *arg1, Ogre::AnimPlayTrack *arg2)
{
  // 按各自 +0x2c 处的排序键比较, 供反向排序复用同一比较器.
  return (*(int32_t *)((char *)arg2 + 0x2c)) < (*(int32_t *)((char *)arg1 + 0x2c));
}

// ---- BigLittleSwapVecL @ 01040958 ----
void Ogre::BigLittleSwapVecL(unsigned int* data, int count)
{
  if (count > 0) {
    unsigned int* end = data + count;
    do {
      unsigned int value = *data;
      *data = ((value >> 0x10 & 0xffu) << 8) | (((value & 0xffffu) >> 8) << 0x10) | (value >> 0x18) | (value << 0x18);
      ++data;
    } while (data != end);
  }
}

// ---- BigLittleSwapVecS @ 01040980 ----
void Ogre::BigLittleSwapVecS(unsigned short* data, int count)
{
  if (count > 0) {
    unsigned short* end = data + count;
    do {
      *data = (unsigned short)((*data >> 8) | (*data << 8));
      ++data;
    } while (data != end);
  }
}

// ---- BindObjLessThan @ 00ec0f90 ----
bool Ogre::BindObjLessThan(_cg_ns_Ogre_Entity_BindObj *arg1, _cg_ns_Ogre_Entity_BindObj *arg2)
{
  // 任一为空即视为不小于; 否则按 +0x8 处的键升序.
  bool less = false;
  if (arg1 != 0 && arg2 != 0) {
    less = (*(int32_t *)((char *)arg1 + 8)) < (*(int32_t *)((char *)arg2 + 8));
  }
  return less;
}

void Ogre::BrowserShowWebpage(char const* a1, int a2)
{
  LogSetCurParam("F:/trunk/env2/client/miniGame/OgreMainExt/OgreOSUtility.cpp", 0xa87, 2);
  LogMessage("BrowserShowWebpage: '%s' type: %d", a1, a2);
  BrowserShowWebpageJNI(a1, a2);
}

// ---- BuglyLog @ 0x00ee057c ----
void Ogre::BuglyLog(char const* p0)
{
  // ---- JNI forwarding ----
  BuglyLogJNI(p0);
}

void Ogre::CalcSpreadMatrix(Ogre::Matrix4& arg0, float arg1, float arg2, float arg3, float arg4, float arg5)
{
  auto_00e672f0((undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)));
}

// ---- CanShowARCameraBackground @ 0x00ee0594 ----
void Ogre::CanShowARCameraBackground()
{
  // ---- JNI forwarding ----
  CanShowARCameraBackgroundJNI();
}

// ---- CheckHasPermission @ 0x00ee08d4 ----
void Ogre::CheckHasPermission(DevicePermission p0)
{
  // ---- JNI forwarding ----
  CheckHasPermissionJNI((int)p0);
}


// ---- CloseMobileWebView @ 0x00ee03a8 ----
void Ogre::CloseMobileWebView()
{
  // ---- JNI forwarding ----
  WindowBrowserCloseWebpageJNI();
}

void Ogre::Color2Opengl(_cg_tmpl_Ogre_KeyFrameArray_Ogre_ColourValue&)
{
  WindowBrowserCloseWebpageJNI();
  return;
}

void Ogre::ColorAddBlendAlpha(Ogre::ColourValue&, float, int)
{
  WindowBrowserCloseWebpageJNI();
  return;
}

void Ogre::ConvertArabicString(wchar_t* arg0)
{
  auto_00e7286c((uint *)((uintptr_t)arg0));
}

uint Ogre::Crc32Calc(void const*, unsigned int, unsigned long)
{
  return (uint)0;
}


int Ogre::CreateParticleMaterial(int, Ogre::Texture*, Ogre::Texture*, int, int)
{
  return (int)0;
}


void Ogre::DecompressBlockETC(int a1, int a2, int a3, int a4, unsigned char const* a5,
                              unsigned char* a6)
{
  /* 原库先把 8 字节 ETC 块按大端读成两个字, 调 decompressBlockETC2c 解到输出;
     再对 4 行 x 4 像素的每个像素交换第 0 与第 2 字节 (R<->B). */
  const unsigned w0 = (static_cast<unsigned>(a5[0]) << 24) |
                      (static_cast<unsigned>(a5[1]) << 16) |
                      (static_cast<unsigned>(a5[2]) << 8) | static_cast<unsigned>(a5[3]);
  const unsigned w1 = (static_cast<unsigned>(a5[4]) << 24) |
                      (static_cast<unsigned>(a5[5]) << 16) |
                      (static_cast<unsigned>(a5[6]) << 8) | static_cast<unsigned>(a5[7]);
  decompressBlockETC2c(w0, w1, a6, a3, a4, a1, a2, 4);
  for (int row = 0; row < 4; row++) {
    unsigned char *const px = a6 + ((a2 + row) * a3 + a1) * 4;
    for (int i = 0; i < 4; i++) {
      const unsigned char t = px[i * 4];
      px[i * 4] = px[i * 4 + 2];
      px[i * 4 + 2] = t;
    }
  }
  return;
}


void Ogre::DeletePointerArray(_cg_tmpl_std_vector_BiomeDef_std_allocator_BiomeDef)
{
}

void Ogre::DeletePointerArray(std::vector<WorldDesc *> &a1)
{
  /* 原库遍历指针向量, 对非空元素逐个调 WorldDesc 析构再 operator delete;
     收尾把向量尾指针收到首指针 (清空). */
  for (size_t i = 0; i < a1.size(); i++) {
    WorldDesc *p = a1[i];
    if (p != 0) {
      p->~WorldDesc();
      ::operator delete(p);
    }
  }
  a1.clear();
  return;
}

void Ogre::Direction2PitchYaw(float*, float*, Ogre::Vector3 const&)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}


// ---- GameDnsIps @ 0x00ee03d0 ----
void Ogre::GameDnsIps(char const* p0)
{
  // ---- JNI forwarding ----
  GameIPDoMianJNI(p0);
}

// ---- GameExit @ 0x00ee0370 ----
void Ogre::GameExit(bool p0)
{
  // ---- JNI forwarding ----
  GameExitJNI((int)p0);
}

undefined4 Ogre::GameHasTPPay()
{
  /* 原库直接尾调用平台层 GameHasTPPayJNI(), r0 原样回传. */
  return (undefined4)GameHasTPPayJNI();
}

// ---- GameMoreGame @ 0x00ee0544 ----
void Ogre::GameMoreGame()
{
  // ---- JNI forwarding ----
  MoreGameJNI();
}

// ---- GamePay @ 0x00ee05a0 ----
void Ogre::GamePay(char* p0, float p1, char* p2, int p3, int p4, char const* p5)
{
  // ---- JNI forwarding ----
  PayJNI((const char*)p0, (const char*)p2, (const char*)p5, p1, p3, p4);
}

// ---- GameSetAccount @ 0x00ee0570 ----
void Ogre::GameSetAccount(int p0, char const* p1)
{
  // ---- JNI forwarding ----
  SetAccountJNI(p0, p1);
}

// ---- GameStartUpdate @ 0x00ee054c ----
void Ogre::GameStartUpdate()
{
  // ---- JNI forwarding ----
  StartUpdateJNI();
}

// ---- GameVibrate @ 0x00ee0378 ----
void Ogre::GameVibrate(int p0)
{
  // ---- JNI forwarding ----
  VibrateJNI(p0);
}

void Ogre::GenerateUniqueDeviceID(char* a1, int a2)
{
  std::string const deviceId = GetUniqueDeviceIDJNI();
  if (deviceId.empty()) {
    LogSetCurParam("F:/trunk/env2/client/miniGame/OgreMainExt/OgreOSUtility.cpp", 0x885, 2);
    LogMessage("GenerateUniqueDeviceID is nil");
    a1[0] = '0';
    a1[1] = '\0';
    return;
  }
  LogSetCurParam("F:/trunk/env2/client/miniGame/OgreMainExt/OgreOSUtility.cpp", 0x880, 2);
  LogMessage("DeviceID=%s", deviceId.c_str());
  strncpy(a1, deviceId.c_str(), (size_t)a2);
  a1[a2 - 1] = '\0';
  return;
}

undefined4 Ogre::GetAccount()
{
  return (undefined4)0;
}

undefined4 Ogre::GetApplicaiton()
{
  // 具名 GOT 对象 Ogre::Singleton<ClientManager>::ms_Singleton 经 netrt 具名槽登记读取.
    return static_cast<undefined4>(reinterpret_cast<uintptr_t>(netrt::clientManager()));
}

undefined4 Ogre::GetClientEnv()
{
  return (undefined4)0;
}


int * Ogre::GetContactPerson(int)
{
  return 0;
}

std::string Ogre::GetCountry()
{
  // ---- JNI forwarding: 原库 sret 转发, r0 返回槽原样交给被调. ----
  return GetCountryJNI();
}

undefined4 Ogre::GetDeviceId()
{
  return (undefined4)0;
}

std::string Ogre::GetDeviceModel()
{
  // ---- JNI forwarding: 原库 sret 转发, r0 返回槽原样交给被调. ----
  return GetDeviceModelJNI();
}

undefined4 Ogre::GetDeviceToken()
{
  return (undefined4)0;
}

undefined4 Ogre::GetEnvParamName(int)
{
  return (undefined4)0;
}

extern "C" double GetLocationLongitude();
extern "C" double GetLocationLatitude();

void Ogre::GetMachineLocation(double& longitude, double& latitude)
{
  longitude = GetLocationLongitude();
  latitude = GetLocationLatitude();
}

int Ogre::GetMaterialProperName(Ogre::ENV_ParamEnum)
{
  return (int)0;
}

// ---- GetMobileLang @ 0x00ee0388 ----
void Ogre::GetMobileLang()
{
  // ---- JNI forwarding ----
  GetMobileLangJNI();
}

std::string Ogre::GetMobilePhoneInfo()
{
  // ---- JNI forwarding: 原库 sret 转发, r0 返回槽原样交给被调. ----
  return GetMobilePhoneInfoJNI();
}

// ---- GetNetworkSignal @ 00ee00ec ----
undefined4 Ogre::GetNetworkSignal()
{
  // 原库是纯尾调用 GetMobileNetworkSignal(标量返回), 该平台函数在重建侧无定义,
  // 且引入 extern 声明会重复触发链接事故; 此处只闭返回契约, 保留零返回桩.
  return 0;
}

// ---- GetNetworkState @ 00ee00e4 ----
undefined4 Ogre::GetNetworkState()
{
  // 原库是纯尾调用 GetMobileNetworkState(标量返回), 该平台函数在重建侧无定义,
  // 且引入 extern 声明会重复触发链接事故; 此处只闭返回契约, 保留零返回桩.
  return 0;
}

// ---- GetOpenFile @ 0x00ee0050 ----
void Ogre::GetOpenFile(char const* param_2, char const* param_3, char const* param_4, char* param_5)
{
  return;
  return;
}

undefined4 Ogre::GetOperatorAndNetworkType()
{
  return (undefined4)0;
}

// ---- GetPackageName @ 0x00ee06c4 ----
void Ogre::GetPackageName()
{
  // ---- JNI forwarding ----
  GetPackageNameJNI();
}

void Ogre::GetPerpendicular(Ogre::Vector3&, Ogre::Vector3&, Ogre::Vector3 const&)
{
  GetPackageNameJNI();
  return;
}

// ---- GetProcessUsedMemory @ 00ee0054 ----
undefined4 Ogre::GetProcessUsedMemory()
{
  // 原库在无平台实现时恒返回 0.
  return 0;
}

std::string Ogre::GetQQUserInfo()
{
  // ---- JNI forwarding: 原库 sret 转发, r0 返回槽原样交给被调. ----
  return GetQQUserInfoJNI();
}

undefined4 Ogre::GetSHA512String(char const*)
{
  return (undefined4)0;
}

std::string Ogre::GetSchemeJson()
{
  // ---- JNI forwarding: 原库 sret 转发, r0 返回槽原样交给被调. ----
  return GetSchemeJsonJNI();
}

float Ogre::GetScreenDpi()
{
  /* 原库缓存槽初值 -1.0f, 首次调用后写回 GetScreenDpiJNI 结果. */
  static float cachedDpi = -1.0f;
  if (cachedDpi == -1.0f) {
    cachedDpi = GetScreenDpiJNI();
  }
  return cachedDpi;
}

undefined4 Ogre::GetShouQParams()
{
  return (undefined4)0;
}

// ---- GetSpecialReviewMode @ 00ee08dc ----
undefined4 Ogre::GetSpecialReviewMode()
{
  // 原库在无平台实现时恒返回 0.
  return 0;
}

// ---- GetTimeStamp @ 00ee0908
undefined4 Ogre::GetTimeStamp()
{
  /* 原库把 time_t 槽的地址交给 time(), 再从该槽取回时间戳. */
  time_t stamp = 0;
  time(&stamp);
  return (undefined4)stamp;
}

undefined4 Ogre::GetTraceRouteInfo(char const*)
{
  return (undefined4)0;
}

undefined4 * Ogre::GetTransparentColor(Ogre::ColourValue const&, float, int)
{
  return 0;
}

// ---- HasBuiltWithARM64 @ 0x00ee058c ----
void Ogre::HasBuiltWithARM64()
{
  // ---- JNI forwarding ----
  hasBuiltWithARM64JNI();
}

// ---- HotfixCopyFile @ 0x00ee03c8 ----
void Ogre::HotfixCopyFile(char const* p0, char const* p1)
{
  // ---- JNI forwarding ----
  HotfixCopyFileJNI(p0, p1);
}

undefined4 Ogre::InitRadsValue()
{
  return (undefined4)0;
}

undefined4 Ogre::Invert(Ogre::Matrix4 const&)
{
  return (undefined4)0;
}

// ---- IsAppExist @ 0x00ee06dc ----
void Ogre::IsAppExist(char const* p0)
{
  // ---- JNI forwarding ----
  IsAppExistJNI(p0);
}

// ---- IsAppInstall @ 0x00ee06e4 ----
void Ogre::IsAppInstall(char const* p0)
{
  // ---- JNI forwarding ----
  IsShareAppInstalledJNI(p0);
}

// ---- IsCharInSet @ 00e72840 ----
undefined4 Ogre::IsCharInSet(wchar_t const* set, int count, wchar_t value)
{
  // 原库 wchar_t 是 2 字节; 宿主是 4 字节, 按 16 位序列比较避免宽度漂移.
  uint16_t const* words = reinterpret_cast<uint16_t const*>(set);
  uint16_t wanted = static_cast<uint16_t>(value);
  if (count < 1) {
    return (undefined4)0;
  }
  for (int i = 0; i < count; ++i) {
    if (words[i] == wanted) {
      return (undefined4)1;
    }
  }
  return (undefined4)0;
}


bool Ogre::IsPVRFile(char const*, int)
{
  return (bool)0;
}

// ---- IsSdkToStartGame @ 0x00ee0368 ----
void Ogre::IsSdkToStartGame()
{
  // ---- JNI forwarding ----
  IsSdkToStartGameJNI();
}

// ---- JumpNetworkDiagnoseActivity @ 0x00ee01cc ----
void Ogre::JumpNetworkDiagnoseActivity()
{
  // ---- JNI forwarding ----
  JumpNetworkDiagnoseActivityJNI();
}

// ---- JumpToOppoGameCenter @ 0x00ee01c4 ----
void Ogre::JumpToOppoGameCenter()
{
  // ---- JNI forwarding ----
  JumpToOppoGameCenterJNI();
}

void Ogre::KEYFRAME_HERMITE(Ogre::ColourValue&, float, Ogre::ColourValue const&, Ogre::ColourValue const&, Ogre::ColourValue const&, Ogre::ColourValue const&)
{
  JumpToOppoGameCenterJNI();
  return;
}

void Ogre::KEYFRAME_HERMITE(Ogre::Quaternion&, float, Ogre::Quaternion const&, Ogre::Quaternion const&, Ogre::Quaternion const&, Ogre::Quaternion const&)
{
}

void Ogre::KEYFRAME_HERMITE(Ogre::Vector3&, float, Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&)
{
}

void Ogre::Lerp(Ogre::ParticleEmitterFrameData&, Ogre::ParticleEmitterFrameData const&, Ogre::ParticleEmitterFrameData const&, float)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void Ogre::Lerp(Ogre::UIFaceVert const&, Ogre::UIFaceVert const&, float)
{
}

// ---- LoadSystemSoLib @ 0x00ee08a4 ----
void Ogre::LoadSystemSoLib()
{
  // ---- JNI forwarding ----
  LoadSystemSoLibJNI();
}

undefined4 Ogre::LoadTextureFromFile(char const*, bool)
{
  return (undefined4)0;
}

void Ogre::LoadingForOldVersion(Ogre::FixedString& arg0, Ogre::FixedString& arg1, int& arg2)
{
  auto_00e743a8((undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}




// ---- LogInfo @ 0x00ee0578 ----
void Ogre::LogInfo(char const* param_2)
{
  return;
  return;
}






// ---- Logout @ 0x00ee04dc ----
void Ogre::Logout()
{
  // ---- JNI forwarding ----
  OnAccountLogoutJNI();
}

// ---- MtaTrackEvent @ 0x00ee0194 ----
void Ogre::MtaTrackEvent(char const* p0, char const* p1, char const* p2)
{
  // ---- JNI forwarding ----
  MtaTrackEventJNI(p0, p1, p2);
}

void Ogre::Normalize(Ogre::Vector3& v)
{
  /* 原库: len = sqrt(x^2+y^2+z^2); len 非正则清零, 否则各分量除以 len. */
  float const len = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
  if (!(len > 0.0f)) {
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    return;
  }
  float const inv = 1.0f / len;
  v.x *= inv;
  v.y *= inv;
  v.z *= inv;
}

// ---- OGL_SetDefaultState @ 0x00f84a1c ----
void Ogre::OGL_SetDefaultState()
{
  return;
  return;
}


// ---- OnAppsFlyerStatisticsGameEvent @ 0x00ee0124 ----
void Ogre::OnAppsFlyerStatisticsGameEvent(char const* p0, char const* p1, char const* p2, char const* p3, char const* p4, char const* p5, char const* p6)
{
  // ---- JNI forwarding ----
  OnAppsFlyerStatisticsGameEventJNI(p0, p1, p2, p3, p4, p5, p6);
}

// ---- OnClickCopy @ 0x00ee01d4 ----
void Ogre::OnClickCopy(char* p0)
{
  // ---- JNI forwarding ----
  OnClickCopyJNI(p0);
}

void Ogre::OnContactPersons(int a1)
{
  /* 原库直接调用 QueryContactPersons 登记的回调指针. */
  if (s_onContactPersonsCallback != nullptr) {
    s_onContactPersonsCallback(a1);
  }
}




// ---- OnOmletDeepLink @ 0x00ee018c ----
void Ogre::OnOmletDeepLink(int p0, char const* p1)
{
  // ---- JNI forwarding ----
  OnOmletDeepLinkJNI(p0, p1);
}

// ---- OnOpenMiniProgram @ 0x00ee021c ----
void Ogre::OnOpenMiniProgram()
{
  // ---- JNI forwarding ----
  OnOpenMiniProgramJNI();
}

// ---- OnOpenMiniProgramWithType @ 0x00ee0224 ----
void Ogre::OnOpenMiniProgramWithType(int p0)
{
  // ---- JNI forwarding ----
  OnOpenMiniProgramWithTypeJNI(p0);
}



// ---- OnRequestReview @ 0x00ee0274 ----
void Ogre::OnRequestReview()
{
  return;
  return;
}


// ---- OnScreenCaptureCallback @ 0x00ee0350 ----
void Ogre::OnScreenCaptureCallback(char const* p0)
{
  // ---- JNI forwarding ----
  OnScreenCaptureCallbackJNI(p0);
}




// ---- OnSdkForum @ 0x00ee01f4 ----
void Ogre::OnSdkForum()
{
  // ---- JNI forwarding ----
  OnSdkForumJNI();
}

// ---- OnSdkGameCenter @ 0x00ee01fc ----
void Ogre::OnSdkGameCenter()
{
  // ---- JNI forwarding ----
  OnSdkGameCenterJNI();
}



// ---- OnSdkLogout @ 0x00ee01ec ----
void Ogre::OnSdkLogout()
{
  // ---- JNI forwarding ----
  OnSdkLogoutJNI();
}


// ---- OnSdkSwitch @ 0x00ee01e4 ----
void Ogre::OnSdkSwitch()
{
  // ---- JNI forwarding ----
  OnSdkSwitchJNI();
}

undefined4 Ogre::OnSetGameEnv()
{
  /* 原库调用平台层 OnSetGameEnvJNI() 后把 r0 置 0 返回, 忽略 JNI 的返回值. */
  OnSetGameEnvJNI();
  return (undefined4)0;
}


// ---- OnSetSdkRoleInfo @ 0x00ee0358 ----
void Ogre::OnSetSdkRoleInfo(char const* p0, char const* p1, int p2, int p3)
{
  // ---- JNI forwarding ----
  OnSetSdkRoleInfoJNI(p0, p1, p2, p3);
}

// ---- OnStatisticsGameBuyRole @ 0x00ee015c ----
void Ogre::OnStatisticsGameBuyRole(char* p0)
{
  // ---- JNI forwarding ----
  OnStatisticsGameBuyRoleJNI(p0);
}

// ---- OnStatisticsGameChooseRole @ 0x00ee0154 ----
void Ogre::OnStatisticsGameChooseRole(char const* p0, char const* p1, int p2)
{
  // ---- JNI forwarding ----
  OnStatisticsGameChooseRoleJNI(p0, p1, p2);
}

// ---- OnStatisticsGameEvent @ 0x00ee013c ----
void Ogre::OnStatisticsGameEvent(char const* p0, char const* p1, char const* p2, char const* p3, char const* p4, char const* p5, char const* p6)
{
  // ---- JNI forwarding ----
  OnStatisticsGameEventJNI(p0, p1, p2, p3, p4, p5, p6);
}

// ---- OnStatisticsGamePurchaseMiniCoin @ 0x00ee016c ----
void Ogre::OnStatisticsGamePurchaseMiniCoin(char* p0, int p1, float p2)
{
  // ---- JNI forwarding ----
  OnStatisticsGamePurchaseMiniCoinJNI(p0, p1, p2);
}

// ---- OnStatisticsGameRewardMiniCoin @ 0x00ee0164 ----
void Ogre::OnStatisticsGameRewardMiniCoin(int p0, char* p1)
{
  // ---- JNI forwarding ----
  OnStatisticsGameRewardMiniCoinJNI(p0, p1);
}

// ---- OnStatisticsOnChargeRequest @ 0x00ee0174 ----
void Ogre::OnStatisticsOnChargeRequest(char const* p0, char const* p1, char const* p2, float p3, int p4)
{
  // ---- JNI forwarding ----
  OnStatisticsOnChargeRequestJNI(p0, p1, p2, p3, p4);
}

// ---- OnStatisticsOnChargeSuccess @ 0x00ee0184 ----
void Ogre::OnStatisticsOnChargeSuccess(char const* p0)
{
  // ---- JNI forwarding ----
  OnStatisticsOnChargeSuccessJNI(p0);
}

// ---- OpenMobileWebView @ 0x00ee0398 ----
void Ogre::OpenMobileWebView(char const* p0, int p1, int p2, int p3, int p4)
{
  // ---- JNI forwarding ----
  WindowBrowserOpenWebpageJNI(p0, p1, p2, p3, p4);
}

// ---- OpenQQBuLuo @ 0x00ee06a8 ----
void Ogre::OpenQQBuLuo()
{
  // ---- JNI forwarding ----
  OpenQQBuLuoJNI();
}


// ---- OpenSchemes @ 0x00ee03c4 ----
void Ogre::OpenSchemes(char const* param_2)
{
  return;
  return;
}

// ---- OppoHyperBoostGameActionBurst @ 0x00ee01b4 ----
void Ogre::OppoHyperBoostGameActionBurst(int p0)
{
  // ---- JNI forwarding ----
  OppoHyperBoostGameActionBurstJNI(p0);
}

// ---- OppoHyperBoostGameActionEnd @ 0x00ee01bc ----
void Ogre::OppoHyperBoostGameActionEnd()
{
  // ---- JNI forwarding ----
  OppoHyperBoostGameActionEndJNI();
}


// ---- OppoHyperBoostGameSceneEnd @ 0x00ee01a4 ----
void Ogre::OppoHyperBoostGameSceneEnd()
{
  // ---- JNI forwarding ----
  OppoHyperBoostGameSceneStartJNI();
}

// ---- OppoHyperBoostGameSceneStart @ 0x00ee019c ----
void Ogre::OppoHyperBoostGameSceneStart()
{
  // ---- JNI forwarding ----
  OppoHyperBoostGameSceneStartJNI();
}

int * Ogre::PE_TransformPos(Ogre::ParticleEmitterFrameData const&, Ogre::Vector3 const&)
{
  return 0;
}

int Ogre::PVRTDecompressPVRTC(void const*, int, int, void*, bool)
{
  return (int)0;
}

// ---- ParamCompare @ 00e73ec0 ----
bool Ogre::ParamCompare(Ogre::MaterialParam* a, Ogre::MaterialParam* b)
{
  return *(int *)((char *)a + 8) < *(int *)((char *)b + 8);
}

// ---- PkgLess @ 00ea479c ----
bool Ogre::PkgLess(Ogre::FilePkgBase *arg1, Ogre::FilePkgBase *arg2)
{
  // 按各自 +0xc 处的序号比较, 供反向排序复用同一比较器.
  return (*(int32_t *)((char *)arg2 + 0xc)) < (*(int32_t *)((char *)arg1 + 0xc));
}

void Ogre::PolygonRectClip(Ogre::UIFaceVert* arg0, int arg1, Ogre::UIFaceVert* arg2, int arg3, _cg_tmpl_Ogre_TRect_float_const const& arg4)
{
  auto_00ef8dc0((undefined4 *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (undefined4)((uintptr_t)(arg3)), (undefined1)((uintptr_t)&arg4));
}

// ---- PopMessageBox @ 0x00ee004c ----
void Ogre::PopMessageBox(char const* param_2, char const* param_3)
{
  return;
  return;
}

// ---- PullTPApp @ 0x00ee03bc ----
void Ogre::PullTPApp(char const* p0, char const* p1)
{
  // ---- JNI forwarding ----
  PullTPAppJNI(p0, p1);
}


void Ogre::ReleasePointerArray(_cg_tmpl_std_vector_GameMod_std_allocator_GameMod a1)
{
  std::vector<void*>& vec = reinterpret_cast<std::vector<void*>&>(a1);
  for (size_t i = 0; i < vec.size(); ++i) {
    void* const p = vec[i];
    void** const vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void (*)(void*)>(vt[1])(p);
  }
  vec.clear();
}

void Ogre::ReleasePointerArray(_cg_tmpl_std_vector_MonsterWidget_std_allocator_MonsterWidget& a1)
{
  /* 原库遍历指针向量, 对每个元素按虚表槽 1 调删除析构, 收尾把尾指针收到首指针. */
  std::vector<void*>& vec = reinterpret_cast<std::vector<void*>&>(a1);
  for (size_t i = 0; i < vec.size(); ++i) {
    void* const p = vec[i];
    void** const vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void (*)(void*)>(vt[1])(p);
  }
  vec.clear();
  return;
}

// ---- SaveAccount @ 0x00ee04d8 ----
void Ogre::SaveAccount(char const* param_2)
{
  return;
  return;
}

// ---- SaveImageToPng @ 0x00ef1184 ----
void Ogre::SaveImageToPng(char const* param_2, unsigned param_3, unsigned param_4, unsigned param_5, char* param_6)
{
  return;
  return;
}


// ---- ScanImage @ 0x00ee0534 ----
void Ogre::ScanImage(char const* p0)
{
  // ---- JNI forwarding ----
  ScanImageJNI(p0);
}

void Ogre::SegmentReduction(Ogre::Quaternion const*, unsigned int const*, unsigned int, unsigned int, char*, float)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}

void Ogre::SegmentReduction(Ogre::Vector3 const*, unsigned int const*, unsigned int, unsigned int, char*, float)
{
}

void Ogre::SegmentReduction(float const*, unsigned int const*, unsigned int, unsigned int, char*, float)
{
}

void Ogre::SendTextMessage(std::string const& a1, std::string const& a2)
{
  SendTextMessageJNI(a1.c_str(), a2.c_str());
}

void Ogre::SerializeBindObj(Ogre::Archive& arg0, Ogre::BINDOBJ_T& arg1, int arg2)
{
  auto_00ec92a0((int)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

void Ogre::SerializeExternalTexture(Ogre::Archive& a1, Ogre::TextureData*& a2)
{
  Ogre::FixedString name;
  if (a1.isLoading()) {
    a1.readResPath(name);
    Ogre::ResourceManager* const rm = Ogre::Singleton<Ogre::ResourceManager>::ms_Singleton;
    a2 = reinterpret_cast<Ogre::TextureData*>(rm->blockLoad(name, 0));
    if (a2 != nullptr) {
      a2->mFlag0c = 0;
    }
  } else {
    if (a2 != nullptr) {
      name = a2->getResourceName();
    }
    a1.writeResPath(name);
  }
  Ogre::FixedString::release(const_cast<char*>(name.c_str()));
  return;
}

void Ogre::SetClientEnv(int a1)
{
  s_clientEnv = a1;
}

void Ogre::SetClientVersion(char* a1)
{
  s_clientVersion = a1;
}

// ---- SetCrashReportUserId @ 0x00ee0584 ----
void Ogre::SetCrashReportUserId(char const* p0)
{
  // ---- JNI forwarding ----
  setCrashReportUserIdJNI(p0);
}

// ---- SetMobileLang @ 0x00ee0390 ----
void Ogre::SetMobileLang(int p0)
{
  // ---- JNI forwarding ----
  SetMobileLangJNI(p0);
}

void Ogre::SetPayExtendParams(int a1, char* a2, int a3)
{
  if (a2 != nullptr) {
    a2[0] = '\0';
  }
  std::string const value = SetPayExtendParamsJNI(a1);
  if (value.empty()) {
    return;
  }
  char const* const text = value.c_str();
  LogSetCurParam("F:/trunk/env2/client/miniGame/OgreMainExt/OgreOSUtility.cpp", 0xa65, 2);
  LogMessage("SetPayExtendParams[%d]: '%s'", a1, text);
  size_t const len = strlen(text);
  if ((int)len >= a3) {
    strncpy(a2, text, (size_t)(a3 - 1));
    a2[a3 - 1] = '\0';
  } else {
    memcpy(a2, text, len + 1);
  }
  return;
}


void Ogre::SetShaderCacheReportFun(void * a1)
{
  static void *slot = nullptr;
  slot = a1;
}

void Ogre::SetStatisticsJson(void * a1)
{
  s_statisticsJson = a1;
}

// ---- ShareToQQ @ 0x00ee06a0 ----
void Ogre::ShareToQQ(char const* p0, char const* p1, char const* p2, char const* p3)
{
  // ---- JNI forwarding ----
  ShareToQQJNI(p0, p1, p2, p3);
}


// ---- ShowCameraQRScannerforARSkin @ 0x00ee055c ----
void Ogre::ShowCameraQRScannerforARSkin()
{
  // ---- JNI forwarding ----
  showCameraQRScannerForSkinJNI();
}

void Ogre::ShowImagePicker(char const*, void *, int, bool, int, int)
{
  showCameraQRScannerForSkinJNI();
  return;
}

void Ogre::Slerp(Ogre::Vector3 const&, Ogre::Vector3 const&, float)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}

int Ogre::SqrDistance(Ogre::Ray const&, Ogre::Segment const&, float*, float*)
{
  return (int)0;
}

// ---- StartMiniwShare @ 0x00ee0690 ----
void Ogre::StartMiniwShare(char const* p0, char const* p1, char const* p2, char const* p3, char const* p4)
{
  // ---- JNI forwarding ----
  StartMiniwShareJNI(p0, p1, p2, p3, p4);
}

// ---- StartOnlineShare @ 0x00ee0680 ----
void Ogre::StartOnlineShare(char const* p0, char const* p1, char const* p2, char const* p3, char const* p4)
{
  // ---- JNI forwarding ----
  StartOnlineShareJNI(p0, p1, p2, p3, p4);
}

int Ogre::StrCatShaderHex(Ogre::FixedString, Ogre::FixedString, Ogre::FixedString)
{
  return (int)0;
}

undefined4 Ogre::Stricmp(char const*, char const*)
{
  return (undefined4)0;
}

void Ogre::SumDigestCal(char* arg0, _cg_tmpl_std_vector_Ogre_DigestData_std_allocator_Ogre_DigestData& arg1)
{
  auto_00eab298((undefined4)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

// ---- TakeARAvatar @ 0x00ee0554 ----
void Ogre::TakeARAvatar(char const* p0, int p1, bool p2)
{
  // ---- JNI forwarding ----
  takeARCameraAvatarJNI(p0, p1, p2);
}

void Ogre::ThreadSleep(unsigned int ms)
{
  /* 原库 0x00ee0014: uidiv/uidivmod 把毫秒拆成 tv_sec/tv_nsec, 再 nanosleep(ts, 0). */
  struct timespec ts;
  ts.tv_sec = (time_t)(ms / 1000u);
  ts.tv_nsec = (long)((ms % 1000u) * 1000000u);
  (void)nanosleep(&ts, 0);
}

void Ogre::TransformUV(Ogre::Vector2&, Ogre::Vector2 const&, Ogre::Vector2 const&, Ogre::Vector2 const&, Ogre::Vector4 const&)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}



// ---- Vec3f_to_Vector3 @ 00ee1da4 ----
void Ogre::Vec3f_to_Vector3(Ogre::Vector3 &arg1, ozcollide::Vec3f const &arg2)
{
  // 两边都是三个连续 float, 逐分量搬运.
  float *dst = reinterpret_cast<float *>(&arg1);
  float const *src = reinterpret_cast<float const *>(&arg2);
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  return;
}

// ---- Vector3_to_Vec3f @ 00ee1d94 ----
void Ogre::Vector3_to_Vec3f(ozcollide::Vec3f &arg1, Ogre::Vector3 const &arg2)
{
  // 两边都是三个连续 float, 逐分量搬运.
  float *dst = reinterpret_cast<float *>(&arg1);
  float const *src = reinterpret_cast<float const *>(&arg2);
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  return;
}

void Ogre::VehicleSetupDrivableShapeQueryFilterData(physx::PxFilterData* a1)
{
  if (a1->word3 != 0) {
    physx::shdfnd::Foundation::getInstance().error(4,
        "F:/trunk/env2/client/miniGame/iworld/physics/vehicle/OgreVehicleSceneQuery.cpp", 0xd,
        "word3 is reserved for filter data for vehicle raycast queries");
  }
  a1->word3 = 0xffff0000u;
}

void Ogre::VehicleSetupNonDrivableShapeQueryFilterData(physx::PxFilterData* a1)
{
  if (a1->word3 != 0) {
    physx::shdfnd::Foundation::getInstance().error(4,
        "F:/trunk/env2/client/miniGame/iworld/physics/vehicle/OgreVehicleSceneQuery.cpp", 0x13,
        "word3 is reserved for filter data for vehicle raycast queries");
  }
  a1->word3 = 0x0000ffffu;
}

void Ogre::VehicleSetupVehicleShapeQueryFilterData(physx::PxFilterData* a1)
{
  if (a1->word3 != 0) {
    physx::shdfnd::Foundation::getInstance().error(4,
        "F:/trunk/env2/client/miniGame/iworld/physics/vehicle/OgreVehicleSceneQuery.cpp", 0x19,
        "word3 is reserved for filter data for vehicle raycast queries");
  }
  a1->word3 = 0x0000ffffu;
}

void Ogre::WS_Callback(lws* a1, lws_callback_reasons a2, void* a3, void* a4, unsigned int a5)
{
  if (a1 == nullptr) {
    return;
  }
  lws* const ctx = lws_get_context(a1);
  void* const user = lws_context_user(ctx);
  if (user == nullptr) {
    return;
  }
  reinterpret_cast<Ogre::WebSocket*>(user)->onSocketCallback(a1, (int)a2, a3, a4, a5);
  return;
}

// ---- WindowBrowserCloseWebpage @ 0x00ee063c ----
void Ogre::WindowBrowserCloseWebpage()
{
  // ---- JNI forwarding ----
  WindowBrowserCloseWebpageJNI();
}

// ---- WindowBrowserOpenWebpage @ 0x00ee062c ----
void Ogre::WindowBrowserOpenWebpage(char const* p0, int p1, int p2, int p3, int p4)
{
  // ---- JNI forwarding ----
  WindowBrowserOpenWebpageJNI(p0, p1, p2, p3, p4);
}

// ---- WindowBrowserShowWebpage @ 0x00ee0644 ----
void Ogre::WindowBrowserShowWebpage()
{
  // ---- JNI forwarding ----
  WindowBrowserShowWebpageJNI();
}

void Ogre::addForceAtPosInternal(physx::PxRigidBody&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
  WindowBrowserShowWebpageJNI();
  return;
}

void * Ogre::alloc(unsigned int a1)
{
  return std::malloc((size_t)a1);
}

Ogre::Vector3 Ogre::blend2(Ogre::Vector3 a, Ogre::Vector3 b, float t)
{
  Ogre::Vector3 out;
  float const u = 1.0f - t;
  out.x = u * a.x + t * b.x;
  out.y = u * a.y + t * b.y;
  out.z = u * a.z + t * b.z;
  return out;
}

Ogre::Vector3 Ogre::blend3(Ogre::Vector3, Ogre::Vector3, Ogre::Vector3, float)
{
  return Ogre::Vector3();
}

void Ogre::calculatePaintColors58H(unsigned char arg0, unsigned char arg1, void * arg2, void * arg3)
{
  auto_00ef4d5c((int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (byte *)((uintptr_t)arg2), (undefined1 *)((uintptr_t)arg3));
}

void Ogre::calculatePaintColors59T(unsigned char arg0, unsigned char arg1, void * arg2, void * arg3)
{
  auto_00ef4ae4((int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined1 *)((uintptr_t)arg2), (undefined1 *)((uintptr_t)arg3));
}


// ---- crashlyticsLog @ 0x00ee059c ----
void Ogre::crashlyticsLog(char const* param_2)
{
  return;
  return;
}

undefined4 Ogre::createChassisConvexMesh(physx::PxVec3 const* a1, unsigned int a2, physx::PxPhysics& a3, physx::PxCooking& a4)
{
  /* 原库仅一处尾调用同形参的 createConvexMesh, 四个实参原样传递. */
  return createConvexMesh(a1, a2, a3, a4);
}

void Ogre::createChassisTriangleMesh(physx::PxVec3 const* a1, unsigned int a2, unsigned int const* a3, unsigned int a4, physx::PxPhysics& a5, physx::PxCooking& a6)
{
  /* 原库把第 5/6 实参搬到栈上后尾调用 createTriangleMesh, 六个实参顺序不变. */
  createTriangleMesh(a1, a2, a3, a4, a5, a6);
}

undefined4 Ogre::createConvexMesh(physx::PxVec3 const*, unsigned int, physx::PxPhysics&, physx::PxCooking&)
{
  return (undefined4)0;
}

undefined4 * Ogre::createCylinderConvexMesh(float, float, unsigned int, physx::PxPhysics&, physx::PxCooking&)
{
  return (undefined4 *)0;
}

undefined4 Ogre::createObjectFromResource(char const*)
{
  return (undefined4)0;
}

void Ogre::createTriangleMesh(physx::PxVec3 const* arg0, unsigned int arg1, unsigned int const* arg2, unsigned int arg3, physx::PxPhysics& arg4, physx::PxCooking& arg5)
{
  auto_00b216bc((undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (undefined4)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4), (int *)((uintptr_t)&arg5));
}

void Ogre::createWheelConvexMesh(physx::PxVec3 const* arg0, unsigned int arg1, physx::PxPhysics& arg2, physx::PxCooking& arg3)
{
  auto_00b21ca0((int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3));
}

void Ogre::decompressBlockDiffFlipC(unsigned int arg0, unsigned int arg1, unsigned char* arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
  auto_00ef53f4((uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)));
}

void Ogre::decompressBlockETC2c(unsigned int arg0, unsigned int arg1, unsigned char* arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
  auto_00ef70e4((uint)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}

void Ogre::decompressBlockPlanar57(unsigned int a1, unsigned int a2, unsigned char* a3, int a4, int a5, int a6, int a7)
{
  /* 原库把第 5/6/7 实参搬到栈上, 第 8 实参固定为 3, 然后尾调用 decompressBlockPlanar57c. */
  decompressBlockPlanar57c(a1, a2, a3, a4, a5, a6, a7, 3);
}

void Ogre::decompressBlockPlanar57c(unsigned int arg0, unsigned int arg1, unsigned char* arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
  auto_00ef5130((uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)));
}

void Ogre::decompressBlockTHUMB58Hc(unsigned int arg0, unsigned int arg1, unsigned char* arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
  auto_00ef4ed0((uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)));
}

void Ogre::decompressBlockTHUMB59Tc(unsigned int arg0, unsigned int arg1, unsigned char* arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
  auto_00ef4bbc((uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)));
}

// ---- decompressColor @ 00ef4a60
void Ogre::decompressColor(int bitsR, int bitsG, int bitsB, void* src, void* dst)
{
  unsigned char* in = static_cast<unsigned char*>(src);
  unsigned char* out = static_cast<unsigned char*>(dst);
  unsigned int shiftR = (unsigned int)(bitsR * 2 - 8);
  unsigned int shiftG = (unsigned int)(bitsG * 2 - 8);
  unsigned int shiftB = (unsigned int)(bitsB * 2 - 8);
  out[0] = (unsigned char)((unsigned int)in[0] << ((8U - (unsigned int)bitsR) & 0xff)) |
           (unsigned char)((unsigned int)in[0] >> (shiftR & 0xff));
  out[1] = (unsigned char)((unsigned int)in[1] << ((8U - (unsigned int)bitsG) & 0xff)) |
           (unsigned char)((unsigned int)in[1] >> (shiftG & 0xff));
  out[2] = (unsigned char)((unsigned int)in[2] << ((8U - (unsigned int)bitsB) & 0xff)) |
           (unsigned char)((unsigned int)in[2] >> (shiftB & 0xff));
  out[3] = (unsigned char)((unsigned int)in[3] << ((8U - (unsigned int)bitsR) & 0xff)) |
           (unsigned char)((unsigned int)in[3] >> (shiftR & 0xff));
  out[4] = (unsigned char)((unsigned int)in[4] << ((8U - (unsigned int)bitsG) & 0xff)) |
           (unsigned char)((unsigned int)in[4] >> (shiftG & 0xff));
  out[5] = (unsigned char)((unsigned int)in[5] << ((8U - (unsigned int)bitsB) & 0xff)) |
           (unsigned char)((unsigned int)in[5] >> (shiftB & 0xff));
  return;
}

// ---- developerCertificationToMinibox @ 0x00ee0900 ----
void Ogre::developerCertificationToMinibox(char const* p0)
{
  // ---- JNI forwarding ----
  developerCertificationToMiniboxJNI(p0);
}

undefined4 Ogre::fastACos(float)
{
  return (undefined4)0;
}

float Ogre::fastCos(float)
{
  return 0.0f;
}

float Ogre::fastSin(float)
{
  return 0.0f;
}


MobileRotate Ogre::getMobileRotate()
{
  // ---- JNI forwarding: 原库 sret 转发, 按值返回 16 字节结构体. ----
  return getMobileRotateJNI();
}

undefined4 Ogre::getOGLState()
{
  return (undefined4)0;
}

undefined4 Ogre::getPthreadSelf()
{
  return (undefined4)0;
}

undefined4 Ogre::getStatisticsJson()
{
  return (undefined4)0;
}

void Ogre::insertStr(char *dst, int off, char const *src, int n)
{
  /* 原库 0x00e84644: func_0x0064237c 在 MAP 中命中 IMPORT_GOT memcpy, 写入地址为 dst + off. */
  memcpy(dst + off, src, (size_t)n);
}

// ---- isCCDActive @ 00b1a788 ----
uint Ogre::isCCDActive(physx::PxFilterData &arg1)
{
  // 过滤字 +0xc 的第 29~30 位.
  return ((*(uint32_t *)((char *)&arg1 + 0xc)) & 0x3fffffff) >> 0x1d;
}

// ---- isCCTFlag @ 00b1a7b8 ----
uint Ogre::isCCTFlag(physx::PxFilterData &arg1)
{
  // 过滤字 +0xc 的最高两位.
  return ((*(uint32_t *)((char *)&arg1 + 0xc)) & 0x7fffffff) >> 0x1e;
}

// ---- isVehicleFlag @ 00b1a7e8 ----
uint Ogre::isVehicleFlag(physx::PxFilterData &arg1)
{
  // 过滤字 +0xc 的最高位.
  return (*(uint32_t *)((char *)&arg1 + 0xc)) >> 0x1f;
}

bool Ogre::iswide(int)
{
  return (bool)0;
}

Ogre::Model* Ogre::loadModelFromFile(Ogre::FixedString const& a1)
{
  Ogre::ResourceManager* const rm = Ogre::Singleton<Ogre::ResourceManager>::ms_Singleton;
  if (rm == nullptr) {
    return nullptr;
  }
  Ogre::BaseObject* res = reinterpret_cast<Ogre::BaseObject*>(rm->blockLoad(a1, 0));
  if (res == nullptr) {
    LogSetCurParam("F:/trunk/env2/client/miniGame/OgreMainExt/OgreModel.cpp", 0xbb2, 8);
    LogMessage("failed to load: %s", a1.c_str());
    return nullptr;
  }
  if (res->isKindOf(&Ogre::ModelData::m_RTTI) == 0) {
    return nullptr;
  }
  Ogre::Model* const model = new Ogre::Model(reinterpret_cast<Ogre::ModelData*>(res), false);
  res->release();
  return model;
}

void Ogre::luaL_openextlibs(lua_State* arg0)
{
  auto_00ee5b58((undefined4)((uintptr_t)arg0));
}

int Ogre::nVertex2nPrimitive(Ogre::PrimitiveType, unsigned int)
{
  return (int)0;
}

void Ogre::onCameraQRScanned(int a1, std::string const& a2)
{
  /* 原库调用 ShowCameraQRScanner 登记的回调指针, 未登记时不动作. */
  if (s_onCameraQRScannedCallback != nullptr) {
    s_onCameraQRScannedCallback(a1, a2);
  }
}

void Ogre::onImagePicked(int a1)
{
  /* 原库调用 ShowImagePicker 登记的回调, 传 result == 0 作为成功标志. */
  if (s_onImagePickedCallback != nullptr) {
    s_onImagePickedCallback(a1 == 0);
  }
}

void Ogre::release(void* a1)
{
  std::free(a1);
}

void * Ogre::resize(void* a1, unsigned int a2)
{
  return std::realloc(a1, (size_t)a2);
}

void Ogre::setCCDActive(physx::PxShape& a1, physx::PxRigidBody* a2)
{
  (void)a2;
  physx::PxFilterData data = a1.getQueryFilterData();
  data.word3 |= 0x20000000u;
  a1.setQueryFilterData(data);
}

void Ogre::setCCTFlag(physx::PxShape& a1, physx::PxRigidBody* a2)
{
  (void)a2;
  physx::PxFilterData data = a1.getQueryFilterData();
  data.word3 |= 0x40000000u;
  a1.setQueryFilterData(data);
}


void Ogre::setVehicleFlag(physx::PxShape& a1, physx::PxRigidBody* a2)
{
  (void)a2;
  physx::PxFilterData data = a1.getQueryFilterData();
  data.word3 |= 0x80000000u;
  a1.setQueryFilterData(data);
}

void Ogre::setupAlphaTable()
{
  auto_00ef4954();
}

// ---- t_htonlvec @ 01040908 ----
void Ogre::t_htonlvec(unsigned int* data, int count)
{
  if (count > 0) {
    unsigned int* end = data + count;
    do {
      unsigned int value = *data;
      *data = ((value >> 0x10 & 0xffu) << 8) | (((value & 0xffffu) >> 8) << 0x10) | (value >> 0x18) | (value << 0x18);
      ++data;
    } while (data != end);
  }
}

// ---- t_ntohlvec @ 01040930 ----
void Ogre::t_ntohlvec(unsigned int* data, int count)
{
  if (count > 0) {
    unsigned int* end = data + count;
    do {
      unsigned int value = *data;
      *data = ((value >> 0x10 & 0xffu) << 8) | (((value & 0xffffu) >> 8) << 0x10) | (value >> 0x18) | (value << 0x18);
      ++data;
    } while (data != end);
  }
}

void Ogre::unstuff57bits(unsigned int a, unsigned int b, unsigned int& out1, unsigned int& out2)
{
  out1 = 0;
  out2 = 0;
  unsigned int lo = ((a >> 0x19) << 0x1a) | (out1 & 0x3ffffffu);
  lo = (lo & 0xfdffffffu) | ((a >> 0x18 & 1u) << 0x19);
  lo = (lo & 0xfe07ffffu) | ((a >> 0x11 & 0x3fu) << 0x13);
  lo = (lo & 0xfffbffffu) | ((a >> 0x10 & 1u) << 0x12);
  lo = (lo & 0xfffcffffu) | (((a & 0x1fffu) >> 0xb) << 0x10);
  lo = (lo & 0xffff1fffu) | (((a & 0x3ffu) >> 7) << 0xd);
  lo = (lo & 0xffffe0ffu) & 0xffffff00u;
  out1 = ((a & 1u) << 7) | lo | (((a & 0x7fu) >> 2) << 8) | (b >> 0x19);
  unsigned int hi = (((b >> 0x13) << 0x1a) | (out2 & 0x3ffffffu)) & 0xfc0fffffu;
  hi = hi | ((b >> 0xd & 0x3fu) << 0x14);
  hi = (0xfff01fffu & hi) | ((b >> 6 & 0x7fu) << 0xd);
  out2 = ((b & 0x3fu) << 7) | (hi & 0xffffe07fu);
  return;
}

// ---- unstuff58bits @ 00ef4d38
void Ogre::unstuff58bits(unsigned int a, unsigned int b, unsigned int& out1, unsigned int& out2)
{
  out1 = a & 1u |
         ((a & 0x7fffffffu) >> 0x18) << 0x13 |
         ((a & 0x1fffffu) >> 0x13) << 0x11 |
         ((a & 0x3ffffu) >> 2) << 1;
  out2 = b;
  return;
}

void Ogre::unstuff59bits(unsigned int a, unsigned int b, unsigned int& out1, unsigned int& out2)
{
  /* 59 位拆包: 先把原位序还原成 32 位整数, 再补回最高 7 位. */
  out1 = ((a >> 1 & 0xfffffffeu) | (a & 1u)) & 0xf9ffffffu & 0x7ffffffu |
         ((a & 0x1fffffffu) >> 0x1b) << 0x19;
  out2 = b;
  return;
}

// ---- util_number_is_power_2 @ 00ef81e0 ----
bool Ogre::util_number_is_power_2(unsigned int value)
{
  return value != 0 && (value & (value - 1)) == 0;
}

int Ogre::versionFromStr(char const*)
{
  return (int)0;
}

namespace Ogre { undefined4 GameApiId() { return (undefined4)0; } }


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00e672f0(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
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
  
  func_0x00e56404(&uStack_a8);
  func_0x00e56dac(param_1);
  uVar1 = func_0x01884ef8(param_3,param_2);
  puVar9 = *(uint **)(iRam00e67718 + 0xe67328);
  uVar7 = *puVar9 * iRam00e67714 + iRam00e6771c;
  uVar2 = func_0x01885094((uVar7 & 0x7fffffff) >> 0x10);
  uVar2 = func_0x01885140(uVar2,uRam00e67720);
  uVar3 = func_0x01884efc(param_2,param_3);
  uVar3 = func_0x01884ef8(uVar3,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar1,0x3f000000);
  uVar7 = uVar7 * iRam00e67714 + iRam00e6771c;
  *puVar9 = uVar7;
  uVar2 = func_0x01885094((uVar7 & 0x7fffffff) >> 0x10);
  uVar2 = func_0x01885140(uVar2,uRam00e67720);
  uVar3 = func_0x01884efc(param_4,param_4);
  uVar2 = func_0x01885140(uVar2,uVar3);
  uVar2 = func_0x01884ef8(uVar2,param_4);
  uVar2 = func_0x01885140(uVar2,0x3f000000);
  iStack_d0 = func_0x006426b8(uVar1);
  iStack_cc = func_0x006426c4(uVar1);
  uVar1 = func_0x006426b8(uVar2);
  iVar4 = func_0x006426c4(uVar2);
  func_0x00e56dac(&uStack_a8);
  iStack_94 = iStack_d0;
  iStack_90 = iStack_cc + -0x80000000;
  iStack_84 = iStack_cc;
  iStack_80 = iStack_d0;
  func_0x00e56404(&uStack_68);
  uVar5 = *param_1;
  uVar10 = param_1[1];
  uVar8 = param_1[2];
  uVar6 = param_1[3];
  uVar2 = func_0x01885140(uVar5,uStack_a8);
  uVar3 = func_0x01885140(uVar10,iStack_98);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_88);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_78);
  uStack_68 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,iStack_a4);
  uVar3 = func_0x01885140(uVar10,iStack_94);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_84);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_74);
  uStack_64 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_a0);
  uVar3 = func_0x01885140(uVar10,iStack_90);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_80);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_70);
  uStack_60 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_9c);
  uVar3 = func_0x01885140(uVar10,uStack_8c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_7c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_6c);
  uStack_5c = func_0x01884efc(uVar2,uVar3);
  uVar5 = param_1[4];
  uVar10 = param_1[5];
  uVar8 = param_1[6];
  uVar6 = param_1[7];
  uVar2 = func_0x01885140(uVar5,uStack_a8);
  uVar3 = func_0x01885140(uVar10,iStack_98);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_88);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_78);
  uStack_58 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,iStack_a4);
  uVar3 = func_0x01885140(uVar10,iStack_94);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_84);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_74);
  uStack_54 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_a0);
  uVar3 = func_0x01885140(uVar10,iStack_90);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_80);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_70);
  uStack_50 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_9c);
  uVar3 = func_0x01885140(uVar10,uStack_8c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_7c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_6c);
  uStack_4c = func_0x01884efc(uVar2,uVar3);
  uVar5 = param_1[8];
  uVar10 = param_1[9];
  uVar8 = param_1[10];
  uVar6 = param_1[0xb];
  uVar2 = func_0x01885140(uVar5,uStack_a8);
  uVar3 = func_0x01885140(uVar10,iStack_98);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_88);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_78);
  uStack_48 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,iStack_a4);
  uVar3 = func_0x01885140(uVar10,iStack_94);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_84);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_74);
  uStack_44 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_a0);
  uVar3 = func_0x01885140(uVar10,iStack_90);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_80);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_70);
  uStack_40 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_9c);
  uVar3 = func_0x01885140(uVar10,uStack_8c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_7c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_6c);
  uStack_3c = func_0x01884efc(uVar2,uVar3);
  uVar5 = param_1[0xc];
  uVar10 = param_1[0xd];
  uVar8 = param_1[0xe];
  uVar6 = param_1[0xf];
  uVar2 = func_0x01885140(uVar5,uStack_a8);
  uVar3 = func_0x01885140(uVar10,iStack_98);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_88);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_78);
  uStack_38 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,iStack_a4);
  uVar3 = func_0x01885140(uVar10,iStack_94);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_84);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_74);
  uStack_34 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_a0);
  uVar3 = func_0x01885140(uVar10,iStack_90);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,iStack_80);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_70);
  uStack_30 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(uVar5,uStack_9c);
  uVar3 = func_0x01885140(uVar10,uStack_8c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uStack_7c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar6,uStack_6c);
  uStack_2c = func_0x01884efc(uVar2,uVar3);
  func_0x00e56490(param_1,&uStack_68);
  func_0x00e56dac(&uStack_a8);
  iStack_a4 = iVar4 + -0x80000000;
  uStack_a8 = uVar1;
  iStack_98 = iVar4;
  iStack_94 = uVar1;
  func_0x00e56404(&uStack_68);
  uVar3 = *param_1;
  uVar8 = param_1[1];
  uVar6 = param_1[2];
  uVar5 = param_1[3];
  uVar1 = func_0x01885140(uVar3,uStack_a8);
  uVar2 = func_0x01885140(uVar8,iStack_98);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_88);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_78);
  uStack_68 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,iStack_a4);
  uVar2 = func_0x01885140(uVar8,iStack_94);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_84);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_74);
  uStack_64 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_a0);
  uVar2 = func_0x01885140(uVar8,iStack_90);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_80);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_70);
  uStack_60 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_9c);
  uVar2 = func_0x01885140(uVar8,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_6c);
  uStack_5c = func_0x01884efc(uVar1,uVar2);
  uVar3 = param_1[4];
  uVar8 = param_1[5];
  uVar6 = param_1[6];
  uVar5 = param_1[7];
  uVar1 = func_0x01885140(uVar3,uStack_a8);
  uVar2 = func_0x01885140(uVar8,iStack_98);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_88);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_78);
  uStack_58 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,iStack_a4);
  uVar2 = func_0x01885140(uVar8,iStack_94);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_84);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_74);
  uStack_54 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_a0);
  uVar2 = func_0x01885140(uVar8,iStack_90);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_80);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_70);
  uStack_50 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_9c);
  uVar2 = func_0x01885140(uVar8,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_6c);
  uStack_4c = func_0x01884efc(uVar1,uVar2);
  uVar3 = param_1[8];
  uVar8 = param_1[9];
  uVar6 = param_1[10];
  uVar5 = param_1[0xb];
  uVar1 = func_0x01885140(uVar3,uStack_a8);
  uVar2 = func_0x01885140(uVar8,iStack_98);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_88);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_78);
  uStack_48 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,iStack_a4);
  uVar2 = func_0x01885140(uVar8,iStack_94);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_84);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_74);
  uStack_44 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_a0);
  uVar2 = func_0x01885140(uVar8,iStack_90);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_80);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_70);
  uStack_40 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_9c);
  uVar2 = func_0x01885140(uVar8,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_6c);
  uStack_3c = func_0x01884efc(uVar1,uVar2);
  uVar3 = param_1[0xc];
  uVar8 = param_1[0xd];
  uVar6 = param_1[0xe];
  uVar5 = param_1[0xf];
  uVar1 = func_0x01885140(uVar3,uStack_a8);
  uVar2 = func_0x01885140(uVar8,iStack_98);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_88);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_78);
  uStack_38 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,iStack_a4);
  uVar2 = func_0x01885140(uVar8,iStack_94);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_84);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_74);
  uStack_34 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_a0);
  uVar2 = func_0x01885140(uVar8,iStack_90);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,iStack_80);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_70);
  uStack_30 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar3,uStack_9c);
  uVar2 = func_0x01885140(uVar8,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar5,uStack_6c);
  uStack_2c = func_0x01884efc(uVar1,uVar2);
  func_0x00e56490(param_1,&uStack_68);
  iVar4 = func_0x018854e4(iStack_d0,0);
  if (iVar4 != 0) {
    iStack_d0 = iStack_d0 + -0x80000000;
  }
  uVar1 = func_0x01885140(param_6,iStack_d0);
  iVar4 = func_0x018854e4(iStack_cc,0);
  if (iVar4 != 0) {
    iStack_cc = iStack_cc + -0x80000000;
  }
  uVar2 = func_0x01885140(param_5,iStack_cc);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(*param_1,uVar1);
  *param_1 = uVar2;
  uVar2 = func_0x01885140(param_1[1],uVar1);
  param_1[1] = uVar2;
  uVar2 = func_0x01885140(param_1[2],uVar1);
  param_1[2] = uVar2;
  uVar2 = func_0x01885140(param_1[4],uVar1);
  param_1[4] = uVar2;
  uVar2 = func_0x01885140(param_1[5],uVar1);
  param_1[5] = uVar2;
  uVar2 = func_0x01885140(param_1[6],uVar1);
  param_1[6] = uVar2;
  uVar2 = func_0x01885140(param_1[8],uVar1);
  param_1[8] = uVar2;
  uVar2 = func_0x01885140(param_1[9],uVar1);
  param_1[9] = uVar2;
  uVar1 = func_0x01885140(param_1[10],uVar1);
  param_1[10] = uVar1;
  return;
}





static void auto_00e7286c(uint *param_1){
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint auStack_224 [128];
  
  uVar2 = uRam00e729a0;
  iVar1 = iRam00e7299c;
  iVar6 = iRam00e7299c + 0x200;
  puVar9 = (uint *)((intptr_t)auStack_224 + iRam00e7299c + 0x210);
  *(uint **)((intptr_t)auStack_224 + iRam00e7299c + 0x20c) = puVar9;
  *(uint **)((intptr_t)auStack_224 + iRam00e7299c + 0x208) = param_1;
  uVar8 = *param_1;
  *(int *)((intptr_t)auStack_224 + iRam00e7299c + 0x200) = iRam00e729a4 + 0xe72894;
  iVar10 = 1;
  *(int *)((intptr_t)auStack_224 + iRam00e7299c + 0x204) = iRam00e729a8 + 0xe7289c;
  uVar12 = 0;
  do {
    if (uVar8 == 0) {
      iVar6 = *(int *)((intptr_t)auStack_224 + iVar1 + 0x20c);
      uVar5 = *(undefined4 *)((intptr_t)auStack_224 + iVar1 + 0x208);
      *(undefined4 *)(iVar6 + (iVar10 + -1) * 4) = 0;
      func_0x0064237c(uVar5,iVar6,iVar10 << 2);
      return;
    }
    uVar7 = param_1[1];
    if (uVar8 == uVar2) {
      if ((uVar7 & 0xfffffffd) + iRam00e729b0 != 0) {
        uVar11 = 0x23;
        if (1 < iRam00e729b4 + uVar7) goto code_r0x00e728f2;
      }
      iVar3 = func_0x00e72840(iRam00e729bc + 0xe72936,0x18,uVar12);
      if (uVar7 == uRam00e729c0) {
        iVar4 = 0;
      }
      else if (uVar7 == uRam00e729c4) {
        iVar4 = 1;
      }
      else {
        iVar4 = 3 - (uintptr_t)(iRam00e729b0 + uVar7 == 0);
      }
      param_1 = param_1 + 2;
      *puVar9 = *(uint *)((iVar3 * 2 + iVar4) * 4 + iRam00e729c8 + 0xe72960);
      uVar11 = *param_1;
      uVar12 = uVar7;
    }
    else {
      uVar11 = iRam00e729ac + uVar8;
      if (uVar11 < 0x2a) {
code_r0x00e728f2:
        iVar3 = func_0x00e72840(*(undefined4 *)((intptr_t)auStack_224 + iVar6),0x18,uVar12);
        iVar4 = func_0x00e72840(*(undefined4 *)((intptr_t)auStack_224 + iVar1 + 0x204),0x24,uVar7);
        if (iVar4 == 0) {
          iVar4 = 0;
          if (iVar3 == 0) {
            iVar4 = 3;
          }
        }
        else {
          iVar4 = 2 - (uintptr_t)(iVar3 == 0);
        }
        param_1 = param_1 + 1;
        *puVar9 = *(uint *)((uVar11 * 4 + iVar4) * 4 + *(int *)(iRam00e729b8 + 0xe72920));
        uVar11 = *param_1;
        uVar12 = uVar8;
      }
      else {
        *puVar9 = uVar8;
        param_1 = param_1 + 1;
        uVar11 = uVar7;
        uVar12 = uVar8;
      }
    }
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 1;
    uVar8 = uVar11;
  } while( true );
}





static void auto_00e743a8(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4){
  int iVar1;
  
  iVar1 = func_0x00ea732c(param_1,iRam00e74454 + 0xe743b4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = func_0x00ea732c(param_1,iRam00e74458 + 0xe743c4);
    if ((iVar1 == 0) && (iVar1 = func_0x00ea732c(param_1,iRam00e7445c + 0xe743d2), iVar1 == 0)) {
      iVar1 = func_0x00ea732c(param_1,iRam00e74460 + 0xe743e0);
      if (iVar1 == 0) {
        iVar1 = func_0x00ea732c(param_1,iRam00e74464 + 0xe743f0);
        if (iVar1 != 0) {
          func_0x00ea7200(param_1,iRam00e74468 + 0xe743fe);
          func_0x00ea7200(param_2,iRam00e7446c + 0xe74408);
          *param_3 = 0;
        }
      }
      else {
        func_0x00ea7200(param_1,iRam00e74480 + 0xe74440);
        func_0x00ea7200(param_2,iRam00e74484 + 0xe7444a);
        *param_3 = 1;
      }
    }
    else {
      func_0x00ea7200(param_1,iRam00e74470 + 0xe74416);
      func_0x00ea7200(param_2,iRam00e74474 + 0xe74420);
    }
  }
  else {
    func_0x00ea7200(param_1,iRam00e74478 + 0xe7442c);
    func_0x00ea7200(param_2,iRam00e7447c + 0xe74436);
  }
  return;
}





static void auto_00ef8dc0(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 uStack00000000;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar1 = iRam00ef8fe4;
  iVar5 = *(int *)((intptr_t)register0x00000054 + iRam00ef8fe4 + 0x53c);
  puVar7 = (undefined4 *)(&param_10 + iRam00ef8fe4);
  *(int *)((intptr_t)aiStack_7ffffffc + iRam00ef8fe4 + 0x7fffffe4) = param_2;
  func_0x0064237c(puVar7,param_1,param_2 * 0x20);
  puVar3 = puVar7 + param_2 * 8;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  puVar3[4] = param_1[4];
  puVar3[5] = param_1[5];
  puVar3[6] = param_1[6];
  puVar3[7] = param_1[7];
  if (-1 < param_2) {
    iVar11 = 1;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe8) = (intptr_t)register0x00000054 + iVar1 + 0x294;
    puVar3 = (undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0);
    iVar8 = 0;
    do {
      while( true ) {
        uVar10 = puVar7[1];
        uVar9 = *(undefined4 *)(iVar5 + 4);
        iVar2 = func_0x018854e4(uVar10,uVar9);
        if (iVar2 != 0) break;
        iVar2 = func_0x018854d0(uVar10,uVar9);
        if (iVar2 == 0) {
          puVar6 = (undefined4 *)
                   (iVar8 * 0x20 + *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe8));
          *puVar6 = *puVar7;
          uVar4 = puVar7[2];
          puVar6[1] = uVar10;
          puVar6[2] = uVar4;
          puVar6[3] = puVar7[3];
          puVar6[4] = puVar7[4];
          puVar6[5] = puVar7[5];
          puVar6[6] = puVar7[6];
          puVar6[7] = puVar7[7];
          *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = iVar11;
          uVar4 = puVar7[9];
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) = uVar4;
          iVar2 = func_0x01885520(uVar9,uVar4);
          if (iVar2 == 0) {
            iVar8 = iVar8 + 1;
            goto code_r0x00ef8e40;
          }
          puVar6 = (undefined4 *)
                   (*(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe8) + (iVar8 + 1) * 0x20);
          *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = puVar7 + 8;
          uVar9 = func_0x01884ef8(uVar9,uVar10);
          uVar10 = func_0x01884ef8(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec),
                                   uVar10);
          uVar9 = func_0x018852d8(uVar9,uVar10);
          func_0x00ef8c38(puVar3,puVar7,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc),
                          uVar9);
          iVar8 = iVar8 + 2;
          *puVar6 = *puVar3;
          puVar6[1] = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4);
          puVar6[2] = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff8);
          puVar6[3] = *(undefined4 *)(&param_5 + iVar1);
          puVar6[4] = *(undefined4 *)(&param_6 + iVar1);
          puVar6[5] = *(undefined4 *)(&param_7 + iVar1);
          puVar6[6] = *(undefined4 *)(&param_8 + iVar1);
          puVar6[7] = *(undefined4 *)(&param_9 + iVar1);
          goto code_r0x00ef8e44;
        }
        iVar2 = iVar8 * 0x20;
        iVar8 = iVar8 + 1;
        uVar9 = *puVar7;
        puVar6 = (undefined4 *)(iVar2 + *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe8));
        puVar6[1] = uVar10;
        *puVar6 = uVar9;
        puVar6[2] = puVar7[2];
        puVar6[3] = puVar7[3];
        puVar6[4] = puVar7[4];
        puVar6[5] = puVar7[5];
        puVar6[6] = puVar7[6];
        uVar9 = puVar7[7];
        *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = puVar7 + 8;
        puVar6[7] = uVar9;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = iVar11;
        puVar7 = *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc);
        iVar11 = iVar11 + 1;
        if (*(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe4) <
            *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0)) {
          return;
        }
      }
      *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = iVar11;
      uVar4 = puVar7[9];
      iVar2 = func_0x018854e4(uVar9,uVar4);
      if (iVar2 == 0) {
code_r0x00ef8e40:
        *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = puVar7 + 8;
      }
      else {
        puVar6 = (undefined4 *)(iVar8 * 0x20 + *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe8))
        ;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) = iVar8 + 1;
        *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = puVar7 + 8;
        uVar9 = func_0x01884ef8(uVar9,uVar10);
        uVar10 = func_0x01884ef8(uVar4,uVar10);
        uVar9 = func_0x018852d8(uVar9,uVar10);
        func_0x00ef8c38(puVar3,puVar7,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc),
                        uVar9);
        *puVar6 = *puVar3;
        puVar6[1] = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4);
        puVar6[2] = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff8);
        puVar6[3] = *(undefined4 *)(&param_5 + iVar1);
        puVar6[4] = *(undefined4 *)(&param_6 + iVar1);
        puVar6[5] = *(undefined4 *)(&param_7 + iVar1);
        puVar6[6] = *(undefined4 *)(&param_8 + iVar1);
        puVar6[7] = *(undefined4 *)(&param_9 + iVar1);
        iVar8 = *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
      }
code_r0x00ef8e44:
      puVar7 = *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc);
      iVar11 = iVar11 + 1;
    } while (*(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) <=
             *(int *)((intptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe4));
  }
  return;
}





static void auto_00ec92a0(int param_1, int param_2, int param_3){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  
  iVar4 = iRam00ec95c4 + 0xec92b2;
  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 1) {
    (**(code **)(*piVar1 + 8))(piVar1,param_2,4);
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2,4);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 1) {
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 4,0xc);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec92e8;
code_r0x00ec954e:
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x10,0x10);
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 4,0xc);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec954e;
code_r0x00ec92e8:
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x10,0x10);
  }
  if (param_3 < 0x66) {
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec9300;
code_r0x00ec940c:
    iVar3 = func_0x00e9caf0(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0x20) = 0;
      goto code_r0x00ec9306;
    }
    *(int *)(param_2 + 0x20) = iVar3;
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec9314;
code_r0x00ec9426:
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x24,4);
  }
  else {
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) {
      (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x47,1);
    }
    else {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x47,1);
    }
    if (*(char *)(param_2 + 0x47) == '\0') {
      if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec940c;
code_r0x00ec9300:
      func_0x00e9cb6c(param_1,*(undefined4 *)(param_2 + 0x20));
    }
code_r0x00ec9306:
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec9426;
code_r0x00ec9314:
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x24,4);
  }
  func_0x00e9d004(param_1,param_2 + 0x28);
  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 1) {
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x2c,0xc);
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x2c,0xc);
  }
  func_0x00e9cd40(param_1,param_2 + 0x38);
  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 1) {
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x3c,4);
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x3c,4);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 1) {
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x40,4);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec9384;
code_r0x00ec94ec:
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x44,1);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec939a;
code_r0x00ec9502:
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x45,1);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec93b0;
code_r0x00ec9518:
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x46,1);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) goto code_r0x00ec93c6;
code_r0x00ec952e:
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x48,4);
  }
  else {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x40,4);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec94ec;
code_r0x00ec9384:
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x44,1);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec9502;
code_r0x00ec939a:
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x45,1);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec9518;
code_r0x00ec93b0:
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x46,1);
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) == 1) goto code_r0x00ec952e;
code_r0x00ec93c6:
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x48,4);
  }
  if (100 < param_3) {
    piVar1 = *(int **)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 1) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2 + 0x4c,4);
      iVar3 = *(int *)(param_1 + 8);
      goto joined_r0x00ec944a;
    }
    (**(code **)(*piVar1 + 8))(piVar1,param_2 + 0x4c,4);
  }
  iVar3 = *(int *)(param_1 + 8);
joined_r0x00ec944a:
  if ((iVar3 == 1) && (*(char *)(param_2 + 0x47) != '\0')) {
    func_0x018722e4(aiStack_24,*(undefined4 *)(param_2 + 0x38),auStack_28);
    iVar3 = func_0x01870cd8(aiStack_24,iRam00ec95c8 + 0xec946e,0xffffffff,5);
    if (iVar3 == 0) {
      uVar2 = func_0x00ee42d0(**(undefined4 **)(iVar4 + iRam00ec95d0),param_2 + 0x38,0);
      *(undefined4 *)(param_2 + 0x20) = uVar2;
    }
    else {
      piVar1 = (int *)func_0x01843798(0xc);
      piVar1[1] = 1;
      *piVar1 = *(int *)(iVar4 + iRam00ec95cc) + 8;
      func_0x01871e10(piVar1 + 2,aiStack_24);
      *(int **)(param_2 + 0x20) = piVar1;
    }
    if ((aiStack_24[0] + -0xc != *(int *)(iVar4 + iRam00ec95d4)) &&
       (iVar4 = func_0x018858cc(aiStack_24[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
    }
  }
  return;
}





static void auto_00eab298(undefined4 param_1, int *param_2){
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = func_0x01843798(0x58);
  func_0x00e55b84();
  iVar3 = *param_2;
  uVar2 = 0;
  if ((param_2[1] - iVar3 >> 2) * 0x49249249 != 0) {
    do {
      func_0x00e55bac(uVar1,iVar3 + uVar2 * 0x1c,0x1c);
      iVar3 = *param_2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uintptr_t)((param_2[1] - iVar3 >> 2) * -0x49249249));
  }
  func_0x00e55c60(uVar1,param_1);
  func_0x018414b4(uVar1);
  return;
}





static undefined4 auto_00b216bc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, int *param_6){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_3c = param_2;
  uStack_30 = func_0x018842b8(param_4,3);
  uStack_44 = 0xc;
  uStack_38 = 0xc;
  uStack_40 = param_1;
  uStack_34 = param_3;
  func_0x0162f728();
  piVar1 = (int *)func_0x0162f728();
  pcVar4 = *(code **)(*piVar1 + 0x10);
  func_0x0162f728();
  uVar2 = (*pcVar4)();
  func_0x014231bc(auStack_58,uVar2);
  iVar3 = (**(code **)(*param_6 + 0x10))(param_6,&uStack_44,auStack_58,0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    func_0x014231e8(auStack_68,uStack_50,uStack_4c);
    uVar2 = (**(code **)(*param_5 + 0x18))(param_5,auStack_68);
  }
  func_0x01422f9c(auStack_58);
  return uVar2;
}





static void auto_00b21ca0(int param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar3 = uRam00b21d60;
  uVar7 = uRam00b21d64;
  uVar2 = uRam00b21d60;
  uVar8 = uRam00b21d64;
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(param_1 + 4);
    do {
      uVar5 = *puVar4;
      iVar1 = func_0x01885520(uVar5,uVar3);
      if (iVar1 == 0) {
        uVar3 = uVar5;
      }
      uVar6 = puVar4[1];
      iVar1 = func_0x01885520(uVar6,uVar2);
      if (iVar1 == 0) {
        uVar2 = uVar6;
      }
      iVar1 = func_0x018854e4(uVar5,uVar7);
      if (iVar1 == 0) {
        uVar7 = uVar5;
      }
      iVar1 = func_0x018854e4(uVar6,uVar8);
      if (iVar1 == 0) {
        uVar8 = uVar6;
      }
      puVar4 = puVar4 + 3;
    } while (puVar4 != (undefined4 *)(param_1 + param_2 * 0xc + 4));
  }
  uVar2 = func_0x01884ef8(uVar8,uVar2);
  uVar3 = func_0x01884ef8(uVar7,uVar3);
  uVar3 = func_0x01885140(uVar3,0x3f000000);
  func_0x00b217f8(uVar2,uVar3,8,param_3,param_4);
  return;
}





static void auto_00ef53f4(uint param_1, uint param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8){
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r1_16;
  int extraout_r1_17;
  int extraout_r1_18;
  int extraout_r1_19;
  int extraout_r1_20;
  int extraout_r1_21;
  int extraout_r1_22;
  int extraout_r1_23;
  uint extraout_r1_24;
  int iVar4;
  int extraout_r1_25;
  int extraout_r1_26;
  int extraout_r1_27;
  int extraout_r1_28;
  int extraout_r1_29;
  int extraout_r1_30;
  int extraout_r1_31;
  int extraout_r1_32;
  int extraout_r1_33;
  int extraout_r1_34;
  int extraout_r1_35;
  int extraout_r1_36;
  int extraout_r1_37;
  int extraout_r1_38;
  int extraout_r1_39;
  int extraout_r1_40;
  int extraout_r1_41;
  int extraout_r1_42;
  int extraout_r1_43;
  int extraout_r1_44;
  int extraout_r1_45;
  int extraout_r1_46;
  int extraout_r1_47;
  int extraout_r1_48;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int extraout_r2_16;
  int extraout_r2_17;
  int extraout_r2_18;
  int extraout_r2_19;
  int extraout_r2_20;
  int extraout_r2_21;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  uint extraout_r2_25;
  uint extraout_r2_26;
  uint extraout_r2_27;
  uint extraout_r2_28;
  uint extraout_r2_29;
  uint extraout_r2_30;
  int extraout_r2_31;
  int extraout_r2_32;
  uint extraout_r2_33;
  int extraout_r2_34;
  int extraout_r2_35;
  int extraout_r2_36;
  int extraout_r2_37;
  int extraout_r2_38;
  int extraout_r2_39;
  int extraout_r2_40;
  int extraout_r2_41;
  int extraout_r2_42;
  int extraout_r2_43;
  int extraout_r2_44;
  int extraout_r2_45;
  int extraout_r2_46;
  int extraout_r2_47;
  int extraout_r2_48;
  int extraout_r2_49;
  int extraout_r2_50;
  int extraout_r2_51;
  int extraout_r2_52;
  int extraout_r2_53;
  int extraout_r2_54;
  int extraout_r2_55;
  int extraout_r2_56;
  int extraout_r2_57;
  int extraout_r2_58;
  int extraout_r2_59;
  undefined1 *puVar5;
  uint extraout_r2_60;
  uint extraout_r2_61;
  uint extraout_r2_62;
  uint extraout_r2_63;
  uint extraout_r2_64;
  uint extraout_r2_65;
  int extraout_r2_66;
  int extraout_r2_67;
  uint extraout_r2_68;
  uint uVar6;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  int extraout_r3_22;
  int extraout_r3_23;
  int extraout_r3_24;
  int extraout_r3_25;
  int extraout_r3_26;
  int extraout_r3_27;
  int extraout_r3_28;
  int extraout_r3_29;
  int extraout_r3_30;
  int extraout_r3_31;
  int extraout_r3_32;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r3_33;
  uint extraout_r3_34;
  uint extraout_r3_35;
  uint extraout_r3_36;
  uint extraout_r3_37;
  uint extraout_r3_38;
  uint extraout_r3_39;
  uint extraout_r3_40;
  uint extraout_r3_41;
  uint extraout_r3_42;
  uint extraout_r3_43;
  uint extraout_r3_44;
  uint extraout_r3_45;
  uint extraout_r3_46;
  uint extraout_r3_47;
  uint extraout_r3_48;
  uint extraout_r3_49;
  uint extraout_r3_50;
  uint extraout_r3_51;
  uint extraout_r3_52;
  uint extraout_r3_53;
  uint extraout_r3_54;
  uint extraout_r3_55;
  int extraout_r3_56;
  int extraout_r3_57;
  int extraout_r3_58;
  int extraout_r3_59;
  int extraout_r3_60;
  int extraout_r3_61;
  int extraout_r3_62;
  int extraout_r3_63;
  int extraout_r3_64;
  int extraout_r3_65;
  int extraout_r3_66;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  int extraout_r12;
  int extraout_r12_00;
  int extraout_r12_01;
  int extraout_r12_02;
  undefined1 *extraout_r12_03;
  undefined1 *extraout_r12_04;
  undefined1 *extraout_r12_05;
  undefined1 *extraout_r12_06;
  undefined1 *extraout_r12_07;
  undefined1 *extraout_r12_08;
  undefined1 *extraout_r12_09;
  undefined1 *extraout_r12_10;
  undefined1 *extraout_r12_11;
  undefined1 *extraout_r12_12;
  int iVar20;
  undefined1 *puVar21;
  undefined1 *extraout_r12_13;
  undefined1 *extraout_r12_14;
  undefined1 *extraout_r12_15;
  undefined1 *extraout_r12_16;
  undefined1 *extraout_r12_17;
  undefined1 *extraout_r12_18;
  undefined1 *extraout_r12_19;
  undefined1 *extraout_r12_20;
  undefined1 *extraout_r12_21;
  undefined1 *extraout_r12_22;
  undefined8 uVar22;
  int iStack_58;
  
  uVar6 = param_1 & 1;
  if ((param_1 >> 1 & 1) == 0) {
    uVar9 = param_1 >> 0x14 & 0xf;
    uVar2 = param_1 >> 0xc & 0xf;
    uVar1 = param_1 >> 0x1c | (param_1 >> 0x1c) << 4;
    uVar9 = uVar9 | uVar9 << 4;
    uVar2 = uVar2 << 4 | uVar2;
    uVar7 = (param_1 & 0xff) >> 5;
    iVar3 = uVar7 << 1;
    uVar8 = param_2 >> 0x10;
    uVar11 = param_2 & 0xffff;
    uVar12 = param_2;
    if (uVar6 != 0) {
      func_0x00ef5fe8();
      uVar12 = extraout_r1;
      param_3 = extraout_r2;
      uVar9 = extraout_r3;
      iVar3 = extraout_r12;
    }
    iVar13 = param_7 * param_4;
    iVar15 = (param_6 + iVar13) * param_8;
    iVar4 = *(int *)((uVar7 * 8 +
                     *(int *)((uVar12 & 1 | (uVar8 & 1) << 1) * 4 + iRam00ef57a8 + 0xef5474)) * 4 +
                    iRam00ef57ac + 0xef5482);
    iVar17 = iVar4 + uVar1;
    if (iVar17 < 0) {
      func_0x00ef66e4();
      iVar4 = extraout_r1_00;
      param_3 = extraout_r2_00;
      uVar9 = extraout_r3_00;
      iVar3 = extraout_r12_00;
    }
    if (0xff < iVar17) {
      iVar17 = 0xff;
    }
    *(char *)(param_3 + iVar15) = (char)iVar17;
    iVar15 = param_3 + iVar15;
    iVar17 = iVar4 + uVar9;
    if (iVar17 < 0) {
      func_0x00ef6eb4();
      iVar4 = extraout_r1_01;
      param_3 = extraout_r2_01;
      uVar9 = extraout_r3_01;
      iVar3 = extraout_r12_01;
    }
    if (0xff < iVar17) {
      iVar17 = 0xff;
    }
    *(char *)(iVar15 + 1) = (char)iVar17;
    iVar4 = iVar4 + uVar2;
    if (iVar4 < 0) {
      func_0x00ef6fba();
      iVar4 = extraout_r1_02;
      param_3 = extraout_r2_02;
      uVar9 = extraout_r3_02;
      iVar3 = extraout_r12_02;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    *(char *)(iVar15 + 2) = (char)iVar4;
    iVar20 = iVar13 + param_4;
    iVar4 = (param_6 + iVar20) * param_8;
    iVar3 = iVar3 * 4;
    iVar15 = *(int *)((iVar3 + *(int *)((uVar11 >> 1 & 1 | (param_2 >> 0x11 & 1) << 1) * 4 +
                                       iRam00ef57b0 + 0xef54d8)) * 4 + iRam00ef57b4 + 0xef54f2);
    iVar17 = iVar15 + uVar1;
    if (iVar17 < 0) {
      func_0x00ef6fb4();
      iVar3 = extraout_r1_03;
      param_3 = extraout_r2_03;
      uVar9 = extraout_r3_03;
    }
    if (0xff < iVar17) {
      iVar17 = 0xff;
    }
    *(char *)(param_3 + iVar4) = (char)iVar17;
    iVar4 = param_3 + iVar4;
    iVar17 = iVar15 + uVar9;
    if (iVar17 < 0) {
      func_0x00ef6fae();
      iVar3 = extraout_r1_04;
      param_3 = extraout_r2_04;
      uVar9 = extraout_r3_04;
    }
    if (0xff < iVar17) {
      iVar17 = 0xff;
    }
    *(char *)(iVar4 + 1) = (char)iVar17;
    iVar15 = iVar15 + uVar2;
    if (iVar15 < 0) {
      func_0x00ef6fa8();
      iVar3 = extraout_r1_05;
      param_3 = extraout_r2_05;
      uVar9 = extraout_r3_05;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    iVar19 = iVar20 + param_4;
    *(char *)(iVar4 + 2) = (char)iVar15;
    iVar17 = (param_6 + iVar19) * param_8;
    iVar4 = *(int *)((iVar3 + *(int *)((uVar11 >> 2 & 1 | (param_2 >> 0x12 & 1) << 1) * 4 +
                                      iRam00ef57b8 + 0xef5556)) * 4 + iRam00ef57bc + 0xef5560);
    iVar15 = iVar4 + uVar1;
    if (iVar15 < 0) {
      func_0x00ef6fa2();
      iVar3 = extraout_r1_06;
      param_3 = extraout_r2_06;
      uVar9 = extraout_r3_06;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(param_3 + iVar17) = (char)iVar15;
    iVar17 = param_3 + iVar17;
    iVar15 = iVar4 + uVar9;
    if (iVar15 < 0) {
      func_0x00ef6f9c();
      iVar3 = extraout_r1_07;
      param_3 = extraout_r2_07;
      uVar9 = extraout_r3_07;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(iVar17 + 1) = (char)iVar15;
    iVar4 = iVar4 + uVar2;
    if (iVar4 < 0) {
      func_0x00ef6f96();
      iVar3 = extraout_r1_08;
      param_3 = extraout_r2_08;
      uVar9 = extraout_r3_08;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    *(char *)(iVar17 + 2) = (char)iVar4;
    iVar17 = (param_6 + iVar19 + param_4) * param_8;
    iVar4 = *(int *)((iVar3 + *(int *)((uVar11 >> 3 & 1 | (param_2 >> 0x13 & 1) << 1) * 4 +
                                      iRam00ef57c0 + 0xef55c2)) * 4 + iRam00ef57c4 + 0xef55cc);
    iVar15 = iVar4 + uVar1;
    if (iVar15 < 0) {
      func_0x00ef6f90();
      iVar3 = extraout_r1_09;
      param_3 = extraout_r2_09;
      uVar9 = extraout_r3_09;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(param_3 + iVar17) = (char)iVar15;
    iVar17 = param_3 + iVar17;
    iVar15 = iVar4 + uVar9;
    if (iVar15 < 0) {
      func_0x00ef70de();
      iVar3 = extraout_r1_10;
      param_3 = extraout_r2_10;
      uVar9 = extraout_r3_10;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(iVar17 + 1) = (char)iVar15;
    iVar4 = iVar4 + uVar2;
    if (iVar4 < 0) {
      func_0x00ef70d8();
      iVar3 = extraout_r1_11;
      param_3 = extraout_r2_11;
      uVar9 = extraout_r3_11;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    *(char *)(iVar17 + 2) = (char)iVar4;
    iStack_58 = param_6 + 1;
    iVar15 = (iStack_58 + iVar13) * param_8;
    iVar4 = *(int *)((iVar3 + *(int *)((uVar11 >> 4 & 1 | (param_2 >> 0x14 & 1) << 1) * 4 +
                                      iRam00ef57c8 + 0xef562c)) * 4 + iRam00ef57cc + 0xef5636);
    iVar13 = iVar4 + uVar1;
    if (iVar13 < 0) {
      func_0x00ef70d2();
      iVar3 = extraout_r1_12;
      param_3 = extraout_r2_12;
      uVar9 = extraout_r3_12;
    }
    if (0xff < iVar13) {
      iVar13 = 0xff;
    }
    *(char *)(param_3 + iVar15) = (char)iVar13;
    iVar15 = param_3 + iVar15;
    iVar13 = iVar4 + uVar9;
    if (iVar13 < 0) {
      func_0x00ef70cc();
      iVar3 = extraout_r1_13;
      param_3 = extraout_r2_13;
      uVar9 = extraout_r3_13;
    }
    if (0xff < iVar13) {
      iVar13 = 0xff;
    }
    *(char *)(iVar15 + 1) = (char)iVar13;
    iVar4 = iVar4 + uVar2;
    if (iVar4 < 0) {
      func_0x00ef70c6();
      iVar3 = extraout_r1_14;
      param_3 = extraout_r2_14;
      uVar9 = extraout_r3_14;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    *(char *)(iVar15 + 2) = (char)iVar4;
    iVar4 = (iStack_58 + iVar20) * param_8;
    iVar13 = *(int *)((iVar3 + *(int *)((uVar11 >> 5 & 1 | (param_2 >> 0x15 & 1) << 1) * 4 +
                                       iRam00ef57d0 + 0xef568c)) * 4 + iRam00ef57d4 + 0xef5698);
    iVar15 = iVar13 + uVar1;
    if (iVar15 < 0) {
      func_0x00ef70c0();
      iVar3 = extraout_r1_15;
      param_3 = extraout_r2_15;
      uVar9 = extraout_r3_15;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(param_3 + iVar4) = (char)iVar15;
    iVar4 = param_3 + iVar4;
    iVar15 = iVar13 + uVar9;
    if (iVar15 < 0) {
      func_0x00ef70ba();
      iVar3 = extraout_r1_16;
      param_3 = extraout_r2_16;
      uVar9 = extraout_r3_16;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(iVar4 + 1) = (char)iVar15;
    iVar13 = iVar13 + uVar2;
    if (iVar13 < 0) {
      func_0x00ef70b4();
      iVar3 = extraout_r1_17;
      param_3 = extraout_r2_17;
      uVar9 = extraout_r3_17;
    }
    if (0xff < iVar13) {
      iVar13 = 0xff;
    }
    *(char *)(iVar4 + 2) = (char)iVar13;
    iVar4 = (iStack_58 + iVar19) * param_8;
    iVar13 = *(int *)((iVar3 + *(int *)((uVar11 >> 6 & 1 | (param_2 >> 0x16 & 1) << 1) * 4 +
                                       iRam00ef57d8 + 0xef56f4)) * 4 + iRam00ef57dc + 0xef5700);
    iVar15 = iVar13 + uVar1;
    if (iVar15 < 0) {
      func_0x00ef70ae();
      iVar3 = extraout_r1_18;
      param_3 = extraout_r2_18;
      uVar9 = extraout_r3_18;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(param_3 + iVar4) = (char)iVar15;
    iVar4 = param_3 + iVar4;
    iVar15 = iVar13 + uVar9;
    if (iVar15 < 0) {
      func_0x00ef70a8();
      iVar3 = extraout_r1_19;
      param_3 = extraout_r2_19;
      uVar9 = extraout_r3_19;
    }
    if (0xff < iVar15) {
      iVar15 = 0xff;
    }
    *(char *)(iVar4 + 1) = (char)iVar15;
    iVar13 = iVar13 + uVar2;
    if (iVar13 < 0) {
      func_0x00ef70a2();
      iVar3 = extraout_r1_20;
      param_3 = extraout_r2_20;
      uVar9 = extraout_r3_20;
    }
    if (0xff < iVar13) {
      iVar13 = 0xff;
    }
    *(char *)(iVar4 + 2) = (char)iVar13;
    iVar4 = (iVar19 + param_4 + iStack_58) * param_8;
    iVar3 = *(int *)((iVar3 + *(int *)((uVar11 >> 7 & 1 | (param_2 >> 0x17 & 1) << 1) * 4 +
                                      iRam00ef57e0 + 0xef575c)) * 4 + iRam00ef57e4 + 0xef576a);
    iVar13 = iVar3 + uVar1;
    if (iVar13 < 0) {
      func_0x00ef709c();
      iVar3 = extraout_r1_21;
      param_3 = extraout_r2_21;
      uVar9 = extraout_r3_21;
    }
    if (0xff < iVar13) {
      iVar13 = 0xff;
    }
    *(char *)(param_3 + iVar4) = (char)iVar13;
    iVar4 = param_3 + iVar4;
    iVar13 = iVar3 + uVar9;
    if (iVar13 < 0) {
      func_0x00ef6ec6();
      iVar3 = extraout_r1_22;
      param_3 = extraout_r2_22;
      iVar13 = extraout_r3_22;
    }
    if (0xff < iVar13) {
      iVar13 = 0xff;
    }
    *(char *)(iVar4 + 1) = (char)iVar13;
    iVar3 = iVar3 + uVar2;
    if (iVar3 < 0) {
      func_0x00ef6ec0();
      iVar3 = extraout_r1_23;
      param_3 = extraout_r2_23;
    }
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    *(char *)(iVar4 + 2) = (char)iVar3;
    uVar12 = param_1 >> 0x18 & 0xf;
    uVar9 = param_1 >> 0x10 & 0xf;
    uVar1 = param_1 >> 8 & 0xf;
    uVar9 = uVar9 | uVar9 << 4;
    uVar1 = uVar1 | uVar1 << 4;
    uVar22 = CONCAT44(uVar12 | uVar12 << 4,(param_1 & 0x1f) >> 2);
    if (uVar6 == 0) {
      uVar22 = func_0x00ef6730();
      param_3 = extraout_r2_24;
    }
    iVar4 = (intptr_t)((ulonglong)uVar22 >> 0x20);
    iVar3 = (intptr_t)uVar22 * 8;
    iVar15 = (param_7 + 2) * param_4;
    iVar13 = iVar15 + param_4 * 2;
    puVar5 = (undefined1 *)((param_6 + iVar15) * param_8 + param_3);
    puVar21 = (undefined1 *)((param_6 + iVar13) * param_8 + param_3);
    puVar18 = (undefined1 *)(param_3 + ((iVar13 - param_4) + param_6) * param_8);
    iVar13 = iRam00ef59d0 + 0xef585c;
    uVar6 = 2;
    iVar15 = iRam00ef59d4 + 0xef5870;
    do {
      iVar17 = *(int *)((*(int *)(((uVar8 >> (uVar6 & 0xff) & 1) << 1 | uVar11 >> (uVar6 & 0xff) & 1
                                  ) * 4 + iVar15) + iVar3) * 4 + iVar13);
      uVar12 = uVar6 + 1;
      iVar20 = iVar4 + iVar17;
      if (iVar20 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d90();
        uVar6 = extraout_r2_25;
        iVar17 = extraout_r3_23;
        puVar21 = extraout_r12_03;
      }
      if (0xff < iVar20) {
        iVar20 = 0xff;
      }
      *puVar5 = (char)iVar20;
      iVar20 = uVar9 + iVar17;
      if (iVar20 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d64();
        uVar6 = extraout_r2_26;
        iVar17 = extraout_r3_24;
        puVar21 = extraout_r12_04;
      }
      if (0xff < iVar20) {
        iVar20 = 0xff;
      }
      puVar5[1] = (char)iVar20;
      iVar17 = iVar17 + uVar1;
      if (iVar17 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d5e();
        uVar6 = extraout_r2_27;
        iVar17 = extraout_r3_25;
        puVar21 = extraout_r12_05;
      }
      if (0xff < iVar17) {
        iVar17 = 0xff;
      }
      puVar5[2] = (char)iVar17;
      uVar2 = uVar6 + 2;
      iVar17 = *(int *)((*(int *)(((uVar8 >> (uVar12 & 0xff) & 1) << 1 |
                                  uVar11 >> (uVar12 & 0xff) & 1) * 4 + iVar15) + iVar3) * 4 + iVar13
                       );
      iVar20 = iVar4 + iVar17;
      if (iVar20 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d82();
        uVar6 = extraout_r2_28;
        iVar17 = extraout_r3_26;
        puVar21 = extraout_r12_06;
      }
      if (0xff < iVar20) {
        iVar20 = 0xff;
      }
      *puVar18 = (char)iVar20;
      iVar20 = uVar9 + iVar17;
      if (iVar20 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d56();
        uVar6 = extraout_r2_29;
        iVar17 = extraout_r3_27;
        puVar21 = extraout_r12_07;
      }
      if (0xff < iVar20) {
        iVar20 = 0xff;
      }
      puVar18[1] = (char)iVar20;
      iVar17 = iVar17 + uVar1;
      if (iVar17 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d4a();
        uVar6 = extraout_r2_30;
        iVar17 = extraout_r3_28;
        puVar21 = extraout_r12_08;
      }
      if (0xff < iVar17) {
        iVar17 = 0xff;
      }
      puVar18[2] = (char)iVar17;
      if (param_7 + 4 <= param_7 + 3) {
        uVar12 = uVar2 & 0xff;
        uVar7 = uVar2 & 0xff;
        uVar2 = uVar6 + 3;
        iVar20 = *(int *)((*(int *)(((uVar8 >> uVar7 & 1) << 1 | uVar11 >> uVar12 & 1) * 4 +
                                   iRam00ef59d8 + 0xef596c) + iVar3) * 4 + iRam00ef59dc + 0xef5974);
        iVar17 = iVar20 + iVar4;
        if (iVar17 < 0) {
          puVar5 = (undefined1 *)func_0x00ef6d7c();
          iVar17 = extraout_r2_31;
          iVar20 = extraout_r3_29;
          puVar21 = extraout_r12_09;
        }
        if (0xff < iVar17) {
          iVar17 = 0xff;
        }
        *puVar21 = (char)iVar17;
        iVar17 = iVar20 + uVar9;
        if (iVar17 < 0) {
          puVar5 = (undefined1 *)func_0x00ef6d50();
          iVar17 = extraout_r2_32;
          iVar20 = extraout_r3_30;
          puVar21 = extraout_r12_10;
        }
        if (0xff < iVar17) {
          iVar17 = 0xff;
        }
        puVar21[1] = (char)iVar17;
        iVar20 = iVar20 + uVar1;
        if (iVar20 < 0) {
          puVar5 = (undefined1 *)func_0x00ef6d44();
          iVar20 = extraout_r3_31;
          puVar21 = extraout_r12_11;
        }
        if (0xff < iVar20) {
          iVar20 = 0xff;
        }
        puVar21[2] = (char)iVar20;
      }
      uVar6 = uVar2 + 2;
      puVar5 = puVar5 + param_8;
      puVar21 = puVar21 + param_8;
      puVar18 = puVar18 + param_8;
      if (param_6 + 3 < iStack_58) {
        puVar5 = (undefined1 *)func_0x00ef6a06();
        uVar6 = extraout_r2_33;
        iStack_58 = extraout_r3_32;
        puVar21 = extraout_r12_12;
      }
      iStack_58 = iStack_58 + 1;
    } while( true );
  }
  uVar7 = param_1 >> 0x1b;
  uVar10 = param_1 >> 0x13 & 0x1f;
  uVar8 = param_1 >> 0xb & 0x1f;
  uVar11 = (intptr_t)uVar7 >> 2 | uVar7 << 3;
  uVar9 = uVar10 << 3 | (intptr_t)uVar10 >> 2;
  uVar16 = (intptr_t)uVar8 >> 2 | uVar8 << 3;
  uVar1 = param_2 >> 0x10;
  uVar2 = param_2 & 0xffff;
  uVar14 = (param_1 & 0xff) >> 5;
  uVar12 = param_2;
  if (uVar6 != 0) {
    func_0x00ef6384();
    uVar12 = extraout_r1_24;
    param_3 = extraout_r2_34;
    uVar9 = extraout_r3_33;
  }
  iVar4 = param_7 * param_4;
  iVar3 = (param_6 + iVar4) * param_8;
  iVar13 = *(int *)((uVar14 * 8 +
                    *(int *)((uVar12 & 1 | (uVar1 & 1) << 1) * 4 + iRam00ef5d84 + 0xef5a5a)) * 4 +
                   iRam00ef5d88 + 0xef5a64);
  iVar15 = iVar13 + uVar11;
  if (iVar15 < 0) {
    func_0x00ef66ea();
    iVar3 = extraout_r1_25;
    param_3 = extraout_r2_35;
    uVar9 = extraout_r3_34;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(param_3 + iVar3) = (char)iVar15;
  iVar3 = param_3 + iVar3;
  iVar15 = iVar13 + uVar9;
  if (iVar15 < 0) {
    func_0x00ef6f8a();
    iVar3 = extraout_r1_26;
    param_3 = extraout_r2_36;
    uVar9 = extraout_r3_35;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(iVar3 + 1) = (char)iVar15;
  iVar13 = iVar13 + uVar16;
  if (iVar13 < 0) {
    func_0x00ef6f84();
    iVar3 = extraout_r1_27;
    param_3 = extraout_r2_37;
    uVar9 = extraout_r3_36;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar3 + 2) = (char)iVar13;
  iVar20 = iVar4 + param_4;
  iVar13 = (param_6 + iVar20) * param_8;
  iVar3 = uVar14 * 8;
  iVar15 = *(int *)((iVar3 + *(int *)((uVar2 >> 1 & 1 | (param_2 >> 0x11 & 1) << 1) * 4 +
                                     iRam00ef5d8c + 0xef5ac8)) * 4 + iRam00ef5d90 + 0xef5ad2);
  iVar17 = iVar15 + uVar11;
  if (iVar17 < 0) {
    func_0x00ef6f7e();
    iVar3 = extraout_r1_28;
    param_3 = extraout_r2_38;
    uVar9 = extraout_r3_37;
  }
  if (0xff < iVar17) {
    iVar17 = 0xff;
  }
  *(char *)(param_3 + iVar13) = (char)iVar17;
  iVar13 = param_3 + iVar13;
  iVar17 = iVar15 + uVar9;
  if (iVar17 < 0) {
    func_0x00ef6f78();
    iVar3 = extraout_r1_29;
    param_3 = extraout_r2_39;
    uVar9 = extraout_r3_38;
  }
  if (0xff < iVar17) {
    iVar17 = 0xff;
  }
  *(char *)(iVar13 + 1) = (char)iVar17;
  iVar15 = iVar15 + uVar16;
  if (iVar15 < 0) {
    func_0x00ef6f72();
    iVar3 = extraout_r1_30;
    param_3 = extraout_r2_40;
    uVar9 = extraout_r3_39;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(iVar13 + 2) = (char)iVar15;
  iVar19 = iVar20 + param_4;
  iVar17 = (param_6 + iVar19) * param_8;
  iVar13 = *(int *)((iVar3 + *(int *)((uVar2 >> 2 & 1 | (param_2 >> 0x12 & 1) << 1) * 4 +
                                     iRam00ef5d94 + 0xef5b34)) * 4 + iRam00ef5d98 + 0xef5b3e);
  iVar15 = iVar13 + uVar11;
  if (iVar15 < 0) {
    func_0x00ef6f6c();
    iVar3 = extraout_r1_31;
    param_3 = extraout_r2_41;
    uVar9 = extraout_r3_40;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(param_3 + iVar17) = (char)iVar15;
  iVar17 = param_3 + iVar17;
  iVar15 = iVar13 + uVar9;
  if (iVar15 < 0) {
    func_0x00ef6f66();
    iVar3 = extraout_r1_32;
    param_3 = extraout_r2_42;
    uVar9 = extraout_r3_41;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(iVar17 + 1) = (char)iVar15;
  iVar13 = iVar13 + uVar16;
  if (iVar13 < 0) {
    func_0x00ef6f60();
    iVar3 = extraout_r1_33;
    param_3 = extraout_r2_43;
    uVar9 = extraout_r3_42;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar17 + 2) = (char)iVar13;
  iVar17 = (param_6 + iVar19 + param_4) * param_8;
  iVar13 = *(int *)((iVar3 + *(int *)((uVar2 >> 3 & 1 | (param_2 >> 0x13 & 1) << 1) * 4 +
                                     iRam00ef5d9c + 0xef5ba0)) * 4 + iRam00ef5da0 + 0xef5baa);
  iVar15 = iVar13 + uVar11;
  if (iVar15 < 0) {
    func_0x00ef707e();
    iVar3 = extraout_r1_34;
    param_3 = extraout_r2_44;
    uVar9 = extraout_r3_43;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(param_3 + iVar17) = (char)iVar15;
  iVar17 = param_3 + iVar17;
  iVar15 = iVar13 + uVar9;
  if (iVar15 < 0) {
    func_0x00ef7078();
    iVar3 = extraout_r1_35;
    param_3 = extraout_r2_45;
    uVar9 = extraout_r3_44;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(iVar17 + 1) = (char)iVar15;
  iVar13 = iVar13 + uVar16;
  if (iVar13 < 0) {
    func_0x00ef7072();
    iVar3 = extraout_r1_36;
    param_3 = extraout_r2_46;
    uVar9 = extraout_r3_45;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar17 + 2) = (char)iVar13;
  iStack_58 = param_6 + 1;
  iVar15 = (iStack_58 + iVar4) * param_8;
  iVar4 = *(int *)((iVar3 + *(int *)((uVar2 >> 4 & 1 | (param_2 >> 0x14 & 1) << 1) * 4 +
                                    iRam00ef5da4 + 0xef5c0a)) * 4 + iRam00ef5da8 + 0xef5c14);
  iVar13 = iVar4 + uVar11;
  if (iVar13 < 0) {
    func_0x00ef706c();
    iVar3 = extraout_r1_37;
    param_3 = extraout_r2_47;
    uVar9 = extraout_r3_46;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(param_3 + iVar15) = (char)iVar13;
  iVar15 = param_3 + iVar15;
  iVar13 = iVar4 + uVar9;
  if (iVar13 < 0) {
    func_0x00ef7066();
    iVar3 = extraout_r1_38;
    param_3 = extraout_r2_48;
    uVar9 = extraout_r3_47;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar15 + 1) = (char)iVar13;
  iVar4 = iVar4 + uVar16;
  if (iVar4 < 0) {
    func_0x00ef7060();
    iVar3 = extraout_r1_39;
    param_3 = extraout_r2_49;
    uVar9 = extraout_r3_48;
  }
  if (0xff < iVar4) {
    iVar4 = 0xff;
  }
  *(char *)(iVar15 + 2) = (char)iVar4;
  iVar4 = (iStack_58 + iVar20) * param_8;
  iVar13 = *(int *)((iVar3 + *(int *)((uVar2 >> 5 & 1 | (param_2 >> 0x15 & 1) << 1) * 4 +
                                     iRam00ef5dac + 0xef5c6e)) * 4 + iRam00ef5db0 + 0xef5c7a);
  iVar15 = iVar13 + uVar11;
  if (iVar15 < 0) {
    func_0x00ef705a();
    iVar3 = extraout_r1_40;
    param_3 = extraout_r2_50;
    uVar9 = extraout_r3_49;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(param_3 + iVar4) = (char)iVar15;
  iVar4 = param_3 + iVar4;
  iVar15 = iVar13 + uVar9;
  if (iVar15 < 0) {
    func_0x00ef7054();
    iVar3 = extraout_r1_41;
    param_3 = extraout_r2_51;
    uVar9 = extraout_r3_50;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(iVar4 + 1) = (char)iVar15;
  iVar13 = iVar13 + uVar16;
  if (iVar13 < 0) {
    func_0x00ef704e();
    iVar3 = extraout_r1_42;
    param_3 = extraout_r2_52;
    uVar9 = extraout_r3_51;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar4 + 2) = (char)iVar13;
  iVar4 = (iStack_58 + iVar19) * param_8;
  iVar13 = *(int *)((iVar3 + *(int *)((uVar2 >> 6 & 1 | (param_2 >> 0x16 & 1) << 1) * 4 +
                                     iRam00ef5db4 + 0xef5cd2)) * 4 + iRam00ef5db8 + 0xef5cde);
  iVar15 = iVar13 + uVar11;
  if (iVar15 < 0) {
    func_0x00ef7048();
    iVar3 = extraout_r1_43;
    param_3 = extraout_r2_53;
    uVar9 = extraout_r3_52;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(param_3 + iVar4) = (char)iVar15;
  iVar4 = param_3 + iVar4;
  iVar15 = iVar13 + uVar9;
  if (iVar15 < 0) {
    func_0x00ef7042();
    iVar3 = extraout_r1_44;
    param_3 = extraout_r2_54;
    uVar9 = extraout_r3_53;
  }
  if (0xff < iVar15) {
    iVar15 = 0xff;
  }
  *(char *)(iVar4 + 1) = (char)iVar15;
  iVar13 = iVar13 + uVar16;
  if (iVar13 < 0) {
    func_0x00ef703c();
    iVar3 = extraout_r1_45;
    param_3 = extraout_r2_55;
    uVar9 = extraout_r3_54;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar4 + 2) = (char)iVar13;
  iVar4 = (iVar19 + param_4 + iStack_58) * param_8;
  iVar3 = *(int *)((iVar3 + *(int *)((uVar2 >> 7 & 1 | (param_2 >> 0x17 & 1) << 1) * 4 +
                                    iRam00ef5dbc + 0xef5d3a)) * 4 + iRam00ef5dc0 + 0xef5d48);
  iVar13 = iVar3 + uVar11;
  if (iVar13 < 0) {
    func_0x00ef7036();
    iVar3 = extraout_r1_46;
    param_3 = extraout_r2_56;
    uVar9 = extraout_r3_55;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(param_3 + iVar4) = (char)iVar13;
  iVar4 = param_3 + iVar4;
  iVar13 = iVar3 + uVar9;
  if (iVar13 < 0) {
    func_0x00ef7030();
    iVar3 = extraout_r1_47;
    param_3 = extraout_r2_57;
    iVar13 = extraout_r3_56;
  }
  if (0xff < iVar13) {
    iVar13 = 0xff;
  }
  *(char *)(iVar4 + 1) = (char)iVar13;
  iVar3 = iVar3 + uVar16;
  if (iVar3 < 0) {
    func_0x00ef6eba();
    iVar3 = extraout_r1_48;
    param_3 = extraout_r2_58;
  }
  if (0xff < iVar3) {
    iVar3 = 0xff;
  }
  *(char *)(iVar4 + 2) = (char)iVar3;
  uVar7 = ((intptr_t)(param_1 << 5) >> 0x1d) + uVar7;
  uVar10 = ((intptr_t)(param_1 << 0xd) >> 0x1d) + uVar10;
  uVar8 = ((intptr_t)(param_1 << 0x15) >> 0x1d) + uVar8;
  uVar12 = (uVar10 & 0x1f) << 3 | (intptr_t)(uVar10 & 0xff) >> 2;
  uVar9 = (uVar8 & 0x1f) << 3 | (intptr_t)(uVar8 & 0xff) >> 2;
  uVar22 = CONCAT44((uVar7 & 0x1f) << 3 | (intptr_t)(uVar7 & 0xff) >> 2,(param_1 & 0x1f) >> 2);
  if (uVar6 == 0) {
    uVar22 = func_0x00ef6a40();
    param_3 = extraout_r2_59;
  }
  iVar4 = (intptr_t)((ulonglong)uVar22 >> 0x20);
  iVar3 = (intptr_t)uVar22 * 8;
  iVar15 = (param_7 + 2) * param_4;
  iVar13 = iVar15 + param_4 * 2;
  puVar18 = (undefined1 *)((param_6 + iVar15) * param_8 + param_3);
  puVar21 = (undefined1 *)((param_6 + iVar13) * param_8 + param_3);
  puVar5 = (undefined1 *)(param_3 + ((iVar13 - param_4) + param_6) * param_8);
  iVar13 = iRam00ef5fd8 + 0xef5e66;
  uVar6 = 2;
  iVar15 = iRam00ef5fdc + 0xef5e78;
  do {
    iVar17 = *(int *)((*(int *)(((uVar1 >> (uVar6 & 0xff) & 1) << 1 | uVar2 >> (uVar6 & 0xff) & 1) *
                                4 + iVar15) + iVar3) * 4 + iVar13);
    uVar7 = uVar6 + 1;
    iVar20 = iVar4 + iVar17;
    if (iVar20 < 0) {
      puVar5 = (undefined1 *)func_0x00ef6d74();
      uVar6 = extraout_r2_60;
      iVar17 = extraout_r3_57;
      puVar21 = extraout_r12_13;
    }
    if (0xff < iVar20) {
      iVar20 = 0xff;
    }
    *puVar18 = (char)iVar20;
    iVar20 = uVar12 + iVar17;
    if (iVar20 < 0) {
      puVar5 = (undefined1 *)func_0x00ef6d3c();
      uVar6 = extraout_r2_61;
      iVar17 = extraout_r3_58;
      puVar21 = extraout_r12_14;
    }
    if (0xff < iVar20) {
      iVar20 = 0xff;
    }
    puVar18[1] = (char)iVar20;
    iVar17 = iVar17 + uVar9;
    if (iVar17 < 0) {
      puVar5 = (undefined1 *)func_0x00ef6d36();
      uVar6 = extraout_r2_62;
      iVar17 = extraout_r3_59;
      puVar21 = extraout_r12_15;
    }
    if (0xff < iVar17) {
      iVar17 = 0xff;
    }
    puVar18[2] = (char)iVar17;
    uVar8 = uVar6 + 2;
    iVar17 = *(int *)((*(int *)(((uVar1 >> (uVar7 & 0xff) & 1) << 1 | uVar2 >> (uVar7 & 0xff) & 1) *
                                4 + iVar15) + iVar3) * 4 + iVar13);
    iVar20 = iVar4 + iVar17;
    if (iVar20 < 0) {
      puVar5 = (undefined1 *)func_0x00ef6d6c();
      uVar6 = extraout_r2_63;
      iVar17 = extraout_r3_60;
      puVar21 = extraout_r12_16;
    }
    if (0xff < iVar20) {
      iVar20 = 0xff;
    }
    *puVar5 = (char)iVar20;
    iVar20 = uVar12 + iVar17;
    if (iVar20 < 0) {
      puVar5 = (undefined1 *)func_0x00ef6d2e();
      uVar6 = extraout_r2_64;
      iVar17 = extraout_r3_61;
      puVar21 = extraout_r12_17;
    }
    if (0xff < iVar20) {
      iVar20 = 0xff;
    }
    puVar5[1] = (char)iVar20;
    iVar17 = iVar17 + uVar9;
    if (iVar17 < 0) {
      puVar5 = (undefined1 *)func_0x00ef6d28();
      uVar6 = extraout_r2_65;
      iVar17 = extraout_r3_62;
      puVar21 = extraout_r12_18;
    }
    if (0xff < iVar17) {
      iVar17 = 0xff;
    }
    puVar5[2] = (char)iVar17;
    if (param_7 + 4 <= param_7 + 3) {
      uVar7 = uVar8 & 0xff;
      uVar11 = uVar8 & 0xff;
      uVar8 = uVar6 + 3;
      iVar20 = *(int *)((*(int *)(((uVar1 >> uVar11 & 1) << 1 | uVar2 >> uVar7 & 1) * 4 +
                                 iRam00ef5fe0 + 0xef5f74) + iVar3) * 4 + iRam00ef5fe4 + 0xef5f7c);
      iVar17 = iVar20 + iVar4;
      if (iVar17 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d8a();
        iVar17 = extraout_r2_66;
        iVar20 = extraout_r3_63;
        puVar21 = extraout_r12_19;
      }
      if (0xff < iVar17) {
        iVar17 = 0xff;
      }
      *puVar21 = (char)iVar17;
      iVar17 = iVar20 + uVar12;
      if (iVar17 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d22();
        iVar17 = extraout_r2_67;
        iVar20 = extraout_r3_64;
        puVar21 = extraout_r12_20;
      }
      if (0xff < iVar17) {
        iVar17 = 0xff;
      }
      puVar21[1] = (char)iVar17;
      iVar20 = iVar20 + uVar9;
      if (iVar20 < 0) {
        puVar5 = (undefined1 *)func_0x00ef6d1c();
        iVar20 = extraout_r3_65;
        puVar21 = extraout_r12_21;
      }
      if (0xff < iVar20) {
        iVar20 = 0xff;
      }
      puVar21[2] = (char)iVar20;
    }
    uVar6 = uVar8 + 2;
    puVar18 = puVar18 + param_8;
    puVar21 = puVar21 + param_8;
    puVar5 = puVar5 + param_8;
    if (param_6 + 3 < iStack_58) {
      puVar5 = (undefined1 *)func_0x00ef6a06();
      uVar6 = extraout_r2_68;
      iStack_58 = extraout_r3_66;
      puVar21 = extraout_r12_22;
    }
    iStack_58 = iStack_58 + 1;
  } while( true );
}





static void auto_00ef70e4(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  if ((intptr_t)(param_1 << 0x1e) < 0) {
    if (0x1f < (((intptr_t)(param_1 << 5) >> 0x1d) + (param_1 >> 0x1b) & 0xff)) {
      func_0x00ef4a38(param_1,param_2,&uStack_20,auStack_1c);
      func_0x00ef4bbc(uStack_20,auStack_1c[0],param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    if (0x1f < (((intptr_t)(param_1 << 0xd) >> 0x1d) + (param_1 >> 0x13 & 0x1f) & 0xff)) {
      func_0x00ef4d38(param_1,param_2,&uStack_20,auStack_1c);
      func_0x00ef4ed0(uStack_20,auStack_1c[0],param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    if (0x1f < (((intptr_t)((param_1 >> 8) << 0x1d) >> 0x1d) + (param_1 >> 0xb & 0x1f) & 0xff)) {
      func_0x00ef5064(param_1,param_2,&uStack_20,auStack_1c);
      func_0x00ef5130(uStack_20,auStack_1c[0],param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
  }
  func_0x00ef53f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}





static void auto_00ef5130(uint param_1, uint param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8){
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iStack_64;
  int iStack_60;
  
  uVar17 = param_1 >> 0x13 & 0x7f;
  uVar20 = param_2 >> 0xd & 0x7f;
  uVar4 = param_1 >> 7 & 0x3f;
  uVar13 = param_1 >> 0xd & 0x3f;
  uVar21 = (intptr_t)uVar17 >> 6 | uVar17 << 1;
  uVar14 = uVar13 << 2 | (intptr_t)uVar13 >> 4;
  uVar13 = param_2 >> 0x14 & 0x3f;
  uVar17 = param_2 >> 7 & 0x3f;
  param_4 = param_8 * param_4;
  uVar10 = (param_1 >> 0x1a) << 2 | (intptr_t)(param_1 >> 0x1a) >> 4;
  iVar3 = (uVar13 << 2 | (intptr_t)uVar13 >> 4) - uVar10;
  iVar11 = (uVar4 << 2 | (intptr_t)uVar4 >> 4) - uVar10;
  iStack_64 = uVar10 * 4 + 2;
  param_6 = param_8 * param_6;
  puVar18 = (undefined1 *)(param_6 + param_4 * param_7 + param_3);
  iVar5 = iVar3 + uVar10 * 4;
  iVar19 = iVar5 + 2;
  iVar1 = param_4 * param_7 + param_4;
  iVar5 = iVar5 + iVar3;
  iVar6 = iVar5 + 2;
  iVar7 = iVar1 + param_4;
  iVar3 = iVar3 + iVar5 + 2;
  puVar8 = (undefined1 *)(iVar7 + param_4 + param_6 + param_3);
  puVar2 = (undefined1 *)(param_6 + iVar7 + param_3);
  puVar12 = (undefined1 *)(param_6 + iVar1 + param_3);
  iVar1 = (uVar20 << 1 | (intptr_t)uVar20 >> 6) - uVar21;
  iVar7 = uVar21 * 4;
  iVar22 = ((intptr_t)uVar17 >> 4 | uVar17 << 2) - uVar14;
  iVar15 = uVar14 * 4;
  iStack_60 = 4;
  iVar5 = 0;
  iVar9 = 0;
  do {
    iVar16 = iStack_64 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    *puVar18 = (char)iVar16;
    iVar16 = iVar7 + 2 + iVar9 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar18[1] = (char)iVar16;
    iVar16 = iVar15 + 2 + iVar5 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar18[2] = (char)iVar16;
    iVar16 = iVar19 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    *puVar12 = (char)iVar16;
    iVar16 = iVar1 + iVar7 + 2 + iVar9 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar12[1] = (char)iVar16;
    iVar16 = iVar15 + iVar22 + 2 + iVar5 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar12[2] = (char)iVar16;
    iVar16 = iVar6 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    *puVar2 = (char)iVar16;
    iVar16 = iVar7 + iVar1 * 2 + 2 + iVar9 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar2[1] = (char)iVar16;
    iVar16 = iVar22 * 2 + iVar15 + 2 + iVar5 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar2[2] = (char)iVar16;
    iVar16 = iVar3 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    *puVar8 = (char)iVar16;
    iVar16 = iVar1 * 3 + iVar7 + 2 + iVar9 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar8[1] = (char)iVar16;
    iVar16 = iVar15 + iVar22 * 3 + 2 + iVar5 >> 2;
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    else if (0xff < iVar16) {
      iVar16 = 0xff;
    }
    puVar8[2] = (char)iVar16;
    puVar18 = puVar18 + param_8;
    iVar19 = iVar19 + iVar11;
    iStack_60 = iStack_60 + -1;
    puVar12 = puVar12 + param_8;
    iVar6 = iVar6 + iVar11;
    iStack_64 = iStack_64 + iVar11;
    puVar2 = puVar2 + param_8;
    iVar3 = iVar3 + iVar11;
    iVar9 = iVar9 + (((param_1 & 0x7f) << 1 | (intptr_t)(param_1 & 0x7f) >> 6) - uVar21);
    puVar8 = puVar8 + param_8;
    iVar5 = iVar5 + (((intptr_t)(param_2 >> 0x1a) >> 4 | (param_2 >> 0x1a) << 2) - uVar14);
  } while (iStack_60 != 0);
  return;
}





static void auto_00ef4ed0(uint param_1, uint param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8){
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_44 [8];
  byte bStack_3c;
  byte bStack_3b;
  byte bStack_3a;
  byte bStack_39;
  byte bStack_38;
  byte bStack_37;
  undefined1 auStack_34 [16];
  
  bStack_3c = (byte)(param_1 >> 0x16) & 0xf;
  bStack_3b = (byte)(param_1 >> 0x12) & 0xf;
  bStack_3a = (byte)(param_1 >> 0xe) & 0xf;
  bStack_39 = (byte)(param_1 >> 10) & 0xf;
  bStack_38 = (byte)(param_1 >> 6) & 0xf;
  bStack_37 = (byte)(param_1 >> 2) & 0xf;
  uVar4 = (param_1 & 3) << 1;
  if ((param_1 >> 2) * 0x100000 <= (param_1 >> 0xe) * 0x100000) {
    uVar4 = uVar4 | 1;
  }
  func_0x00ef4a60(4,4,4,&bStack_3c,auStack_44);
  FUN_00ef4d5c(uVar4,0,auStack_44,auStack_34);
  iVar2 = param_4 * param_7 + param_4;
  puVar3 = (undefined1 *)(param_3 + (param_6 + iVar2) * param_8);
  iVar2 = iVar2 + param_4;
  puVar5 = (undefined1 *)(param_3 + (param_6 + iVar2) * param_8);
  uVar4 = 0;
  puVar6 = (undefined1 *)(param_3 + (param_6 + iVar2 + param_4) * param_8);
  puVar7 = (undefined1 *)((param_4 * param_7 + param_6) * param_8 + param_3);
  do {
    iVar2 = ((param_2 >> (uVar4 + 0x10 & 0xff) & 1) << 1 | param_2 >> (uVar4 & 0xff) & 1) * 3;
    *puVar7 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar7[1] = auStack_34[iVar2 + 1];
    puVar7[2] = uVar1;
    iVar2 = ((param_2 >> (uVar4 + 0x11 & 0xff) & 1) << 1 | param_2 >> (uVar4 + 1 & 0xff) & 1) * 3;
    *puVar3 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar3[1] = auStack_34[iVar2 + 1];
    puVar3[2] = uVar1;
    iVar2 = ((param_2 >> (uVar4 + 0x12 & 0xff) & 1) << 1 | param_2 >> (uVar4 + 2 & 0xff) & 1) * 3;
    *puVar5 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar3 = puVar3 + param_8;
    puVar5[1] = auStack_34[iVar2 + 1];
    puVar5[2] = uVar1;
    iVar2 = ((param_2 >> (uVar4 + 0x13 & 0xff) & 1) << 1 | param_2 >> (uVar4 + 3 & 0xff) & 1) * 3;
    uVar4 = uVar4 + 4;
    *puVar6 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar5 = puVar5 + param_8;
    puVar6[1] = auStack_34[iVar2 + 1];
    puVar6[2] = uVar1;
    puVar6 = puVar6 + param_8;
    puVar7 = puVar7 + param_8;
  } while (uVar4 != 0x10);
  return;
}





static void auto_00ef4bbc(uint param_1, uint param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8){
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte bStack_44;
  byte bStack_43;
  byte bStack_42;
  byte bStack_41;
  byte bStack_40;
  byte bStack_3f;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  bStack_44 = (byte)(param_1 >> 0x17) & 0xf;
  bStack_43 = (byte)(param_1 >> 0x13) & 0xf;
  bStack_42 = (byte)(param_1 >> 0xf) & 0xf;
  bStack_41 = (byte)(param_1 >> 0xb) & 0xf;
  bStack_40 = (byte)(param_1 >> 7) & 0xf;
  bStack_3f = (byte)(param_1 >> 3) & 0xf;
  func_0x00ef4a60(4,4,4,&bStack_44,auStack_3c);
  FUN_00ef4ae4(param_1 & 7,1,auStack_3c,auStack_34);
  iVar2 = param_4 * param_7 + param_4;
  puVar3 = (undefined1 *)(param_3 + (param_6 + iVar2) * param_8);
  iVar2 = iVar2 + param_4;
  puVar4 = (undefined1 *)(param_3 + (param_6 + iVar2) * param_8);
  uVar5 = 0;
  puVar6 = (undefined1 *)(param_3 + (param_6 + iVar2 + param_4) * param_8);
  puVar7 = (undefined1 *)((param_4 * param_7 + param_6) * param_8 + param_3);
  do {
    iVar2 = ((param_2 >> (uVar5 + 0x10 & 0xff) & 1) << 1 | param_2 >> (uVar5 & 0xff) & 1) * 3;
    *puVar7 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar7[1] = auStack_34[iVar2 + 1];
    puVar7[2] = uVar1;
    iVar2 = ((param_2 >> (uVar5 + 0x11 & 0xff) & 1) << 1 | param_2 >> (uVar5 + 1 & 0xff) & 1) * 3;
    *puVar3 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar3[1] = auStack_34[iVar2 + 1];
    puVar3[2] = uVar1;
    iVar2 = ((param_2 >> (uVar5 + 0x12 & 0xff) & 1) << 1 | param_2 >> (uVar5 + 2 & 0xff) & 1) * 3;
    *puVar4 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar3 = puVar3 + param_8;
    puVar4[1] = auStack_34[iVar2 + 1];
    puVar4[2] = uVar1;
    iVar2 = ((param_2 >> (uVar5 + 0x13 & 0xff) & 1) << 1 | param_2 >> (uVar5 + 3 & 0xff) & 1) * 3;
    uVar5 = uVar5 + 4;
    *puVar6 = auStack_34[iVar2];
    uVar1 = auStack_34[iVar2 + 2];
    puVar4 = puVar4 + param_8;
    puVar6[1] = auStack_34[iVar2 + 1];
    puVar6[2] = uVar1;
    puVar6 = puVar6 + param_8;
    puVar7 = puVar7 + param_8;
  } while (uVar5 != 0x10);
  return;
}





static void auto_00ee5b58(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 *puVar2;
  
  func_0x01670558(param_1,uRam00ee5bac,iRam00ee5ba8 + 0xee5b62,param_4,param_4);
  func_0x01670558(param_1,0xffffffff,iRam00ee5bb0 + 0xee5b72);
  iVar1 = *(int *)(iRam00ee5bb4 + 0xee5b7c);
  puVar2 = (undefined4 *)(iRam00ee5bb8 + 0xee5b80);
  do {
    func_0x016703f8(param_1,iVar1,0);
    func_0x01670780(param_1,0xfffffffe,*puVar2);
    iVar1 = puVar2[3];
    puVar2 = puVar2 + 2;
  } while (iVar1 != 0);
  func_0x0166fd54(param_1,0xfffffffd);
  return;
}





/* WARNING: Type propagation algorithm not settling */

static void auto_00ef4d5c(int param_1, int param_2, byte *param_3, undefined1 *param_4){
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int extraout_r2;
  uint uVar6;
  int extraout_r3;
  undefined1 *puVar7;
  int iVar8;
  int unaff_r5;
  int unaff_r6;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_lr;
  undefined8 uVar11;
  undefined1 auStack_54 [8];
  byte bStack_4c;
  byte bStack_4b;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  undefined1 auStack_44 [16];
  
  uVar2 = (uintptr_t)*(byte *)(iRam00ef4ec8 + 0xef4d64 + param_1);
  iVar8 = param_3[3] - uVar2;
  if (iVar8 < 0) {
    param_4[9] = 0;
    iVar8 = param_3[4] - uVar2;
  }
  else {
    if (0xff < iVar8) {
      iVar8 = 0xff;
    }
    param_4[9] = (char)iVar8;
    iVar8 = param_3[4] - uVar2;
  }
  if (iVar8 < 0) {
    param_4[10] = 0;
    iVar8 = param_3[5] - uVar2;
  }
  else {
    if (0xff < iVar8) {
      iVar8 = 0xff;
    }
    param_4[10] = (char)iVar8;
    iVar8 = param_3[5] - uVar2;
  }
  if (iVar8 < 0) {
    uVar3 = 0;
  }
  else {
    if (0xff < iVar8) {
      iVar8 = 0xff;
    }
    uVar3 = (undefined1)iVar8;
  }
  param_4[0xb] = uVar3;
  if (param_2 != 0) {
    func_0x006425c8(iRam00ef4ecc + 0xef4ec0);
    uVar11 = func_0x00642514(1);
    uVar4 = (uintptr_t)((ulonglong)uVar11 >> 0x20);
    uVar2 = (uintptr_t)uVar11;
    bStack_4c = (byte)(uVar2 >> 0x16) & 0xf;
    bStack_4b = (byte)(uVar2 >> 0x12) & 0xf;
    bStack_4a = (byte)(uVar2 >> 0xe) & 0xf;
    bStack_49 = (byte)(uVar2 >> 10) & 0xf;
    bStack_48 = (byte)(uVar2 >> 6) & 0xf;
    bStack_47 = (byte)(uVar2 >> 2) & 0xf;
    uVar6 = (uVar2 & 3) << 1;
    if ((uVar2 >> 2) * 0x100000 <= (uVar2 >> 0xe) * 0x100000) {
      uVar6 = uVar6 | 1;
    }
    func_0x00ef4a60(4,4,4,&bStack_4c,auStack_54);
    auto_00ef4d5c(uVar6,0,auStack_54,auStack_44);
    iVar8 = extraout_r3 * unaff_r6 + extraout_r3;
    puVar5 = (undefined1 *)(extraout_r2 + (unaff_r5 + iVar8) * unaff_lr);
    iVar8 = iVar8 + extraout_r3;
    puVar7 = (undefined1 *)(extraout_r2 + (unaff_r5 + iVar8) * unaff_lr);
    uVar2 = 0;
    puVar9 = (undefined1 *)(extraout_r2 + (unaff_r5 + iVar8 + extraout_r3) * unaff_lr);
    puVar10 = (undefined1 *)((extraout_r3 * unaff_r6 + unaff_r5) * unaff_lr + extraout_r2);
    do {
      iVar8 = ((uVar4 >> (uVar2 + 0x10 & 0xff) & 1) << 1 | uVar4 >> (uVar2 & 0xff) & 1) * 3;
      *puVar10 = auStack_44[iVar8];
      uVar3 = auStack_44[iVar8 + 2];
      puVar10[1] = auStack_44[iVar8 + 1];
      puVar10[2] = uVar3;
      iVar8 = ((uVar4 >> (uVar2 + 0x11 & 0xff) & 1) << 1 | uVar4 >> (uVar2 + 1 & 0xff) & 1) * 3;
      *puVar5 = auStack_44[iVar8];
      uVar3 = auStack_44[iVar8 + 2];
      puVar5[1] = auStack_44[iVar8 + 1];
      puVar5[2] = uVar3;
      iVar8 = ((uVar4 >> (uVar2 + 0x12 & 0xff) & 1) << 1 | uVar4 >> (uVar2 + 2 & 0xff) & 1) * 3;
      *puVar7 = auStack_44[iVar8];
      uVar3 = auStack_44[iVar8 + 2];
      puVar5 = puVar5 + unaff_lr;
      puVar7[1] = auStack_44[iVar8 + 1];
      puVar7[2] = uVar3;
      iVar8 = ((uVar4 >> (uVar2 + 0x13 & 0xff) & 1) << 1 | uVar4 >> (uVar2 + 3 & 0xff) & 1) * 3;
      uVar2 = uVar2 + 4;
      *puVar9 = auStack_44[iVar8];
      uVar3 = auStack_44[iVar8 + 2];
      puVar7 = puVar7 + unaff_lr;
      puVar9[1] = auStack_44[iVar8 + 1];
      puVar9[2] = uVar3;
      puVar9 = puVar9 + unaff_lr;
      puVar10 = puVar10 + unaff_lr;
    } while (uVar2 != 0x10);
    return;
  }
  if (uVar2 + *param_3 < 0x100) {
    *param_4 = (char)(uVar2 + *param_3);
    bVar1 = param_3[1];
  }
  else {
    *param_4 = 0xff;
    bVar1 = param_3[1];
  }
  if (uVar2 + bVar1 < 0x100) {
    param_4[1] = (char)(uVar2 + bVar1);
    bVar1 = param_3[2];
  }
  else {
    param_4[1] = 0xff;
    bVar1 = param_3[2];
  }
  if (uVar2 + bVar1 < 0x100) {
    param_4[2] = (char)(uVar2 + bVar1);
    iVar8 = *param_3 - uVar2;
  }
  else {
    param_4[2] = 0xff;
    iVar8 = *param_3 - uVar2;
  }
  if (iVar8 < 0) {
    param_4[3] = 0;
    iVar8 = param_3[1] - uVar2;
  }
  else {
    if (0xff < iVar8) {
      iVar8 = 0xff;
    }
    param_4[3] = (char)iVar8;
    iVar8 = param_3[1] - uVar2;
  }
  if (iVar8 < 0) {
    param_4[4] = 0;
    iVar8 = param_3[2] - uVar2;
  }
  else {
    if (0xff < iVar8) {
      iVar8 = 0xff;
    }
    param_4[4] = (char)iVar8;
    iVar8 = param_3[2] - uVar2;
  }
  if (iVar8 < 0) {
    uVar3 = 0;
  }
  else {
    if (0xff < iVar8) {
      iVar8 = 0xff;
    }
    uVar3 = (undefined1)iVar8;
  }
  param_4[5] = uVar3;
  if (uVar2 + param_3[3] < 0x100) {
    param_4[6] = (char)(uVar2 + param_3[3]);
    bVar1 = param_3[4];
  }
  else {
    param_4[6] = 0xff;
    bVar1 = param_3[4];
  }
  if (uVar2 + bVar1 < 0x100) {
    param_4[7] = (char)(uVar2 + bVar1);
    bVar1 = param_3[5];
  }
  else {
    param_4[7] = 0xff;
    bVar1 = param_3[5];
  }
  uVar3 = (undefined1)(uVar2 + bVar1);
  if (0xff < uVar2 + bVar1) {
    uVar3 = 0xff;
  }
  param_4[8] = uVar3;
  return;
}





static void auto_00ef4ae4(int param_1, int param_2, undefined1 *param_3, undefined1 *param_4){
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int extraout_r2;
  int extraout_r3;
  undefined1 *puVar5;
  int unaff_r5;
  uint uVar6;
  int unaff_r6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_lr;
  undefined1 uStack00000058;
  byte bStack_54;
  byte bStack_53;
  byte bStack_52;
  byte bStack_51;
  byte bStack_50;
  byte bStack_4f;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [16];
  
  uVar6 = (uintptr_t)*(byte *)(iRam00ef4bb4 + 0xef4aec + param_1);
  iVar3 = (byte)param_3[3] - uVar6;
  if (iVar3 < 0) {
    uVar2 = 0;
  }
  else {
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    uVar2 = (undefined1)iVar3;
  }
  param_4[9] = uVar2;
  iVar3 = (byte)param_3[4] - uVar6;
  if (iVar3 < 0) {
    param_4[10] = 0;
    iVar3 = (byte)param_3[5] - uVar6;
  }
  else {
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    param_4[10] = (char)iVar3;
    iVar3 = (byte)param_3[5] - uVar6;
  }
  if (iVar3 < 0) {
    uVar2 = 0;
  }
  else {
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    uVar2 = (undefined1)iVar3;
  }
  param_4[0xb] = uVar2;
  if (param_2 != 1) {
    func_0x006425c8(iRam00ef4bb8 + 0xef4baa);
    uVar6 = func_0x00642514(1);
    uVar6 = uVar6 >> ((uintptr_t)(param_3 + 3) & 0x1f) | uVar6 << 0x20 - ((uintptr_t)(param_3 + 3) & 0x1f);
    bStack_54 = (byte)(uVar6 >> 0x17) & 0xf;
    bStack_53 = (byte)(uVar6 >> 0x13) & 0xf;
    bStack_52 = (byte)(uVar6 >> 0xf) & 0xf;
    bStack_51 = (byte)(uVar6 >> 0xb) & 0xf;
    bStack_50 = (byte)(uVar6 >> 7) & 0xf;
    bStack_4f = (byte)(uVar6 >> 3) & 0xf;
    func_0x00ef4a60(4,4,4,&bStack_54,auStack_4c);
    auto_00ef4ae4(uVar6 & 7,1,auStack_4c,auStack_44);
    iVar3 = extraout_r3 * unaff_r6 + extraout_r3;
    puVar4 = (undefined1 *)(extraout_r2 + (unaff_r5 + iVar3) * unaff_lr);
    iVar3 = iVar3 + extraout_r3;
    puVar5 = (undefined1 *)(extraout_r2 + (unaff_r5 + iVar3) * unaff_lr);
    uVar6 = 0;
    puVar7 = (undefined1 *)(extraout_r2 + (unaff_r5 + iVar3 + extraout_r3) * unaff_lr);
    puVar8 = (undefined1 *)((extraout_r3 * unaff_r6 + unaff_r5) * unaff_lr + extraout_r2);
    do {
      iVar3 = (((uintptr_t)&uStack00000058 >> (uVar6 + 0x10 & 0xff) & 1) << 1 |
              (uintptr_t)&uStack00000058 >> (uVar6 & 0xff) & 1) * 3;
      *puVar8 = auStack_44[iVar3];
      uVar2 = auStack_44[iVar3 + 2];
      puVar8[1] = auStack_44[iVar3 + 1];
      puVar8[2] = uVar2;
      iVar3 = (((uintptr_t)&uStack00000058 >> (uVar6 + 0x11 & 0xff) & 1) << 1 |
              (uintptr_t)&uStack00000058 >> (uVar6 + 1 & 0xff) & 1) * 3;
      *puVar4 = auStack_44[iVar3];
      uVar2 = auStack_44[iVar3 + 2];
      puVar4[1] = auStack_44[iVar3 + 1];
      puVar4[2] = uVar2;
      iVar3 = (((uintptr_t)&uStack00000058 >> (uVar6 + 0x12 & 0xff) & 1) << 1 |
              (uintptr_t)&uStack00000058 >> (uVar6 + 2 & 0xff) & 1) * 3;
      *puVar5 = auStack_44[iVar3];
      uVar2 = auStack_44[iVar3 + 2];
      puVar4 = puVar4 + unaff_lr;
      puVar5[1] = auStack_44[iVar3 + 1];
      puVar5[2] = uVar2;
      iVar3 = (((uintptr_t)&uStack00000058 >> (uVar6 + 0x13 & 0xff) & 1) << 1 |
              (uintptr_t)&uStack00000058 >> (uVar6 + 3 & 0xff) & 1) * 3;
      uVar6 = uVar6 + 4;
      *puVar7 = auStack_44[iVar3];
      uVar2 = auStack_44[iVar3 + 2];
      puVar5 = puVar5 + unaff_lr;
      puVar7[1] = auStack_44[iVar3 + 1];
      puVar7[2] = uVar2;
      puVar7 = puVar7 + unaff_lr;
      puVar8 = puVar8 + unaff_lr;
    } while (uVar6 != 0x10);
    return;
  }
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  if (uVar6 + (byte)param_3[3] < 0x100) {
    param_4[3] = (char)(uVar6 + (byte)param_3[3]);
    bVar1 = param_3[4];
  }
  else {
    param_4[3] = 0xff;
    bVar1 = param_3[4];
  }
  if (uVar6 + bVar1 < 0x100) {
    param_4[4] = (char)(uVar6 + bVar1);
    bVar1 = param_3[5];
  }
  else {
    param_4[4] = 0xff;
    bVar1 = param_3[5];
  }
  uVar2 = (undefined1)(uVar6 + bVar1);
  if (0xff < uVar6 + bVar1) {
    uVar2 = 0xff;
  }
  param_4[5] = uVar2;
  param_4[6] = param_3[3];
  param_4[7] = param_3[4];
  param_4[8] = param_3[5];
  return;
}





static void auto_00ef4954(){
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  if (**(int **)(iRam00ef4a2c + 0xef4962) == 0) {
    **(int **)(iRam00ef4a2c + 0xef4962) = 1;
    iVar10 = 0;
    iVar8 = *(int *)(iRam00ef4a30 + 0xef4980);
    iVar11 = *(int *)(iRam00ef4a34 + 0xef4984);
    puVar6 = (uint *)(iVar8 + 0x200);
    do {
      puVar3 = (uint *)(iVar11 + iVar10);
      uVar9 = puVar3[3];
      uVar1 = puVar3[2];
      uVar2 = puVar3[1];
      uVar4 = *puVar3;
      *puVar6 = uVar9;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6[3] = uVar4;
      iVar10 = iVar10 + 0x10;
      puVar6[4] = ~uVar9;
      puVar6[5] = ~uVar1;
      puVar6[6] = ~uVar2;
      puVar6[7] = ~uVar4;
      puVar6 = puVar6 + 8;
    } while (iVar10 != 0x100);
    iVar10 = 0;
    uVar1 = 0;
    do {
      iVar11 = (intptr_t)uVar1 >> 4;
      iVar7 = ((uVar1 & 0xf) + 0x10) * 0x20;
      piVar5 = (int *)(iVar8 + iVar10);
      *piVar5 = iVar11 * *(int *)(iVar8 + iVar7);
      iVar7 = iVar8 + iVar7;
      uVar1 = uVar1 + 1;
      iVar10 = iVar10 + 0x20;
      piVar5[1] = iVar11 * *(int *)(iVar7 + 4);
      piVar5[2] = iVar11 * *(int *)(iVar7 + 8);
      piVar5[3] = iVar11 * *(int *)(iVar7 + 0xc);
      piVar5[4] = iVar11 * *(int *)(iVar7 + 0x10);
      piVar5[5] = iVar11 * *(int *)(iVar7 + 0x14);
      piVar5[6] = iVar11 * *(int *)(iVar7 + 0x18);
      piVar5[7] = *(int *)(iVar7 + 0x1c) * iVar11;
    } while (uVar1 != 0x100);
  }
  return;
}



