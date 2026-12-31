/* class: ChunkGenEarthCore */
#include "gen/game/ChunkGenEarthCore.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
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
static void auto_00e013d8(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00e01700 = 0;
static uintptr_t iRam00e01704 = 0;
static uintptr_t iRam00e01708 = 0;
static uintptr_t iRam00e0170c = 0;
static uintptr_t iRam00e01a40 = 0;
static uintptr_t iRam00e01a44 = 0;
static uintptr_t iRam00e01a48 = 0;
static uintptr_t iRam00e01ba8 = 0;
static uintptr_t iRam00e01bb0 = 0;
static uintptr_t uRam00e016b8 = 0;
static uintptr_t uRam00e016bc = 0;
static uintptr_t uRam00e016c0 = 0;
static uintptr_t uRam00e016c4 = 0;
static uintptr_t uRam00e016c8 = 0;
static uintptr_t uRam00e016cc = 0;
static uintptr_t uRam00e016d0 = 0;
static uintptr_t uRam00e016d4 = 0;
static uintptr_t uRam00e016d8 = 0;
static uintptr_t uRam00e016dc = 0;
static uintptr_t uRam00e016e0 = 0;
static uintptr_t uRam00e016e4 = 0;
static uintptr_t uRam00e016e8 = 0;
static uintptr_t uRam00e016ec = 0;
static uintptr_t uRam00e016f0 = 0;
static uintptr_t uRam00e016f4 = 0;
static uintptr_t uRam00e016f8 = 0;
static uintptr_t uRam00e016fc = 0;
static uintptr_t uRam00e01710 = 0;
static uintptr_t uRam00e01714 = 0;
static uintptr_t uRam00e01718 = 0;
static uintptr_t uRam00e019f8 = 0;
static uintptr_t uRam00e019fc = 0;
static uintptr_t uRam00e01a00 = 0;
static uintptr_t uRam00e01a04 = 0;
static uintptr_t uRam00e01a08 = 0;
static uintptr_t uRam00e01a0c = 0;
static uintptr_t uRam00e01a10 = 0;
static uintptr_t uRam00e01a14 = 0;
static uintptr_t uRam00e01a18 = 0;
static uintptr_t uRam00e01a1c = 0;
static uintptr_t uRam00e01a20 = 0;
static uintptr_t uRam00e01a24 = 0;
static uintptr_t uRam00e01a28 = 0;
static uintptr_t uRam00e01a2c = 0;
static uintptr_t uRam00e01a30 = 0;
static uintptr_t uRam00e01a34 = 0;
static uintptr_t uRam00e01a38 = 0;
static uintptr_t uRam00e01a3c = 0;
static uintptr_t uRam00e01b88 = 0;
static uintptr_t uRam00e01b8c = 0;
static uintptr_t uRam00e01b90 = 0;
static uintptr_t uRam00e01b94 = 0;
static uintptr_t uRam00e01b98 = 0;
static uintptr_t uRam00e01b9c = 0;
static uintptr_t uRam00e01ba0 = 0;
static uintptr_t uRam00e01ba4 = 0;
static uintptr_t uRam00e01bac = 0;
static uintptr_t extraout_r2 = 0;
static uintptr_t extraout_r3 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0041c(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x009d3768(...);
extern "C" int func_0x009dee54(...);
extern "C" int func_0x009dee84(...);
extern "C" int func_0x00e03094(...);
static uintptr_t iRam00e006dc = 0;
static uintptr_t iRam00e006e0 = 0;
static uintptr_t iRam00e006e4 = 0;
static uintptr_t iRam00e006e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e00b98(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int *param_6 = 0);
extern "C" int func_0x00e0139c(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884d54(...);
static uintptr_t uRam00e00db8 = 0;
static uintptr_t uRam00e00dbc = 0;
static uintptr_t uRam00e00dc0 = 0;
static uintptr_t uRam00e00dc4 = 0;
static uintptr_t uRam00e01130 = 0;
static uintptr_t uRam00e01134 = 0;
static uintptr_t uRam00e01138 = 0;
static uintptr_t uRam00e0113c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e00920(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d36f0(...);
extern "C" int func_0x00e130c8(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884da0(...);
static uintptr_t iRam00e00b90 = 0;
static uintptr_t uRam00e00b68 = 0;
static uintptr_t uRam00e00b6c = 0;
static uintptr_t uRam00e00b70 = 0;
static uintptr_t uRam00e00b74 = 0;
static uintptr_t uRam00e00b78 = 0;
static uintptr_t uRam00e00b7c = 0;
static uintptr_t uRam00e00b80 = 0;
static uintptr_t uRam00e00b84 = 0;
static uintptr_t uRam00e00b88 = 0;
static uintptr_t uRam00e00b8c = 0;
static uintptr_t uRam00e00b94 = 0;

ChunkGenEarthCore::ChunkGenEarthCore()
{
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
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
}

ChunkGenEarthCore::~ChunkGenEarthCore()
{
}

void ChunkGenEarthCore::initEcosysData(int arg0, int arg1)
{
  auto_00e0041c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- hasSky @ 00e000a8
undefined4 ChunkGenEarthCore::hasSky()
{
  return 0;
}

// ---- canRespawnHere @ 00e000ac
undefined4 ChunkGenEarthCore::canRespawnHere()
{
  return 0;
}

// ---- getSpawnMinY @ 00e000c4
undefined4 ChunkGenEarthCore::getSpawnMinY()
{
  return 0x20;
}

// ---- getMinmapMaxY @ 00e000c8
undefined4 ChunkGenEarthCore::getMinmapMaxY()
{
  return 0x2f;
}

bool ChunkGenEarthCore::canCoordBeSpawn(int, int)
{
  return (bool)0;
}

undefined4 ChunkGenEarthCore::getBossInfo(WCoord& a1)
{
  a1.x = (int32_t)f0038_u32;
  a1.y = (int32_t)f003c_u32;
  a1.z = (int32_t)f0040_u32;
  return 1;
}

// ---- getActualHeight @ 00e000c0
undefined4 ChunkGenEarthCore::getActualHeight()
{
  return 0x80;
}

undefined4 ChunkGenEarthCore::createBoss(int)
{
  return (undefined4)0;
}

undefined4 ChunkGenEarthCore::canMobSpawnHere(MonsterDef const*, World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- createChunkData @ 0x00e01bf0 ----
void ChunkGenEarthCore::createChunkData(unsigned short*& arg1, unsigned char*& arg2, unsigned char*&, int arg4, int arg5)
{
  /* 原库先申请 0x10000 字节的方块表, 生成地形并按生态系替换方块; 再申请 0x100 字节的
     附加表整体填 0x15, 最后把两张表分别写回前两个输出引用. 第三个引用原库未写. */
  unsigned short *const blocks = (unsigned short *)::operator new[](0x10000);
  generateTerrain(blocks, arg4, arg5);
  replaceEcosysBlocks(arg4, arg5, blocks);
  unsigned char *const extra = (unsigned char *)::operator new[](0x100);
  ::memset(extra, 0x15, 0x100);
  arg1 = blocks;
  arg2 = extra;
}

// ---- generateTerrain @ 00e01bb8 ----
void ChunkGenEarthCore::generateTerrain(unsigned short *arg1, int arg2, int arg3)
{
  // 原库用 +0xb8 的噪声缓存 (5x17x5) 生成地心地形, 再采样进区块数据.
  initializeNoiseField(*reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(thAt<0xb8, void>(this)),
                       arg2 << 2, 0, arg3 << 2, 5, 0x11, 5);
  noise2ChunkData(arg1, 5, 0x11, 5,
                  *reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(thAt<0xb8, void>(this)));
  return;
}

void ChunkGenEarthCore::initializeNoiseField(_cg_tmpl_std_vector_double_std_allocator_double& arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
  auto_00e013d8((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)), (undefined1)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)));
}

void ChunkGenEarthCore::noise2ChunkData(unsigned short* arg0, int arg1, int arg2, int arg3, _cg_tmpl_std_vector_double_std_allocator_double& arg4)
{
  auto_00e00b98((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4));
}

void ChunkGenEarthCore::replaceEcosysBlocks(int arg0, int arg1, unsigned short* arg2)
{
  auto_00e00920((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

static_assert(sizeof(ChunkGenEarthCore_layout32) == 208, "sizeof mismatch for ChunkGenEarthCore");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, f00cc_ptr) == 204, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_0068) == 104, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_00a4) == 164, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_00b0) == 176, "offset mismatch");
static_assert(offsetof(ChunkGenEarthCore_layout32, _pad_00bc) == 188, "offset mismatch");


static void auto_00e00920(int param_1, int param_2, int param_3, int param_4){
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  short sVar7;
  undefined4 *puVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_54;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_34;
  int iStack_30;
  
  param_3 = param_3 * 0x10;
  param_2 = param_2 * 0x10;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x54),param_1 + 0xa0,param_2,0x6d,param_3,0x10,1,0x10,
                  uRam00e00b70,uRam00e00b74,uRam00e00b68,uRam00e00b6c,uRam00e00b70,uRam00e00b74);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x60),param_1 + 0xac,param_2,param_3,0,0x10,0x10,1,
                  uRam00e00b78,uRam00e00b7c,uRam00e00b78,uRam00e00b7c,uRam00e00b78,uRam00e00b7c);
  iVar5 = *(int *)(param_1 + 0x38);
  iStack_30 = param_3 - *(int *)(param_1 + 0x40);
  iStack_34 = 0;
  do {
    iStack_44 = iStack_34 << 3;
    uStack_48 = 0;
    iStack_4c = param_2 - iVar5;
    do {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0xac) + iStack_44);
      uVar14 = func_0x01884a38(*puVar8,puVar8[1],uRam00e00b80,uRam00e00b84);
      uVar14 = func_0x01884420((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),uRam00e00b80,
                               uRam00e00b84);
      uVar15 = func_0x009d36f0(*(undefined4 *)(param_1 + 0xc));
      uVar15 = func_0x018847cc((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),uRam00e00b88,
                               uRam00e00b8c);
      func_0x01884420((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),(intptr_t)uVar15,
                      (intptr_t)((ulonglong)uVar15 >> 0x20));
      iVar4 = func_0x01884da0();
      iVar3 = iRam00e00b90;
      uVar11 = 0x7f;
      sVar1 = 0x7c;
      sVar2 = 0x7c;
      iStack_54 = -1;
      do {
        iVar12 = *(int *)(param_1 + 0xc);
        uVar9 = uVar11 << 8 | uStack_48 | iStack_34 << 4;
        func_0x009d3668(iVar12);
        func_0x01884338(*(undefined4 *)(iVar12 + 2),5);
        if ((intptr_t)uVar11 < 0x7f - extraout_r1) {
          iVar12 = *(int *)(param_1 + 0xc);
          func_0x009d3668(iVar12);
          func_0x01884338(*(undefined4 *)(iVar12 + 2),5);
          if ((intptr_t)uVar11 <= extraout_r1_00) goto code_r0x00e00a5a;
          uVar6 = uVar11 - *(int *)(param_1 + 0x44);
          psVar10 = (short *)(uVar9 * 2 + param_4);
          if ((intptr_t)(uVar6 * uVar6 + iStack_4c * iStack_4c + iStack_30 * iStack_30) <= iVar3) {
            sVar7 = *psVar10;
            if ((sVar7 != 0x7c) || ((uintptr_t)(uVar6 < 2) == (intptr_t)uVar6 >> 0x1f)) goto code_r0x00e00ad2;
            sVar7 = (short)uRam00e00b94;
            goto code_r0x00e00a60;
          }
          sVar7 = *psVar10;
code_r0x00e00ad2:
          if (sVar7 == 0) {
            iStack_54 = -1;
          }
          else if (sVar7 == 0x7c) {
            if (iStack_54 == -1) {
              if (iVar4 < 1) {
                sVar1 = 0x68;
                sVar2 = 0;
code_r0x00e00b24:
                if ((uintptr_t)(uVar11 < 0x40) != (intptr_t)uVar11 >> 0x1f) {
                  sVar2 = 5;
                }
              }
              else if (uVar11 - 0x3c < 6) {
                sVar1 = 0x7c;
                sVar2 = 0x7c;
              }
              else if (sVar2 == 0) goto code_r0x00e00b24;
              iStack_54 = iVar4;
              if ((intptr_t)uVar11 < 0x3f) {
                *psVar10 = sVar1;
              }
              else {
                *psVar10 = sVar2;
              }
            }
            else if (0 < iStack_54) {
              iStack_54 = iStack_54 + -1;
              sVar7 = sVar1;
              goto code_r0x00e00a60;
            }
          }
        }
        else {
code_r0x00e00a5a:
          psVar10 = (short *)(uVar9 * 2 + param_4);
          sVar7 = 1;
code_r0x00e00a60:
          *psVar10 = sVar7;
        }
        bVar13 = uVar11 != 0;
        uVar11 = uVar11 - 1;
      } while (bVar13);
      iStack_44 = iStack_44 + 0x80;
      uStack_48 = uStack_48 + 1;
      iStack_4c = iStack_4c + 1;
    } while (uStack_48 != 0x10);
    iStack_34 = iStack_34 + 1;
    iStack_30 = iStack_30 + 1;
    if (iStack_34 == 0x10) {
      return;
    }
  } while( true );
}





