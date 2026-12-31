/* class: EcosysUnitArborTree */
#include "gen/game/EcosysUnitArborTree.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/ChunkRandGen.h"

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
static void auto_00986550(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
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

static void auto_00986288(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam009863bc = 0;
static uintptr_t iRam00986548 = 0;
static uintptr_t uRam0098654c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009865d4(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int FUN_00986550(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00986830(undefined4 param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00985c58(...);
static uintptr_t iRam009868f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00987490(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int FUN_00986db4(...);
static uintptr_t iRam00987650 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined1 auto_00986db4(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00987ab0(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00987b58(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00987654(...);

EcosysUnitArborTree::EcosysUnitArborTree()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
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
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
}

// ---- ~EcosysUnitArborTree @ 0x00985b4c ----
EcosysUnitArborTree::~EcosysUnitArborTree()
{
  return;
}

int EcosysUnitArborTree::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

void EcosysUnitArborTree::calcSpecialBlock(_cg_ns_EcosysUnitArborTree_GenerateInfo& info)
{
  ChunkRandGen *const rng = reinterpret_cast<ChunkRandGen *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&info) + 4)));
  auto rand100 = [&]() -> uint32_t {
    rng->_dorand48();
    uint32_t const v = (static_cast<uint32_t>(*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(rng) + 4)) << 16) |
                       static_cast<uint32_t>(*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(rng) + 2));
    return v % 100u;
  };
  auto rand3 = [&]() -> uint32_t {
    rng->_dorand48();
    uint32_t const v = (static_cast<uint32_t>(*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(rng) + 4)) << 16) |
                       static_cast<uint32_t>(*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(rng) + 2));
    return v % 3u;
  };
  if (rand100() <= 0x13u) {
    rng->_dorand48();
    uint32_t const bit = *reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(rng) + 2) & 1u;
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&info) + 0x24) = bit + 1u;
  }
  if (rand100() <= 2u) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&info) + 0x1c) = rand3() + 2u;
  }
  if (rand100() <= 2u) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&info) + 0x20) = rand3() + 2u;
  }
}

undefined4 EcosysUnitArborTree::generateBranch(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

undefined4 EcosysUnitArborTree::generateBranchBig(_cg_ns_EcosysUnitArborTree_GenerateInfo& info, int size)
{
  /* 原库: 以 size 派生 5 个分支参数, 调用 generateBranchInfo 再 generateBranchLeafLarge, 返回 1. */
  _cg_ns_EcosysUnitArborTree_BranchData data;
  WCoord origin;
  origin.x = (int)((unsigned int)size >> 2);
  origin.y = (int)((unsigned int)size & 3);
  origin.z = 0;
  WCoord aux;
  aux.x = 4;
  aux.y = 6;
  aux.z = 2;
  (void)aux;
  ::memset(&data, 0, sizeof(data));
  generateBranchInfo(info, data, &origin, 0);
  generateBranchLeafLarge(info, origin, origin);
  return 1;
}

undefined4 EcosysUnitArborTree::generateBranchInfo(_cg_ns_EcosysUnitArborTree_GenerateInfo&, _cg_ns_EcosysUnitArborTree_BranchData&, WCoord*, WCoord*)
{
  return (undefined4)0;
}

void EcosysUnitArborTree::generateBranchLeafBucket(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0, WCoord const& arg1)
{
  auto_00987b58((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

bool EcosysUnitArborTree::generateBranchLeafData(_cg_ns_EcosysUnitArborTree_GenerateInfo&, WCoord const&, _cg_ns_EcosysUnitArborTree_ARBORBLOCKTYPE)
{
  return (bool)0;
}

void EcosysUnitArborTree::generateBranchLeafLarge(_cg_ns_EcosysUnitArborTree_GenerateInfo& info,
    WCoord const& a, WCoord const& b)
{
  reinterpret_cast<ChunkRandGen *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&info) + 4)))->_dorand48();
  WCoord pos;
  pos.x = a.x;
  pos.y = b.y;
  pos.z = a.z;
  ChunkRandGen *const rng = reinterpret_cast<ChunkRandGen *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(&info) + 4)));
  if ((*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(rng) + 2) & 1) != 0) {
    generateBranchLeafBucket(info, pos);
  } else {
    generateBranchLeafUmbrella(info, pos);
  }
}

