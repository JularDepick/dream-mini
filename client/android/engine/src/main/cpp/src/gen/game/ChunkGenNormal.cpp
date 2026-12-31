/* class: ChunkGenNormal */
#include "gen/game/ChunkGenNormal.h"
#include <cstddef>
#include <cstdint>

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
static void auto_00e03730(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0);
extern "C" int func_0x00e03770(...);
extern "C" int func_0x00e03892(...);
extern "C" int func_0x00e04100(...);
extern "C" int func_0x00e04178(...);
extern "C" int func_0x00e13310(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884d04(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00e043b0 = 0;
static uintptr_t uRam00000044 = 0;
static uintptr_t uRam00e03af0 = 0;
static uintptr_t uRam00e03af4 = 0;
static uintptr_t uRam00e03af8 = 0;
static uintptr_t uRam00e03afc = 0;
static uintptr_t uRam00e03b00 = 0;
static uintptr_t uRam00e03b04 = 0;
static uintptr_t uRam00e03b08 = 0;
static uintptr_t uRam00e03b0c = 0;
static uintptr_t uRam00e03b10 = 0;
static uintptr_t uRam00e03b14 = 0;
static uintptr_t uRam00e03f70 = 0;
static uintptr_t uRam00e03f74 = 0;
static uintptr_t uRam00e03f78 = 0;
static uintptr_t uRam00e03f7c = 0;
static uintptr_t uRam00e03f80 = 0;
static uintptr_t uRam00e03f84 = 0;
static uintptr_t uRam00e03f88 = 0;
static uintptr_t uRam00e03f8c = 0;
static uintptr_t uRam00e03f90 = 0;
static uintptr_t uRam00e03f94 = 0;
static uintptr_t uRam00e03f98 = 0;
static uintptr_t uRam00e03f9c = 0;
static uintptr_t uRam00e03fa0 = 0;
static uintptr_t uRam00e03fa4 = 0;
static uintptr_t uRam00e03fa8 = 0;
static uintptr_t uRam00e03fac = 0;
static uintptr_t uRam00e03fb0 = 0;
static uintptr_t uRam00e03fb4 = 0;
static uintptr_t uRam00e03fb8 = 0;
static uintptr_t uRam00e03fbc = 0;
static uintptr_t uRam00e03fc0 = 0;
static uintptr_t uRam00e03fc4 = 0;
static uintptr_t uRam00e03fc8 = 0;
static uintptr_t uRam00e03fcc = 0;
static uintptr_t uRam00e03fd0 = 0;
static uintptr_t uRam00e03fd4 = 0;
static uintptr_t uRam00e03fd8 = 0;
static uintptr_t uRam00e03fdc = 0;
static uintptr_t uRam00e03fe0 = 0;
static uintptr_t uRam00e03fe4 = 0;
static uintptr_t uRam00e03fe8 = 0;
static uintptr_t uRam00e03fec = 0;
static uintptr_t uRam00e03ff0 = 0;
static uintptr_t uRam00e03ff4 = 0;
static uintptr_t uRam00e042f8 = 0;
static uintptr_t uRam00e042fc = 0;
static uintptr_t uRam00e04300 = 0;
static uintptr_t uRam00e04304 = 0;
static uintptr_t uRam00e04308 = 0;
static uintptr_t uRam00e0430c = 0;
static uintptr_t uRam00e04310 = 0;
static uintptr_t uRam00e04314 = 0;
static uintptr_t uRam00e04318 = 0;
static uintptr_t uRam00e0431c = 0;
static uintptr_t uRam00e04320 = 0;
static uintptr_t uRam00e04324 = 0;
static uintptr_t uRam00e04328 = 0;
static uintptr_t uRam00e0432c = 0;
static uintptr_t uRam00e04330 = 0;
static uintptr_t uRam00e04334 = 0;
static uintptr_t uRam00e04338 = 0;
static uintptr_t uRam00e0433c = 0;
static uintptr_t uRam00e04340 = 0;
static uintptr_t uRam00e04344 = 0;
static uintptr_t uRam00e04348 = 0;
static uintptr_t uRam00e0434c = 0;
static uintptr_t uRam00e04350 = 0;
static uintptr_t uRam00e043a8 = 0;
static uintptr_t uRam00e043ac = 0;
static uintptr_t extraout_r2 = 0;
static uintptr_t extraout_r2_00 = 0;
static uintptr_t extraout_r2_01 = 0;
static uintptr_t extraout_r3 = 0;
static uintptr_t extraout_r3_00 = 0;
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

static void auto_00e04c58(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00e03428(...);
extern "C" int func_0x00e04bf8(...);
extern "C" int func_0x00e11e10(...);
extern "C" int func_0x01843874(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e01e14(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x009d3768(...);
extern "C" int func_0x009dee54(...);
extern "C" int func_0x009dee84(...);
extern "C" int func_0x009df600(...);
extern "C" int func_0x009dfc00(...);
extern "C" int func_0x009e007c(...);
extern "C" int func_0x009e2054(...);
extern "C" int func_0x00d69958(...);
static uintptr_t iRam00e02138 = 0;
static uintptr_t iRam00e0213c = 0;
static uintptr_t iRam00e02140 = 0;
static uintptr_t iRam00e02144 = 0;
static uintptr_t iRam00e02148 = 0;
static uintptr_t iRam00e0214c = 0;
static uintptr_t iRam00e02150 = 0;
static uintptr_t iRam00e02220 = 0;
static uintptr_t iRam00e02224 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e043b8(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int *param_6 = 0);
extern "C" int func_0x00e04bbc(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884d54(...);
static uintptr_t uRam00e045d8 = 0;
static uintptr_t uRam00e045dc = 0;
static uintptr_t uRam00e045e0 = 0;
static uintptr_t uRam00e045e4 = 0;
static uintptr_t uRam00e04950 = 0;
static uintptr_t uRam00e04954 = 0;
static uintptr_t uRam00e04958 = 0;
static uintptr_t uRam00e0495c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e03428(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int *param_5 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d36f0(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00e130c8(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00e03720 = 0;
static uintptr_t iRam00e03724 = 0;
static uintptr_t uRam00e03708 = 0;
static uintptr_t uRam00e0370c = 0;
static uintptr_t uRam00e03710 = 0;
static uintptr_t uRam00e03714 = 0;
static uintptr_t uRam00e03718 = 0;
static uintptr_t uRam00e0371c = 0;
static uintptr_t uRam00e03728 = 0;

ChunkGenNormal::ChunkGenNormal()
{
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe8) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
}

ChunkGenNormal::~ChunkGenNormal()
{
}

void ChunkGenNormal::initEcosysData(int arg0, int arg1)
{
  auto_00e01e14((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

undefined4 ChunkGenNormal::createBoss(int)
{
  return (undefined4)0;
}

void ChunkGenNormal::createChunkData(unsigned short*& arg0, unsigned char*& arg1, unsigned char*& arg2, int arg3, int arg4)
{
  auto_00e04c58((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

void ChunkGenNormal::generateTerrain(unsigned short* a1, int a2, int a3)
{
  /* 原库依次: f0018 虚槽 +0x0c 预填噪声区, initializeNoiseField, noise2ChunkData. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t const noise = *reinterpret_cast<uintptr_t const *>(self + offsetof(ChunkGenNormal, f0018_ptr));
  if (noise != 0) {
    uintptr_t const vt = *reinterpret_cast<uintptr_t const *>(noise);
    auto const fn = reinterpret_cast<void (*)(uintptr_t, uintptr_t, int, int, int, int)>(
        *reinterpret_cast<uintptr_t const *>(vt + 0x0c));
    fn(noise, self + 0x38, a2 * 4 - 2, a3 * 4 - 2, 9, 9);
  }
  initializeNoiseField(*reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(self + 0xd0),
                       a2 * 4, 0, a3 * 4, 5, 0x11, 5);
  noise2ChunkData(a1, 5, 0x11, 5,
                  *reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(self + 0xd0));
  return;
}

void ChunkGenNormal::initializeNoiseField(_cg_tmpl_std_vector_double_std_allocator_double& arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
  auto_00e03730((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)));
}

void ChunkGenNormal::noise2ChunkData(unsigned short* arg0, int arg1, int arg2, int arg3, _cg_tmpl_std_vector_double_std_allocator_double& arg4)
{
  auto_00e043b8((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4));
}

void ChunkGenNormal::replaceEcosysBlocks(int arg0, int arg1, unsigned short* arg2, _cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg3)
{
  auto_00e03428((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int *)((uintptr_t)&arg3));
}

static_assert(sizeof(ChunkGenNormal_layout32) == 272, "sizeof mismatch for ChunkGenNormal");
static_assert(offsetof(ChunkGenNormal_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_00d4) == 212, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_00e0) == 224, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_00f8) == 248, "offset mismatch");
static_assert(offsetof(ChunkGenNormal_layout32, _pad_0104) == 260, "offset mismatch");


static void auto_00e03428(int param_1, int param_2, int param_3, int param_4, int *param_5){
  uint uVar1;
  int *piVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_54;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_2c;
  
  iVar4 = iRam00e03720 + 0xe03444;
  func_0x00e130c8(*(undefined4 *)(param_1 + 200),param_1 + 0x10c,param_2 * 0x10,param_3 << 4,0,0x10,
                  0x10,1,uRam00e03708,uRam00e0370c,uRam00e03708,uRam00e0370c,uRam00e03708,
                  uRam00e0370c);
  iStack_2c = 0;
  do {
    iStack_48 = iStack_2c << 6;
    iStack_40 = iStack_2c << 3;
    uStack_44 = 0;
    do {
      iVar5 = *(int *)(*param_5 + iStack_48);
      if (iVar5 != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar5 + 4) + 0x4c);
        uVar12 = func_0x018846f0(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x58));
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10c) + iStack_40);
        uVar13 = func_0x01884a38(*puVar6,puVar6[1],uRam00e03710,uRam00e03714);
        uVar12 = func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                                 (intptr_t)((ulonglong)uVar13 >> 0x20));
        uVar13 = func_0x009d36f0(*(undefined4 *)(param_1 + 0xc));
        uVar13 = func_0x018847cc((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e03718,
                                 uRam00e0371c);
        func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                        (intptr_t)((ulonglong)uVar13 >> 0x20));
        uVar1 = func_0x01884da0();
        iVar7 = *(int *)(iVar5 + 4);
        if (iVar7 == 0) {
          iStack_4c = 0;
          iStack_54 = 0;
        }
        else {
          if (*(int *)(iVar7 + 0x5c) < 1) {
            iStack_4c = 0;
code_r0x00e03530:
            if ((0 < *(int *)(iVar7 + 0x54)) &&
               (piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e03724),
                                                *(int *)(iVar7 + 0x54),1), piVar2 != (int *)0x0)) {
              iStack_54 = *piVar2;
              goto code_r0x00e03550;
            }
          }
          else {
            piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e03724),
                                            *(int *)(iVar7 + 0x5c),1);
            if (piVar2 == (int *)0x0) {
              iStack_4c = 0;
            }
            else {
              iStack_4c = *piVar2;
            }
            iVar7 = *(int *)(iVar5 + 4);
            if (iVar7 != 0) goto code_r0x00e03530;
          }
          iStack_54 = 0;
        }
code_r0x00e03550:
        uVar9 = 0x7f;
        uVar10 = 0xffffffff;
        do {
          while( true ) {
            iVar7 = *(int *)(param_1 + 0xc);
            func_0x009d3668(iVar7);
            func_0x01884338(*(undefined4 *)(iVar7 + 2),5);
            iVar7 = (uVar9 << 8 | uStack_44 | iStack_2c << 4) * 2;
            if (extraout_r1 < (intptr_t)uVar9) break;
            *(undefined2 *)(iVar7 + param_4) = 1;
code_r0x00e0356c:
            bVar11 = uVar9 == 0;
            uVar9 = uVar9 - 1;
            if (bVar11) goto code_r0x00e035de;
          }
          psVar8 = (short *)(iVar7 + param_4);
          if (*psVar8 == 0) {
            uVar10 = 0xffffffff;
            goto code_r0x00e0356c;
          }
          if (*psVar8 != 0x68) goto code_r0x00e0356c;
          if (uVar10 == 0xffffffff) {
            if ((intptr_t)uVar1 < 1) {
              iStack_54 = 0x68;
              iStack_4c = 0;
code_r0x00e03636:
              if ((uintptr_t)(uVar9 < 0x3f) != (intptr_t)uVar9 >> 0x1f) {
                iVar7 = func_0x018854e4(uVar3,uRam00e03728);
                iStack_4c = 0x7b;
                if (iVar7 == 0) {
                  iStack_4c = 3;
                }
              }
            }
            else {
              if (uVar9 - 0x3b < 6) {
                iVar7 = *(int *)(iVar5 + 4);
                if (iVar7 == 0) {
                  iStack_54 = 0;
                  iStack_4c = 0;
                  goto code_r0x00e03636;
                }
                if (*(int *)(iVar7 + 0x5c) < 1) {
                  bVar11 = true;
                  iStack_4c = 0;
code_r0x00e036ba:
                  if ((0 < *(int *)(iVar7 + 0x54)) &&
                     (piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e03724),
                                                      *(int *)(iVar7 + 0x54),1),
                     piVar2 != (int *)0x0)) {
                    iStack_54 = *piVar2;
                    goto code_r0x00e03632;
                  }
                }
                else {
                  piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e03724),
                                                  *(int *)(iVar7 + 0x5c),1);
                  if (piVar2 == (int *)0x0) {
                    bVar11 = true;
                    iStack_4c = 0;
                  }
                  else {
                    iStack_4c = *piVar2;
                    bVar11 = iStack_4c == 0;
                  }
                  iVar7 = *(int *)(iVar5 + 4);
                  if (iVar7 != 0) goto code_r0x00e036ba;
                }
                iStack_54 = 0;
              }
              else {
                bVar11 = iStack_4c == 0;
              }
code_r0x00e03632:
              if (bVar11) goto code_r0x00e03636;
            }
            uVar10 = uVar1;
            if ((intptr_t)uVar9 < 0x3e) {
              *psVar8 = (short)iStack_54;
            }
            else {
              *psVar8 = (short)iStack_4c;
            }
            goto code_r0x00e0356c;
          }
          if ((intptr_t)uVar10 < 1) goto code_r0x00e0356c;
          uVar10 = uVar10 - 1;
          *psVar8 = (short)iStack_54;
          if ((uVar10 != 0) || (iStack_54 != 0x6a)) goto code_r0x00e0356c;
          iVar7 = *(int *)(param_1 + 0xc);
          func_0x009d3668(iVar7);
          uVar10 = *(uint *)(iVar7 + 2) & 3;
          iStack_54 = 0x6c;
          bVar11 = uVar9 != 0;
          uVar9 = uVar9 - 1;
        } while (bVar11);
      }
code_r0x00e035de:
      iStack_48 = iStack_48 + 4;
      uStack_44 = uStack_44 + 1;
      iStack_40 = iStack_40 + 0x80;
    } while (uStack_44 != 0x10);
    iStack_2c = iStack_2c + 1;
    if (iStack_2c == 0x10) {
      return;
    }
  } while( true );
}





/* WARNING: Possible PIC construction at 0x00e04400: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e04be4: Changing call to branch */

static void auto_00e043b8(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int *param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_80;
  int iStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_54;
  int iStack_50;
  
  iVar15 = param_4 + -1;
  param_3 = param_3 + -1;
  iVar16 = param_5 + -1;
  iVar2 = func_0x0188434c(0x10,param_3);
  iVar3 = func_0x0188434c(0x10,iVar16);
  iVar4 = func_0x0188434c(0x80,iVar15);
  if (0 < param_3) {
    iStack_64 = param_5;
    uStack_b4 = 0;
    iStack_60 = 0;
    iStack_7c = 1;
    do {
      if (iVar16 < 1) {
        func_0x00e04bbc();
      }
      iVar8 = param_4 * iStack_60 * 8;
      iVar12 = param_4 * iStack_64 * 8;
      iStack_80 = 1;
      iVar19 = iVar3;
      do {
        if (0 < iVar15) {
          iStack_54 = iVar8 + ((iStack_60 + 1) * param_4 - param_4 * iStack_60) * 8;
          iStack_68 = iVar12 + ((iStack_64 + 1) * param_4 - param_4 * iStack_64) * 8;
          iStack_ac = 0;
          iStack_70 = 0;
          iStack_b0 = iVar4;
          iStack_74 = iVar12;
          iStack_50 = iVar8;
          do {
            iVar20 = *param_6;
            puVar17 = (undefined8 *)(iVar20 + iStack_50);
            uVar28 = *puVar17;
            puVar18 = (undefined8 *)(iVar20 + iStack_54);
            uVar9 = *(undefined4 *)puVar18;
            uVar13 = *(undefined4 *)((intptr_t)puVar18 + 4);
            uVar26 = *puVar18;
            puVar18 = (undefined8 *)(iVar20 + iStack_74);
            uVar5 = *(undefined4 *)puVar18;
            uVar10 = *(undefined4 *)((intptr_t)puVar18 + 4);
            uVar29 = *puVar18;
            puVar18 = (undefined8 *)(iVar20 + iStack_68);
            uVar11 = *(undefined4 *)puVar18;
            uVar14 = *(undefined4 *)((intptr_t)puVar18 + 4);
            uVar27 = *puVar18;
            iStack_50 = iStack_50 + 8;
            uVar22 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_50),
                                     ((undefined4 *)(iVar20 + iStack_50))[1],*(undefined4 *)puVar17,
                                     *(undefined4 *)((intptr_t)puVar17 + 4));
            uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e045d8,
                                     uRam00e045dc);
            iStack_54 = iStack_54 + 8;
            uVar23 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_54),
                                     ((undefined4 *)(iVar20 + iStack_54))[1],uVar9,uVar13);
            uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e045d8,
                                     uRam00e045dc);
            iStack_74 = iStack_74 + 8;
            uVar24 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_74),
                                     ((undefined4 *)(iVar20 + iStack_74))[1],uVar5,uVar10);
            uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e045d8,
                                     uRam00e045dc);
            iStack_68 = iStack_68 + 8;
            uVar25 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_68),
                                     ((undefined4 *)(iVar20 + iStack_68))[1],uVar11,uVar14);
            uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),uRam00e045d8,
                                     uRam00e045dc);
            iStack_fc = iStack_70 << 3;
            if (0 < iVar4) {
              do {
                uStack_bc = (uintptr_t)((ulonglong)uVar27 >> 0x20);
                uStack_c0 = (uintptr_t)uVar27;
                uStack_cc = (uintptr_t)((ulonglong)uVar29 >> 0x20);
                uStack_d0 = (uintptr_t)uVar29;
                uStack_c4 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                uStack_c8 = (uintptr_t)uVar26;
                uStack_d4 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                uStack_d8 = (uintptr_t)uVar28;
                uVar26 = func_0x0188441c(uStack_c8,uStack_c4,uStack_d8,uStack_d4);
                uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e045e0,
                                         uRam00e045e4);
                uVar27 = func_0x0188441c(uStack_c0,uStack_bc,uStack_d0,uStack_cc);
                uVar27 = func_0x018847cc((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uRam00e045e0,
                                         uRam00e045e4);
                if (0 < iVar3) {
                  iVar20 = iVar19 - iVar3;
                  do {
                    uStack_f4 = (uintptr_t)((ulonglong)uVar29 >> 0x20);
                    uStack_f8 = (uintptr_t)uVar29;
                    uStack_104 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                    uStack_108 = (uintptr_t)uVar28;
                    uVar21 = iVar20 << 4 | uStack_b4 | (iStack_fc + iStack_ac) * 0x100;
                    uVar28 = func_0x0188441c(uStack_f8,uStack_f4,uStack_108,uStack_104);
                    uVar28 = func_0x018847cc((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),
                                             uRam00e04958,uRam00e0495c);
                    uVar9 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                    uVar5 = (uintptr_t)uVar28;
                    if (0 < iVar2) {
                      iVar7 = func_0x01884d54(uStack_108,uStack_104,uRam00e04950,uRam00e04954);
                      if (iVar7 == 0) {
                        if (iStack_fc < 0x3f) {
                          *(undefined2 *)(uVar21 * 2 + param_2) = 3;
                        }
                        else {
                          *(undefined2 *)(uVar21 * 2 + param_2) = 0;
                        }
                      }
                      else {
                        *(undefined2 *)(uVar21 * 2 + param_2) = 0x68;
                      }
                      uVar28 = func_0x01884420(uVar5,uVar9,uStack_108,uStack_104);
                      uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                      iVar7 = uVar21 + 1;
                      if (iVar2 != 1) {
                        iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,uRam00e04954);
                        if (iVar6 == 0) {
                          if (iStack_fc < 0x3f) {
                            *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                          }
                          else {
                            *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                          }
                        }
                        else {
                          *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                        }
                        uVar28 = func_0x01884420((intptr_t)uVar28,uVar10,uVar5,uVar9);
                        uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                        iVar7 = uVar21 + 2;
                        if (iVar2 != 2) {
                          iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,uRam00e04954);
                          if (iVar6 == 0) {
                            if (iStack_fc < 0x3f) {
                              *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                            }
                            else {
                              *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                            }
                          }
                          else {
                            *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                          }
                          uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                          uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                          iVar7 = uVar21 + 3;
                          if (iVar2 != 3) {
                            iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,uRam00e04954);
                            if (iVar6 == 0) {
                              if (iStack_fc < 0x3f) {
                                *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                              }
                              else {
                                *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                              }
                            }
                            else {
                              *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                            }
                            uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                            uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                            iVar7 = uVar21 + 4;
                            if (iVar2 != 4) {
                              iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,uRam00e04954);
                              if (iVar6 == 0) {
                                if (iStack_fc < 0x3f) {
                                  *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                }
                                else {
                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                }
                              }
                              else {
                                *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                              }
                              uVar28 = func_0x01884420((intptr_t)uVar28,uVar10,uVar5,uVar9);
                              uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                              iVar7 = uVar21 + 5;
                              if (iVar2 != 5) {
                                iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,uRam00e04954
                                                       );
                                if (iVar6 == 0) {
                                  if (iStack_fc < 0x3f) {
                                    *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                  }
                                  else {
                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                  }
                                }
                                else {
                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                }
                                uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                iVar7 = uVar21 + 6;
                                if (iVar2 != 6) {
                                  iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,
                                                          uRam00e04954);
                                  if (iVar6 == 0) {
                                    if (iStack_fc < 0x3f) {
                                      *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                    }
                                    else {
                                      *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                    }
                                  }
                                  else {
                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                  }
                                  uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                  uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                  iVar7 = uVar21 + 7;
                                  if (iVar2 != 7) {
                                    iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,
                                                            uRam00e04954);
                                    if (iVar6 == 0) {
                                      if (iStack_fc < 0x3f) {
                                        *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                      }
                                      else {
                                        *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                      }
                                    }
                                    else {
                                      *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                    }
                                    uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                    uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                    iVar7 = uVar21 + 8;
                                    if (iVar2 != 8) {
                                      iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,
                                                              uRam00e04954);
                                      if (iVar6 == 0) {
                                        if (iStack_fc < 0x3f) {
                                          *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                        }
                                        else {
                                          *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                        }
                                      }
                                      else {
                                        *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                      }
                                      uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                      uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                      iVar7 = uVar21 + 9;
                                      if (iVar2 != 9) {
                                        iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,
                                                                uRam00e04954);
                                        if (iVar6 == 0) {
                                          if (iStack_fc < 0x3f) {
                                            *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                          }
                                          else {
                                            *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                          }
                                        }
                                        else {
                                          *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                        }
                                        uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                        uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                        iVar7 = uVar21 + 10;
                                        if (iVar2 != 10) {
                                          iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,
                                                                  uRam00e04954);
                                          if (iVar6 == 0) {
                                            if (iStack_fc < 0x3f) {
                                              *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                            }
                                            else {
                                              *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                            }
                                          }
                                          else {
                                            *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                          }
                                          uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                          uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                          iVar7 = uVar21 + 0xb;
                                          if (iVar2 != 0xb) {
                                            iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e04950,
                                                                    uRam00e04954);
                                            if (iVar6 == 0) {
                                              if (iStack_fc < 0x3f) {
                                                *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                              }
                                              else {
                                                *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                              }
                                            }
                                            else {
                                              *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                            }
                                            uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10)
                                            ;
                                            uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                            iVar7 = uVar21 + 0xc;
                                            if (iVar2 != 0xc) {
                                              iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,
                                                                      uRam00e04950,uRam00e04954);
                                              if (iVar6 == 0) {
                                                if (iStack_fc < 0x3f) {
                                                  *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                                }
                                                else {
                                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                                }
                                              }
                                              else {
                                                *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                              }
                                              uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,
                                                                       uVar10);
                                              uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                              iVar7 = uVar21 + 0xd;
                                              if (iVar2 != 0xd) {
                                                iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,
                                                                        uRam00e04950,uRam00e04954);
                                                if (iVar6 == 0) {
                                                  if (iStack_fc < 0x3f) {
                                                    *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                                  }
                                                  else {
                                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                                  }
                                                }
                                                else {
                                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                                }
                                                uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,
                                                                         uVar10);
                                                uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                                iVar7 = uVar21 + 0xe;
                                                if (iVar2 != 0xe) {
                                                  iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,
                                                                          uRam00e04950,uRam00e04954)
                                                  ;
                                                  if (iVar6 == 0) {
                                                    if (iStack_fc < 0x3f) {
                                                      *(undefined2 *)(iVar7 * 2 + param_2) = 3;
                                                    }
                                                    else {
                                                      *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                                    }
                                                  }
                                                  else {
                                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0x68;
                                                  }
                                                  uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,
                                                                           uVar10);
                                                  if (iVar2 == 0x10) {
                                                    iVar7 = func_0x01884d54((intptr_t)uVar28,
                                                                            (intptr_t)((ulonglong)uVar28
                                                                                 >> 0x20),
                                                                            uRam00e04950,
                                                                            uRam00e04954);
                                                    if (iVar7 == 0) {
                                                      iVar7 = (uVar21 + 0xf) * 2;
                                                      if (iStack_fc < 0x3f) {
                                                        *(undefined2 *)(iVar7 + param_2) = 3;
                                                      }
                                                      else {
                                                        *(undefined2 *)(iVar7 + param_2) = 0;
                                                      }
                                                    }
                                                    else {
                                                      *(undefined2 *)((uVar21 + 0xf) * 2 + param_2)
                                                           = 0x68;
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
                        }
                      }
                    }
                    uVar28 = func_0x01884420(uStack_108,uStack_104,(intptr_t)uVar26,
                                             (intptr_t)((ulonglong)uVar26 >> 0x20));
                    uVar29 = func_0x01884420(uStack_f8,uStack_f4,(intptr_t)uVar27,
                                             (intptr_t)((ulonglong)uVar27 >> 0x20));
                    iVar20 = iVar20 + 1;
                  } while (iVar19 != iVar20);
                }
                uVar28 = func_0x01884420(uStack_d8,uStack_d4,(intptr_t)uVar22,
                                         (intptr_t)((ulonglong)uVar22 >> 0x20));
                uVar26 = func_0x01884420(uStack_c8,uStack_c4,(intptr_t)uVar23,
                                         (intptr_t)((ulonglong)uVar23 >> 0x20));
                uVar29 = func_0x01884420(uStack_d0,uStack_cc,(intptr_t)uVar24,
                                         (intptr_t)((ulonglong)uVar24 >> 0x20));
                uVar27 = func_0x01884420(uStack_c0,uStack_bc,(intptr_t)uVar25,
                                         (intptr_t)((ulonglong)uVar25 >> 0x20));
                iStack_fc = iStack_fc + 1;
              } while (iStack_fc != iStack_b0);
            }
            iStack_b0 = iStack_b0 + 8;
            iStack_70 = iStack_70 + 1;
            iStack_ac = iStack_ac + iVar4 + -8;
          } while (iStack_70 != iVar15);
        }
        iVar8 = iVar8 + param_4 * 8;
        iVar12 = iVar12 + param_4 * 8;
        iVar19 = iVar19 + iVar3;
        bVar1 = iStack_80 < iVar16;
        iStack_80 = iStack_80 + 1;
      } while (bVar1);
      iStack_60 = iStack_60 + param_5;
      iStack_64 = iStack_64 + param_5;
      uStack_b4 = uStack_b4 + iVar2;
      bVar1 = iStack_7c < param_3;
      iStack_7c = iStack_7c + 1;
    } while (bVar1);
  }
  return;
}





