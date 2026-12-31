/* class: ChunkGenPlanetSpace */
#include "gen/game/ChunkGenPlanetSpace.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include <cstddef>
#include <cstdint>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e08548(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00e08360(...);
extern "C" int func_0x00e08484(...);
extern "C" int func_0x00e11e10(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00e08a44 = 0;
static uintptr_t iRam00e08a48 = 0;
static uintptr_t iRam00e08a4c = 0;
static uintptr_t iRam00e08a50 = 0;
static uintptr_t iRam00e08a54 = 0;
static uintptr_t iRam00e08bf8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e05f80(int *param_1 = 0, int param_2 = 0, uint param_3 = 0);
extern "C" int func_0x008112a8(...);
extern "C" int func_0x009ad0bc(...);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x009cb380(...);
extern "C" int func_0x009d3768(...);
extern "C" int func_0x009dee54(...);
extern "C" int func_0x009dee84(...);
extern "C" int func_0x009df600(...);
extern "C" int func_0x009df7bc(...);
extern "C" int func_0x009e0f90(...);
extern "C" int func_0x009ebe50(...);
extern "C" int func_0x00d692a8(...);
extern "C" int func_0x00d69958(...);
extern "C" int func_0x00e05c34(...);
extern "C" int func_0x00e05c78(...);
extern "C" int func_0x018843e8(...);
static uintptr_t iRam00e062e0 = 0;
static uintptr_t iRam00e062e4 = 0;
static uintptr_t iRam00e062e8 = 0;
static uintptr_t iRam00e062ec = 0;
static uintptr_t iRam00e062f0 = 0;
static uintptr_t iRam00e062f4 = 0;
static uintptr_t iRam00e062f8 = 0;
static uintptr_t iRam00e06698 = 0;
static uintptr_t iRam00e0669c = 0;
static uintptr_t iRam00e066a0 = 0;
static uintptr_t iRam00e066a4 = 0;
static uintptr_t iRam00e066b0 = 0;
static uintptr_t uRam00e066a8 = 0;
static uintptr_t uRam00e066ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e06a60(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int *param_5 = 0);
static uintptr_t iRam00e06d18 = 0;
static uintptr_t iRam00e06d1c = 0;
static uintptr_t uRam00e06d00 = 0;
static uintptr_t uRam00e06d04 = 0;
static uintptr_t uRam00e06d08 = 0;
static uintptr_t uRam00e06d0c = 0;
static uintptr_t uRam00e06d10 = 0;
static uintptr_t uRam00e06d14 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e06768(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int *param_5 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d36f0(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00e056b4(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x01884da0(...);
static uintptr_t iRam00e06a58 = 0;
static uintptr_t iRam00e06a5c = 0;
static uintptr_t uRam00e06a40 = 0;
static uintptr_t uRam00e06a44 = 0;
static uintptr_t uRam00e06a48 = 0;
static uintptr_t uRam00e06a4c = 0;
static uintptr_t uRam00e06a50 = 0;
static uintptr_t uRam00e06a54 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e07a10(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0);
extern "C" int func_0x00e082b2(...);
extern "C" int func_0x00e130c8(...);
extern "C" int func_0x00e13310(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884d54(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00000044 = 0;
static uintptr_t uRam00e07dd0 = 0;
static uintptr_t uRam00e07dd4 = 0;
static uintptr_t uRam00e07dd8 = 0;
static uintptr_t uRam00e07ddc = 0;
static uintptr_t uRam00e07de0 = 0;
static uintptr_t uRam00e07de4 = 0;
static uintptr_t uRam00e07de8 = 0;
static uintptr_t uRam00e07dec = 0;
static uintptr_t uRam00e07df0 = 0;
static uintptr_t uRam00e07df4 = 0;
static uintptr_t uRam00e08140 = 0;
static uintptr_t uRam00e08144 = 0;
static uintptr_t uRam00e08148 = 0;
static uintptr_t uRam00e0814c = 0;
static uintptr_t uRam00e08150 = 0;
static uintptr_t uRam00e08154 = 0;
static uintptr_t uRam00e08158 = 0;
static uintptr_t uRam00e0815c = 0;
static uintptr_t uRam00e08160 = 0;
static uintptr_t uRam00e08164 = 0;
static uintptr_t uRam00e08168 = 0;
static uintptr_t uRam00e0816c = 0;
static uintptr_t uRam00e08170 = 0;
static uintptr_t uRam00e08174 = 0;
static uintptr_t uRam00e08178 = 0;
static uintptr_t uRam00e0817c = 0;
static uintptr_t uRam00e08180 = 0;
static uintptr_t uRam00e08184 = 0;
static uintptr_t uRam00e08188 = 0;
static uintptr_t uRam00e0818c = 0;
static uintptr_t uRam00e08190 = 0;
static uintptr_t uRam00e08194 = 0;
static uintptr_t uRam00e08198 = 0;
static uintptr_t uRam00e0819c = 0;
static uintptr_t uRam00e081a0 = 0;
static uintptr_t uRam00e081a4 = 0;
static uintptr_t uRam00e081a8 = 0;
static uintptr_t uRam00e081ac = 0;
static uintptr_t uRam00e081b0 = 0;
static uintptr_t uRam00e081b4 = 0;
static uintptr_t uRam00e081b8 = 0;
static uintptr_t uRam00e081bc = 0;
static uintptr_t uRam00e081c0 = 0;
static uintptr_t uRam00e08310 = 0;
static uintptr_t uRam00e08314 = 0;
static uintptr_t uRam00e08318 = 0;
static uintptr_t uRam00e0831c = 0;
static uintptr_t uRam00e08320 = 0;
static uintptr_t uRam00e08324 = 0;
static uintptr_t uRam00e08328 = 0;
static uintptr_t uRam00e0832c = 0;
static uintptr_t uRam00e08330 = 0;
static uintptr_t uRam00e08334 = 0;
static uintptr_t uRam00e08338 = 0;
static uintptr_t uRam00e0833c = 0;
static uintptr_t uRam00e08340 = 0;
static uintptr_t uRam00e08344 = 0;
static uintptr_t uRam00e08348 = 0;
static uintptr_t uRam00e0834c = 0;
static uintptr_t uRam00e08350 = 0;
static uintptr_t uRam00e08354 = 0;
static uintptr_t uRam00e08358 = 0;
static uintptr_t uRam00e0835c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e08360(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x00e06768(...);
extern "C" int func_0x00e070d8(...);
extern "C" int func_0x00e07a10(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e070d8(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int *param_6 = 0);
static uintptr_t uRam00e07480 = 0;
static uintptr_t uRam00e07484 = 0;
static uintptr_t uRam00e07488 = 0;
static uintptr_t uRam00e0748c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e06d20(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int *param_6 = 0);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884d18(...);
static uintptr_t uRam00e070c8 = 0;
static uintptr_t uRam00e070cc = 0;
static uintptr_t uRam00e070d0 = 0;
static uintptr_t uRam00e070d4 = 0;

ChunkGenPlanetSpace::ChunkGenPlanetSpace()
{
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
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
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
}

ChunkGenPlanetSpace::~ChunkGenPlanetSpace()
{
}

void ChunkGenPlanetSpace::initEcosysData(int arg0, int arg1)
{
  auto_00e05f80((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

// ---- hasSky @ 00e04f0c
undefined4 ChunkGenPlanetSpace::hasSky()
{
  return 1;
}

// ---- canRespawnHere @ 00e04f10
undefined4 ChunkGenPlanetSpace::canRespawnHere()
{
  return 1;
}

// ---- getSpawnMinY @ 00e04f14
undefined4 ChunkGenPlanetSpace::getSpawnMinY()
{
  return 0x1e;
}

bool ChunkGenPlanetSpace::canCoordBeSpawn(int, int)
{
  return (bool)0;
}

undefined4 ChunkGenPlanetSpace::getBossInfo(WCoord&)
{
  return (undefined4)0;
}

// ---- getEmptyBlockID @ 00e04f18
undefined4 ChunkGenPlanetSpace::getEmptyBlockID()
{
  return 0;
}

undefined4 ChunkGenPlanetSpace::createBoss(int)
{
  return (undefined4)0;
}

int * ChunkGenPlanetSpace::createSpawnPoint(ChunkRandGen&)
{
  return 0;
}

// ---- getBiomeManager @ 00e04f1c
undefined4 ChunkGenPlanetSpace::getBiomeManager()
{
  return (*(unsigned int *)((char *)thAt<0x18>(this)));
}

void ChunkGenPlanetSpace::createChunkData(unsigned short*& arg0, unsigned char*& arg1, unsigned char*& arg2, int arg3, int arg4)
{
  auto_00e08548((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

undefined4 ChunkGenPlanetSpace::addOneTotem(WCoord, int, int, bool)
{
  return (undefined4)1;
}

bool ChunkGenPlanetSpace::canAddToWorld(WCoord&)
{
  return (bool)0;
}

undefined4 ChunkGenPlanetSpace::genAirlandOffsetHeights(_cg_tmpl_std_vector_int_std_allocator_int&, int, int, int, int)
{
  return (undefined4)0;
}

undefined4 ChunkGenPlanetSpace::geneBottomChunkData(ChunkGenData& arg0, unsigned char*& arg1, int arg2, int arg3)
{
  auto_00e08360((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

void ChunkGenPlanetSpace::generateAirLandTerrain(ChunkGenData& a1, int a2, int a3, _cg_tmpl_std_vector_int_std_allocator_int a4)
{
  /* 原库依次: f0118 虚槽预填噪声场, initializeNoiseField, noise2AirlandChunkData,
     虚槽 +0x10 二次预填, replaceEcosysBlocks 与 genAirlandOffsetHeights. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t const noise = *reinterpret_cast<uintptr_t const *>(
      self + offsetof(ChunkGenPlanetSpace, f0118_u32));
  int const ax = a2 * 4;
  int const az = a3 * 4;
  if (noise != 0) {
    uintptr_t const vt = *reinterpret_cast<uintptr_t const *>(noise);
    auto const fn = reinterpret_cast<void (*)(uintptr_t, uintptr_t, int, int, int, int)>(
        *reinterpret_cast<uintptr_t const *>(vt + 0x0c));
    fn(noise, self + 0x3c, ax - 2, az - 2, 9, 9);
  }
  auto& field = *reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(self + 0xd0);
  initializeNoiseField(field, ax, 0, az, 5, 0x11, 5);
  noise2AirlandChunkData(reinterpret_cast<unsigned short *>(&a1), 5, 0x11, 5, field);
  if (noise != 0) {
    uintptr_t const vt = *reinterpret_cast<uintptr_t const *>(noise);
    auto const fn = reinterpret_cast<void (*)(uintptr_t, uintptr_t, int, int, int, int)>(
        *reinterpret_cast<uintptr_t const *>(vt + 0x10));
    fn(noise, self + 0x3c, a2 << 4, a3 << 4, 0x10, 0x10);
  }
  replaceEcosysBlocks(a2, a3, reinterpret_cast<unsigned short *>(&a1),
                      *reinterpret_cast<_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem *>(self + 0x3c));
  (void)genAirlandOffsetHeights(*reinterpret_cast<_cg_tmpl_std_vector_int_std_allocator_int *>(&a4),
                                ax, az, 5, 5);
  return;
}

void ChunkGenPlanetSpace::initializeNoiseField(_cg_tmpl_std_vector_double_std_allocator_double& arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
  auto_00e07a10((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)));
}

// ---- isAirland @ 00e056b4
bool ChunkGenPlanetSpace::isAirland(int arg1)
{
  return ((uint32_t)((arg1 - 0x21)) < (uint32_t)(6));
}

void ChunkGenPlanetSpace::noise2AirlandChunkData(unsigned short* arg0, int arg1, int arg2, int arg3, _cg_tmpl_std_vector_double_std_allocator_double& arg4)
{
  auto_00e06d20((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4));
}

void ChunkGenPlanetSpace::noise2BottomChunkData(unsigned short* arg0, int arg1, int arg2, int arg3, _cg_tmpl_std_vector_double_std_allocator_double& arg4)
{
  auto_00e070d8((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4));
}

void ChunkGenPlanetSpace::replaceEcosysBlocks(int arg0, int arg1, unsigned short* arg2, _cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg3)
{
  auto_00e06768((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int *)((uintptr_t)&arg3));
}

void ChunkGenPlanetSpace::replaceEcosysBlocks2(int arg0, int arg1, unsigned short* arg2, _cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem& arg3)
{
  auto_00e06a60((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int *)((uintptr_t)&arg3));
}

static_assert(sizeof(ChunkGenPlanetSpace_layout32) == 320, "sizeof mismatch for ChunkGenPlanetSpace");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_00d4) == 212, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_00e0) == 224, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_00f8) == 248, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_0104) == 260, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_0110) == 272, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_011c) == 284, "offset mismatch");
static_assert(offsetof(ChunkGenPlanetSpace_layout32, _pad_0138) == 312, "offset mismatch");


static void auto_00e06d20(int param_1, int param_2, int param_3, int param_4, int param_5, int *param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b0;
  int iStack_ac;
  uint uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_50;
  
  iVar9 = param_4 + -1;
  param_3 = param_3 + -1;
  iVar10 = param_5 + -1;
  iVar2 = func_0x0188434c(0x10,param_3);
  iVar3 = func_0x0188434c(0x10,iVar10);
  iVar4 = func_0x0188434c(0x80,iVar9);
  if (0 < param_3) {
    iStack_5c = param_5;
    uStack_88 = 0;
    iStack_60 = 0;
    iStack_7c = 1;
    do {
      if (0 < iVar10) {
        iStack_64 = param_4 * iStack_60 * 8;
        iStack_74 = param_4 * iStack_5c * 8;
        iStack_80 = 1;
        iStack_b8 = iVar3;
        do {
          if (0 < iVar9) {
            iStack_78 = iStack_64 + ((iStack_60 + 1) * param_4 - param_4 * iStack_60) * 8;
            iStack_68 = iStack_74 + ((iStack_5c + 1) * param_4 - param_4 * iStack_5c) * 8;
            iStack_70 = iStack_74;
            iStack_50 = iStack_64;
            iStack_b0 = 0;
            iStack_6c = 0;
            iStack_ac = iVar4;
            do {
              iVar14 = *param_6;
              puVar11 = (undefined8 *)(iVar14 + iStack_50);
              uVar26 = *puVar11;
              puVar12 = (undefined8 *)(iVar14 + iStack_78);
              uVar6 = *(undefined4 *)puVar12;
              uVar8 = *(undefined4 *)((intptr_t)puVar12 + 4);
              uVar23 = *puVar12;
              puVar12 = (undefined8 *)(iVar14 + iStack_70);
              uVar5 = *(undefined4 *)puVar12;
              uVar7 = *(undefined4 *)((intptr_t)puVar12 + 4);
              uVar25 = *puVar12;
              puVar12 = (undefined8 *)(iVar14 + iStack_68);
              uVar16 = *(undefined4 *)puVar12;
              uVar18 = *(undefined4 *)((intptr_t)puVar12 + 4);
              uVar24 = *puVar12;
              iStack_50 = iStack_50 + 8;
              uVar19 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_50),
                                       ((undefined4 *)(iVar14 + iStack_50))[1],
                                       *(undefined4 *)puVar11,*(undefined4 *)((intptr_t)puVar11 + 4));
              uVar19 = func_0x018847cc((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00e070c8,
                                       uRam00e070cc);
              iStack_78 = iStack_78 + 8;
              uVar20 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_78),
                                       ((undefined4 *)(iVar14 + iStack_78))[1],uVar6,uVar8);
              uVar20 = func_0x018847cc((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00e070c8,
                                       uRam00e070cc);
              iStack_70 = iStack_70 + 8;
              uVar21 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_70),
                                       ((undefined4 *)(iVar14 + iStack_70))[1],uVar5,uVar7);
              uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e070c8,
                                       uRam00e070cc);
              iStack_68 = iStack_68 + 8;
              uVar22 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_68),
                                       ((undefined4 *)(iVar14 + iStack_68))[1],uVar16,uVar18);
              uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e070c8,
                                       uRam00e070cc);
              iStack_10c = iStack_6c << 3;
              if (0 < iVar4) {
                do {
                  uStack_bc = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                  uStack_c0 = (uintptr_t)uVar24;
                  uStack_cc = (uintptr_t)((ulonglong)uVar25 >> 0x20);
                  uStack_d0 = (uintptr_t)uVar25;
                  uStack_c4 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                  uStack_c8 = (uintptr_t)uVar23;
                  uStack_d4 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                  uStack_d8 = (uintptr_t)uVar26;
                  uVar23 = func_0x0188441c(uStack_c8,uStack_c4,uStack_d8,uStack_d4);
                  uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e070d0
                                           ,uRam00e070d4);
                  uVar24 = func_0x0188441c(uStack_c0,uStack_bc,uStack_d0,uStack_cc);
                  uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e070d0
                                           ,uRam00e070d4);
                  if (0 < iVar3) {
                    iStack_f8 = iStack_b8 - iVar3;
                    do {
                      uStack_fc = (uintptr_t)((ulonglong)uVar25 >> 0x20);
                      uStack_100 = (uintptr_t)uVar25;
                      uStack_104 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                      uStack_108 = (uintptr_t)uVar26;
                      uVar15 = iStack_f8 << 4 | uStack_88 | (iStack_10c + iStack_b0) * 0x100;
                      puVar17 = (undefined2 *)(uVar15 * 2 + param_2);
                      *puVar17 = 0;
                      uVar25 = func_0x0188441c(uStack_100,uStack_fc,uStack_108,uStack_104);
                      uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),
                                               uRam00e070d0,uRam00e070d4);
                      if (0 < iVar2) {
                        do {
                          uVar5 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                          piVar13 = *(int **)(param_1 + 0x38);
                          uVar27 = func_0x018846f0(piVar13[4]);
                          iVar14 = func_0x01884d18((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),
                                                   (intptr_t)uVar26,uVar5);
                          if ((iVar14 == 0) && (*piVar13 < iStack_10c)) {
                            *puVar17 = 0;
                          }
                          else {
                            *puVar17 = 0x74;
                          }
                          uVar26 = func_0x01884420((intptr_t)uVar26,uVar5,(intptr_t)uVar25,
                                                   (intptr_t)((ulonglong)uVar25 >> 0x20));
                          puVar17 = puVar17 + 1;
                        } while (puVar17 != (undefined2 *)(param_2 + (uVar15 + iVar2) * 2));
                      }
                      uVar26 = func_0x01884420(uStack_108,uStack_104,(intptr_t)uVar23,
                                               (intptr_t)((ulonglong)uVar23 >> 0x20));
                      uVar25 = func_0x01884420(uStack_100,uStack_fc,(intptr_t)uVar24,
                                               (intptr_t)((ulonglong)uVar24 >> 0x20));
                      iStack_f8 = iStack_f8 + 1;
                    } while (iStack_b8 != iStack_f8);
                  }
                  uVar26 = func_0x01884420(uStack_d8,uStack_d4,(intptr_t)uVar19,
                                           (intptr_t)((ulonglong)uVar19 >> 0x20));
                  uVar23 = func_0x01884420(uStack_c8,uStack_c4,(intptr_t)uVar20,
                                           (intptr_t)((ulonglong)uVar20 >> 0x20));
                  uVar25 = func_0x01884420(uStack_d0,uStack_cc,(intptr_t)uVar21,
                                           (intptr_t)((ulonglong)uVar21 >> 0x20));
                  uVar24 = func_0x01884420(uStack_c0,uStack_bc,(intptr_t)uVar22,
                                           (intptr_t)((ulonglong)uVar22 >> 0x20));
                  iStack_10c = iStack_10c + 1;
                } while (iStack_10c != iStack_ac);
              }
              iStack_ac = iStack_ac + 8;
              iStack_6c = iStack_6c + 1;
              iStack_b0 = iStack_b0 + iVar4 + -8;
            } while (iStack_6c != iVar9);
          }
          iStack_64 = iStack_64 + param_4 * 8;
          iStack_74 = iStack_74 + param_4 * 8;
          iStack_b8 = iStack_b8 + iVar3;
          bVar1 = iStack_80 < iVar10;
          iStack_80 = iStack_80 + 1;
        } while (bVar1);
      }
      iStack_60 = iStack_60 + param_5;
      iStack_5c = iStack_5c + param_5;
      uStack_88 = uStack_88 + iVar2;
      bVar1 = iStack_7c < param_3;
      iStack_7c = iStack_7c + 1;
    } while (bVar1);
  }
  return;
}





static void auto_00e070d8(int param_1, int param_2, int param_3, int param_4, int param_5, int *param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b0;
  int iStack_ac;
  uint uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_50;
  
  iVar9 = param_4 + -1;
  param_3 = param_3 + -1;
  iVar10 = param_5 + -1;
  iVar2 = func_0x0188434c(0x10,param_3);
  iVar3 = func_0x0188434c(0x10,iVar10);
  iVar4 = func_0x0188434c(0x80,iVar9);
  if (0 < param_3) {
    iStack_5c = param_5;
    uStack_88 = 0;
    iStack_60 = 0;
    iStack_7c = 1;
    do {
      if (0 < iVar10) {
        iStack_64 = param_4 * iStack_60 * 8;
        iStack_74 = param_4 * iStack_5c * 8;
        iStack_80 = 1;
        iStack_b8 = iVar3;
        do {
          if (0 < iVar9) {
            iStack_78 = iStack_64 + ((iStack_60 + 1) * param_4 - param_4 * iStack_60) * 8;
            iStack_68 = iStack_74 + ((iStack_5c + 1) * param_4 - param_4 * iStack_5c) * 8;
            iStack_70 = iStack_74;
            iStack_50 = iStack_64;
            iStack_b0 = 0;
            iStack_6c = 0;
            iStack_ac = iVar4;
            do {
              iVar14 = *param_6;
              puVar11 = (undefined8 *)(iVar14 + iStack_50);
              uVar26 = *puVar11;
              puVar12 = (undefined8 *)(iVar14 + iStack_78);
              uVar6 = *(undefined4 *)puVar12;
              uVar8 = *(undefined4 *)((intptr_t)puVar12 + 4);
              uVar23 = *puVar12;
              puVar12 = (undefined8 *)(iVar14 + iStack_70);
              uVar5 = *(undefined4 *)puVar12;
              uVar7 = *(undefined4 *)((intptr_t)puVar12 + 4);
              uVar25 = *puVar12;
              puVar12 = (undefined8 *)(iVar14 + iStack_68);
              uVar16 = *(undefined4 *)puVar12;
              uVar18 = *(undefined4 *)((intptr_t)puVar12 + 4);
              uVar24 = *puVar12;
              iStack_50 = iStack_50 + 8;
              uVar19 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_50),
                                       ((undefined4 *)(iVar14 + iStack_50))[1],
                                       *(undefined4 *)puVar11,*(undefined4 *)((intptr_t)puVar11 + 4));
              uVar19 = func_0x018847cc((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00e07480,
                                       uRam00e07484);
              iStack_78 = iStack_78 + 8;
              uVar20 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_78),
                                       ((undefined4 *)(iVar14 + iStack_78))[1],uVar6,uVar8);
              uVar20 = func_0x018847cc((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00e07480,
                                       uRam00e07484);
              iStack_70 = iStack_70 + 8;
              uVar21 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_70),
                                       ((undefined4 *)(iVar14 + iStack_70))[1],uVar5,uVar7);
              uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e07480,
                                       uRam00e07484);
              iStack_68 = iStack_68 + 8;
              uVar22 = func_0x0188441c(*(undefined4 *)(iVar14 + iStack_68),
                                       ((undefined4 *)(iVar14 + iStack_68))[1],uVar16,uVar18);
              uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e07480,
                                       uRam00e07484);
              iStack_10c = iStack_6c << 3;
              if (0 < iVar4) {
                do {
                  uStack_bc = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                  uStack_c0 = (uintptr_t)uVar24;
                  uStack_cc = (uintptr_t)((ulonglong)uVar25 >> 0x20);
                  uStack_d0 = (uintptr_t)uVar25;
                  uStack_c4 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                  uStack_c8 = (uintptr_t)uVar23;
                  uStack_d4 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                  uStack_d8 = (uintptr_t)uVar26;
                  uVar23 = func_0x0188441c(uStack_c8,uStack_c4,uStack_d8,uStack_d4);
                  uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e07488
                                           ,uRam00e0748c);
                  uVar24 = func_0x0188441c(uStack_c0,uStack_bc,uStack_d0,uStack_cc);
                  uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e07488
                                           ,uRam00e0748c);
                  if (0 < iVar3) {
                    iStack_f8 = iStack_b8 - iVar3;
                    do {
                      uStack_fc = (uintptr_t)((ulonglong)uVar25 >> 0x20);
                      uStack_100 = (uintptr_t)uVar25;
                      uStack_104 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                      uStack_108 = (uintptr_t)uVar26;
                      uVar15 = iStack_f8 << 4 | uStack_88 | (iStack_10c + iStack_b0) * 0x100;
                      puVar17 = (undefined2 *)(uVar15 * 2 + param_2);
                      *puVar17 = 0;
                      uVar25 = func_0x0188441c(uStack_100,uStack_fc,uStack_108,uStack_104);
                      uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),
                                               uRam00e07488,uRam00e0748c);
                      if (0 < iVar2) {
                        do {
                          uVar5 = (uintptr_t)((ulonglong)uVar26 >> 0x20);
                          piVar13 = *(int **)(param_1 + 0x38);
                          uVar27 = func_0x018846f0(piVar13[5]);
                          iVar14 = func_0x01884d18((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),
                                                   (intptr_t)uVar26,uVar5);
                          if ((iVar14 == 0) && (*piVar13 < iStack_10c)) {
                            *puVar17 = 0;
                          }
                          else {
                            *puVar17 = 0x74;
                          }
                          uVar26 = func_0x01884420((intptr_t)uVar26,uVar5,(intptr_t)uVar25,
                                                   (intptr_t)((ulonglong)uVar25 >> 0x20));
                          puVar17 = puVar17 + 1;
                        } while (puVar17 != (undefined2 *)(param_2 + (uVar15 + iVar2) * 2));
                      }
                      uVar26 = func_0x01884420(uStack_108,uStack_104,(intptr_t)uVar23,
                                               (intptr_t)((ulonglong)uVar23 >> 0x20));
                      uVar25 = func_0x01884420(uStack_100,uStack_fc,(intptr_t)uVar24,
                                               (intptr_t)((ulonglong)uVar24 >> 0x20));
                      iStack_f8 = iStack_f8 + 1;
                    } while (iStack_b8 != iStack_f8);
                  }
                  uVar26 = func_0x01884420(uStack_d8,uStack_d4,(intptr_t)uVar19,
                                           (intptr_t)((ulonglong)uVar19 >> 0x20));
                  uVar23 = func_0x01884420(uStack_c8,uStack_c4,(intptr_t)uVar20,
                                           (intptr_t)((ulonglong)uVar20 >> 0x20));
                  uVar25 = func_0x01884420(uStack_d0,uStack_cc,(intptr_t)uVar21,
                                           (intptr_t)((ulonglong)uVar21 >> 0x20));
                  uVar24 = func_0x01884420(uStack_c0,uStack_bc,(intptr_t)uVar22,
                                           (intptr_t)((ulonglong)uVar22 >> 0x20));
                  iStack_10c = iStack_10c + 1;
                } while (iStack_10c != iStack_ac);
              }
              iStack_ac = iStack_ac + 8;
              iStack_6c = iStack_6c + 1;
              iStack_b0 = iStack_b0 + iVar4 + -8;
            } while (iStack_6c != iVar9);
          }
          iStack_64 = iStack_64 + param_4 * 8;
          iStack_74 = iStack_74 + param_4 * 8;
          iStack_b8 = iStack_b8 + iVar3;
          bVar1 = iStack_80 < iVar10;
          iStack_80 = iStack_80 + 1;
        } while (bVar1);
      }
      iStack_60 = iStack_60 + param_5;
      iStack_5c = iStack_5c + param_5;
      uStack_88 = uStack_88 + iVar2;
      bVar1 = iStack_7c < param_3;
      iStack_7c = iStack_7c + 1;
    } while (bVar1);
  }
  return;
}





static void auto_00e08360(int param_1, int *param_2, undefined4 param_3, int param_4, int param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = func_0x01843874(0x10000);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  iVar3 = param_1 + 0x3c;
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))
            (*(int **)(param_1 + 0x18),iVar3,param_4 * 4 + -2,param_5 * 4 + -2,9,9);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xd0);
  func_0x00e07a10(param_1,param_1 + 0xd0,param_4 * 4,0,param_5 * 4,5,0x11,5);
  func_0x00e070d8(param_1,iVar1,5,0x11,5,param_1 + 0xd0);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
            (*(int **)(param_1 + 0x18),iVar3,param_4 << 4,param_5 << 4,0x10,0x10);
  func_0x00e06768(param_1,param_4,param_5,iVar1,iVar3);
  iVar4 = 0;
  iVar3 = *(int *)(param_1 + 0x38);
  do {
    uVar5 = 0;
    do {
      if (0 < *(int *)(iVar3 + 4)) {
        iVar2 = 0;
        do {
          iVar3 = (iVar2 << 8 | iVar4 << 4 | uVar5) * 2;
          iVar2 = iVar2 + 1;
          *(undefined2 *)(*param_2 + iVar3) = *(undefined2 *)(iVar1 + iVar3);
          iVar3 = *(int *)(param_1 + 0x38);
        } while (iVar2 < *(int *)(iVar3 + 4));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x10);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  func_0x018414bc(iVar1);
  return;
}





static void auto_00e07a10(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, int param_8){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int extraout_r2;
  int iVar9;
  uint extraout_r3;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *piVar19;
  char cVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 *puStack_a0;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_74;
  int iStack_70;
  int iStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_38;
  int iStack_34;
  
  uVar7 = param_6 * param_7 * param_8;
  iVar8 = *param_2;
  uVar6 = param_2[1] - iVar8 >> 3;
  cVar20 = uVar6 <= uVar7;
  if (uVar6 < uVar7) {
    func_0x00e082b2();
    iVar8 = extraout_r2;
    uVar7 = extraout_r3;
  }
  if (cVar20 == '\0') {
    param_2[1] = iVar8 + uVar7 * 8;
  }
  func_0x00e13310(*(undefined4 *)(param_1 + 0xcc),param_1 + 0x100,param_3,param_5,param_6,param_8,
                  uRam00e07dd0,uRam00e07dd4,uRam00e07dd0,uRam00e07dd4,uRam00e07dd8,uRam00e07ddc);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0xc4),param_1 + 0xf4,param_3,param_4,param_5,param_6,
                  param_7,param_8,uRam00e07de8,uRam00e07dec,uRam00e07de0,uRam00e07de4,uRam00e07de8,
                  uRam00e07dec);
  uVar18 = uRam00e07df4;
  uVar17 = uRam00e07df0;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0xbc),param_1 + 0xdc,param_3,param_4,param_5,param_6,
                  param_7,param_8,uRam00e07df0,uRam00e07df4,uRam00e07df0,uRam00e07df4,uRam00e07df0,
                  uRam00e07df4);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0xc0),param_1 + 0xe8,param_3,param_4,param_5,param_6,
                  param_7,param_8,uVar17,uVar18,uVar17,uVar18,uVar17,uVar18);
  if (0 < param_6) {
    iVar10 = (param_6 + 5) * 8;
    iVar11 = param_6 + 4;
    iVar8 = iVar11 * 4;
    iStack_38 = 0;
    iStack_68 = 0;
    iStack_54 = 0;
    iStack_34 = iVar10;
    do {
      if (0 < param_8) {
        iStack_60 = iStack_38 << 2;
        iStack_58 = iStack_68 << 3;
        iVar9 = param_8 + iStack_68;
        iStack_5c = iStack_34;
        iStack_94 = 0;
        iVar12 = iVar10 + -8;
        iStack_74 = iVar8;
        iStack_70 = iVar11 * 8;
        do {
          piVar19 = (int *)(iStack_60 + *(int *)(param_1 + 0x3c));
          uVar18 = 0;
          iVar15 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + iStack_5c) + 4);
          uStack_90 = 0;
          uVar17 = 0;
          puStack_a0 = (undefined4 *)(param_1 + 0xa8);
          do {
            uVar16 = puStack_a0[-0x14];
            iVar13 = *(int *)(*piVar19 + 4);
            if (iVar13 == 0) {
              uVar4 = func_0x018852d8(uVar16,uRam00e08358);
              uVar16 = uRam00000044;
              if (iVar15 != 0) {
                uVar2 = uRam00e0835c;
                goto code_r0x00e07be6;
              }
            }
            else {
              uVar2 = *(undefined4 *)(iVar13 + 0x44);
              uVar4 = func_0x01884efc(uVar2,0x40000000);
              uVar4 = func_0x018852d8(uVar16,uVar4);
              uVar16 = uVar2;
              if (iVar15 == 0) {
                uVar5 = uRam00e081c0;
              }
              else {
code_r0x00e07be6:
                uVar5 = *(undefined4 *)(iVar15 + 0x44);
              }
              iVar1 = func_0x01885520(uVar2,uVar5);
              if (iVar1 != 0) {
                uVar4 = func_0x01885140(uVar4,0x3f000000);
              }
            }
            uVar2 = func_0x01885140(uVar4,*(undefined4 *)(iVar13 + 0x48));
            uVar17 = func_0x01884efc(uVar17,uVar2);
            uVar16 = func_0x01885140(uVar4,uVar16);
            uVar18 = func_0x01884efc(uVar18,uVar16);
            uVar16 = func_0x01884efc(uStack_90,uVar4);
            uVar2 = puStack_a0[-0xf];
            iVar13 = *(int *)(*(int *)((intptr_t)piVar19 + iStack_94 + iStack_74) + 4);
            if (iVar13 == 0) {
              uVar5 = func_0x018852d8(uVar2,uRam00e08358);
              uVar2 = uRam00000044;
              if (iVar15 != 0) {
                uVar4 = uRam00e0835c;
                goto code_r0x00e07c62;
              }
            }
            else {
              uVar4 = *(undefined4 *)(iVar13 + 0x44);
              uVar5 = func_0x01884efc(uVar4,0x40000000);
              uVar5 = func_0x018852d8(uVar2,uVar5);
              uVar2 = uVar4;
              if (iVar15 == 0) {
                uVar3 = uRam00e081c0;
              }
              else {
code_r0x00e07c62:
                uVar3 = *(undefined4 *)(iVar15 + 0x44);
              }
              iVar1 = func_0x01885520(uVar4,uVar3);
              if (iVar1 != 0) {
                uVar5 = func_0x01885140(uVar5,0x3f000000);
              }
            }
            uVar4 = func_0x01885140(uVar5,*(undefined4 *)(iVar13 + 0x48));
            uVar17 = func_0x01884efc(uVar4,uVar17);
            uVar2 = func_0x01885140(uVar5,uVar2);
            uVar18 = func_0x01884efc(uVar2,uVar18);
            uVar16 = func_0x01884efc(uVar5,uVar16);
            uVar2 = puStack_a0[-10];
            iVar13 = *(int *)(*(int *)((intptr_t)piVar19 + iStack_94 + iStack_70) + 4);
            if (iVar13 == 0) {
              uVar5 = func_0x018852d8(uVar2,uRam00e08358);
              uVar2 = uRam00000044;
              if (iVar15 != 0) {
                uVar4 = uRam00e0835c;
                goto code_r0x00e07cda;
              }
            }
            else {
              uVar4 = *(undefined4 *)(iVar13 + 0x44);
              uVar5 = func_0x01884efc(uVar4,0x40000000);
              uVar5 = func_0x018852d8(uVar2,uVar5);
              uVar2 = uVar4;
              if (iVar15 == 0) {
                uVar3 = uRam00e081c0;
              }
              else {
code_r0x00e07cda:
                uVar3 = *(undefined4 *)(iVar15 + 0x44);
              }
              iVar1 = func_0x01885520(uVar4,uVar3);
              if (iVar1 != 0) {
                uVar5 = func_0x01885140(uVar5,0x3f000000);
              }
            }
            uVar4 = func_0x01885140(uVar5,*(undefined4 *)(iVar13 + 0x48));
            uVar17 = func_0x01884efc(uVar4,uVar17);
            uVar2 = func_0x01885140(uVar5,uVar2);
            uVar18 = func_0x01884efc(uVar2,uVar18);
            uVar16 = func_0x01884efc(uVar5,uVar16);
            uVar2 = puStack_a0[-5];
            iVar13 = *(int *)(*(int *)((intptr_t)piVar19 + iStack_94 + iVar12 + iStack_74) + 4);
            if (iVar13 == 0) {
              uVar5 = func_0x018852d8(uVar2,uRam00e08358);
              uVar2 = uRam00000044;
              if (iVar15 != 0) {
                uVar4 = uRam00e0835c;
                goto code_r0x00e07d54;
              }
            }
            else {
              uVar4 = *(undefined4 *)(iVar13 + 0x44);
              uVar5 = func_0x01884efc(uVar4,0x40000000);
              uVar5 = func_0x018852d8(uVar2,uVar5);
              uVar2 = uVar4;
              if (iVar15 == 0) {
                uVar3 = uRam00e081c0;
              }
              else {
code_r0x00e07d54:
                uVar3 = *(undefined4 *)(iVar15 + 0x44);
              }
              iVar1 = func_0x01885520(uVar4,uVar3);
              if (iVar1 != 0) {
                uVar5 = func_0x01885140(uVar5,0x3f000000);
              }
            }
            uVar4 = func_0x01885140(uVar5,*(undefined4 *)(iVar13 + 0x48));
            uVar17 = func_0x01884efc(uVar17,uVar4);
            uVar2 = func_0x01885140(uVar5,uVar2);
            uVar18 = func_0x01884efc(uVar18,uVar2);
            uVar16 = func_0x01884efc(uVar16,uVar5);
            uVar2 = *puStack_a0;
            iVar13 = *(int *)(*(int *)((intptr_t)piVar19 + iStack_94 + iStack_70 + iVar12) + 4);
            if (iVar13 == 0) {
              uVar5 = func_0x018852d8(uVar2,uRam00e08358);
              uVar2 = uRam00000044;
              if (iVar15 != 0) {
                uVar4 = uRam00e0835c;
                goto code_r0x00e07df8;
              }
            }
            else {
              uVar4 = *(undefined4 *)(iVar13 + 0x44);
              uVar5 = func_0x01884efc(uVar4,0x40000000);
              uVar5 = func_0x018852d8(uVar2,uVar5);
              uVar2 = uVar4;
              if (iVar15 == 0) {
                uVar3 = uRam00e081c0;
              }
              else {
code_r0x00e07df8:
                uVar3 = *(undefined4 *)(iVar15 + 0x44);
              }
              iVar1 = func_0x018854e4(uVar3,uVar4);
              if (iVar1 != 0) {
                uVar5 = func_0x01885140(uVar5,0x3f000000);
              }
            }
            uVar4 = func_0x01885140(uVar5,*(undefined4 *)(iVar13 + 0x48));
            uVar17 = func_0x01884efc(uVar4,uVar17);
            uVar2 = func_0x01885140(uVar5,uVar2);
            uVar18 = func_0x01884efc(uVar2,uVar18);
            uStack_90 = func_0x01884efc(uVar5,uVar16);
            puStack_a0 = puStack_a0 + 1;
            piVar19 = piVar19 + 1;
          } while ((undefined4 *)(param_1 + 0xbc) != puStack_a0);
          uVar17 = func_0x018852d8(uVar17,uStack_90);
          uVar17 = func_0x01885140(uVar17,uRam00e081b8);
          uVar17 = func_0x01884efc(uVar17,uRam00e081bc);
          uVar18 = func_0x018852d8(uVar18,uStack_90);
          uVar18 = func_0x01885140(uVar18,0x40800000);
          uVar18 = func_0x01884ef8(uVar18,0x3f800000);
          uVar18 = func_0x01885140(uVar18,0x3e000000);
          puVar14 = (undefined4 *)(*(int *)(param_1 + 0x100) + iStack_58);
          uVar21 = func_0x01884a38(*puVar14,puVar14[1],uRam00e08140,uRam00e08144);
          iVar13 = (intptr_t)((ulonglong)uVar21 >> 0x20);
          iVar15 = func_0x01884d18((intptr_t)uVar21,iVar13,uRam00e08148,uRam00e0814c);
          if (iVar15 != 0) {
            uVar21 = func_0x018847cc((intptr_t)uVar21,iVar13 + -0x80000000,uRam00e08328,uRam00e0832c);
          }
          uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e08150,
                                   uRam00e08154);
          uVar21 = func_0x0188441c((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e08158,
                                   uRam00e0815c);
          uVar2 = (uintptr_t)((ulonglong)uVar21 >> 0x20);
          uVar16 = (uintptr_t)uVar21;
          iVar15 = func_0x01884d18(uVar16,uVar2,uRam00e08148,uRam00e0814c);
          if (iVar15 == 0) {
            iVar15 = func_0x01884d54(uVar16,uVar2,uRam00e08160,uRam00e08164);
            uVar21 = CONCAT44(uRam00e0816c,uRam00e08168);
            if (iVar15 == 0) {
              uVar21 = func_0x018847cc(uVar16,uVar2,uRam00e08330,uRam00e08334);
            }
          }
          else {
            uVar25 = func_0x018847cc(uVar16,uVar2,uRam00e08310,uRam00e08314);
            uVar16 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
            iVar15 = func_0x01884d18((intptr_t)uVar25,uVar16,uRam00e08318,uRam00e0831c);
            uVar21 = CONCAT44(uRam00e0833c,uRam00e08338);
            if (iVar15 == 0) {
              uVar21 = func_0x01884a38((intptr_t)uVar25,uVar16,uRam00e08320,uRam00e08324);
              uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e08310,
                                       uRam00e08314);
            }
          }
          iStack_68 = iStack_68 + 1;
          if (0 < param_7) {
            uVar25 = func_0x01884718(uVar17);
            uVar22 = func_0x018846f0(param_7);
            uVar17 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
            uVar23 = func_0x018847cc((intptr_t)uVar22,uVar17,uRam00e08170,uRam00e08174);
            uVar24 = func_0x01884718(uVar18);
            uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e08178,
                                     uRam00e0817c);
            uVar21 = func_0x01884420((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),(intptr_t)uVar21,
                                     (intptr_t)((ulonglong)uVar21 >> 0x20));
            uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),(intptr_t)uVar22,uVar17
                                    );
            uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e08180,
                                     uRam00e08184);
            uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00e08188,
                                     uRam00e0818c);
            uVar21 = func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar21,
                                     (intptr_t)((ulonglong)uVar21 >> 0x20));
            iVar15 = iStack_54 << 3;
            iVar13 = 0;
            do {
              uVar22 = func_0x018846f0(iVar13);
              uVar22 = func_0x0188441c((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),(intptr_t)uVar21,
                                       (intptr_t)((ulonglong)uVar21 >> 0x20));
              uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e081a0,
                                       uRam00e081a4);
              uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e081a8,
                                       uRam00e081ac);
              uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e081b0,
                                       uRam00e081b4);
              uVar22 = func_0x01884a38((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),(intptr_t)uVar25,
                                       (intptr_t)((ulonglong)uVar25 >> 0x20));
              uVar17 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
              iVar1 = func_0x01884d18((intptr_t)uVar22,uVar17,uRam00e08148,uRam00e0814c);
              if (iVar1 != 0) {
                uVar22 = func_0x018847cc((intptr_t)uVar22,uVar17,uRam00e08188,uRam00e0818c);
              }
              puVar14 = (undefined4 *)(*(int *)(param_1 + 0xdc) + iVar15);
              uVar23 = func_0x018847cc(*puVar14,puVar14[1],uRam00e08190,uRam00e08194);
              uVar16 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
              uVar17 = (uintptr_t)uVar23;
              puVar14 = (undefined4 *)(*(int *)(param_1 + 0xe8) + iVar15);
              uVar4 = *puVar14;
              uVar5 = puVar14[1];
              puVar14 = (undefined4 *)(*(int *)(param_1 + 0xf4) + iVar15);
              uVar24 = func_0x01884a38(*puVar14,puVar14[1],uRam00e08198,uRam00e0819c);
              uVar24 = func_0x01884420((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e08160,
                                       uRam00e08164);
              uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e08170,
                                       uRam00e08174);
              uVar2 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
              uVar18 = (uintptr_t)uVar24;
              iVar1 = func_0x01884d18(uVar18,uVar2,uRam00e08148,uRam00e0814c);
              if (iVar1 == 0) {
                uVar23 = func_0x018847cc(uVar4,uVar5,uRam00e08190,uRam00e08194);
                iVar1 = func_0x01884d54(uVar18,uVar2,uRam00e08160,uRam00e08164);
                if (iVar1 == 0) {
                  uVar23 = func_0x0188441c((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uVar17,
                                           uVar16);
                  uVar23 = func_0x018847cc(uVar18,uVar2,(intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20)
                                          );
                  uVar23 = func_0x01884420(uVar17,uVar16,(intptr_t)uVar23,
                                           (intptr_t)((ulonglong)uVar23 >> 0x20));
                }
              }
              uVar22 = func_0x0188441c((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar22,
                                       (intptr_t)((ulonglong)uVar22 >> 0x20));
              if (param_7 + -3 <= iVar13) {
                uVar23 = func_0x018846f0((iVar13 - param_7) + 4);
                uVar23 = func_0x01884a38((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e08340,
                                         uRam00e08344);
                uVar17 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                uVar24 = func_0x0188441c(uRam00e08348,uRam00e0834c,(intptr_t)uVar23,uVar17);
                uVar22 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),(intptr_t)uVar22,
                                         (intptr_t)((ulonglong)uVar22 >> 0x20));
                uVar23 = func_0x018847cc((intptr_t)uVar23,uVar17,uRam00e08350,uRam00e08354);
                uVar22 = func_0x01884420((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),(intptr_t)uVar23,
                                         (intptr_t)((ulonglong)uVar23 >> 0x20));
              }
              *(undefined8 *)(*param_2 + iVar15) = uVar22;
              iVar13 = iVar13 + 1;
              iVar15 = iVar15 + 8;
            } while (iVar13 != param_7);
            iStack_54 = iStack_54 + param_7;
          }
          iStack_5c = iStack_5c + iVar8;
          iStack_60 = iStack_60 + iVar8;
          iStack_58 = iStack_58 + 8;
          iStack_94 = iStack_94 + iVar11 * -4;
          iStack_70 = iStack_70 + iVar8;
          iStack_74 = iStack_74 + iVar8;
        } while (iStack_68 != iVar9);
      }
      iStack_34 = iStack_34 + 4;
      iStack_38 = iStack_38 + 1;
    } while (iStack_38 != param_6);
  }
  return;
}





static void auto_00e06768(int param_1, int param_2, int param_3, int param_4, int *param_5){
  uint uVar1;
  int *piVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_40;
  int iStack_2c;
  
  iVar4 = iRam00e06a58 + 0xe0678c;
  iVar5 = **(int **)(param_1 + 0x38);
  func_0x00e130c8(*(undefined4 *)(param_1 + 200),param_1 + 0x10c,param_2 * 0x10,param_3 << 4,0,0x10,
                  0x10,1,uRam00e06a40,uRam00e06a44,uRam00e06a40,uRam00e06a44,uRam00e06a40,
                  uRam00e06a44);
  iStack_2c = 0;
  do {
    iStack_58 = iStack_2c << 6;
    iStack_50 = iStack_2c << 3;
    uStack_54 = 0;
    do {
      iVar6 = *(int *)(*param_5 + iStack_58);
      uVar13 = func_0x018846f0(*(undefined4 *)(*(int *)(iVar6 + 4) + 0x58));
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10c) + iStack_50);
      uVar14 = func_0x01884a38(*puVar7,puVar7[1],uRam00e06a48,uRam00e06a4c);
      uVar13 = func_0x01884420((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),(intptr_t)uVar14,
                               (intptr_t)((ulonglong)uVar14 >> 0x20));
      uVar14 = func_0x009d36f0(*(undefined4 *)(param_1 + 0xc));
      uVar14 = func_0x018847cc((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),uRam00e06a50,
                               uRam00e06a54);
      func_0x01884420((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),(intptr_t)uVar14,
                      (intptr_t)((ulonglong)uVar14 >> 0x20));
      uVar1 = func_0x01884da0();
      iVar8 = *(int *)(iVar6 + 4);
      if (iVar8 == 0) {
        uStack_40 = 0;
        iStack_5c = 0;
      }
      else {
        if (*(int *)(iVar8 + 0x5c) < 1) {
          uStack_40 = 0;
        }
        else {
          puVar7 = (undefined4 *)
                   func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e06a5c),*(int *)(iVar8 + 0x5c),1)
          ;
          if (puVar7 == (undefined4 *)0x0) {
            uStack_40 = 0;
          }
          else {
            uStack_40 = *puVar7;
          }
          iVar8 = *(int *)(iVar6 + 4);
          iStack_5c = 0;
          if (iVar8 == 0) goto code_r0x00e06898;
        }
        if ((*(int *)(iVar8 + 0x54) < 1) ||
           (piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e06a5c),
                                            *(int *)(iVar8 + 0x54),1), piVar2 == (int *)0x0)) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = *piVar2;
        }
      }
code_r0x00e06898:
      iVar8 = 0x2d;
      uVar11 = 0xffffffff;
      do {
        while( true ) {
          iVar10 = *(int *)(param_1 + 0xc);
          func_0x009d3668(iVar10);
          func_0x01884338(*(undefined4 *)(iVar10 + 2),5);
          iVar10 = (iVar8 << 8 | uStack_54 | iStack_2c << 4) * 2;
          if (extraout_r1 < iVar8) break;
          *(undefined2 *)(iVar10 + param_4) = 0x74;
code_r0x00e068be:
          bVar12 = iVar8 == 0;
          iVar8 = iVar8 + -1;
          if (bVar12) goto code_r0x00e0692c;
        }
        psVar9 = (short *)(iVar10 + param_4);
        if (*psVar9 == 0) {
          uVar11 = 0xffffffff;
          goto code_r0x00e068be;
        }
        if (*psVar9 != 0x74) goto code_r0x00e068be;
        if (uVar11 == 0xffffffff) {
          if ((intptr_t)uVar1 < 1) {
            if (*(undefined4 **)(iVar6 + 4) == (undefined4 *)0x0) {
              uVar3 = 1;
            }
            else {
              uVar3 = **(undefined4 **)(iVar6 + 4);
            }
            iVar10 = func_0x00e056b4(param_1,uVar3);
            uStack_40 = 0x74;
            iStack_5c = 0x74;
            if (iVar10 != 0) {
              uStack_40 = 0x75;
            }
          }
          else if ((iVar5 + -4 <= iVar8) && (iVar8 <= iVar5 + 1)) {
            iVar10 = *(int *)(iVar6 + 4);
            if (iVar10 == 0) {
              uStack_40 = 0;
              iStack_5c = 0;
            }
            else {
              if (*(int *)(iVar10 + 0x5c) < 1) {
                uStack_40 = 0;
code_r0x00e06a06:
                if ((0 < *(int *)(iVar10 + 0x54)) &&
                   (piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e06a5c),
                                                    *(int *)(iVar10 + 0x54),1), piVar2 != (int *)0x0
                   )) {
                  iStack_5c = *piVar2;
                  goto code_r0x00e0697e;
                }
              }
              else {
                puVar7 = (undefined4 *)
                         func_0x00abd76c(**(undefined4 **)(iVar4 + iRam00e06a5c),
                                         *(int *)(iVar10 + 0x5c),1);
                if (puVar7 == (undefined4 *)0x0) {
                  uStack_40 = 0;
                }
                else {
                  uStack_40 = *puVar7;
                }
                iVar10 = *(int *)(iVar6 + 4);
                if (iVar10 != 0) goto code_r0x00e06a06;
              }
              iStack_5c = 0;
            }
          }
code_r0x00e0697e:
          uVar11 = uVar1;
          if (iVar8 < iVar5 + -1) {
            *psVar9 = (short)iStack_5c;
          }
          else {
            *psVar9 = (short)uStack_40;
          }
          goto code_r0x00e068be;
        }
        if ((intptr_t)uVar11 < 1) goto code_r0x00e068be;
        uVar11 = uVar11 - 1;
        *psVar9 = (short)iStack_5c;
        if ((uVar11 != 0) || (iStack_5c != 0x74)) goto code_r0x00e068be;
        iVar10 = *(int *)(param_1 + 0xc);
        func_0x009d3668(iVar10);
        uVar11 = *(uint *)(iVar10 + 2) & 3;
        bVar12 = iVar8 != 0;
        iVar8 = iVar8 + -1;
      } while (bVar12);
code_r0x00e0692c:
      iStack_58 = iStack_58 + 4;
      uStack_54 = uStack_54 + 1;
      iStack_50 = iStack_50 + 0x80;
    } while (uStack_54 != 0x10);
    iStack_2c = iStack_2c + 1;
    if (iStack_2c == 0x10) {
      return;
    }
  } while( true );
}





static void auto_00e06a60(int param_1, int param_2, int param_3, int param_4, int *param_5){
  uint uVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_50;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_2c;
  
  iVar3 = iRam00e06d18 + 0xe06a7c;
  func_0x00e130c8(*(undefined4 *)(param_1 + 200),param_1 + 0x10c,param_2 * 0x10,param_3 << 4,0,0x10,
                  0x10,1,uRam00e06d00,uRam00e06d04,uRam00e06d00,uRam00e06d04,uRam00e06d00,
                  uRam00e06d04);
  iStack_2c = 0;
  do {
    iStack_48 = iStack_2c << 6;
    iStack_40 = iStack_2c << 3;
    uStack_44 = 0;
    do {
      iVar4 = *(int *)(*param_5 + iStack_48);
      uVar10 = func_0x018846f0(*(undefined4 *)(*(int *)(iVar4 + 4) + 0x58));
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10c) + iStack_40);
      uVar11 = func_0x01884a38(*puVar5,puVar5[1],uRam00e06d08,uRam00e06d0c);
      uVar10 = func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                               (intptr_t)((ulonglong)uVar11 >> 0x20));
      uVar11 = func_0x009d36f0(*(undefined4 *)(param_1 + 0xc));
      uVar11 = func_0x018847cc((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20),uRam00e06d10,
                               uRam00e06d14);
      func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                      (intptr_t)((ulonglong)uVar11 >> 0x20));
      uVar1 = func_0x01884da0();
      iVar6 = *(int *)(iVar4 + 4);
      if (iVar6 == 0) {
        uStack_3c = 0;
        iStack_50 = 0;
      }
      else {
        if (*(int *)(iVar6 + 0x5c) < 1) {
          uStack_3c = 0;
        }
        else {
          puVar5 = (undefined4 *)
                   func_0x00abd76c(**(undefined4 **)(iVar3 + iRam00e06d1c),*(int *)(iVar6 + 0x5c),1)
          ;
          if (puVar5 == (undefined4 *)0x0) {
            uStack_3c = 0;
          }
          else {
            uStack_3c = *puVar5;
          }
          iStack_50 = 0;
          iVar6 = *(int *)(iVar4 + 4);
          if (iVar6 == 0) goto code_r0x00e06b7e;
        }
        if ((*(int *)(iVar6 + 0x54) < 1) ||
           (piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar3 + iRam00e06d1c),
                                            *(int *)(iVar6 + 0x54),1), piVar2 == (int *)0x0)) {
          iStack_50 = 0;
        }
        else {
          iStack_50 = *piVar2;
        }
      }
code_r0x00e06b7e:
      iVar6 = 0x7f;
      uVar9 = 0xffffffff;
      do {
        while( true ) {
          iVar8 = *(int *)(param_1 + 0xc);
          func_0x009d3668(iVar8);
          func_0x01884338(*(undefined4 *)(iVar8 + 2),5);
          iVar8 = (iVar6 << 8 | uStack_44 | iStack_2c << 4) * 2;
          if (extraout_r1 + 0x2f < iVar6) break;
          *(undefined2 *)(iVar8 + param_4) = 0x74;
code_r0x00e06b9a:
          iVar6 = iVar6 + -1;
          if (iVar6 == 0x30) goto code_r0x00e06c0e;
        }
        psVar7 = (short *)(iVar8 + param_4);
        if (*psVar7 == 0) {
          uVar9 = 0xffffffff;
          goto code_r0x00e06b9a;
        }
        if (*psVar7 != 0x74) goto code_r0x00e06b9a;
        if (uVar9 == 0xffffffff) {
          uVar9 = uVar1;
          if ((intptr_t)uVar1 < 1) {
            iStack_50 = 0x74;
            uStack_3c = 0x74;
            if (iVar6 < 0x40) goto code_r0x00e06c74;
code_r0x00e06c5e:
            *psVar7 = (short)uStack_3c;
          }
          else {
            if (0x3c < iVar6) {
              if (iVar6 < 0x43) {
                iVar8 = *(int *)(iVar4 + 4);
                if (iVar8 == 0) {
                  iStack_50 = 0;
                  uStack_3c = 0;
                }
                else {
                  if (*(int *)(iVar8 + 0x5c) < 1) {
                    uStack_3c = 0;
code_r0x00e06cb8:
                    if ((0 < *(int *)(iVar8 + 0x54)) &&
                       (piVar2 = (int *)func_0x00abd76c(**(undefined4 **)(iVar3 + iRam00e06d1c),
                                                        *(int *)(iVar8 + 0x54),1),
                       piVar2 != (int *)0x0)) {
                      iStack_50 = *piVar2;
                      goto code_r0x00e06c5a;
                    }
                  }
                  else {
                    puVar5 = (undefined4 *)
                             func_0x00abd76c(**(undefined4 **)(iVar3 + iRam00e06d1c),
                                             *(int *)(iVar8 + 0x5c),1);
                    if (puVar5 == (undefined4 *)0x0) {
                      uStack_3c = 0;
                    }
                    else {
                      uStack_3c = *puVar5;
                    }
                    iVar8 = *(int *)(iVar4 + 4);
                    if (iVar8 != 0) goto code_r0x00e06cb8;
                  }
                  iStack_50 = 0;
                }
              }
code_r0x00e06c5a:
              if (0x3f < iVar6) goto code_r0x00e06c5e;
            }
code_r0x00e06c74:
            *psVar7 = (short)iStack_50;
          }
          goto code_r0x00e06b9a;
        }
        if ((intptr_t)uVar9 < 1) goto code_r0x00e06b9a;
        uVar9 = uVar9 - 1;
        *psVar7 = (short)iStack_50;
        if ((uVar9 != 0) || (iStack_50 != 0x74)) goto code_r0x00e06b9a;
        iVar8 = *(int *)(param_1 + 0xc);
        iVar6 = iVar6 + -1;
        func_0x009d3668(iVar8);
        uVar9 = *(uint *)(iVar8 + 2) & 3;
      } while (iVar6 != 0x30);
code_r0x00e06c0e:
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





static void auto_00e05f80(int *param_1, int param_2, uint param_3){
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  int iVar17;
  code *pcVar18;
  int iVar19;
  code *pcVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar11 = iRam00e062e0 + 0xe05f88;
  puVar12 = *(undefined1 **)(iVar11 + iRam00e062e4);
  *puVar12 = 0;
  func_0x009dee84(param_1[2],param_2 + -8,param_3 - 8,param_2 + 8,param_3 + 8);
  iVar1 = param_1[2];
  iVar17 = param_3 * 0x10;
  **(undefined1 **)(iVar11 + iRam00e062e8) = 1;
  iVar8 = param_2 * 0x10;
  uVar23 = func_0x009df600(iVar1,iVar8 + 0x10,iVar17 + 0x10);
  piVar3 = (int *)uVar23;
  if (piVar3 != (int *)0x0) {
    func_0x009d3768(param_1[3],(intptr_t)((ulonglong)uVar23 >> 0x20),param_1[4],param_1[5]);
    uVar9 = param_1[4];
    iVar1 = param_1[3];
    iVar10 = param_1[5];
    func_0x009d3668(iVar1);
    iVar1 = *(int *)(iVar1 + 2);
    iVar19 = param_1[3];
    func_0x009d3668(iVar19);
    func_0x009d3768(iVar19,uVar9,*(int *)(iVar19 + 2) * param_3 + iVar1 * param_2 ^ uVar9,iVar10);
    iStack_4c = 0;
    uStack_48 = 0;
    iStack_44 = 0;
    iVar1 = param_1[3];
    func_0x009d3668(iVar1);
    iVar10 = param_1[3];
    iStack_4c = (*(uint *)(iVar1 + 2) & 0xf) + iVar8;
    uStack_48 = *(undefined4 *)param_1[0xe];
    func_0x009d3668(iVar10);
    iStack_44 = iVar17 + (*(uint *)(iVar10 + 2) & 0xf);
    iVar1 = func_0x00e05c34(param_1,&iStack_4c);
    if (iVar1 != 0) {
      pcVar20 = *(code **)(*piVar3 + 0xc);
      pcVar16 = *(code **)(*(int *)param_1[2] + 0xb0);
      if (pcVar16 == *(code **)(iVar11 + iRam00e06698)) {
        uVar7 = *(undefined4 *)(param_1[2] + iRam00e0669c);
      }
      else {
        uVar7 = (*pcVar16)();
      }
      (*pcVar20)(piVar3,uVar7,param_1[3],iVar8,iVar17);
    }
    iVar1 = param_1[3];
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    func_0x009d3668(iVar1);
    iVar10 = param_1[3];
    iStack_40 = (*(uint *)(iVar1 + 2) & 0xf) + iVar8;
    iStack_3c = *(undefined4 *)param_1[0xe];
    func_0x009d3668(iVar10);
    iStack_38 = iVar17 + (*(uint *)(iVar10 + 2) & 0xf);
    puVar13 = *(undefined4 **)(iVar11 + iRam00e062ec);
    piVar2 = (int *)func_0x009ad0bc(*puVar13,2);
    if (0 < piVar2[1]) {
      if (((piVar2[2] - iStack_38) + 0x30U < 0x61) && ((*piVar2 - iStack_40) + 0x30U < 0x61)) {
        if ((((param_1[0x4f] < 1) && (iVar1 = func_0x009df7bc(param_1[2]), iVar1 == 0x1d)) &&
            (func_0x018843e8(param_2,3), extraout_r1_08 == 0)) && ((param_3 & 1) == 0)) {
          iVar1 = param_1[3];
          func_0x009d3668(iVar1);
          iVar10 = param_1[3];
          iStack_40 = (*(uint *)(iVar1 + 2) & 0xf) + iVar8;
          iStack_3c = *(undefined4 *)param_1[0xe];
          func_0x009d3668(iVar10);
          iStack_38 = iVar17 + (*(uint *)(iVar10 + 2) & 0xf);
          func_0x00e05c78(param_1,iStack_40,iStack_3c,iStack_38,param_2,param_3,1);
        }
      }
      else {
        iVar1 = func_0x009df7bc(param_1[2]);
        if (iVar1 == 0x1d) {
          iVar1 = param_1[3];
          uVar7 = *(undefined4 *)(param_1[0xe] + 0x20);
          func_0x009d3668(iVar1);
          func_0x01884338(*(undefined4 *)(iVar1 + 2),uVar7);
          if (extraout_r1_00 == 0) {
            uVar7 = *(undefined4 *)(param_1[0xe] + 0x1c);
            func_0x018843e8(param_2,uVar7);
            if ((extraout_r1_01 == 0) && (func_0x018843e8(param_3,uVar7), extraout_r1_02 == 0)) {
              func_0x00e05c78(param_1,iStack_40,iStack_3c,iStack_38,param_2,param_3,0);
            }
          }
        }
      }
    }
    iVar8 = iVar8 + 8;
    iVar17 = iVar17 + 8;
    pcVar20 = *(code **)(*(int *)param_1[2] + 0xa8);
    pcVar16 = *(code **)(iVar11 + iRam00e062f0);
    if (pcVar20 == pcVar16) {
      iVar1 = ((int *)param_1[2])[0x168];
    }
    else {
      iVar1 = (*pcVar20)();
    }
    func_0x00d69958(iVar1,piVar3,iVar8,iVar17,0x10,0x10,param_1[3]);
    iVar1 = param_1[3];
    func_0x009d3668(iVar1);
    iVar10 = param_1[3];
    iStack_40 = (*(uint *)(iVar1 + 2) & 0xf) + iVar8;
    func_0x009d3668(iVar10);
    iVar1 = param_1[3];
    iStack_38 = (*(uint *)(iVar10 + 2) & 0xf) + iVar17;
    func_0x009d3668(iVar1);
    func_0x01884338(*(undefined4 *)(iVar1 + 2),0x11);
    iStack_3c = extraout_r1 + 0x2f;
    iVar1 = func_0x009df7bc(param_1[2],iStack_40,iStack_38);
    iVar10 = func_0x009b4088(*puVar13,2);
    iVar19 = (intptr_t)(((uintptr_t)(iStack_40 >> 0x1f) >> 0x1c) + iStack_40) >> 4;
    iVar19 = iVar19 + (iStack_40 + iVar19 * -0x10 >> 0x1f);
    iVar14 = (intptr_t)(((uintptr_t)(iStack_38 >> 0x1f) >> 0x1c) + iStack_38) >> 4;
    iVar14 = iVar14 + (iStack_38 + iVar14 * -0x10 >> 0x1f);
    if (((iVar19 < *(int *)(iVar10 + iRam00e062f4)) || (*(int *)(iVar10 + 0x568) < iVar19)) ||
       ((iVar14 < *(int *)(iVar10 + iRam00e062f8) || (*(int *)(iVar10 + 0x570) < iVar14)))) {
      iStack_34 = iVar19;
      iStack_30 = iVar14;
      piVar3 = (int *)func_0x009ebe50();
    }
    else {
      piVar3 = *(int **)(((iVar14 - *(int *)(iVar10 + iRam00e062f8)) * 0x11 +
                          (iVar19 - *(int *)(iVar10 + iRam00e062f4)) + 0x38) * 4 + iVar10);
    }
    if (((piVar3 != (int *)0x0) && (iVar10 = *piVar3, iVar10 != 0)) &&
       ((puVar4 = (undefined4 *)
                  func_0x009cb380(iVar10,iStack_40 - *(int *)(iVar10 + 0x110),
                                  iStack_38 - *(int *)(iVar10 + 0x118)), puVar4 != (undefined4 *)0x0
        && ((iVar10 = func_0x00e056b4(param_1,*puVar4), iVar10 != 0 && (iVar1 == 0x1e)))))) {
      iVar1 = param_1[3];
      uVar7 = *(undefined4 *)(param_1[0xe] + 0x2c);
      func_0x009d3668(iVar1);
      func_0x01884338(*(undefined4 *)(iVar1 + 2),uVar7);
      if (extraout_r1_04 == 0) {
        iVar1 = param_1[0xe];
        uVar7 = *(undefined4 *)(iVar1 + 0x28);
        func_0x018843e8(param_2,uVar7);
        if ((extraout_r1_05 == 0) && (func_0x018843e8(param_3,uVar7), extraout_r1_06 == 0)) {
          iVar10 = param_1[3];
          iVar1 = *(int *)(iVar1 + 0x30);
          func_0x009d3668(iVar10);
          func_0x01884338(*(undefined4 *)(iVar10 + 2),0x3d - iVar1);
          iStack_3c = extraout_r1_07 + iVar1;
          while( true ) {
            iVar1 = func_0x009e0f90(param_1[2],&iStack_40);
            iVar10 = param_1[0xe];
            if ((iVar1 != 0) || (iStack_3c <= *(int *)(iVar10 + 0x30))) break;
            iStack_3c = iStack_3c + -1;
          }
          if (*(int *)(iVar10 + 4) < iStack_3c) {
            iStack_3c = *(int *)(iVar10 + 4);
          }
          if ((*(int *)(iVar10 + 0x30) <= iStack_3c) && (iStack_3c < *(int *)(iVar10 + 4) + -5)) {
            piVar3 = (int *)param_1[0x4c];
            pcVar18 = *(code **)(*piVar3 + 8);
            pcVar20 = *(code **)(*(int *)param_1[2] + 0xb0);
            if (pcVar20 == *(code **)(iVar11 + iRam00e06698)) {
              uVar7 = *(undefined4 *)(param_1[2] + iRam00e0669c);
            }
            else {
              uVar7 = (*pcVar20)();
            }
            (*pcVar18)(piVar3,uVar7,param_1[3],&iStack_40);
            iVar19 = iStack_38;
            iVar10 = iStack_3c;
            iVar1 = iStack_40;
            iVar14 = iStack_38 + -2;
            piVar3 = (int *)func_0x009b4088(*puVar13,2);
            if (*(code **)(*piVar3 + 0xa8) == pcVar16) {
              iVar15 = piVar3[0x168];
            }
            else {
              iVar15 = (**(code **)(*piVar3 + 0xa8))();
            }
            iStack_34 = iVar1 * 100 + 0x32;
            iStack_30 = iVar10 * 100;
            iStack_2c = iVar14 * 100 + 0x32;
            func_0x00d692a8(iVar15,&iStack_34,uRam00e066ac,0,0,uRam00e066a8,0);
            if (0x1e < iVar10) {
              iVar15 = 0x1e;
              iVar14 = iVar19 + 4;
              pcVar20 = (code *)(iRam00e066b0 + 0xe0661c);
              do {
                iVar22 = iVar1 + -6;
                do {
                  iVar21 = iVar19 + -8;
                  do {
                    while( true ) {
                      iStack_34 = iVar22;
                      iStack_30 = iVar15;
                      iStack_2c = iVar21;
                      iVar5 = (**(code **)(*(int *)param_1[2] + 0x3c))((int *)param_1[2],&iStack_34)
                      ;
                      iVar6 = 0;
                      if (*(code **)(*param_1 + 0x2c) != pcVar20) {
                        iVar6 = (**(code **)(*param_1 + 0x2c))(param_1);
                      }
                      if ((iVar5 != iVar6) && (iVar5 != 0)) break;
                      iVar21 = iVar21 + 1;
                      (**(code **)(*(int *)param_1[2] + 0x44))
                                ((int *)param_1[2],&iStack_34,0x74,0,3,0);
                      if (iVar21 == iVar14) goto code_r0x00e06674;
                    }
                    iVar21 = iVar21 + 1;
                  } while (iVar21 != iVar14);
code_r0x00e06674:
                  iVar22 = iVar22 + 1;
                } while (iVar22 != iVar1 + 6);
                iVar15 = iVar15 + 1;
              } while (iVar15 != iVar10);
            }
          }
        }
      }
    }
    iVar1 = param_1[3];
    func_0x009d3668(iVar1);
    iVar10 = param_1[3];
    iVar19 = (*(uint *)(iVar1 + 2) & 0xf) + iVar8;
    func_0x009d3668(iVar10);
    iVar14 = (*(uint *)(iVar10 + 2) & 0xf) + iVar17;
    iVar1 = func_0x009b4088(*puVar13,2);
    iVar10 = (intptr_t)(((uintptr_t)(iVar19 >> 0x1f) >> 0x1c) + iVar19) >> 4;
    if (iVar19 + iVar10 * -0x10 < 0) {
      iVar10 = iVar10 + -1;
    }
    iVar15 = (intptr_t)(((uintptr_t)(iVar14 >> 0x1f) >> 0x1c) + iVar14) >> 4;
    iVar15 = iVar15 + (iVar14 + iVar15 * -0x10 >> 0x1f);
    if ((((iVar10 < *(int *)(iVar1 + iRam00e062f4)) || (*(int *)(iVar1 + 0x568) < iVar10)) ||
        (iVar15 < *(int *)(iVar1 + iRam00e062f8))) || (*(int *)(iVar1 + 0x570) < iVar15)) {
      iStack_34 = iVar10;
      iStack_30 = iVar15;
      piVar3 = (int *)func_0x009ebe50();
    }
    else {
      piVar3 = *(int **)(((iVar15 - *(int *)(iVar1 + iRam00e062f8)) * 0x11 +
                          (iVar10 - *(int *)(iVar1 + iRam00e062f4)) + 0x38) * 4 + iVar1);
    }
    if (((piVar3 != (int *)0x0) && (iVar1 = *piVar3, iVar1 != 0)) &&
       (piVar3 = (int *)func_0x009cb380(iVar1,iVar19 - *(int *)(iVar1 + 0x110),
                                        iVar14 - *(int *)(iVar1 + 0x118)), piVar3 != (int *)0x0)) {
      iVar10 = *piVar3;
      iVar1 = func_0x00e056b4(param_1,iVar10);
      if (iVar1 != 0) {
        piVar3 = (int *)param_1[0x46];
        if (*(code **)(*piVar3 + 0x14) == *(code **)(iVar11 + iRam00e066a0)) {
          uVar23 = func_0x008112a8(**(undefined4 **)(iVar11 + iRam00e066a4),10);
          uVar7 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
          if ((intptr_t)uVar23 <= iVar10) {
            iVar10 = iVar10 + -0x32;
          }
          puVar13 = (undefined4 *)piVar3[4];
          uVar9 = piVar3[5] - (intptr_t)puVar13 >> 2;
          if ((iVar10 < 0) || ((intptr_t)uVar9 <= iVar10)) {
            if (uVar9 < 2) {
              uVar23 = CONCAT44(uVar7,*puVar13);
            }
            else {
              uVar23 = CONCAT44(uVar7,puVar13[1]);
            }
          }
          else {
            uVar23 = CONCAT44(uVar7,puVar13[iVar10]);
          }
        }
        else {
          uVar23 = (**(code **)(*piVar3 + 0x14))(piVar3,iVar10);
        }
        piVar3 = (int *)uVar23;
        func_0x009d3768(param_1[3],(intptr_t)((ulonglong)uVar23 >> 0x20),param_1[4],param_1[5]);
        iVar1 = param_1[3];
        iVar10 = param_1[5];
        uVar9 = param_1[4];
        func_0x009d3668(iVar1);
        iVar1 = *(int *)(iVar1 + 2);
        iVar19 = param_1[3];
        func_0x009d3668(iVar19);
        func_0x009d3768(iVar19,extraout_r1_03,
                        *(int *)(iVar19 + 2) * param_3 + iVar1 * param_2 ^ uVar9,iVar10);
        pcVar18 = *(code **)(*piVar3 + 0xc);
        pcVar20 = *(code **)(*(int *)param_1[2] + 0xb0);
        if (pcVar20 == *(code **)(iVar11 + iRam00e06698)) {
          uVar7 = *(undefined4 *)(param_1[2] + iRam00e0669c);
        }
        else {
          uVar7 = (*pcVar20)();
        }
        (*pcVar18)(piVar3,uVar7,param_1[3],iVar8,iVar17);
        pcVar20 = *(code **)(*(int *)param_1[2] + 0xa8);
        if (pcVar20 == pcVar16) {
          iVar1 = ((int *)param_1[2])[0x168];
        }
        else {
          iVar1 = (*pcVar20)();
        }
        func_0x00d69958(iVar1,piVar3,iVar8,iVar17,0x10,0x10,param_1[3]);
        func_0x009dee54(param_1[2]);
        *puVar12 = 1;
        return;
      }
    }
    func_0x009dee54(param_1[2]);
    *puVar12 = 1;
  }
  return;
}





static void auto_00e08548(int *param_1, int *param_2, int *param_3, int *param_4, int param_5, int param_6){
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_54;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_3c = func_0x01843874(0x10000);
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x00e08484(param_1,&iStack_3c,param_5,param_6,&iStack_34);
  iStack_38 = func_0x01843874(0x100);
  iVar8 = 0;
  iVar12 = 0;
  while( true ) {
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iStack_38 + iVar12) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 4) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 1 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 8) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 2 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0xc) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 3 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x10) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 4 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x14) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 5 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x18) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 6 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x1c) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 7 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x20) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 8 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x24) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 9 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x28) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 10 + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x2c) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 0xb + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x30) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 0xc + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x34) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 0xd + iStack_38) = uVar4;
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x38) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *puVar6;
    }
    *(undefined1 *)(iVar12 + 0xe + iStack_38) = uVar4;
    puVar5 = (undefined1 *)(iVar12 + 0xf + iStack_38);
    puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iVar8 + 0x3c) + 4);
    if (puVar6 == (undefined1 *)0x0) {
      *puVar5 = 1;
    }
    else {
      *puVar5 = *puVar6;
    }
    if (iVar12 == 0xf0) break;
    iVar12 = iVar12 + 0x10;
    iVar8 = iVar8 + 0x40;
  }
  *param_4 = iStack_38;
  piVar13 = (int *)param_1[0xe];
  iVar12 = piVar13[3];
  iVar8 = *piVar13;
  uStack_68 = 0;
  pcVar9 = (code *)(iRam00e08a44 + 0xe08770);
code_r0x00e08770:
  uVar10 = uStack_68 * 0x10;
  uVar19 = 0;
  do {
    iVar18 = piVar13[1];
    if (iVar18 < 0x80) {
      do {
        while( true ) {
          puVar16 = (undefined2 *)((iVar18 << 8 | uVar19 | uVar10) * 2 + iStack_3c);
          if (*(code **)(*param_1 + 0x2c) == pcVar9) break;
          uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
          iVar18 = iVar18 + 1;
          *puVar16 = uVar2;
          if (iVar18 == 0x80) goto code_r0x00e087ba;
        }
        iVar18 = iVar18 + 1;
        *puVar16 = 0;
      } while (iVar18 != 0x80);
    }
code_r0x00e087ba:
    if (*(byte *)(iStack_38 + uVar10 + uVar19) - 0x21 < 6) {
      iVar11 = ((int *)param_1[0xe])[1];
      uVar3 = uVar19 | uVar10;
      iVar18 = *(int *)(uVar3 * 4 + iStack_34);
      if (iVar18 < 7) {
        if (iVar18 < -6) {
          iVar18 = -6;
        }
      }
      else {
        iVar18 = 6;
      }
      iVar18 = *(int *)param_1[0xe] + iVar18;
      iVar7 = iVar11 - (iVar12 - iVar8);
      if (iVar18 < iVar7) {
        iVar18 = iVar7;
      }
      if (iVar18 < 0) {
        iVar18 = 5;
      }
      if (iVar18 <= iVar11) {
        iVar7 = iVar11 + 1;
        while( true ) {
          if (iVar18 < iVar11 + -5) {
            *(undefined2 *)(((iVar18 + (iVar12 - iVar8)) * 0x100 | uVar3) * 2 + iStack_3c) =
                 *(undefined2 *)((iVar18 << 8 | uVar3) * 2 + iStack_3c);
          }
          iVar18 = iVar18 + 1;
          if (iVar18 == iVar7) break;
          iVar11 = *(int *)(param_1[0xe] + 4);
        }
      }
    }
    uVar19 = uVar19 + 1;
    if (uVar19 == 0x10) break;
    piVar13 = (int *)param_1[0xe];
  } while( true );
  uStack_68 = uStack_68 + 1;
  if (uStack_68 == 0x10) {
    func_0x00e08360(param_1,&iStack_3c,&iStack_38,param_5,param_6);
    iVar8 = func_0x01843874(0x100);
    iStack_54 = 0;
    puVar14 = *(undefined4 **)(iRam00e08a48 + 0xe088b2);
    iStack_60 = iVar8;
    do {
      uVar10 = iStack_54 * 0x10;
      iStack_64 = iStack_54 << 6;
      uStack_68 = 0;
      do {
        iVar12 = uVar10 + uStack_68;
        puVar6 = *(undefined1 **)(*(int *)(param_1[0xf] + iStack_64) + 4);
        if (puVar6 == (undefined1 *)0x0) {
          uVar4 = 1;
        }
        else {
          uVar4 = *puVar6;
        }
        *(undefined1 *)(iStack_60 + uStack_68) = uVar4;
        piVar13 = (int *)func_0x009ad0bc(*puVar14,2);
        if (0 < piVar13[1]) {
          iVar18 = *piVar13;
          iVar7 = (intptr_t)(((uintptr_t)(iVar18 >> 0x1f) >> 0x1c) + iVar18) >> 4;
          iVar11 = piVar13[2];
          iVar15 = (intptr_t)(((uintptr_t)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
          if (((param_6 - (iVar15 + (iVar11 + iVar15 * -0x10 >> 0x1f))) + 0x10U < 0x21) &&
             ((param_5 - (iVar7 + (iVar18 + iVar7 * -0x10 >> 0x1f))) + 0x10U < 0x21)) {
            *(undefined1 *)(iStack_38 + iVar12) = 0x20;
            iVar18 = *(int *)(param_1[0xe] + 4) + -3;
            if (iVar18 < 0x80) {
              pcVar9 = (code *)(iRam00e08a4c + 0xe08952);
              do {
                while( true ) {
                  puVar16 = (undefined2 *)((iVar18 << 8 | uStack_68 | uVar10) * 2 + iStack_3c);
                  if (*(code **)(*param_1 + 0x2c) == pcVar9) break;
                  uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
                  iVar18 = iVar18 + 1;
                  *puVar16 = uVar2;
                  if (iVar18 == 0x80) goto code_r0x00e08984;
                }
                iVar18 = iVar18 + 1;
                *puVar16 = 0;
              } while (iVar18 != 0x80);
            }
          }
        }
code_r0x00e08984:
        uVar4 = *(undefined1 *)(iStack_38 + iVar12);
        if (*(char *)(iStack_60 + uStack_68) == '\x1d') {
          *(undefined1 *)(iStack_38 + iVar12) = 0x20;
          iVar12 = *(int *)(param_1[0xe] + 4) + -3;
          if (iVar12 < 0x80) {
            pcVar9 = (code *)(iRam00e08bf8 + 0xe08bae);
            do {
              uVar2 = 0;
              puVar16 = (undefined2 *)((iVar12 << 8 | uStack_68 | uVar10) * 2 + iStack_3c);
              if (*(code **)(*param_1 + 0x2c) != pcVar9) {
                uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
              }
              iVar12 = iVar12 + 1;
              *puVar16 = uVar2;
            } while (iVar12 != 0x80);
          }
        }
        else {
          iVar18 = *(int *)(param_1[0xe] + 4) + 1;
          if (iVar18 < 0x80) {
            pcVar9 = (code *)(iRam00e08a50 + 0xe089b0);
            do {
              while (iVar11 = func_0x00e056b4(param_1,uVar4), iVar11 == 0) {
                *(undefined1 *)(iStack_38 + iVar12) = 0x20;
                puVar16 = (undefined2 *)((iVar18 << 8 | uStack_68 | uVar10) * 2 + iStack_3c);
                if (*(code **)(*param_1 + 0x2c) == pcVar9) {
                  *puVar16 = 0;
                }
                else {
                  uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
                  *puVar16 = uVar2;
                }
                iVar18 = iVar18 + 1;
                if (iVar18 == 0x80) goto code_r0x00e089ee;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != 0x80);
          }
        }
code_r0x00e089ee:
        uStack_68 = uStack_68 + 1;
        iStack_64 = iStack_64 + 4;
      } while (uStack_68 != 0x10);
      iStack_54 = iStack_54 + 1;
      iStack_60 = iStack_60 + 0x10;
    } while (iStack_54 != 0x10);
    func_0x00e11e10(param_1[0x15],param_1,param_1[2],param_5,param_6,&iStack_3c,param_1 + 0xf);
    iStack_64 = 0;
    pcVar9 = (code *)(iRam00e08a54 + 0xe08a36);
    iVar12 = iStack_38;
    do {
      uVar10 = 0;
      do {
        while (*(char *)(iVar12 + uVar10 + iStack_64 * 0x10) != '&') {
          uVar10 = uVar10 + 1;
          if (uVar10 == 0x10) goto code_r0x00e08aea;
        }
        iVar12 = param_1[3];
        func_0x009d3668(iVar12);
        if ((*(uint *)(iVar12 + 2) & 7) == 0) {
          iVar12 = param_1[3];
          func_0x009d3668(iVar12);
          func_0x01884338(*(undefined4 *)(iVar12 + 2),6);
          for (iVar12 = extraout_r1; iVar12 != 0; iVar12 = iVar12 + -1) {
            iVar18 = param_1[3];
            iVar11 = *(int *)(param_1[0xe] + 0xc);
            func_0x009d3668(iVar18);
            func_0x01884338(*(undefined4 *)(iVar18 + 2),5);
            iVar18 = extraout_r1_00 + iVar11 + -2;
            func_0x009d3668(param_1[3]);
            if (*(int *)(param_1[0xe] + 0xc) + -2 <= iVar18) {
              uVar17 = iVar18 * 0x100 | iStack_64 * 0x10;
              uVar3 = uVar10 | uVar17;
              uVar1 = *(ushort *)(uVar3 * 2 + iStack_3c);
              uVar19 = 0;
              if (*(code **)(*param_1 + 0x2c) != pcVar9) {
                uVar19 = (**(code **)(*param_1 + 0x2c))(param_1);
              }
              if (uVar1 != uVar19) {
                func_0x009d3668(param_1[3]);
                if (uVar10 == 0xf) {
                  *(undefined2 *)(uVar3 * 2 + iStack_3c) = 0x76;
                }
                else {
                  *(undefined2 *)((uVar17 | uVar10 + 1) * 2 + iStack_3c) = 0x76;
                }
              }
            }
          }
        }
        uVar10 = uVar10 + 1;
        iVar12 = iStack_38;
      } while (uVar10 != 0x10);
code_r0x00e08aea:
      iVar18 = iStack_3c;
      iStack_64 = iStack_64 + 1;
      if (iStack_64 == 0x10) {
        *param_4 = iVar12;
        *param_3 = iVar8;
        iStack_3c = 0;
        *param_2 = iVar18;
        if ((iStack_34 != 0) && (func_0x018414b4(), iStack_3c != 0)) {
          func_0x018414bc();
        }
        return;
      }
    } while( true );
  }
  piVar13 = (int *)param_1[0xe];
  goto code_r0x00e08770;
}