/* WARNING: Possible PIC construction at 0x00e00be0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00e013c4: Changing call to branch */

static void auto_00e00b98(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int *param_6){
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
        func_0x00e0139c();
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
            uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00e00db8,
                                     uRam00e00dbc);
            iStack_54 = iStack_54 + 8;
            uVar23 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_54),
                                     ((undefined4 *)(iVar20 + iStack_54))[1],uVar9,uVar13);
            uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e00db8,
                                     uRam00e00dbc);
            iStack_74 = iStack_74 + 8;
            uVar24 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_74),
                                     ((undefined4 *)(iVar20 + iStack_74))[1],uVar5,uVar10);
            uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e00db8,
                                     uRam00e00dbc);
            iStack_68 = iStack_68 + 8;
            uVar25 = func_0x0188441c(*(undefined4 *)(iVar20 + iStack_68),
                                     ((undefined4 *)(iVar20 + iStack_68))[1],uVar11,uVar14);
            uVar25 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),uRam00e00db8,
                                     uRam00e00dbc);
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
                uVar26 = func_0x018847cc((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),uRam00e00dc0,
                                         uRam00e00dc4);
                uVar27 = func_0x0188441c(uStack_c0,uStack_bc,uStack_d0,uStack_cc);
                uVar27 = func_0x018847cc((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20),uRam00e00dc0,
                                         uRam00e00dc4);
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
                                             uRam00e01138,uRam00e0113c);
                    uVar9 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                    uVar5 = (uintptr_t)uVar28;
                    if (0 < iVar2) {
                      iVar7 = func_0x01884d54(uStack_108,uStack_104,uRam00e01130,uRam00e01134);
                      if (iVar7 == 0) {
                        if (iStack_fc < 0x20) {
                          *(undefined2 *)(uVar21 * 2 + param_2) = 5;
                        }
                        else {
                          *(undefined2 *)(uVar21 * 2 + param_2) = 0;
                        }
                      }
                      else {
                        *(undefined2 *)(uVar21 * 2 + param_2) = 0x7c;
                      }
                      uVar28 = func_0x01884420(uVar5,uVar9,uStack_108,uStack_104);
                      uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                      iVar7 = uVar21 + 1;
                      if (iVar2 != 1) {
                        iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,uRam00e01134);
                        if (iVar6 == 0) {
                          if (iStack_fc < 0x20) {
                            *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                          }
                          else {
                            *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                          }
                        }
                        else {
                          *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                        }
                        uVar28 = func_0x01884420((intptr_t)uVar28,uVar10,uVar5,uVar9);
                        uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                        iVar7 = uVar21 + 2;
                        if (iVar2 != 2) {
                          iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,uRam00e01134);
                          if (iVar6 == 0) {
                            if (iStack_fc < 0x20) {
                              *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                            }
                            else {
                              *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                            }
                          }
                          else {
                            *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                          }
                          uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                          uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                          iVar7 = uVar21 + 3;
                          if (iVar2 != 3) {
                            iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,uRam00e01134);
                            if (iVar6 == 0) {
                              if (iStack_fc < 0x20) {
                                *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                              }
                              else {
                                *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                              }
                            }
                            else {
                              *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                            }
                            uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                            uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                            iVar7 = uVar21 + 4;
                            if (iVar2 != 4) {
                              iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,uRam00e01134);
                              if (iVar6 == 0) {
                                if (iStack_fc < 0x20) {
                                  *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                }
                                else {
                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                }
                              }
                              else {
                                *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                              }
                              uVar28 = func_0x01884420((intptr_t)uVar28,uVar10,uVar5,uVar9);
                              uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                              iVar7 = uVar21 + 5;
                              if (iVar2 != 5) {
                                iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,uRam00e01134
                                                       );
                                if (iVar6 == 0) {
                                  if (iStack_fc < 0x20) {
                                    *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                  }
                                  else {
                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                  }
                                }
                                else {
                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                }
                                uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                iVar7 = uVar21 + 6;
                                if (iVar2 != 6) {
                                  iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,
                                                          uRam00e01134);
                                  if (iVar6 == 0) {
                                    if (iStack_fc < 0x20) {
                                      *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                    }
                                    else {
                                      *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                    }
                                  }
                                  else {
                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                  }
                                  uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                  uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                  iVar7 = uVar21 + 7;
                                  if (iVar2 != 7) {
                                    iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,
                                                            uRam00e01134);
                                    if (iVar6 == 0) {
                                      if (iStack_fc < 0x20) {
                                        *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                      }
                                      else {
                                        *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                      }
                                    }
                                    else {
                                      *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                    }
                                    uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                    uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                    iVar7 = uVar21 + 8;
                                    if (iVar2 != 8) {
                                      iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,
                                                              uRam00e01134);
                                      if (iVar6 == 0) {
                                        if (iStack_fc < 0x20) {
                                          *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                        }
                                        else {
                                          *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                        }
                                      }
                                      else {
                                        *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                      }
                                      uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                      uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                      iVar7 = uVar21 + 9;
                                      if (iVar2 != 9) {
                                        iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,
                                                                uRam00e01134);
                                        if (iVar6 == 0) {
                                          if (iStack_fc < 0x20) {
                                            *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                          }
                                          else {
                                            *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                          }
                                        }
                                        else {
                                          *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                        }
                                        uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                        uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                        iVar7 = uVar21 + 10;
                                        if (iVar2 != 10) {
                                          iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,
                                                                  uRam00e01134);
                                          if (iVar6 == 0) {
                                            if (iStack_fc < 0x20) {
                                              *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                            }
                                            else {
                                              *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                            }
                                          }
                                          else {
                                            *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                          }
                                          uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10);
                                          uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                          iVar7 = uVar21 + 0xb;
                                          if (iVar2 != 0xb) {
                                            iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,uRam00e01130,
                                                                    uRam00e01134);
                                            if (iVar6 == 0) {
                                              if (iStack_fc < 0x20) {
                                                *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                              }
                                              else {
                                                *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                              }
                                            }
                                            else {
                                              *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                            }
                                            uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,uVar10)
                                            ;
                                            uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                            iVar7 = uVar21 + 0xc;
                                            if (iVar2 != 0xc) {
                                              iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,
                                                                      uRam00e01130,uRam00e01134);
                                              if (iVar6 == 0) {
                                                if (iStack_fc < 0x20) {
                                                  *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                                }
                                                else {
                                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                                }
                                              }
                                              else {
                                                *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                              }
                                              uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,
                                                                       uVar10);
                                              uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                              iVar7 = uVar21 + 0xd;
                                              if (iVar2 != 0xd) {
                                                iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,
                                                                        uRam00e01130,uRam00e01134);
                                                if (iVar6 == 0) {
                                                  if (iStack_fc < 0x20) {
                                                    *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                                  }
                                                  else {
                                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                                  }
                                                }
                                                else {
                                                  *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                                }
                                                uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,
                                                                         uVar10);
                                                uVar10 = (uintptr_t)((ulonglong)uVar28 >> 0x20);
                                                iVar7 = uVar21 + 0xe;
                                                if (iVar2 != 0xe) {
                                                  iVar6 = func_0x01884d54((intptr_t)uVar28,uVar10,
                                                                          uRam00e01130,uRam00e01134)
                                                  ;
                                                  if (iVar6 == 0) {
                                                    if (iStack_fc < 0x20) {
                                                      *(undefined2 *)(iVar7 * 2 + param_2) = 5;
                                                    }
                                                    else {
                                                      *(undefined2 *)(iVar7 * 2 + param_2) = 0;
                                                    }
                                                  }
                                                  else {
                                                    *(undefined2 *)(iVar7 * 2 + param_2) = 0x7c;
                                                  }
                                                  uVar28 = func_0x01884420(uVar5,uVar9,(intptr_t)uVar28,
                                                                           uVar10);
                                                  if (iVar2 == 0x10) {
                                                    iVar7 = func_0x01884d54((intptr_t)uVar28,
                                                                            (intptr_t)((ulonglong)uVar28
                                                                                 >> 0x20),
                                                                            uRam00e01130,
                                                                            uRam00e01134);
                                                    if (iVar7 == 0) {
                                                      iVar7 = (uVar21 + 0xf) * 2;
                                                      if (iStack_fc < 0x20) {
                                                        *(undefined2 *)(iVar7 + param_2) = 5;
                                                      }
                                                      else {
                                                        *(undefined2 *)(iVar7 + param_2) = 0;
                                                      }
                                                    }
                                                    else {
                                                      *(undefined2 *)((uVar21 + 0xf) * 2 + param_2)
                                                           = 0x7c;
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





static void auto_00e0041c(int param_1, int param_2, int param_3){
  int *piVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = iRam00e006dc + 0xe00436;
  func_0x009d3768(*(undefined4 *)(param_1 + 0xc),param_2,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x14));
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  func_0x009d3668(iVar8);
  iVar8 = *(int *)(iVar8 + 2);
  iVar9 = *(int *)(param_1 + 0xc);
  func_0x009d3668(iVar9);
  func_0x009d3768(iVar9,extraout_r1,param_3 * *(int *)(iVar9 + 2) + param_2 * iVar8 ^ uVar3,uVar4);
  func_0x009dee84(*(undefined4 *)(param_1 + 8),param_2 + -8,param_3 + -8,param_2 + 8,param_3 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  func_0x009d3668(iVar8);
  func_0x01884338(*(undefined4 *)(iVar8 + 2),5);
  if (extraout_r1_00 == 0) {
    iVar8 = *(int *)(param_1 + 0xc);
    iStack_34 = extraout_r1_00;
    iStack_30 = extraout_r1_00;
    iStack_2c = extraout_r1_00;
    func_0x009d3668(iVar8);
    iStack_34 = (*(uint *)(iVar8 + 2) & 0xf) + param_2 * 0x10 + 8;
    iStack_30 = *(int *)(param_1 + 0x44) + 2;
    iVar8 = *(int *)(param_1 + 0xc);
    func_0x009d3668(iVar8);
    iStack_2c = (*(uint *)(iVar8 + 2) & 0xf) + param_3 * 0x10 + 8;
    iVar8 = iStack_34 - *(int *)(param_1 + 0x38);
    iVar9 = iStack_2c - *(int *)(param_1 + 0x40);
    if (iVar8 * iVar8 + iVar9 * iVar9 < 0x65) {
      pcVar6 = *(code **)(iVar2 + iRam00e006e0);
    }
    else {
      piVar1 = *(int **)(param_1 + 200);
      pcVar5 = *(code **)(*piVar1 + 8);
      pcVar7 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
      pcVar6 = *(code **)(iVar2 + iRam00e006e0);
      if (pcVar7 == pcVar6) {
        uVar4 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e006e4);
      }
      else {
        uVar4 = (*pcVar7)();
      }
      (*pcVar5)(piVar1,uVar4,*(undefined4 *)(param_1 + 0xc),&iStack_34);
    }
  }
  else {
    pcVar6 = *(code **)(iVar2 + iRam00e006e0);
  }
  iVar8 = *(int *)(param_1 + 0xc);
  func_0x009d3668(iVar8);
  func_0x01884338(*(undefined4 *)(iVar8 + 2),5);
  if (extraout_r1_01 == 0) {
    iVar8 = *(int *)(param_1 + 0xc);
    iStack_34 = extraout_r1_01;
    iStack_30 = extraout_r1_01;
    iStack_2c = extraout_r1_01;
    func_0x009d3668(iVar8);
    iStack_34 = (*(uint *)(iVar8 + 2) & 0xf) + param_2 * 0x10 + 8;
    iStack_30 = *(int *)(param_1 + 0x44) + 2;
    iVar2 = *(int *)(param_1 + 0xc);
    func_0x009d3668(iVar2);
    iVar8 = *(int *)(param_1 + 0x38);
    iStack_2c = (*(uint *)(iVar2 + 2) & 0xf) + param_3 * 0x10 + 8;
    iVar2 = iStack_2c - *(int *)(param_1 + 0x40);
    if ((iStack_34 - iVar8) * (iStack_34 - iVar8) + iVar2 * iVar2 < 0x65) goto code_r0x00e004e0;
    piVar1 = *(int **)(param_1 + 0xcc);
    pcVar5 = *(code **)(*piVar1 + 8);
    pcVar7 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
    if (pcVar7 == pcVar6) {
      uVar4 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e006e4);
    }
    else {
      uVar4 = (*pcVar7)();
    }
    (*pcVar5)(piVar1,uVar4,*(undefined4 *)(param_1 + 0xc),&iStack_34);
  }
  iVar8 = *(int *)(param_1 + 0x38);
code_r0x00e004e0:
  iVar2 = (intptr_t)(((uintptr_t)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  if ((param_2 == iVar2 + (iVar8 + iVar2 * -0x10 >> 0x1f)) &&
     (iVar8 = *(int *)(param_1 + 0x40), iVar2 = (intptr_t)(((uintptr_t)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4,
     param_3 == iVar2 + (iVar8 + iVar2 * -0x10 >> 0x1f))) {
    piVar1 = (int *)func_0x00e03094(param_1,iRam00e006e8 + 0xe00664);
    pcVar7 = *(code **)(*piVar1 + 8);
    pcVar5 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
    if (pcVar5 == pcVar6) {
      uVar4 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e006e4);
    }
    else {
      uVar4 = (*pcVar5)();
    }
    iStack_30 = *(int *)(param_1 + 0x3c) + 4;
    iStack_34 = *(int *)(param_1 + 0x38);
    iStack_2c = *(int *)(param_1 + 0x40);
    (*pcVar7)(piVar1,uVar4,*(undefined4 *)(param_1 + 0xc));
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18),0x15);
  pcVar7 = *(code **)(*piVar1 + 0xc);
  pcVar5 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
  if (pcVar5 == pcVar6) {
    uVar4 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00e006e4);
  }
  else {
    uVar4 = (*pcVar5)();
  }
  (*pcVar7)(piVar1,uVar4,*(undefined4 *)(param_1 + 0xc),param_2 * 0x10,param_3 * 0x10);
  func_0x009dee54(*(undefined4 *)(param_1 + 8));
  return;
}





static void auto_00e013d8(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined4 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *extraout_r2;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 *extraout_r3;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  uint unaff_r9;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 uStack00000000;
  int aiStack_7ffffffc [536870902];
  
  uVar7 = uRam00e01ba4;
  uVar16 = uRam00e01ba0;
  iVar3 = iRam00e01700;
  iVar10 = iRam00e01700 + 0x7fffffd8;
  iVar17 = iRam00e01700 + 0x7fffffd8;
  iVar18 = iRam00e01700 + 0x7fffffd8;
  iVar1 = iRam00e01700 + 0x7fffffd8;
  iVar2 = iRam00e01700 + 0x7fffffd8;
  *(undefined4 *)(&param_12 + iRam00e01700) = param_3;
  uVar11 = *(int *)(&param_14 + iRam00e01708 + iRam00e01700) *
           *(int *)(&param_14 + iRam00e01704 + iRam00e01700) *
           *(int *)(&param_14 + iRam00e0170c + iRam00e01700);
  puVar9 = (undefined4 *)*param_2;
  puVar12 = (undefined4 *)param_2[1];
  uVar6 = (intptr_t)puVar12 - (intptr_t)puVar9 >> 3;
  if (uVar11 <= uVar6) {
    if (uVar11 < uVar6) {
      param_2[1] = (intptr_t)(puVar9 + uVar11 * 2);
    }
    goto code_r0x00e0142e;
  }
  uVar11 = uVar11 - uVar6;
  if (uVar11 == 0) goto code_r0x00e0142e;
  if (uVar11 <= (uintptr_t)(param_2[2] - (intptr_t)puVar12 >> 3)) {
    uVar6 = uVar11;
    do {
      uVar6 = uVar6 - 1;
      *puVar12 = uVar16;
      puVar12[1] = uVar7;
      puVar12 = puVar12 + 2;
    } while (uVar6 != 0);
    param_2[1] = uVar11 * 8 + param_2[1];
    goto code_r0x00e0142e;
  }
  if (uRam00e01bac - uVar6 < uVar11) {
    func_0x0187020c(iRam00e01bb0 + 0xe01b76);
    puVar9 = extraout_r2;
    puVar12 = extraout_r3;
code_r0x00e01b78:
    if (unaff_r9 != 0) {
      iVar21 = unaff_r9 << 3;
      goto code_r0x00e01afa;
    }
    iVar21 = 0;
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar20 = uVar11;
    if (uVar11 < uVar6) {
      uVar20 = uVar6;
    }
    unaff_r9 = uVar20 + uVar6;
    if ((uVar6 <= unaff_r9) && (unaff_r9 <= uRam00e01bac)) goto code_r0x00e01b78;
    iVar21 = -8;
code_r0x00e01afa:
    puVar4 = (undefined4 *)func_0x01843798(iVar21);
    puVar9 = (undefined4 *)*param_2;
    puVar12 = (undefined4 *)param_2[1];
  }
  if (puVar9 == puVar12) {
    puVar9 = puVar4;
  }
  else {
    puVar5 = puVar4;
    puVar8 = puVar9;
    do {
      uVar16 = puVar8[1];
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar8;
        puVar5[1] = uVar16;
      }
      puVar8 = puVar8 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar12 != puVar8);
    puVar9 = puVar4 + (((uintptr_t)((intptr_t)puVar12 - (intptr_t)(puVar9 + 2)) >> 3) + 1) * 2;
  }
  uVar7 = uRam00e01ba4;
  uVar16 = uRam00e01ba0;
  uVar6 = uVar11;
  puVar12 = puVar9;
  do {
    *puVar12 = uVar16;
    puVar12[1] = uVar7;
    puVar12 = puVar12 + 2;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (*param_2 != 0) {
    func_0x018414b4();
  }
  *param_2 = (intptr_t)puVar4;
  param_2[1] = (intptr_t)(puVar9 + uVar11 * 2);
  param_2[2] = (intptr_t)puVar4 + iVar21;
code_r0x00e0142e:
  uVar7 = uRam00e016bc;
  uVar16 = uRam00e016b8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x874);
  uVar13 = *(undefined4 *)(&param_14 + iRam00e01708 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = 1;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = uVar13;
  uVar13 = *(undefined4 *)(&param_14 + iRam00e0170c + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = uRam00e016b8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = uRam00e016bc;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar13;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = uRam00e016c0;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = uRam00e016c4;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = uRam00e016c0;
  *(undefined4 *)(&param_5 + iVar3) = uRam00e016c4;
  uVar14 = *(undefined4 *)(&param_12 + iVar3);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x58),param_1 + 0x88,uVar14,param_4);
  uVar19 = uRam00e016cc;
  uVar13 = uRam00e016c8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar17) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x874);
  uVar15 = *(undefined4 *)(&param_14 + iRam00e01708 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = 1;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = uVar15;
  uVar15 = *(undefined4 *)(&param_14 + iRam00e0170c + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = uVar16;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = uVar7;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar15;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = uRam00e016d0;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = uRam00e016d4;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = uRam00e016d0;
  *(undefined4 *)(&param_5 + iVar3) = uRam00e016d4;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x5c),param_1 + 0x94,uVar14,param_4);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar18) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x874);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) =
       *(undefined4 *)(&param_14 + iRam00e01708 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) =
       *(undefined4 *)(&param_14 + iRam00e01704 + iVar3);
  uVar16 = *(undefined4 *)(&param_14 + iRam00e0170c + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = uVar13;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = uVar19;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar16;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = uRam00e016d8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = uRam00e016dc;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = uVar13;
  *(undefined4 *)(&param_5 + iVar3) = uVar19;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x48),param_1 + 0x70,uVar14,param_4);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x874);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) =
       *(undefined4 *)(&param_14 + iRam00e01708 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) =
       *(undefined4 *)(&param_14 + iRam00e01704 + iVar3);
  uVar16 = *(undefined4 *)(&param_14 + iRam00e0170c + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = uVar13;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = uVar19;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar16;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = uRam00e016d8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = uRam00e016dc;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = uVar13;
  *(undefined4 *)(&param_5 + iVar3) = uVar19;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x4c),param_1 + 0x7c,uVar14,param_4);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar2) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x874);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) =
       *(undefined4 *)(&param_14 + iRam00e01708 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) =
       *(undefined4 *)(&param_14 + iRam00e01704 + iVar3);
  uVar16 = *(undefined4 *)(&param_14 + iRam00e0170c + iVar3);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = uRam00e016e0;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = uRam00e016e4;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar16;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = uRam00e016e8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = uRam00e016ec;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = uRam00e016e8;
  *(undefined4 *)(&param_5 + iVar3) = uRam00e016ec;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x50),param_1 + 100,uVar14,param_4);
  *(int *)(&param_13 + iVar3) =
       (intptr_t)(((uintptr_t)(*(int *)(param_1 + 0x38) >> 0x1f) >> 0x1e) + *(int *)(param_1 + 0x38)) >> 2;
  *(int *)(&param_14 + iVar3) =
       (intptr_t)(((uintptr_t)(*(int *)(param_1 + 0x40) >> 0x1f) >> 0x1e) + *(int *)(param_1 + 0x40)) >> 2;
  if (0 < *(int *)(&param_14 + iRam00e01704 + iVar3)) {
    uVar16 = func_0x01885094(*(undefined4 *)(&param_14 + iRam00e01704 + iVar3));
    *(undefined4 *)(&param_6 + iVar3) = uVar16;
    *(int *)(&param_9 + iVar3) = *(int *)(&param_14 + iRam00e01704 + iVar3) >> 1;
    puVar22 = (undefined8 *)(&param_24 + iVar3);
    iVar10 = 0;
    *(int *)(&param_10 + iVar3) = *(int *)(&param_14 + iRam00e01704 + iVar3) + -1;
    do {
      uVar16 = func_0x01885094(iVar10);
      uVar16 = func_0x01885140(uVar16,uRam00e01710);
      uVar16 = func_0x01885140(uVar16,uRam00e01714);
      uVar16 = func_0x018852d8(uVar16,*(undefined4 *)(&param_6 + iVar3));
      func_0x01885140(uVar16,uRam00e01718);
      func_0x01884718();
      func_0x00642568();
      func_0x01884e50();
      uVar23 = func_0x01884718();
      uVar16 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
      uVar23 = func_0x01884420((intptr_t)uVar23,uVar16,(intptr_t)uVar23,uVar16);
      if (*(int *)(&param_9 + iVar3) < iVar10) {
        uVar24 = func_0x018846f0(*(int *)(&param_10 + iVar3) - iVar10);
      }
      else {
        uVar24 = func_0x018846f0(iVar10);
      }
      uVar16 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
      iVar17 = func_0x01884d18((intptr_t)uVar24,uVar16,uRam00e016f0,uRam00e016f4);
      if (iVar17 == 0) {
        *puVar22 = uVar23;
      }
      else {
        uVar24 = func_0x0188441c(uRam00e016f0,uRam00e016f4,(intptr_t)uVar24,uVar16);
        uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
        uVar16 = (uintptr_t)uVar24;
        uVar24 = func_0x018847cc(uVar16,uVar7,uVar16,uVar7);
        uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uVar16,uVar7);
        uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e016f8,
                                 uRam00e016fc);
        uVar23 = func_0x0188441c((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar24,
                                 (intptr_t)((ulonglong)uVar24 >> 0x20));
        *puVar22 = uVar23;
      }
      iVar10 = iVar10 + 1;
      puVar22 = puVar22 + 1;
    } while (iVar10 != *(int *)(&param_14 + iRam00e01704 + iVar3));
  }
  if (0 < *(int *)(&param_14 + iRam00e01a40 + iVar3)) {
    *(int *)(&param_21 + iVar3) = *(int *)(&param_12 + iVar3) - *(int *)(&param_13 + iVar3);
    iVar10 = *(int *)(&param_14 + iRam00e01a40 + iVar3);
    *(undefined1 **)(&param_20 + iVar3) = &param_24 + iVar3;
    *(int *)(&param_22 + iVar3) =
         iVar10 + (*(int *)(&param_12 + iVar3) - *(int *)(&param_13 + iVar3));
    iVar10 = *(int *)(&param_14 + iRam00e01a44 + iVar3);
    *(undefined4 *)(&param_18 + iVar3) = 0;
    iVar17 = *(int *)((intptr_t)register0x00000054 + iVar3 + 0x874);
    *(undefined1 **)(&param_15 + iVar3) = &param_24 + iVar3 + iVar10 * 8;
    iVar17 = iVar17 - *(int *)(&param_14 + iVar3);
    *(int *)(&param_23 + iVar3) = iVar17;
    *(int *)(&param_19 + iVar3) = *(int *)(&param_14 + iRam00e01a48 + iVar3) + iVar17;
    do {
      if (0 < *(int *)(&param_14 + iRam00e01a48 + iVar3)) {
        *(int *)(&param_16 + iVar3) = *(int *)(&param_21 + iVar3) * *(int *)(&param_21 + iVar3);
        *(undefined4 *)(&param_17 + iVar3) = *(undefined4 *)(&param_23 + iVar3);
        do {
          if (0 < *(int *)(&param_14 + iRam00e01a44 + iVar3)) {
            *(int *)(&param_13 + iVar3) = *(int *)(&param_14 + iRam00e01a44 + iVar3) + -3;
            *(int *)(&param_14 + iVar3) = *(int *)(&param_17 + iVar3) * *(int *)(&param_17 + iVar3);
            puVar9 = *(undefined4 **)(&param_20 + iVar3);
            *(int *)(&param_12 + iVar3) = *(int *)(&param_18 + iVar3) * 8 - (intptr_t)puVar9;
            iVar10 = 0;
            do {
              uVar16 = puVar9[1];
              *(undefined4 *)(&param_6 + iVar3) = *puVar9;
              *(undefined4 *)(&param_7 + iVar3) = uVar16;
              iVar17 = *(int *)(&param_12 + iVar3) + (intptr_t)puVar9;
              *(int *)(&param_9 + iVar3) = iVar17;
              puVar12 = (undefined4 *)(*(int *)(param_1 + 0x70) + iVar17);
              uVar23 = func_0x018847cc(*puVar12,puVar12[1],uRam00e01a00,uRam00e01a04);
              iVar18 = *(int *)(param_1 + 0x7c);
              *(int *)(&param_10 + iVar3) = (intptr_t)uVar23;
              *(int *)(&param_11 + iVar3) = (intptr_t)((ulonglong)uVar23 >> 0x20);
              puVar12 = (undefined4 *)(iVar18 + iVar17);
              uVar13 = *puVar12;
              uVar19 = puVar12[1];
              puVar12 = (undefined4 *)(*(int *)(param_1 + 100) + iVar17);
              uVar23 = func_0x01884a38(*puVar12,puVar12[1],uRam00e01a08,uRam00e01a0c);
              uVar23 = func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e01a10,
                                       uRam00e01a14);
              uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00e01a18,
                                       uRam00e01a1c);
              uVar7 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
              uVar16 = (uintptr_t)uVar23;
              iVar17 = func_0x01884d18(uVar16,uVar7,uRam00e01a20,uRam00e01a24);
              if (iVar17 == 0) {
                uVar23 = func_0x018847cc(uVar13,uVar19,uRam00e01a00,uRam00e01a04);
                iVar17 = func_0x01884d54(uVar16,uVar7,uRam00e01a10,uRam00e01a14);
                if (iVar17 == 0) {
                  uVar13 = *(undefined4 *)(&param_10 + iVar3);
                  uVar19 = *(undefined4 *)(&param_11 + iVar3);
                  uVar23 = func_0x0188441c((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uVar13,
                                           uVar19);
                  uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uVar16,uVar7
                                          );
                  uVar23 = func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uVar13,
                                           uVar19);
                }
              }
              else {
                uVar23 = CONCAT44(*(undefined4 *)(&param_11 + iVar3),
                                  *(undefined4 *)(&param_10 + iVar3));
              }
              uVar23 = func_0x0188441c((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),
                                       *(undefined4 *)(&param_6 + iVar3),
                                       *(undefined4 *)(&param_7 + iVar3));
              if (*(int *)(&param_13 + iVar3) <= iVar10) {
                func_0x01885094((iVar10 - *(int *)(&param_14 + iRam00e01ba8 + iVar3)) + 4);
                uVar24 = func_0x01884718();
                uVar24 = func_0x01884a38((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e01b88,
                                         uRam00e01b8c);
                uVar16 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                uVar25 = func_0x0188441c(uRam00e01b90,uRam00e01b94,(intptr_t)uVar24,uVar16);
                uVar23 = func_0x018847cc((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),(intptr_t)uVar23,
                                         (intptr_t)((ulonglong)uVar23 >> 0x20));
                uVar24 = func_0x018847cc((intptr_t)uVar24,uVar16,uRam00e01b98,uRam00e01b9c);
                uVar23 = func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar24,
                                         (intptr_t)((ulonglong)uVar24 >> 0x20));
              }
              uVar24 = func_0x018846f0(iVar10);
              uVar16 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
              iVar17 = func_0x01884d18((intptr_t)uVar24,uVar16,uRam00e01a20,uRam00e01a24);
              if (iVar17 != 0) {
                uVar24 = func_0x0188441c(uRam00e01a20,uRam00e01a24,(intptr_t)uVar24,uVar16);
                uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),uRam00e01a28,
                                         uRam00e01a2c);
                uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                uVar16 = (uintptr_t)uVar24;
                iVar17 = func_0x01884d18(uVar16,uVar7,uRam00e01a20,uRam00e01a24);
                uVar24 = CONCAT44(uRam00e01a3c,uRam00e01a38);
                if (iVar17 == 0) {
                  iVar17 = func_0x01884d54(uVar16,uVar7,uRam00e01a10,uRam00e01a14);
                  uVar24 = CONCAT44(uRam00e01a34,uRam00e01a30);
                  if (iVar17 == 0) {
                    uVar24 = func_0x0188441c(uRam00e01a10,uRam00e01a14,uVar16,uVar7);
                    *(int *)(&param_6 + iVar3) = (intptr_t)uVar24;
                    *(int *)(&param_7 + iVar3) = (intptr_t)((ulonglong)uVar24 >> 0x20);
                    uVar24 = func_0x018847cc(uVar16,uVar7,uRam00e01a30,uRam00e01a34);
                  }
                  else {
                    *(undefined4 *)(&param_6 + iVar3) = uRam00e01a20;
                    *(undefined4 *)(&param_7 + iVar3) = uRam00e01a24;
                  }
                }
                else {
                  *(undefined4 *)(&param_6 + iVar3) = uRam00e01a10;
                  *(undefined4 *)(&param_7 + iVar3) = uRam00e01a14;
                }
                uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),
                                         *(undefined4 *)(&param_6 + iVar3),
                                         *(undefined4 *)(&param_7 + iVar3));
                uVar23 = func_0x01884420((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),(intptr_t)uVar24,
                                         (intptr_t)((ulonglong)uVar24 >> 0x20));
              }
              uVar24 = CONCAT44(uRam00e01a14,uRam00e01a10);
              iVar18 = iVar10 * 2 -
                       ((intptr_t)(((uintptr_t)(*(int *)(param_1 + 0x44) >> 0x1f) >> 0x1e) +
                             *(int *)(param_1 + 0x44)) >> 2);
              iVar17 = iVar18 * iVar18 + *(int *)(&param_16 + iVar3) + *(int *)(&param_14 + iVar3);
              if (iVar17 < 400) {
                if (0 < iVar18) {
code_r0x00e017dc:
                  uVar24 = CONCAT44(uRam00e019fc,uRam00e019f8);
                }
              }
              else {
                uVar24 = uVar23;
                if ((iVar17 < 0x271) && (iVar18 + 4U < 9)) goto code_r0x00e017dc;
              }
              *(undefined8 *)(*(int *)(&param_9 + iVar3) + *param_2) = uVar24;
              iVar10 = iVar10 + 1;
              puVar9 = puVar9 + 2;
            } while (puVar9 != *(undefined4 **)(&param_15 + iVar3));
            *(int *)(&param_18 + iVar3) =
                 *(int *)(&param_18 + iVar3) + *(int *)(&param_14 + iRam00e01a44 + iVar3);
          }
          iVar10 = *(int *)(&param_17 + iVar3);
          *(int *)(&param_17 + iVar3) = iVar10 + 1;
        } while (iVar10 + 1 != *(int *)(&param_19 + iVar3));
      }
      iVar10 = *(int *)(&param_21 + iVar3);
      *(int *)(&param_21 + iVar3) = iVar10 + 1;
    } while (iVar10 + 1 != *(int *)(&param_22 + iVar3));
  }
  return;
}