static void auto_00e01e14(int param_1, int param_2, int param_3){
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  code *pcVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  undefined8 uVar17;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = iRam00e02138 + 0xe01e28;
  iVar6 = *(int *)(param_1 + 8);
  *(int *)(iVar6 + iRam00e0213c) = *(int *)(iVar6 + iRam00e0213c) + 1;
  puVar7 = *(undefined1 **)(iVar5 + iRam00e02140);
  *puVar7 = 0;
  func_0x009dee84(*(undefined4 *)(param_1 + 8),param_2 + -8,param_3 + -8,param_2 + 8,param_3 + 8);
  uVar1 = *(undefined4 *)(param_1 + 8);
  puVar8 = *(undefined1 **)(iVar5 + iRam00e02144);
  *puVar8 = 1;
  iVar9 = param_2 * 0x10;
  iVar3 = param_3 * 0x10;
  uVar17 = func_0x009df600(uVar1,iVar9 + 0x10,iVar3 + 0x10);
  piVar2 = (int *)uVar17;
  if (piVar2 == (int *)0x0) goto code_r0x00e01fb0;
  func_0x009d3768(*(undefined4 *)(param_1 + 0xc),(intptr_t)((ulonglong)uVar17 >> 0x20),
                  *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  uVar4 = *(uint *)(param_1 + 0x10);
  iVar13 = *(int *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  func_0x009d3668(iVar13);
  iVar13 = *(int *)(iVar13 + 2);
  iVar14 = *(int *)(param_1 + 0xc);
  func_0x009d3668(iVar14);
  func_0x009d3768(iVar14,extraout_r1,uVar4 ^ iVar13 * param_2 + *(int *)(iVar14 + 2) * param_3,uVar1
                 );
  uStack_48 = 0;
  iStack_44 = 0;
  iStack_4c = 0;
  if ((((int *)piVar2[1] == (int *)0x0) ||
      ((iVar13 = *(int *)piVar2[1], iVar13 != 0xd && (iVar13 != 2)))) &&
     (iVar13 = *(int *)(param_1 + 0xc), func_0x009d3668(iVar13), (*(ushort *)(iVar13 + 2) & 3) == 0)
     ) {
    iVar13 = *(int *)(param_1 + 0xc);
    func_0x009d3668(iVar13);
    iVar14 = *(int *)(param_1 + 0xc);
    iStack_4c = (*(ushort *)(iVar13 + 2) & 0xf) + iVar9 + 8;
    func_0x009d3668(iVar14);
    iVar13 = *(int *)(param_1 + 0xc);
    uStack_48 = *(ushort *)(iVar14 + 2) & 0x7f;
    func_0x009d3668(iVar13);
    piVar12 = *(int **)(param_1 + 0x44);
    iStack_44 = (*(ushort *)(iVar13 + 2) & 0xf) + iVar3 + 8;
    pcVar16 = *(code **)(*piVar12 + 8);
    pcVar11 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
    if (pcVar11 == *(code **)(iVar5 + iRam00e0214c)) {
      uVar1 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e02148);
    }
    else {
      uVar1 = (*pcVar11)();
    }
    (*pcVar16)(piVar12,uVar1,*(undefined4 *)(param_1 + 0xc),&iStack_4c);
  }
  iVar13 = *(int *)(param_1 + 0xc);
  func_0x009d3668(iVar13);
  if ((*(ushort *)(iVar13 + 2) & 7) == 0) {
    iVar13 = *(int *)(param_1 + 0xc);
    func_0x009d3668(iVar13);
    iVar14 = *(int *)(param_1 + 0xc);
    iStack_4c = (*(ushort *)(iVar13 + 2) & 0xf) + iVar9 + 8;
    func_0x009d3668(iVar14);
    func_0x01884338(*(undefined4 *)(iVar14 + 2),0x78);
    func_0x009d3668(iVar14);
    func_0x01884338(*(undefined4 *)(iVar14 + 2),extraout_r1_00 + 8);
    iVar13 = *(int *)(param_1 + 0xc);
    uStack_48 = extraout_r1_01;
    func_0x009d3668(iVar13);
    iStack_44 = (*(ushort *)(iVar13 + 2) & 0xf) + iVar3 + 8;
    if (0x3e < (intptr_t)uStack_48) {
      iVar13 = *(int *)(param_1 + 0xc);
      func_0x009d3668(iVar13);
      func_0x01884338(*(undefined4 *)(iVar13 + 2),10);
      if (extraout_r1_02 != 0) goto code_r0x00e01f0c;
    }
    piVar12 = *(int **)(param_1 + 0x48);
    pcVar16 = *(code **)(*piVar12 + 8);
    pcVar11 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
    if (pcVar11 == *(code **)(iVar5 + iRam00e02220)) {
      uVar1 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e02224);
    }
    else {
      uVar1 = (*pcVar11)();
    }
    (*pcVar16)(piVar12,uVar1,*(undefined4 *)(param_1 + 0xc),&iStack_4c);
  }
code_r0x00e01f0c:
  iVar13 = 8;
  do {
    iVar14 = *(int *)(param_1 + 0xc);
    func_0x009d3668(iVar14);
    iVar15 = *(int *)(param_1 + 0xc);
    iStack_4c = (*(uint *)(iVar14 + 2) & 0xf) + iVar9 + 8;
    func_0x009d3668(iVar15);
    iVar14 = *(int *)(param_1 + 0xc);
    uStack_48 = *(uint *)(iVar15 + 2) & 0x7f;
    func_0x009d3668(iVar14);
    piVar12 = *(int **)(param_1 + 0x4c);
    iStack_44 = (*(uint *)(iVar14 + 2) & 0xf) + iVar3 + 8;
    pcVar16 = *(code **)(*piVar12 + 8);
    pcVar10 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
    pcVar11 = *(code **)(iVar5 + iRam00e0214c);
    if (pcVar10 == pcVar11) {
      uVar1 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e02148);
    }
    else {
      uVar1 = (*pcVar10)();
    }
    (*pcVar16)(piVar12,uVar1,*(undefined4 *)(param_1 + 0xc),&iStack_4c);
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  pcVar10 = *(code **)(*piVar2 + 0xc);
  pcVar16 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
  if (pcVar16 == pcVar11) {
    uVar1 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e02148);
  }
  else {
    uVar1 = (*pcVar16)();
  }
  (*pcVar10)(piVar2,uVar1,*(undefined4 *)(param_1 + 0xc),iVar9,iVar3);
  iVar13 = iVar9 + 8;
  pcVar11 = *(code **)(**(int **)(param_1 + 8) + 0xa8);
  if (pcVar11 == *(code **)(iVar5 + iRam00e02150)) {
    iVar5 = (*(int **)(param_1 + 8))[0x168];
  }
  else {
    iVar5 = (*pcVar11)();
  }
  func_0x00d69958(iVar5,piVar2,iVar13,iVar3 + 8,0x10,0x10,*(undefined4 *)(param_1 + 0xc));
  do {
    iVar5 = iVar3 + 8;
    do {
      iVar14 = func_0x009dfc00(*(undefined4 *)(param_1 + 8),iVar13,iVar5);
      iStack_34 = iVar13;
      iStack_30 = iVar14 + -1;
      iStack_2c = iVar5;
      iVar15 = func_0x009e2054(*(undefined4 *)(param_1 + 8),&iStack_34,0);
      if (iVar15 != 0) {
        iStack_40 = iVar13;
        iStack_3c = iVar14 + -1;
        iStack_38 = iVar5;
        (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),&iStack_40,0x7b,0,2,0);
      }
      iStack_34 = iVar13;
      iStack_30 = iVar14;
      iStack_2c = iVar5;
      iVar15 = func_0x009e007c(*(undefined4 *)(param_1 + 8),&iStack_34);
      if (iVar15 != 0) {
        iStack_34 = iVar13;
        iStack_30 = iVar14;
        iStack_2c = iVar5;
        (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),&iStack_34,0x73,0,2,0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar3 + 0x18);
    iVar13 = iVar13 + 1;
  } while (iVar13 != iVar9 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar8 = 0;
  func_0x009dee54(uVar1);
  *puVar7 = 1;
code_r0x00e01fb0:
  *(int *)(iVar6 + iRam00e0213c) = *(int *)(iVar6 + iRam00e0213c) + -1;
  return;
}