undefined4 EcosysUnitArborTree::generateBranchLeafSmall(_cg_ns_EcosysUnitArborTree_GenerateInfo& info, WCoord const& center)
{
  _cg_ns_EcosysUnitArborTree_ARBORBLOCKTYPE blockType;
  for (int layer = 0; layer < 2; ++layer) {
    int radius = 1 - layer;
    for (int dz = -radius; dz <= radius; ++dz) {
      for (int dx = -radius; dx <= radius; ++dx) {
        WCoord p = center;
        p.x = center.x + dx;
        p.y = center.y + layer;
        p.z = center.z + dz;
        generateBranchLeafData(info, p, blockType);
      }
    }
  }
  return (undefined4)1;
}

void EcosysUnitArborTree::generateBranchLeafUmbrella(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0, WCoord const& arg1)
{
  auto_00987ab0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

undefined4 EcosysUnitArborTree::generateBranchSmall(_cg_ns_EcosysUnitArborTree_GenerateInfo& info, int size)
{
  _cg_ns_EcosysUnitArborTree_BranchData data;
  WCoord start;
  start.x = (int)((unsigned int)size >> 2);
  start.y = (int)((unsigned int)size & 3);
  start.z = 0;
  ::memset(&data, 0, sizeof(data));
  generateBranchInfo(info, data, &start, 0);
  generateBranchLeafSmall(info, start);
  return 1;
}

void EcosysUnitArborTree::generateBranchWoodData(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0, WCoord const& arg1, _cg_ns_EcosysUnitArborTree_ARBORBLOCKTYPE arg2)
{
  auto_00986db4((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

undefined4 EcosysUnitArborTree::generateCrown(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

undefined4 EcosysUnitArborTree::generateFruit(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

char EcosysUnitArborTree::generateFruitOnTrunk(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (char)0;
}

int EcosysUnitArborTree::generateLeafTop(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (int)0;
}

undefined4 EcosysUnitArborTree::generateLeafTop_Spherical(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

void EcosysUnitArborTree::generateLeafTop_SphericalWood(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0, int arg1)
{
  auto_00987490((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

undefined4 EcosysUnitArborTree::generateLeafTop_Taper(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

void EcosysUnitArborTree::generateMoss(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0)
{
  auto_00986830((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

undefined4 EcosysUnitArborTree::generateRoot(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

void EcosysUnitArborTree::generateSpecialBlock(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0)
{
  auto_00986288((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

int EcosysUnitArborTree::generateTrunk(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (int)0;
}

undefined4 EcosysUnitArborTree::generateTrunkHeight(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

undefined4 EcosysUnitArborTree::generateTrunkShape(_cg_ns_EcosysUnitArborTree_GenerateInfo&)
{
  return (undefined4)0;
}

void EcosysUnitArborTree::generateVines(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0)
{
  auto_009865d4((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void EcosysUnitArborTree::growVines(_cg_ns_EcosysUnitArborTree_GenerateInfo& arg0, WCoord arg1, int arg2)
{
  auto_00986550((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

static_assert(sizeof(EcosysUnitArborTree_layout32) == 68, "sizeof mismatch for EcosysUnitArborTree");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(EcosysUnitArborTree_layout32, _pad_0040) == 64, "offset mismatch");


static undefined4 auto_00987b58(undefined4 param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_44;
  int iStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = 2;
  iVar6 = 0;
  do {
    iVar5 = -iStack_40;
    iVar1 = iStack_40 + 1;
    iStack_44 = iStack_40;
    if (-iVar1 == iStack_40 || iVar5 < iVar1) {
      do {
        if (iVar5 < 1) {
          iVar3 = iStack_44;
        }
        else {
          iVar3 = iVar5 + -1;
        }
        iVar3 = iStack_40 - iVar3;
        iVar2 = -iVar3;
        iVar4 = iVar3 + 1;
        if (-iVar4 == iVar3 || iVar2 < iVar4) {
          do {
            iStack_30 = param_3[1] + iVar6;
            iStack_34 = iVar5 + *param_3;
            iStack_2c = iVar2 + param_3[2];
            iVar2 = iVar2 + 1;
            func_0x00987654(param_1,param_2,&iStack_34,5);
          } while (iVar2 <= iVar4);
        }
        iVar5 = iVar5 + 1;
        iStack_44 = iStack_44 + -1;
      } while (iVar5 <= iVar1);
    }
    iVar6 = iVar6 + 1;
    bVar7 = iStack_40 != 0;
    iStack_40 = iStack_40 + -2;
  } while (bVar7);
  return 1;
}





static undefined4 auto_00987ab0(undefined4 param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = 0;
  do {
    iVar1 = 3 - iVar6;
    iVar5 = iVar6 + -3;
    do {
      while (uVar3 = iVar5 + (iVar5 >> 0x1f) ^ iVar5 >> 0x1f, 1 < (intptr_t)uVar3) {
code_r0x00987ad6:
        iVar5 = iVar5 + 1;
        if (iVar1 < iVar5) goto code_r0x00987b3a;
      }
      iVar4 = iVar1 - uVar3;
      iVar2 = -iVar4;
      if (iVar4 < iVar2) goto code_r0x00987ad6;
      do {
        while (1 < (iVar2 + (iVar2 >> 0x1f) ^ iVar2 >> 0x1f)) {
          iVar2 = iVar2 + 1;
          if (iVar4 < iVar2) goto code_r0x00987b2e;
        }
        iStack_30 = param_3[1] + iVar6;
        iStack_34 = *param_3 + iVar5;
        iStack_2c = iVar2 + param_3[2];
        iVar2 = iVar2 + 1;
        func_0x00987654(param_1,param_2,&iStack_34,5);
      } while (iVar2 <= iVar4);
code_r0x00987b2e:
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar1);
code_r0x00987b3a:
    iVar6 = iVar6 + 1;
    if (iVar6 == 4) {
      return 1;
    }
  } while( true );
}





static undefined1 auto_00986db4(int param_1, undefined4 *param_2, undefined4 *param_3){
  undefined1 uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  piVar7 = (int *)*param_2;
  puVar2 = (ushort *)(**(code **)(*piVar7 + 0x14))(piVar7,param_3);
  uVar4 = *puVar2 & 0xfff;
  if (((((*puVar2 & 0xfff) == 0) || (uVar4 == 0x14)) || ((ushort)(uVar4 - 0xda) < 7)) ||
     (((uVar4 == 0xfc || (uVar4 == 0xff)) ||
      ((uVar4 == 0x102 || (uVar1 = 0, (ushort)(uVar4 - 0x18a) < 2 || uVar4 == 0x180)))))) {
    if (*(char *)(param_1 + 4) == '\0') {
      uVar3 = 2;
      iVar5 = *piVar7;
    }
    else {
      iVar5 = *piVar7;
      uVar3 = 3;
    }
    (**(code **)(iVar5 + 0x18))(piVar7,param_3,*(undefined4 *)(param_1 + 8),0,uVar3);
    puVar6 = (undefined4 *)param_2[0xb];
    if (puVar6 == (undefined4 *)param_2[0xc]) {
      func_0x006e4f48(param_2 + 10,param_3);
      uVar1 = 1;
    }
    else {
      iVar5 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
        puVar6[2] = param_3[2];
        iVar5 = param_2[0xb];
      }
      uVar1 = 1;
      param_2[0xb] = iVar5 + 0xc;
    }
  }
  return uVar1;
}





static void auto_00987490(undefined4 param_1, int param_2, int param_3){
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r1;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piStack_7c;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  iVar6 = *(int *)(param_2 + 4);
  piVar7 = *(int **)(param_2 + 8);
  piStack_7c = &iStack_48;
  iVar8 = *(int *)(param_2 + 0xc);
  iStack_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = *(int *)(iRam00987650 + 0x98753c);
  uStack_44 = *(undefined4 *)(iRam00987650 + 0x987540);
  uStack_40 = *(undefined4 *)(iRam00987650 + 0x987544);
  uStack_3c = *(undefined4 *)(iRam00987650 + 0x987548);
  uStack_38 = *(undefined4 *)(iRam00987650 + 0x98754c);
  uStack_34 = *(undefined4 *)(iRam00987650 + 0x987550);
  uStack_30 = *(undefined4 *)(iRam00987650 + 0x987554);
  uStack_2c = *(undefined4 *)(iRam00987650 + 0x987558);
  piVar4 = &iStack_28;
  do {
    func_0x009d3668(iVar6,piVar4);
    iVar9 = (*(uint *)(iVar6 + 2) & 3) - 2;
    func_0x009d3668(iVar6);
    iVar2 = (*(uint *)(iVar6 + 2) & 1) + param_3 + -3;
    func_0x009d3668(iVar6);
    uVar1 = *(uint *)(iVar6 + 2);
    iStack_5c = iVar8 + iVar9 + piVar7[1];
    iStack_60 = *piVar7;
    iStack_58 = piVar7[2];
    func_0x009d3668(iVar6);
    iVar3 = (*(uint *)(iVar6 + 2) & 1) * 2 + -1;
    iVar5 = piStack_7c[1];
    iVar10 = *piStack_7c;
    iStack_54 = iVar3 * iVar5 + iStack_60;
    iStack_4c = iVar3 * iVar10 + iStack_58;
    iStack_50 = iStack_5c;
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        iStack_60 = iStack_60 + iVar10;
        iStack_58 = iStack_58 + iVar5;
        FUN_00986db4(param_1,param_2,&iStack_60,0);
        iStack_54 = iStack_54 + iVar10;
        iStack_4c = iVar5 + iStack_4c;
        FUN_00986db4(param_1,param_2,&iStack_54,0);
        iVar3 = iVar3 + 1;
      } while (iVar2 != iVar3);
    }
    iVar2 = 0;
    do {
      iStack_5c = iStack_5c + 1;
      FUN_00986db4(param_1,param_2,&iStack_60,0);
      iStack_50 = iStack_50 + 1;
      iVar2 = iVar2 + 1;
      FUN_00986db4(param_1,param_2,&iStack_54,0);
    } while (iVar2 != ((uVar1 & 1) + 2) - iVar9);
    piStack_7c = piStack_7c + 2;
    piVar4 = extraout_r1;
  } while (piStack_7c != &iStack_28);
  return;
}





static void auto_00986830(undefined4 param_1, undefined4 *param_2){
  int iVar1;
  int iVar2;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  int aiStack_94 [11];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined1 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  
  puStack_2c = (undefined1 *)&uStack_a0;
  uStack_a0 = *param_2;
  uStack_34 = param_2[2];
  uStack_24 = param_2[1];
  piStack_1c = aiStack_94 + 10;
  aiStack_94[10] = *(undefined4 *)(iRam009868f8 + 0x986878);
  uStack_68 = *(undefined4 *)(iRam009868f8 + 0x98687c);
  uStack_64 = *(undefined4 *)(iRam009868f8 + 0x986880);
  uStack_60 = *(undefined4 *)(iRam009868f8 + 0x986884);
  uStack_5c = *(undefined4 *)(iRam009868f8 + 0x986888);
  uStack_58 = *(undefined4 *)(iRam009868f8 + 0x98688c);
  uStack_54 = *(undefined4 *)(iRam009868f8 + 0x986890);
  uStack_50 = *(undefined4 *)(iRam009868f8 + 0x986894);
  aiStack_94[1] = 0;
  aiStack_94[2] = 0;
  aiStack_94[4] = 0;
  aiStack_94[5] = 0;
  aiStack_94[6] = 0;
  aiStack_94[7] = 0;
  aiStack_94[8] = 0;
  aiStack_94[9] = 0;
  aiStack_94[3] = 0;
  piStack_4c = aiStack_94 + 1;
  piStack_48 = &iStack_9c;
  piStack_44 = aiStack_94;
  piStack_40 = aiStack_94 + 2;
  puStack_3c = auStack_98;
  piStack_30 = aiStack_94 + 3;
  piStack_38 = aiStack_94 + 4;
  iVar2 = 1;
  piStack_28 = aiStack_94 + 7;
  uStack_20 = param_1;
  do {
    iVar1 = -iVar2;
    iStack_9c = iVar1;
    aiStack_94[0] = iVar2;
    do {
      func_0x00985c58(&piStack_4c);
      iStack_9c = iStack_9c + 1;
    } while (iStack_9c < iVar2);
    iStack_9c = iVar2;
    aiStack_94[0] = iVar2;
    do {
      func_0x00985c58(&piStack_4c);
      aiStack_94[0] = aiStack_94[0] + -1;
    } while (iVar1 < aiStack_94[0]);
    iStack_9c = iVar2;
    aiStack_94[0] = iVar1;
    do {
      func_0x00985c58(&piStack_4c);
      iStack_9c = iStack_9c + -1;
    } while (iVar1 < iStack_9c);
    iStack_9c = iVar1;
    aiStack_94[0] = iVar1;
    do {
      func_0x00985c58(&piStack_4c);
      aiStack_94[0] = aiStack_94[0] + 1;
    } while (aiStack_94[0] < iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  return;
}





static void auto_009865d4(int param_1, undefined4 *param_2){
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_60;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar4 = (int *)*param_2;
  piVar7 = (int *)param_2[2];
  iVar5 = *piVar7;
  iVar8 = piVar7[2];
  iVar14 = param_2[1];
  iVar15 = param_2[3] + piVar7[1];
  iVar9 = iVar15 + -5;
  do {
    iVar10 = 4 - (iVar9 - iVar15) / 2;
    iVar16 = iVar5 + iVar10;
    iVar6 = iVar5 - iVar10;
    if (iVar6 <= iVar16) {
      iVar3 = iVar8 - iVar10;
      iVar10 = iVar10 + iVar8;
      iStack_60 = iVar6 + 1;
      do {
        while (iVar6 = iStack_60 + -1, iVar10 < iVar3) {
          bVar1 = iVar16 < iStack_60;
          iStack_60 = iStack_60 + 1;
          if (bVar1) goto code_r0x00986742;
        }
        iVar11 = iStack_60 + -2;
        iVar13 = iVar3 + 1;
        do {
          while( true ) {
            iVar12 = iVar13 + -1;
            iStack_34 = iVar6;
            iStack_30 = iVar9;
            iStack_2c = iVar12;
            puVar2 = (ushort *)(**(code **)(*piVar4 + 0x14))(piVar4,&iStack_34);
            if ((*(uint *)(param_1 + 0xc) == (*puVar2 & 0xfff)) ||
               (*(uint *)(param_1 + 0x14) == (*puVar2 & 0xfff))) break;
code_r0x00986662:
            bVar1 = iVar10 < iVar13;
            iVar13 = iVar13 + 1;
            if (bVar1) goto code_r0x00986730;
          }
          func_0x009d3668(iVar14);
          if (((*(uint *)(iVar14 + 2) & 3) == 0) &&
             (iStack_34 = iVar11, iStack_30 = iVar9, iStack_2c = iVar12,
             puVar2 = (ushort *)(**(code **)(*piVar4 + 0x14))(piVar4,&iStack_34),
             (*puVar2 & 0xfff) == 0)) {
            iStack_34 = iVar11;
            iStack_30 = iVar9;
            iStack_2c = iVar12;
            FUN_00986550(param_1,param_2,iVar11,iVar9,iVar12,1);
          }
          func_0x009d3668(iVar14);
          if ((*(uint *)(iVar14 + 2) & 3) == 0) {
            iStack_34 = iStack_60;
            iStack_30 = iVar9;
            iStack_2c = iVar12;
            puVar2 = (ushort *)(**(code **)(*piVar4 + 0x14))(piVar4,&iStack_34);
            if ((*puVar2 & 0xfff) == 0) {
              iStack_34 = iStack_60;
              iStack_30 = iVar9;
              iStack_2c = iVar12;
              FUN_00986550(param_1,param_2,iStack_60,iVar9,iVar12,*puVar2 & 0xfff);
            }
          }
          func_0x009d3668(iVar14);
          if ((*(uint *)(iVar14 + 2) & 3) == 0) {
            iVar12 = iVar13 + -2;
            iStack_34 = iVar6;
            iStack_30 = iVar9;
            iStack_2c = iVar12;
            puVar2 = (ushort *)(**(code **)(*piVar4 + 0x14))(piVar4,&iStack_34);
            if ((*puVar2 & 0xfff) == 0) {
              iStack_34 = iVar6;
              iStack_30 = iVar9;
              iStack_2c = iVar12;
              FUN_00986550(param_1,param_2,iVar6,iVar9,iVar12,3);
            }
          }
          func_0x009d3668(iVar14);
          if (((*(uint *)(iVar14 + 2) & 3) != 0) ||
             (iStack_34 = iVar6, iStack_30 = iVar9, iStack_2c = iVar13,
             puVar2 = (ushort *)(**(code **)(*piVar4 + 0x14))(piVar4,&iStack_34),
             (*puVar2 & 0xfff) != 0)) goto code_r0x00986662;
          iStack_34 = iVar6;
          iStack_30 = iVar9;
          iStack_2c = iVar13;
          FUN_00986550(param_1,param_2,iVar6,iVar9,iVar13,2);
          bVar1 = iVar13 <= iVar10;
          iVar13 = iVar13 + 1;
        } while (bVar1);
code_r0x00986730:
        bVar1 = iStack_60 <= iVar16;
        iStack_60 = iStack_60 + 1;
      } while (bVar1);
    }
code_r0x00986742:
    iVar9 = iVar9 + 1;
    if (iVar15 < iVar9) {
      return;
    }
  } while( true );
}





static void auto_00986288(int param_1, int *param_2, int param_3, int *param_4, undefined4 param_5, undefined4 param_6){
  uint uVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  char cVar17;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [3];
  undefined4 *puStack_2c;
  
  puVar16 = auStack_38;
  if (0 < param_3) {
    piVar10 = (int *)*param_2;
    iVar15 = param_2[1];
    iVar13 = (param_4[1] - *param_4 >> 2) * -0x55555555;
    if (0 < iVar13) {
      param_3 = iVar13 - param_3;
      piVar4 = piVar10;
      do {
        func_0x009d3668(iVar15);
        func_0x01884338(*(undefined4 *)(iVar15 + 2),iVar13);
        uVar1 = (param_4[1] - *param_4 >> 2) * -0x55555555;
        cVar17 = extraout_r1 == uVar1;
        if (uVar1 <= extraout_r1) {
          iVar6 = func_0x018702cc(iRam009863bc + 0x9863b8);
          piVar3 = param_4;
          if (cVar17 == '\0') goto code_r0x00986460;
          piVar3 = (int *)(iVar6 * 0x10);
          uStack_3c = 0x9863bb;
          iVar7 = piVar3[7];
          puVar14 = (undefined4 *)piVar3[0xb];
          puVar2 = (undefined4 *)piVar3[10];
          iVar11 = (intptr_t)puVar14 - (intptr_t)puVar2;
          puVar16 = &uStack_78;
          uVar1 = (iVar11 >> 2) * -0x55555555;
          puStack_70 = (undefined4 *)0x0;
          puStack_6c = (undefined4 *)0x0;
          iStack_68 = 0;
          piStack_54 = piVar4;
          iStack_50 = param_3;
          piStack_4c = piVar10;
          piStack_48 = param_4;
          iStack_44 = iVar13;
          iStack_40 = iVar15;
          if (uVar1 == 0) {
            puStack_70 = (undefined4 *)0x0;
          }
          else {
            puVar2 = &uStack_78;
            if (uRam0098654c < uVar1) goto code_r0x0098652e;
            puStack_70 = (undefined4 *)func_0x01843798(iVar11);
            puVar14 = (undefined4 *)piVar3[0xb];
            puVar2 = (undefined4 *)piVar3[10];
          }
          iStack_68 = (intptr_t)puStack_70 + iVar11;
          puStack_6c = puStack_70;
          if (puVar2 != puVar14) {
            puVar5 = puStack_70;
            puVar8 = puVar2;
            do {
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar8;
                puVar5[1] = puVar8[1];
                puVar5[2] = puVar8[2];
              }
              puVar8 = puVar8 + 3;
              puVar5 = puVar5 + 3;
            } while (puVar14 != puVar8);
            puStack_6c = puStack_70 +
                         ((((uintptr_t)((intptr_t)puVar14 - (intptr_t)(puVar2 + 3)) >> 2) * iRam00986548 &
                          0x3fffffff) + 1) * 3;
          }
          uStack_78 = *(undefined4 *)(iVar6 + 0x10);
          uStack_74 = 0;
          auto_00986288((int)(uintptr_t)(iVar6), (int *)(uintptr_t)(piVar3), (int)(uintptr_t)(iVar7), (int *)(uintptr_t)(&puStack_70));
          iVar15 = iVar6;
code_r0x00986460:
          if (puVar16[2] != 0) {
            func_0x018414b4();
          }
          puVar14 = (undefined4 *)piVar3[0xd];
          puVar5 = (undefined4 *)piVar3[0xe];
          iVar13 = piVar3[8];
          iVar6 = (intptr_t)puVar5 - (intptr_t)puVar14;
          uVar1 = (iVar6 >> 2) * -0x55555555;
          puVar2 = (undefined4 *)0x0;
          puVar16[5] = 0;
          puVar16[6] = 0;
          puVar16[7] = 0;
          if (uVar1 != 0) {
            puVar2 = puVar16;
            if (uRam0098654c < uVar1) {
code_r0x0098652e:
              func_0x018700cc();
              iVar13 = *(int *)((intptr_t)puVar2 + 0x14);
              do {
                if (iVar13 != 0) {
                  func_0x018414b4();
                }
                func_0x01841a40();
                iVar13 = *(int *)((intptr_t)puVar2 + 8);
              } while( true );
            }
            puVar2 = (undefined4 *)func_0x01843798(iVar6);
            puVar14 = (undefined4 *)piVar3[0xd];
            puVar5 = (undefined4 *)piVar3[0xe];
          }
          puVar16[5] = (undefined4)(uintptr_t)(puVar2);
          puVar16[6] = (undefined4)(uintptr_t)(puVar2);
          puVar16[7] = (intptr_t)puVar2 + iVar6;
          if (puVar5 != puVar14) {
            puVar8 = puVar2;
            puVar12 = puVar14;
            do {
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = *puVar12;
                puVar8[1] = puVar12[1];
                puVar8[2] = puVar12[2];
              }
              puVar12 = puVar12 + 3;
              puVar8 = puVar8 + 3;
            } while (puVar12 != puVar5);
            puVar2 = puVar2 + ((iRam00986548 * ((uintptr_t)((intptr_t)puVar12 - (intptr_t)(puVar14 + 3)) >> 2) &
                               0x3fffffff) + 1) * 3;
          }
          uVar9 = *(undefined4 *)(iVar15 + 0xc);
          puVar16[6] = (undefined4)(uintptr_t)(puVar2);
          *puVar16 = uVar9;
          puVar16[1] = *(undefined4 *)(iVar15 + 0x1c);
          auto_00986288((int)(uintptr_t)(iVar15), (int *)(uintptr_t)(piVar3), (int)(uintptr_t)(iVar13), (int *)(uintptr_t)(puVar16 + 5));
          if (puVar16[5] != 0) {
            func_0x018414b4();
          }
          return;
        }
        piVar4 = (int *)(extraout_r1 * 0xc);
        if (*(char *)(param_1 + 4) == '\0') {
          iVar6 = *piVar10;
          auStack_38[0] = 2;
        }
        else {
          auStack_38[0] = 3;
          iVar6 = *piVar10;
        }
        (**(code **)(iVar6 + 0x18))(piVar10,*param_4 + (intptr_t)piVar4,param_5,param_6);
        puVar2 = (undefined4 *)param_4[1];
        puStack_2c = (undefined4 *)(*param_4 + (intptr_t)piVar4);
        puVar14 = puStack_2c + 3;
        if (puVar14 != puVar2) {
          iVar6 = (intptr_t)puVar2 - (intptr_t)puVar14 >> 2;
          piVar4 = (int *)(iVar6 * -0x55555556);
          if (0 < iVar6 * -0x55555555) {
            puVar5 = puVar14;
            puVar8 = puStack_2c;
            while( true ) {
              puVar12 = puVar5;
              *puVar8 = puVar8[3];
              puVar8[1] = puVar8[4];
              puVar8[2] = puVar8[5];
              if (puVar12 == (undefined4 *)(((intptr_t)puVar2 - (intptr_t)puVar14) + (intptr_t)puStack_2c)) break;
              puVar5 = puVar12 + 3;
              puVar8 = puVar12;
            }
            puVar2 = (undefined4 *)param_4[1];
          }
        }
        iVar13 = iVar13 + -1;
        param_4[1] = (intptr_t)(puVar2 + -3);
      } while ((iVar13 != param_3) && (iVar13 != 0));
    }
  }
  return;
}





static void auto_00986550(int param_1, undefined4 *param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6){
  int extraout_r1;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar4 = param_2[1];
  piVar3 = (int *)*param_2;
  uStack_8 = param_3;
  iStack_4 = param_4;
  func_0x009d3668(iVar4);
  func_0x01884338(*(undefined4 *)(iVar4 + 2),9);
  iVar4 = 0;
  do {
    if (*(char *)(param_1 + 4) == '\0') {
      iVar2 = *piVar3;
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
      iVar2 = *piVar3;
    }
    (**(code **)(iVar2 + 0x18))(piVar3,&uStack_8,0xe8,param_6,uVar1);
    iStack_4 = iStack_4 + -1;
    uVar5 = (**(code **)(*piVar3 + 0x14))(piVar3,&uStack_8);
  } while (((*(ushort *)uVar5 & 0xfff) == 0) && (iVar4 = iVar4 + 1, iVar4 < extraout_r1 + 6));
                    /* WARNING: Could not recover jumptable at 0x009865d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((ushort *)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),unaff_r8);
  return;
}