static void auto_00e04c58(int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, int param_5, int param_6){
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = func_0x01843874(0x10000);
  func_0x00e04bf8(param_1,auStack_24[0],param_5,param_6);
  iVar8 = param_1 + 0x38;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
            (*(int **)(param_1 + 0x18),iVar8,param_5 << 4,param_6 << 4,0x10,0x10);
  func_0x00e03428(param_1,param_5,param_6,auStack_24[0],iVar8);
  func_0x00e11e10(*(undefined4 *)(param_1 + 0x50),param_1,*(undefined4 *)(param_1 + 8),param_5,
                  param_6,auStack_24,iVar8);
  piVar5 = *(int **)(param_1 + 0x38);
  if (((((*piVar5 != 0) && (piVar3 = *(int **)(*piVar5 + 4), piVar3 != (int *)0x0)) &&
       (*piVar3 == 0x27)) ||
      ((((piVar5[0xf] != 0 && (piVar3 = *(int **)(piVar5[0xf] + 4), piVar3 != (int *)0x0)) &&
        (*piVar3 == 0x27)) ||
       (((piVar5[0xf0] != 0 && (piVar3 = *(int **)(piVar5[0xf0] + 4), piVar3 != (int *)0x0)) &&
        (*piVar3 == 0x27)))))) ||
     (((piVar5[0xff] != 0 && (piVar5 = *(int **)(piVar5[0xff] + 4), piVar5 != (int *)0x0)) &&
      (*piVar5 == 0x27)))) {
    func_0x00e11e10(*(undefined4 *)(param_1 + 0x54),param_1,*(undefined4 *)(param_1 + 8),param_5,
                    param_6,auStack_24,iVar8);
  }
  puVar1 = (undefined1 *)func_0x01843874(0x100);
  iVar8 = 0;
  puVar9 = puVar1;
  do {
    iVar6 = *(int *)(param_1 + 0x38);
    if (*(int *)(iVar6 + iVar8) != 0) {
      puVar7 = *(undefined1 **)(*(int *)(iVar6 + iVar8) + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      *puVar9 = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 4);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[1] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 8);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[2] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0xc);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[3] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x10);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[4] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x14);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[5] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x18);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[6] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x1c);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[7] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x20);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[8] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x24);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[9] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x28);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[10] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x2c);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[0xb] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x30);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[0xc] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x34);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[0xd] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar2 = *(int *)(iVar6 + iVar8 + 0x38);
    if (iVar2 != 0) {
      puVar7 = *(undefined1 **)(iVar2 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[0xe] = uVar4;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    iVar6 = *(int *)(iVar6 + iVar8 + 0x3c);
    if (iVar6 != 0) {
      puVar7 = *(undefined1 **)(iVar6 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *puVar7;
      }
      puVar9[0xf] = uVar4;
    }
    iVar8 = iVar8 + 0x40;
    puVar9 = puVar9 + 0x10;
  } while (iVar8 != 0x400);
  *param_2 = auStack_24[0];
  *param_3 = (undefined4)(uintptr_t)(puVar1);
  return;
}





/* WARNING: Possible PIC construction at 0x00e03762: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e0383a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e0415c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e040fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e041ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e0420c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e04240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e04388: Changing call to branch */

static void auto_00e03730(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, int param_8){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint extraout_r1;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int extraout_r2;
  undefined4 uVar12;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  uint unaff_r9;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  
  puVar9 = (undefined4 *)*param_2;
  uVar13 = param_6 * param_7 * param_8;
  puVar14 = (undefined4 *)param_2[1];
  uVar6 = (intptr_t)puVar14 - (intptr_t)puVar9 >> 3;
  if (uVar13 <= uVar6) {
    if (uVar13 < uVar6) {
      param_2[1] = (intptr_t)(puVar9 + uVar13 * 2);
    }
    goto code_r0x00e03770;
  }
  uVar13 = uVar13 - uVar6;
  if (uVar13 == 0) {
    func_0x00e03770();
    uVar6 = extraout_r1;
    puVar9 = extraout_r2_00;
    puVar14 = extraout_r3;
  }
  uVar3 = uRam00e0432c;
  uVar12 = uRam00e04328;
  if (uVar13 <= (uintptr_t)(param_2[2] - (intptr_t)puVar14 >> 3)) {
    uVar6 = uVar13;
    do {
      uVar6 = uVar6 - 1;
      *puVar14 = uVar12;
      puVar14[1] = uVar3;
      puVar14 = puVar14 + 2;
    } while (uVar6 != 0);
    param_2[1] = uVar13 * 8 + param_2[1];
    goto code_r0x00e03770;
  }
  if (uRam00e04350 - uVar6 < uVar13) {
    func_0x0187020c(iRam00e043b0 + 0xe04392);
    puVar9 = extraout_r2_01;
    puVar14 = extraout_r3_00;
code_r0x00e04394:
    if (unaff_r9 != 0) {
      iVar10 = unaff_r9 << 3;
      goto code_r0x00e042b4;
    }
    puVar4 = (undefined4 *)0x0;
    iVar10 = 0;
  }
  else {
    uVar24 = uVar13;
    if (uVar13 < uVar6) {
      uVar24 = uVar6;
    }
    unaff_r9 = uVar24 + uVar6;
    if ((uVar6 <= unaff_r9) && (unaff_r9 <= uRam00e04350)) goto code_r0x00e04394;
    iVar10 = -8;
code_r0x00e042b4:
    puVar4 = (undefined4 *)func_0x01843798(iVar10);
    puVar9 = (undefined4 *)*param_2;
    puVar14 = (undefined4 *)param_2[1];
  }
  if (puVar9 == puVar14) {
    puVar9 = puVar4;
  }
  else {
    puVar5 = puVar9;
    puVar8 = puVar4;
    do {
      uVar12 = puVar5[1];
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar5;
        puVar8[1] = uVar12;
      }
      puVar5 = puVar5 + 2;
      puVar8 = puVar8 + 2;
    } while (puVar14 != puVar5);
    puVar9 = puVar4 + (((uintptr_t)((intptr_t)puVar14 - (intptr_t)(puVar9 + 2)) >> 3) + 1) * 2;
  }
  uVar3 = uRam00e043ac;
  uVar12 = uRam00e043a8;
  uVar6 = uVar13;
  puVar14 = puVar9;
  do {
    *puVar14 = uVar12;
    puVar14[1] = uVar3;
    puVar14 = puVar14 + 2;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (*param_2 != 0) {
    func_0x018414b4();
  }
  *param_2 = (intptr_t)puVar4;
  param_2[1] = (intptr_t)(puVar9 + uVar13 * 2);
  param_2[2] = (intptr_t)puVar4 + iVar10;
code_r0x00e03770:
  uVar3 = uRam00e03af4;
  uVar12 = uRam00e03af0;
  func_0x00e13310(*(undefined4 *)(param_1 + 0xcc),param_1 + 0x100,param_3,param_5,param_6,param_8,
                  uRam00e03af8,uRam00e03afc,uRam00e03af8,uRam00e03afc,uRam00e03b00,uRam00e03b04);
  uVar1 = uRam00e03b0c;
  uVar2 = uRam00e03b08;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0xc4),param_1 + 0xf4,param_3,param_4,param_5,param_6,
                  param_7,param_8,uRam00e03b10,uRam00e03b14,uVar12,uVar3,uRam00e03b10,uRam00e03b14);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0xbc),param_1 + 0xdc,param_3,param_4,param_5,param_6,
                  param_7,param_8,uVar2,uVar1,uVar2,uVar1,uVar2,uVar1);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0xc0),param_1 + 0xe8,param_3,param_4,param_5,param_6,
                  param_7,param_8,uVar2,uVar1,uVar2,uVar1,uVar2,uVar1);
  if (param_6 < 1) {
    return;
  }
  iVar15 = (param_6 + 5) * 8;
  iVar16 = param_6 + 4;
  iVar10 = iVar16 * 4;
  iStack_8c = iVar16 * 2;
  iStack_90 = iVar16 * 3;
  iStack_bc = iVar16 * -0x10;
  iStack_b4 = 0;
  uStack_c0 = 0;
  if (param_8 < 1) {
    func_0x00e04100();
  }
  iStack_84 = 0;
  iStack_9c = param_6 * 2 + 10;
  iStack_7c = 0;
  iStack_b8 = 0;
  iStack_88 = 0;
  iStack_98 = iVar16;
  iStack_94 = iVar10;
  iStack_80 = iVar15;
  do {
    iVar11 = *(int *)(param_1 + 0x38);
    iVar17 = *(int *)(param_1 + 0x3c) - iVar11 >> 2;
    if (iVar17 <= iStack_9c) {
      func_0x00e04178();
      iVar11 = extraout_r2;
    }
    iVar21 = *(int *)(iVar11 + iStack_80);
    puVar9 = (undefined4 *)(param_1 + 0xa8);
    piVar18 = (int *)(iVar11 + (param_6 + 5) * 0x10 + -0x10 + iStack_b8);
    uStack_d8 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    iVar11 = iStack_84;
    do {
      if ((iVar11 < iVar17) &&
         (iVar19 = *(int *)((intptr_t)piVar18 + iStack_bc + iStack_b8), iVar19 != 0)) {
        uVar12 = puVar9[-0x14];
        iVar19 = *(int *)(iVar19 + 4);
        if (iVar19 == 0) {
          uVar12 = func_0x018852d8(uVar12,uRam00e04348);
          uVar3 = uRam00000044;
          if ((iVar21 != 0) && (iVar20 = *(int *)(iVar21 + 4), iVar20 != 0)) {
            uVar3 = uRam00e0434c;
            uVar2 = uRam00000044;
code_r0x00e039b8:
            uVar1 = *(undefined4 *)(iVar20 + 0x44);
            goto code_r0x00e039ba;
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar19 + 0x44);
          uVar2 = func_0x01884efc(uVar3,0x40000000);
          uVar12 = func_0x018852d8(uVar12,uVar2);
          if (iVar21 != 0) {
            iVar20 = *(int *)(iVar21 + 4);
            uVar2 = uVar3;
            if (iVar20 != 0) goto code_r0x00e039b8;
            uVar1 = uRam00e03ff0;
code_r0x00e039ba:
            iVar20 = func_0x01885520(uVar3,uVar1);
            uVar3 = uVar2;
            if (iVar20 != 0) {
              uVar12 = func_0x01885140(uVar12,0x3f000000);
            }
          }
        }
        uVar2 = func_0x01885140(uVar12,*(undefined4 *)(iVar19 + 0x48));
        uStack_d8 = func_0x01884efc(uStack_d8,uVar2);
        uVar3 = func_0x01885140(uVar12,uVar3);
        uStack_c8 = func_0x01884efc(uStack_c8,uVar3);
        uStack_d0 = func_0x01884efc(uStack_d0,uVar12);
      }
      if ((iStack_98 + iStack_88 + iVar11 < iVar17) &&
         (iVar19 = *(int *)((intptr_t)piVar18 + iStack_bc + param_6 * 4 + 0x10 + iStack_b8), iVar19 != 0)
         ) {
        uVar12 = puVar9[-0xf];
        iVar19 = *(int *)(iVar19 + 4);
        if (iVar19 == 0) {
          uVar12 = func_0x018852d8(uVar12,uRam00e04348);
          uVar3 = uRam00000044;
          if ((iVar21 != 0) && (iVar20 = *(int *)(iVar21 + 4), iVar20 != 0)) {
            uVar3 = uRam00e0434c;
            uVar2 = uRam00000044;
code_r0x00e03a50:
            uVar1 = *(undefined4 *)(iVar20 + 0x44);
            goto code_r0x00e03a52;
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar19 + 0x44);
          uVar2 = func_0x01884efc(uVar3,0x40000000);
          uVar12 = func_0x018852d8(uVar12,uVar2);
          if (iVar21 != 0) {
            iVar20 = *(int *)(iVar21 + 4);
            uVar2 = uVar3;
            if (iVar20 != 0) goto code_r0x00e03a50;
            uVar1 = uRam00e03ff0;
code_r0x00e03a52:
            iVar20 = func_0x01885520(uVar3,uVar1);
            uVar3 = uVar2;
            if (iVar20 != 0) {
              uVar12 = func_0x01885140(uVar12,0x3f000000);
            }
          }
        }
        uVar2 = func_0x01885140(uVar12,*(undefined4 *)(iVar19 + 0x48));
        uStack_d8 = func_0x01884efc(uStack_d8,uVar2);
        uVar3 = func_0x01885140(uVar12,uVar3);
        uStack_c8 = func_0x01884efc(uStack_c8,uVar3);
        uStack_d0 = func_0x01884efc(uStack_d0,uVar12);
      }
      if ((iStack_8c + iStack_88 + iVar11 < iVar17) &&
         (iVar19 = *(int *)((intptr_t)piVar18 + iStack_bc + iVar15 + -8 + iStack_b8), iVar19 != 0)) {
        uVar12 = puVar9[-10];
        iVar19 = *(int *)(iVar19 + 4);
        if (iVar19 == 0) {
          uVar12 = func_0x018852d8(uVar12,uRam00e04348);
          uVar3 = uRam00000044;
          if ((iVar21 != 0) && (iVar20 = *(int *)(iVar21 + 4), iVar20 != 0)) {
            uVar3 = uRam00e0434c;
            uVar2 = uRam00000044;
code_r0x00e03b18:
            uVar1 = *(undefined4 *)(iVar20 + 0x44);
            goto code_r0x00e03b1a;
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar19 + 0x44);
          uVar2 = func_0x01884efc(uVar3,0x40000000);
          uVar12 = func_0x018852d8(uVar12,uVar2);
          if (iVar21 != 0) {
            iVar20 = *(int *)(iVar21 + 4);
            uVar2 = uVar3;
            if (iVar20 != 0) goto code_r0x00e03b18;
            uVar1 = uRam00e03ff0;
code_r0x00e03b1a:
            iVar20 = func_0x018854e4(uVar1,uVar3);
            uVar3 = uVar2;
            if (iVar20 != 0) {
              uVar12 = func_0x01885140(uVar12,0x3f000000);
            }
          }
        }
        uVar2 = func_0x01885140(uVar12,*(undefined4 *)(iVar19 + 0x48));
        uStack_d8 = func_0x01884efc(uStack_d8,uVar2);
        uVar3 = func_0x01885140(uVar12,uVar3);
        uStack_c8 = func_0x01884efc(uStack_c8,uVar3);
        uStack_d0 = func_0x01884efc(uStack_d0,uVar12);
      }
      if ((iStack_90 + iStack_88 + iVar11 < iVar17) &&
         (iVar19 = *(int *)((intptr_t)piVar18 + iStack_bc + param_6 * 0xc + 0x30 + iStack_b8),
         iVar19 != 0)) {
        uVar12 = puVar9[-5];
        iVar19 = *(int *)(iVar19 + 4);
        if (iVar19 == 0) {
          uVar12 = func_0x018852d8(uVar12,uRam00e03ff4);
          uVar3 = uRam00000044;
          if ((iVar21 != 0) && (iVar20 = *(int *)(iVar21 + 4), iVar20 != 0)) {
            uVar3 = uRam00e03ff0;
            uVar2 = uRam00000044;
code_r0x00e03bb0:
            uVar1 = *(undefined4 *)(iVar20 + 0x44);
            goto code_r0x00e03bb2;
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar19 + 0x44);
          uVar2 = func_0x01884efc(uVar3,0x40000000);
          uVar12 = func_0x018852d8(uVar12,uVar2);
          if (iVar21 != 0) {
            iVar20 = *(int *)(iVar21 + 4);
            uVar2 = uVar3;
            if (iVar20 != 0) goto code_r0x00e03bb0;
            uVar1 = uRam00e03ff0;
code_r0x00e03bb2:
            iVar20 = func_0x018854e4(uVar1,uVar3);
            uVar3 = uVar2;
            if (iVar20 != 0) {
              uVar12 = func_0x01885140(uVar12,0x3f000000);
            }
          }
        }
        uVar2 = func_0x01885140(uVar12,*(undefined4 *)(iVar19 + 0x48));
        uStack_d8 = func_0x01884efc(uStack_d8,uVar2);
        uVar3 = func_0x01885140(uVar12,uVar3);
        uStack_c8 = func_0x01884efc(uStack_c8,uVar3);
        uStack_d0 = func_0x01884efc(uStack_d0,uVar12);
      }
      if ((iStack_94 + iStack_88 + iVar11 < iVar17) && (*piVar18 != 0)) {
        uVar12 = *puVar9;
        iVar19 = *(int *)(*piVar18 + 4);
        if (iVar19 == 0) {
          uVar12 = func_0x018852d8(uVar12,uRam00e04348);
          uVar3 = uRam00000044;
          if ((iVar21 != 0) && (iVar20 = *(int *)(iVar21 + 4), iVar20 != 0)) {
            uVar3 = uRam00e0434c;
            uVar2 = uRam00000044;
code_r0x00e03c3e:
            uVar1 = *(undefined4 *)(iVar20 + 0x44);
            goto code_r0x00e03c40;
          }
        }
        else {
          uVar3 = *(undefined4 *)(iVar19 + 0x44);
          uVar2 = func_0x01884efc(uVar3,0x40000000);
          uVar12 = func_0x018852d8(uVar12,uVar2);
          if (iVar21 != 0) {
            iVar20 = *(int *)(iVar21 + 4);
            uVar2 = uVar3;
            if (iVar20 != 0) goto code_r0x00e03c3e;
            uVar1 = uRam00e03ff0;
code_r0x00e03c40:
            iVar20 = func_0x01885520(uVar3,uVar1);
            uVar3 = uVar2;
            if (iVar20 != 0) {
              uVar12 = func_0x01885140(uVar12,0x3f000000);
            }
          }
        }
        uVar2 = func_0x01885140(uVar12,*(undefined4 *)(iVar19 + 0x48));
        uStack_d8 = func_0x01884efc(uStack_d8,uVar2);
        uVar3 = func_0x01885140(uVar12,uVar3);
        uStack_c8 = func_0x01884efc(uStack_c8,uVar3);
        uStack_d0 = func_0x01884efc(uStack_d0,uVar12);
      }
      puVar9 = puVar9 + 1;
      iVar11 = iVar11 + 1;
      piVar18 = piVar18 + 1;
    } while (puVar9 != (undefined4 *)(param_1 + 0xbc));
    uVar12 = func_0x018852d8(uStack_d8,uStack_d0);
    uVar12 = func_0x01885140(uVar12,uRam00e03fe8);
    uVar12 = func_0x01884efc(uVar12,uRam00e03fec);
    uVar3 = func_0x018852d8(uStack_c8,uStack_d0);
    uVar3 = func_0x01885140(uVar3,0x40800000);
    uVar3 = func_0x01884ef8(uVar3,0x3f800000);
    uVar3 = func_0x01885140(uVar3,0x3e000000);
    uVar29 = CONCAT44(uRam00e042fc,uRam00e042f8);
    iVar11 = *(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x100) >> 3;
    if ((iStack_b4 < iVar11) && (iVar11 != 0)) {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x100) + iStack_7c);
      uVar29 = func_0x01884a38(*puVar9,puVar9[1],uRam00e03f70,uRam00e03f74);
      iVar17 = (intptr_t)((ulonglong)uVar29 >> 0x20);
      iVar11 = func_0x01884d18((intptr_t)uVar29,iVar17,uRam00e03f78,uRam00e03f7c);
      if (iVar11 != 0) {
        uVar29 = func_0x018847cc((intptr_t)uVar29,iVar17 + -0x80000000,uRam00e04310,uRam00e04314);
      }
      uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e03f80,
                               uRam00e03f84);
      uVar29 = func_0x0188441c((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e03f88,
                               uRam00e03f8c);
      uVar1 = (uintptr_t)((ulonglong)uVar29 >> 0x20);
      uVar2 = (uintptr_t)uVar29;
      iVar11 = func_0x01884d18(uVar2,uVar1,uRam00e03f78,uRam00e03f7c);
      if (iVar11 == 0) {
        iVar11 = func_0x01884d54(uVar2,uVar1,uRam00e03f90,uRam00e03f94);
        uVar29 = CONCAT44(uRam00e03f9c,uRam00e03f98);
        if (iVar11 == 0) {
          uVar29 = func_0x018847cc(uVar2,uVar1,uRam00e04318,uRam00e0431c);
        }
      }
      else {
        uVar25 = func_0x018847cc(uVar2,uVar1,uRam00e042f8,uRam00e042fc);
        uVar2 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
        iVar11 = func_0x01884d18((intptr_t)uVar25,uVar2,uRam00e04300,uRam00e04304);
        uVar29 = CONCAT44(uRam00e04324,uRam00e04320);
        if (iVar11 == 0) {
          uVar29 = func_0x01884a38((intptr_t)uVar25,uVar2,uRam00e04308,uRam00e0430c);
          uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e042f8,
                                   uRam00e042fc);
        }
      }
    }
    iStack_b4 = iStack_b4 + 1;
    if (0 < param_7) {
      uVar25 = func_0x01884718(uVar12);
      uVar12 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
      uVar26 = func_0x018846f0(param_7);
      uVar2 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
      uVar27 = func_0x018847cc((intptr_t)uVar26,uVar2,uRam00e03fa0,uRam00e03fa4);
      uVar28 = func_0x01884718(uVar3);
      uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e03fa8,
                               uRam00e03fac);
      uVar29 = func_0x01884420((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),(intptr_t)uVar29,
                               (intptr_t)((ulonglong)uVar29 >> 0x20));
      uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),(intptr_t)uVar26,uVar2);
      uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e03fb0,
                               uRam00e03fb4);
      uVar29 = func_0x018847cc((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),uRam00e03fb8,
                               uRam00e03fbc);
      uVar29 = func_0x01884420((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),(intptr_t)uVar29,
                               (intptr_t)((ulonglong)uVar29 >> 0x20));
      iVar11 = 0;
      do {
        iVar17 = func_0x01884d04((intptr_t)uVar25,uVar12,uRam00e03f78,uRam00e03f7c);
        uVar26 = CONCAT44(uRam00e03f7c,uRam00e03f78);
        if (iVar17 == 0) {
          uVar26 = func_0x018846f0(iVar11);
          uVar26 = func_0x0188441c((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),(intptr_t)uVar29,
                                   (intptr_t)((ulonglong)uVar29 >> 0x20));
          uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e03fc0,
                                   uRam00e03fc4);
          uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e03fc8,
                                   uRam00e03fcc);
          uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e03fd0,
                                   uRam00e03fd4);
          uVar26 = func_0x01884a38((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),(intptr_t)uVar25,uVar12);
          uVar3 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
          iVar17 = func_0x01884d18((intptr_t)uVar26,uVar3,uRam00e03f78,uRam00e03f7c);
          if (iVar17 != 0) {
            uVar26 = func_0x018847cc((intptr_t)uVar26,uVar3,uRam00e03fb8,uRam00e03fbc);
          }
        }
        iVar17 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc);
        uVar6 = iVar17 >> 3;
        if (uVar6 != 0) {
          iVar19 = *(int *)(param_1 + 0xe8);
          iVar21 = *(int *)(param_1 + 0xec) - iVar19;
          uVar13 = iVar21 >> 3;
          if (((((((intptr_t)uStack_c0 >> 0x1f) - (iVar17 >> 0x1f)) + (uintptr_t)(uVar6 <= uStack_c0) |
                (((intptr_t)uStack_c0 >> 0x1f) - (iVar21 >> 0x1f)) + (uintptr_t)(uVar13 <= uStack_c0)) & 0xff)
               == 0) && (uVar13 != 0)) {
            iVar21 = uStack_c0 * 8;
            puVar9 = (undefined4 *)(*(int *)(param_1 + 0xdc) + iVar21);
            uVar27 = func_0x018847cc(*puVar9,puVar9[1],uRam00e03fd8,uRam00e03fdc);
            uVar1 = (uintptr_t)((ulonglong)uVar27 >> 0x20);
            uVar3 = (uintptr_t)uVar27;
            puVar9 = (undefined4 *)(iVar19 + iVar21);
            uVar22 = *puVar9;
            uVar23 = puVar9[1];
            puVar9 = (undefined4 *)(*(int *)(param_1 + 0xf4) + iVar21);
            uVar28 = func_0x01884a38(*puVar9,puVar9[1],uRam00e03fe0,uRam00e03fe4);
            uVar28 = func_0x01884420((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uRam00e03f90,
                                     uRam00e03f94);
            uVar28 = func_0x018847cc((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uRam00e03fa0,
                                     uRam00e03fa4);
            uVar7 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
            uVar2 = (uintptr_t)uVar28;
            iVar17 = func_0x01884d18(uVar2,uVar7,uRam00e03f78,uRam00e03f7c);
            if (iVar17 == 0) {
              uVar27 = func_0x018847cc(uVar22,uVar23,uRam00e03fd8,uRam00e03fdc);
              iVar17 = func_0x01884d54(uVar2,uVar7,uRam00e03f90,uRam00e03f94);
              if (iVar17 == 0) {
                uVar27 = func_0x0188441c((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uVar3,uVar1);
                uVar27 = func_0x018847cc(uVar2,uVar7,(intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20));
                uVar27 = func_0x01884420(uVar3,uVar1,(intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20));
              }
            }
            uVar26 = func_0x0188441c((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),(intptr_t)uVar26,
                                     (intptr_t)((ulonglong)uVar26 >> 0x20));
            if (param_7 + -3 <= iVar11) {
              uVar27 = func_0x018846f0((iVar11 - param_7) + 4);
              uVar27 = func_0x01884a38((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uRam00e04330,
                                       uRam00e04334);
              uVar3 = (uintptr_t)((ulonglong)uVar27 >> 0x20);
              uVar28 = func_0x0188441c(uRam00e04338,uRam00e0433c,(intptr_t)uVar27,uVar3);
              uVar26 = func_0x018847cc((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),(intptr_t)uVar26,
                                       (intptr_t)((ulonglong)uVar26 >> 0x20));
              uVar27 = func_0x018847cc((intptr_t)uVar27,uVar3,uRam00e04340,uRam00e04344);
              uVar26 = func_0x01884420((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),(intptr_t)uVar27,
                                       (intptr_t)((ulonglong)uVar27 >> 0x20));
            }
            *(undefined8 *)(*param_2 + iVar21) = uVar26;
            uStack_c0 = uStack_c0 + 1;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != param_7);
    }
    iStack_9c = iStack_9c + iVar16;
    iStack_7c = iStack_7c + 8;
    iStack_88 = iStack_88 + (-4 - param_6);
    iStack_94 = iStack_94 + iVar16;
    iStack_90 = iStack_90 + iVar16;
    iStack_b8 = iStack_b8 + iVar10;
    iStack_bc = iStack_bc + iVar16 * -4;
    iStack_8c = iStack_8c + iVar16;
    iStack_98 = iStack_98 + iVar16;
    iStack_84 = iStack_84 + iVar16;
    iStack_80 = iStack_80 + iVar10;
    if (iStack_b4 == param_8) {
      if (param_6 == 1) {
        return;
      }
      func_0x00e03892();
      return;
    }
  } while( true );
}



