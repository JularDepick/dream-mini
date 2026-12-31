/* class: ChunkGenAirIsland */
#include "gen/game/ChunkGenAirIsland.h"
#include "gen/th_abi.h"
#include <cstring>
#include <new>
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
static void auto_00dfe86c(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d3768(...);
extern "C" int func_0x009dee54(...);
extern "C" int func_0x009dee84(...);
static uintptr_t iRam00dfe938 = 0;
static uintptr_t iRam00dfe93c = 0;
static uintptr_t extraout_r1 = 0;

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
static void auto_00dff300(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00dff678 = 0;
static uintptr_t iRam00dff67c = 0;
static uintptr_t iRam00dff680 = 0;
static uintptr_t iRam00dff684 = 0;
static uintptr_t iRam00dff9f0 = 0;
static uintptr_t iRam00dff9f4 = 0;
static uintptr_t iRam00dff9f8 = 0;
static uintptr_t iRam00dffa00 = 0;
static uintptr_t uRam00dff630 = 0;
static uintptr_t uRam00dff634 = 0;
static uintptr_t uRam00dff638 = 0;
static uintptr_t uRam00dff63c = 0;
static uintptr_t uRam00dff640 = 0;
static uintptr_t uRam00dff644 = 0;
static uintptr_t uRam00dff648 = 0;
static uintptr_t uRam00dff64c = 0;
static uintptr_t uRam00dff650 = 0;
static uintptr_t uRam00dff654 = 0;
static uintptr_t uRam00dff658 = 0;
static uintptr_t uRam00dff65c = 0;
static uintptr_t uRam00dff660 = 0;
static uintptr_t uRam00dff664 = 0;
static uintptr_t uRam00dff668 = 0;
static uintptr_t uRam00dff66c = 0;
static uintptr_t uRam00dff670 = 0;
static uintptr_t uRam00dff674 = 0;
static uintptr_t uRam00dff688 = 0;
static uintptr_t uRam00dff68c = 0;
static uintptr_t uRam00dff690 = 0;
static uintptr_t uRam00dff9a8 = 0;
static uintptr_t uRam00dff9ac = 0;
static uintptr_t uRam00dff9b0 = 0;
static uintptr_t uRam00dff9b4 = 0;
static uintptr_t uRam00dff9b8 = 0;
static uintptr_t uRam00dff9bc = 0;
static uintptr_t uRam00dff9c0 = 0;
static uintptr_t uRam00dff9c4 = 0;
static uintptr_t uRam00dff9c8 = 0;
static uintptr_t uRam00dff9cc = 0;
static uintptr_t uRam00dff9d0 = 0;
static uintptr_t uRam00dff9d4 = 0;
static uintptr_t uRam00dff9d8 = 0;
static uintptr_t uRam00dff9dc = 0;
static uintptr_t uRam00dff9e0 = 0;
static uintptr_t uRam00dff9e4 = 0;
static uintptr_t uRam00dff9e8 = 0;
static uintptr_t uRam00dff9ec = 0;
static uintptr_t uRam00dff9fc = 0;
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
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfeac8(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x009d36f0(...);
extern "C" int func_0x00e130c8(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884da0(...);
static uintptr_t uRam00dfec18 = 0;
static uintptr_t uRam00dfec1c = 0;
static uintptr_t uRam00dfec20 = 0;
static uintptr_t uRam00dfec24 = 0;
static uintptr_t uRam00dfec28 = 0;
static uintptr_t uRam00dfec2c = 0;
static uintptr_t uRam00dfec30 = 0;
static uintptr_t uRam00dfec34 = 0;
static uintptr_t uRam00dfec38 = 0;
static uintptr_t uRam00dfec3c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfec40(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int *param_6 = 0);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884d54(...);
static uintptr_t uRam00dfee58 = 0;
static uintptr_t uRam00dfee5c = 0;
static uintptr_t uRam00dfee60 = 0;
static uintptr_t uRam00dfee64 = 0;
static uintptr_t uRam00dff1d0 = 0;
static uintptr_t uRam00dff1d4 = 0;
static uintptr_t uRam00dff1d8 = 0;
static uintptr_t uRam00dff1dc = 0;

ChunkGenAirIsland::ChunkGenAirIsland()
{
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

ChunkGenAirIsland::~ChunkGenAirIsland()
{
}

void ChunkGenAirIsland::initEcosysData(int arg0, int arg1)
{
  auto_00dfe86c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- createChunkData @ 0x00dffa40
void ChunkGenAirIsland::createChunkData(unsigned short*& arg1, unsigned char*& arg2, unsigned char*&, int arg4, int arg5)
{
  /* 原库先申请 0x10000 字节的方块表, 生成地形并按生态系替换方块; 再申请 0x100 字节的
     附加表整体填 0x16, 最后把两张表分别写回前两个输出引用. 第三个引用原库未写. */
  unsigned short *const blocks = (unsigned short *)::operator new[](0x10000);
  generateTerrain(blocks, arg4, arg5);
  replaceEcosysBlocks(arg4, arg5, blocks);
  unsigned char *const extra = (unsigned char *)::operator new[](0x100);
  ::memset(extra, 0x16, 0x100);
  arg1 = blocks;
  arg2 = extra;
}

// ---- generateTerrain @ 00dffa08 ----
void ChunkGenAirIsland::generateTerrain(unsigned short *arg1, int arg2, int arg3)
{
  // 原库按 5x17x5 立方体 (区块坐标 <<2) 初始化 +0xa8 的噪声缓存, 再把它采样进区块数据.
  initNoiseCache(*reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(thAt<0xa8, void>(this)),
                 arg2 << 2, 0, arg3 << 2, 5, 0x11, 5);
  noise2ChunkData(arg1, 5, 0x11, 5,
                  *reinterpret_cast<_cg_tmpl_std_vector_double_std_allocator_double *>(thAt<0xa8, void>(this)));
  return;
}

void ChunkGenAirIsland::initNoiseCache(_cg_tmpl_std_vector_double_std_allocator_double& arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
  auto_00dff300((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)), (undefined1)((uintptr_t)(arg5)), (undefined1)((uintptr_t)(arg6)));
}

void ChunkGenAirIsland::noise2ChunkData(unsigned short* arg0, int arg1, int arg2, int arg3, _cg_tmpl_std_vector_double_std_allocator_double& arg4)
{
  auto_00dfec40((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4));
}

void ChunkGenAirIsland::replaceEcosysBlocks(int arg0, int arg1, unsigned short* arg2)
{
  auto_00dfeac8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

static_assert(sizeof(ChunkGenAirIsland_layout32) == 172, "sizeof mismatch for ChunkGenAirIsland");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ChunkGenAirIsland_layout32, _pad_00a0) == 160, "offset mismatch");


static void auto_00dfec40(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int *param_6){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_ac;
  int iStack_7c;
  int iStack_78;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  iVar11 = param_4 + -1;
  param_3 = param_3 + -1;
  iVar12 = param_5 + -1;
  iVar2 = func_0x0188434c(0x10,param_3);
  iVar3 = func_0x0188434c(0x10,iVar12);
  iVar4 = func_0x0188434c(0x80,iVar11);
  if (0 < param_3) {
    iStack_50 = param_5;
    uStack_ac = 0;
    iStack_54 = 0;
    iStack_78 = 1;
    do {
      if (0 < iVar12) {
        iStack_68 = param_4 * iStack_54 * 8;
        iStack_60 = param_4 * iStack_50 * 8;
        iStack_7c = 1;
        iStack_dc = iVar3;
        do {
          if (0 < iVar11) {
            iStack_64 = iStack_68 + ((iStack_54 + 1) * param_4 - param_4 * iStack_54) * 8;
            iStack_5c = iStack_60 + ((iStack_50 + 1) * param_4 - param_4 * iStack_50) * 8;
            iStack_58 = iStack_60;
            iStack_4c = iStack_68;
            iStack_6c = 0;
            iStack_b4 = iVar4;
            do {
              iVar16 = *param_6;
              puVar13 = (undefined8 *)(iVar16 + iStack_4c);
              uVar24 = *puVar13;
              puVar14 = (undefined8 *)(iVar16 + iStack_64);
              uVar6 = *(undefined4 *)puVar14;
              uVar9 = *(undefined4 *)((intptr_t)puVar14 + 4);
              uVar22 = *puVar14;
              puVar14 = (undefined8 *)(iVar16 + iStack_58);
              uVar5 = *(undefined4 *)puVar14;
              uVar7 = *(undefined4 *)((intptr_t)puVar14 + 4);
              uVar25 = *puVar14;
              puVar14 = (undefined8 *)(iVar16 + iStack_5c);
              uVar8 = *(undefined4 *)puVar14;
              uVar10 = *(undefined4 *)((intptr_t)puVar14 + 4);
              uVar23 = *puVar14;
              iStack_4c = iStack_4c + 8;
              iStack_6c = iStack_6c + 1;
              uVar18 = func_0x0188441c(*(undefined4 *)(iVar16 + iStack_4c),
                                       ((undefined4 *)(iVar16 + iStack_4c))[1],
                                       *(undefined4 *)puVar13,*(undefined4 *)((intptr_t)puVar13 + 4));
              uVar18 = func_0x018847cc((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),uRam00dfee58,
                                       uRam00dfee5c);
              iStack_64 = iStack_64 + 8;
              uVar19 = func_0x0188441c(*(undefined4 *)(iVar16 + iStack_64),
                                       ((undefined4 *)(iVar16 + iStack_64))[1],uVar6,uVar9);
              uVar19 = func_0x018847cc((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00dfee58,
                                       uRam00dfee5c);
              iStack_58 = iStack_58 + 8;
              uVar20 = func_0x0188441c(*(undefined4 *)(iVar16 + iStack_58),
                                       ((undefined4 *)(iVar16 + iStack_58))[1],uVar5,uVar7);
              uVar20 = func_0x018847cc((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00dfee58,
                                       uRam00dfee5c);
              iStack_5c = iStack_5c + 8;
              uVar21 = func_0x0188441c(*(undefined4 *)(iVar16 + iStack_5c),
                                       ((undefined4 *)(iVar16 + iStack_5c))[1],uVar8,uVar10);
              uVar21 = func_0x018847cc((intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20),uRam00dfee58,
                                       uRam00dfee5c);
              iStack_b8 = iStack_b4 - iVar4;
              if (0 < iVar4) {
                do {
                  uStack_bc = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                  uStack_c0 = (uintptr_t)uVar23;
                  uStack_cc = (uintptr_t)((ulonglong)uVar25 >> 0x20);
                  uStack_d0 = (uintptr_t)uVar25;
                  uStack_c4 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
                  uStack_c8 = (uintptr_t)uVar22;
                  uStack_d4 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                  uStack_d8 = (uintptr_t)uVar24;
                  uVar22 = func_0x0188441c(uStack_c8,uStack_c4,uStack_d8,uStack_d4);
                  uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00dfee60
                                           ,uRam00dfee64);
                  uVar23 = func_0x0188441c(uStack_c0,uStack_bc,uStack_d0,uStack_cc);
                  uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00dfee60
                                           ,uRam00dfee64);
                  if (0 < iVar3) {
                    iStack_fc = iStack_dc - iVar3;
                    do {
                      uStack_f4 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
                      uStack_f8 = (uintptr_t)uVar25;
                      uStack_104 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                      uStack_108 = (uintptr_t)uVar24;
                      uVar17 = iStack_fc << 4 | uStack_ac | iStack_b8 << 8;
                      uVar24 = func_0x0188441c(uStack_f8,uStack_f4,uStack_108,uStack_104);
                      uVar24 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),
                                               uRam00dff1d8,uRam00dff1dc);
                      uVar6 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                      uVar5 = (uintptr_t)uVar24;
                      if (0 < iVar2) {
                        iVar16 = func_0x01884d54(uStack_108,uStack_104,uRam00dff1d0,uRam00dff1d4);
                        if (iVar16 == 0) {
                          *(undefined2 *)(uVar17 * 2 + param_2) = 0x68;
                        }
                        else {
                          *(undefined2 *)(uVar17 * 2 + param_2) = 0;
                        }
                        uVar24 = func_0x01884420(uVar5,uVar6,uStack_108,uStack_104);
                        uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                        if (iVar2 != 1) {
                          iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,uRam00dff1d4);
                          iVar15 = (uVar17 + 1) * 2;
                          if (iVar16 == 0) {
                            *(undefined2 *)(iVar15 + param_2) = 0x68;
                          }
                          else {
                            *(undefined2 *)(iVar15 + param_2) = 0;
                          }
                          uVar24 = func_0x01884420((intptr_t)uVar24,uVar7,uVar5,uVar6);
                          uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                          if (iVar2 != 2) {
                            iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,uRam00dff1d4);
                            iVar15 = (uVar17 + 2) * 2;
                            if (iVar16 == 0) {
                              *(undefined2 *)(iVar15 + param_2) = 0x68;
                            }
                            else {
                              *(undefined2 *)(iVar15 + param_2) = 0;
                            }
                            uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                            uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                            if (iVar2 != 3) {
                              iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,uRam00dff1d4);
                              iVar15 = (uVar17 + 3) * 2;
                              if (iVar16 == 0) {
                                *(undefined2 *)(iVar15 + param_2) = 0x68;
                              }
                              else {
                                *(undefined2 *)(iVar15 + param_2) = 0;
                              }
                              uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                              uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                              if (iVar2 != 4) {
                                iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,uRam00dff1d4
                                                        );
                                iVar15 = (uVar17 + 4) * 2;
                                if (iVar16 == 0) {
                                  *(undefined2 *)(iVar15 + param_2) = 0x68;
                                }
                                else {
                                  *(undefined2 *)(iVar15 + param_2) = 0;
                                }
                                uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                                uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                if (iVar2 != 5) {
                                  iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,
                                                           uRam00dff1d4);
                                  iVar15 = (uVar17 + 5) * 2;
                                  if (iVar16 == 0) {
                                    *(undefined2 *)(iVar15 + param_2) = 0x68;
                                  }
                                  else {
                                    *(undefined2 *)(iVar15 + param_2) = 0;
                                  }
                                  uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                                  uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                  if (iVar2 != 6) {
                                    iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,
                                                             uRam00dff1d4);
                                    iVar15 = (uVar17 + 6) * 2;
                                    if (iVar16 == 0) {
                                      *(undefined2 *)(iVar15 + param_2) = 0x68;
                                    }
                                    else {
                                      *(undefined2 *)(iVar15 + param_2) = 0;
                                    }
                                    uVar24 = func_0x01884420((intptr_t)uVar24,uVar7,uVar5,uVar6);
                                    uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                    if (iVar2 != 7) {
                                      iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,
                                                               uRam00dff1d4);
                                      iVar15 = (uVar17 + 7) * 2;
                                      if (iVar16 == 0) {
                                        *(undefined2 *)(iVar15 + param_2) = 0x68;
                                      }
                                      else {
                                        *(undefined2 *)(iVar15 + param_2) = 0;
                                      }
                                      uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                                      uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                      if (iVar2 != 8) {
                                        iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,
                                                                 uRam00dff1d4);
                                        iVar15 = (uVar17 + 8) * 2;
                                        if (iVar16 == 0) {
                                          *(undefined2 *)(iVar15 + param_2) = 0x68;
                                        }
                                        else {
                                          *(undefined2 *)(iVar15 + param_2) = 0;
                                        }
                                        uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                                        uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                        if (iVar2 != 9) {
                                          iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,
                                                                   uRam00dff1d4);
                                          iVar15 = (uVar17 + 9) * 2;
                                          if (iVar16 == 0) {
                                            *(undefined2 *)(iVar15 + param_2) = 0x68;
                                          }
                                          else {
                                            *(undefined2 *)(iVar15 + param_2) = 0;
                                          }
                                          uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                                          uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                          if (iVar2 != 10) {
                                            iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,uRam00dff1d0,
                                                                     uRam00dff1d4);
                                            iVar15 = (uVar17 + 10) * 2;
                                            if (iVar16 == 0) {
                                              *(undefined2 *)(iVar15 + param_2) = 0x68;
                                            }
                                            else {
                                              *(undefined2 *)(iVar15 + param_2) = 0;
                                            }
                                            uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7);
                                            uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                            if (iVar2 != 0xb) {
                                              iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,
                                                                       uRam00dff1d0,uRam00dff1d4);
                                              iVar15 = (uVar17 + 0xb) * 2;
                                              if (iVar16 == 0) {
                                                *(undefined2 *)(iVar15 + param_2) = 0x68;
                                              }
                                              else {
                                                *(undefined2 *)(iVar15 + param_2) = 0;
                                              }
                                              uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,uVar7
                                                                      );
                                              uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                              if (iVar2 != 0xc) {
                                                iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,
                                                                         uRam00dff1d0,uRam00dff1d4);
                                                iVar15 = (uVar17 + 0xc) * 2;
                                                if (iVar16 == 0) {
                                                  *(undefined2 *)(iVar15 + param_2) = 0x68;
                                                }
                                                else {
                                                  *(undefined2 *)(iVar15 + param_2) = 0;
                                                }
                                                uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,
                                                                         uVar7);
                                                uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                                if (iVar2 != 0xd) {
                                                  iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,
                                                                           uRam00dff1d0,uRam00dff1d4
                                                                          );
                                                  iVar15 = (uVar17 + 0xd) * 2;
                                                  if (iVar16 == 0) {
                                                    *(undefined2 *)(iVar15 + param_2) = 0x68;
                                                  }
                                                  else {
                                                    *(undefined2 *)(iVar15 + param_2) = 0;
                                                  }
                                                  uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24,
                                                                           uVar7);
                                                  uVar7 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
                                                  if (iVar2 != 0xe) {
                                                    iVar16 = func_0x01884d54((intptr_t)uVar24,uVar7,
                                                                             uRam00dff1d0,
                                                                             uRam00dff1d4);
                                                    iVar15 = (uVar17 + 0xe) * 2;
                                                    if (iVar16 == 0) {
                                                      *(undefined2 *)(iVar15 + param_2) = 0x68;
                                                    }
                                                    else {
                                                      *(undefined2 *)(iVar15 + param_2) = 0;
                                                    }
                                                    uVar24 = func_0x01884420(uVar5,uVar6,(intptr_t)uVar24
                                                                             ,uVar7);
                                                    if (iVar2 == 0x10) {
                                                      iVar16 = func_0x01884d54((intptr_t)uVar24,
                                                                               (intptr_t)((ulonglong)
                                                                                     uVar24 >> 0x20)
                                                                               ,uRam00dff1d0,
                                                                               uRam00dff1d4);
                                                      iVar15 = (uVar17 + 0xf) * 2;
                                                      if (iVar16 == 0) {
                                                        *(undefined2 *)(iVar15 + param_2) = 0x68;
                                                      }
                                                      else {
                                                        *(undefined2 *)(iVar15 + param_2) = 0;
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
                      uVar24 = func_0x01884420(uStack_108,uStack_104,(intptr_t)uVar22,
                                               (intptr_t)((ulonglong)uVar22 >> 0x20));
                      uVar25 = func_0x01884420(uStack_f8,uStack_f4,(intptr_t)uVar23,
                                               (intptr_t)((ulonglong)uVar23 >> 0x20));
                      iStack_fc = iStack_fc + 1;
                    } while (iStack_dc != iStack_fc);
                  }
                  uVar24 = func_0x01884420(uStack_d8,uStack_d4,(intptr_t)uVar18,
                                           (intptr_t)((ulonglong)uVar18 >> 0x20));
                  uVar22 = func_0x01884420(uStack_c8,uStack_c4,(intptr_t)uVar19,
                                           (intptr_t)((ulonglong)uVar19 >> 0x20));
                  uVar25 = func_0x01884420(uStack_d0,uStack_cc,(intptr_t)uVar20,
                                           (intptr_t)((ulonglong)uVar20 >> 0x20));
                  uVar23 = func_0x01884420(uStack_c0,uStack_bc,(intptr_t)uVar21,
                                           (intptr_t)((ulonglong)uVar21 >> 0x20));
                  iStack_b8 = iStack_b8 + 1;
                } while (iStack_b4 != iStack_b8);
              }
              iStack_b4 = iStack_b4 + iVar4;
            } while (iStack_6c != iVar11);
          }
          iStack_68 = iStack_68 + param_4 * 8;
          iStack_60 = iStack_60 + param_4 * 8;
          iStack_dc = iStack_dc + iVar3;
          bVar1 = iStack_7c < iVar12;
          iStack_7c = iStack_7c + 1;
        } while (bVar1);
      }
      iStack_54 = iStack_54 + param_5;
      iStack_50 = iStack_50 + param_5;
      uStack_ac = uStack_ac + iVar2;
      bVar1 = iStack_78 < param_3;
      iStack_78 = iStack_78 + 1;
    } while (bVar1);
  }
  return;
}





static void auto_00dfeac8(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_30;
  int iStack_2c;
  
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x44),param_1 + 0x90,param_2 << 4,0x6d,param_3 << 4,0x10
                  ,1,0x10,uRam00dfec18,uRam00dfec1c,uRam00dfec20,uRam00dfec24,uRam00dfec18,
                  uRam00dfec1c);
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x50),param_1 + 0x9c,param_2 << 4,param_3 << 4,0,0x10,
                  0x10,1,uRam00dfec28,uRam00dfec2c,uRam00dfec28,uRam00dfec2c,uRam00dfec28,
                  uRam00dfec2c);
  iStack_2c = 0;
  do {
    iVar3 = iStack_2c << 3;
    uStack_30 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x9c) + iVar3);
      uVar10 = func_0x01884a38(*puVar4,puVar4[1],uRam00dfec30,uRam00dfec34);
      uVar10 = func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),uRam00dfec30,
                               uRam00dfec34);
      uVar11 = func_0x009d36f0(*(undefined4 *)(param_1 + 0xc));
      uVar11 = func_0x018847cc((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20),uRam00dfec38,
                               uRam00dfec3c);
      func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                      (intptr_t)((ulonglong)uVar11 >> 0x20));
      iVar1 = func_0x01884da0();
      iVar2 = 0x7f;
      sVar8 = 0x65;
      iVar7 = -1;
      do {
        while( true ) {
          psVar5 = (short *)(param_4 + (iVar2 << 8 | uStack_30 | iStack_2c << 4) * 2);
          if (*psVar5 != 0) break;
          iVar7 = -1;
          bVar9 = iVar2 == 0;
          iVar2 = iVar2 + -1;
          if (bVar9) goto code_r0x00dfebcc;
        }
        if (*psVar5 == 0x68) {
          if (iVar7 == -1) {
            if (iVar1 < 1) {
              sVar6 = 0;
              sVar8 = 100;
            }
            else {
              sVar6 = 100;
              sVar8 = 0x65;
            }
            *psVar5 = sVar6;
            iVar7 = iVar1;
          }
          else if (0 < iVar7) {
            *psVar5 = sVar8;
            iVar7 = iVar7 + -1;
          }
        }
        bVar9 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar9);
code_r0x00dfebcc:
      iVar3 = iVar3 + 0x80;
      uStack_30 = uStack_30 + 1;
    } while (uStack_30 != 0x10);
    iStack_2c = iStack_2c + 1;
    if (iStack_2c == 0x10) {
      return;
    }
  } while( true );
}





static void auto_00dff300(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *extraout_r2;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *extraout_r3;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint unaff_r9;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 uStack00000000;
  undefined4 auStack_7ffffffc [536870902];
  
  uVar9 = uRam00dff9bc;
  uVar16 = uRam00dff9b8;
  iVar4 = iRam00dff678;
  iVar20 = iRam00dff678 + 0x7fffffd8;
  iVar5 = iRam00dff678 + 0x7fffffd8;
  iVar1 = iRam00dff678 + 0x7fffffd8;
  iVar2 = iRam00dff678 + 0x7fffffd8;
  iVar3 = iRam00dff678 + 0x7fffffd8;
  uVar12 = *(int *)(&param_8 + iRam00dff680 + iRam00dff678) *
           *(int *)(&param_8 + iRam00dff67c + iRam00dff678) *
           *(int *)(&param_8 + iRam00dff684 + iRam00dff678);
  puVar11 = (undefined4 *)*param_2;
  puVar13 = (undefined4 *)param_2[1];
  uVar8 = (intptr_t)puVar13 - (intptr_t)puVar11 >> 3;
  if (uVar12 <= uVar8) {
    if (uVar12 < uVar8) {
      param_2[1] = (intptr_t)(puVar11 + uVar12 * 2);
    }
    goto code_r0x00dff356;
  }
  uVar12 = uVar12 - uVar8;
  if (uVar12 == 0) goto code_r0x00dff356;
  if (uVar12 <= (uintptr_t)(param_2[2] - (intptr_t)puVar13 >> 3)) {
    uVar8 = uVar12;
    do {
      uVar8 = uVar8 - 1;
      *puVar13 = uVar16;
      puVar13[1] = uVar9;
      puVar13 = puVar13 + 2;
    } while (uVar8 != 0);
    param_2[1] = uVar12 * 8 + param_2[1];
    goto code_r0x00dff356;
  }
  if (uRam00dff9fc - uVar8 < uVar12) {
    func_0x0187020c(iRam00dffa00 + 0xdff992);
    puVar11 = extraout_r2;
    puVar13 = extraout_r3;
code_r0x00dff994:
    if (unaff_r9 != 0) {
      iVar19 = unaff_r9 << 3;
      goto code_r0x00dff914;
    }
    iVar19 = 0;
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar18 = uVar12;
    if (uVar12 < uVar8) {
      uVar18 = uVar8;
    }
    unaff_r9 = uVar18 + uVar8;
    if ((uVar8 <= unaff_r9) && (unaff_r9 <= uRam00dff9fc)) goto code_r0x00dff994;
    iVar19 = -8;
code_r0x00dff914:
    puVar6 = (undefined4 *)func_0x01843798(iVar19);
    puVar11 = (undefined4 *)*param_2;
    puVar13 = (undefined4 *)param_2[1];
  }
  if (puVar11 == puVar13) {
    puVar11 = puVar6;
  }
  else {
    puVar7 = puVar11;
    puVar10 = puVar6;
    do {
      uVar16 = puVar7[1];
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar7;
        puVar10[1] = uVar16;
      }
      puVar7 = puVar7 + 2;
      puVar10 = puVar10 + 2;
    } while (puVar13 != puVar7);
    puVar11 = puVar6 + (((uintptr_t)((intptr_t)puVar13 - (intptr_t)(puVar11 + 2)) >> 3) + 1) * 2;
  }
  uVar9 = uRam00dff9bc;
  uVar16 = uRam00dff9b8;
  uVar8 = uVar12;
  puVar13 = puVar11;
  do {
    *puVar13 = uVar16;
    puVar13[1] = uVar9;
    puVar13 = puVar13 + 2;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (*param_2 != 0) {
    func_0x018414b4();
  }
  *param_2 = (intptr_t)puVar6;
  param_2[1] = (intptr_t)(puVar11 + uVar12 * 2);
  param_2[2] = iVar19 + (intptr_t)puVar6;
code_r0x00dff356:
  uVar9 = uRam00dff634;
  uVar16 = uRam00dff630;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar20) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x85c);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) =
       *(undefined4 *)(&param_8 + iRam00dff680 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 1;
  uVar14 = *(undefined4 *)(&param_8 + iRam00dff684 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uRam00dff630;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uRam00dff634;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = uVar14;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uRam00dff638;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uRam00dff63c;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = uRam00dff638;
  *(undefined4 *)(&param_5 + iVar4) = uRam00dff63c;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x48),param_1 + 0x78,param_3,param_4);
  uVar17 = uRam00dff644;
  uVar14 = uRam00dff640;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x85c);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) =
       *(undefined4 *)(&param_8 + iRam00dff680 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 1;
  uVar15 = *(undefined4 *)(&param_8 + iRam00dff684 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar16;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar9;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = uVar15;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uRam00dff648;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uRam00dff64c;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = uRam00dff648;
  *(undefined4 *)(&param_5 + iVar4) = uRam00dff64c;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x4c),param_1 + 0x84,param_3,param_4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x85c);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) =
       *(undefined4 *)(&param_8 + iRam00dff680 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) =
       *(undefined4 *)(&param_8 + iRam00dff67c + iVar4);
  uVar16 = *(undefined4 *)(&param_8 + iRam00dff684 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uVar14;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uVar17;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = uVar16;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uRam00dff650;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uRam00dff654;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = uVar14;
  *(undefined4 *)(&param_5 + iVar4) = uVar17;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x38),param_1 + 0x60,param_3,param_4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x85c);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) =
       *(undefined4 *)(&param_8 + iRam00dff680 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) =
       *(undefined4 *)(&param_8 + iRam00dff67c + iVar4);
  uVar16 = *(undefined4 *)(&param_8 + iRam00dff684 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uVar14;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uVar17;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = uVar16;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uRam00dff650;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uRam00dff654;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = uVar14;
  *(undefined4 *)(&param_5 + iVar4) = uVar17;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x3c),param_1 + 0x6c,param_3,param_4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) =
       *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x85c);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) =
       *(undefined4 *)(&param_8 + iRam00dff680 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) =
       *(undefined4 *)(&param_8 + iRam00dff67c + iVar4);
  uVar16 = *(undefined4 *)(&param_8 + iRam00dff684 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uRam00dff658;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uRam00dff65c;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = uVar16;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uRam00dff660;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uRam00dff664;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = uRam00dff660;
  *(undefined4 *)(&param_5 + iVar4) = uRam00dff664;
  func_0x00e130c8(*(undefined4 *)(param_1 + 0x40),param_1 + 0x54,param_3,param_4);
  if (0 < *(int *)(&param_8 + iRam00dff67c + iVar4)) {
    uVar16 = func_0x01885094(*(undefined4 *)(&param_8 + iRam00dff67c + iVar4));
    *(undefined4 *)(&param_10 + iVar4) = uVar16;
    *(int *)(&param_6 + iVar4) = *(int *)(&param_8 + iRam00dff67c + iVar4) >> 1;
    puVar21 = (undefined8 *)(&param_18 + iVar4);
    iVar20 = 0;
    *(int *)(&param_8 + iVar4) = *(int *)(&param_8 + iRam00dff67c + iVar4) + -1;
    do {
      uVar16 = func_0x01885094(iVar20);
      uVar16 = func_0x01885140(uVar16,uRam00dff688);
      uVar16 = func_0x01885140(uVar16,uRam00dff68c);
      uVar16 = func_0x018852d8(uVar16,*(undefined4 *)(&param_10 + iVar4));
      func_0x01885140(uVar16,uRam00dff690);
      func_0x01884718();
      func_0x00642568();
      func_0x01884e50();
      uVar22 = func_0x01884718();
      uVar16 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
      uVar22 = func_0x01884420((intptr_t)uVar22,uVar16,(intptr_t)uVar22,uVar16);
      if (*(int *)(&param_6 + iVar4) < iVar20) {
        uVar23 = func_0x018846f0(*(int *)(&param_8 + iVar4) - iVar20);
      }
      else {
        uVar23 = func_0x018846f0(iVar20);
      }
      uVar16 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
      iVar5 = func_0x01884d18((intptr_t)uVar23,uVar16,uRam00dff668,uRam00dff66c);
      if (iVar5 == 0) {
        *puVar21 = uVar22;
      }
      else {
        uVar23 = func_0x0188441c(uRam00dff668,uRam00dff66c,(intptr_t)uVar23,uVar16);
        uVar9 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
        uVar16 = (uintptr_t)uVar23;
        uVar23 = func_0x018847cc(uVar16,uVar9,uVar16,uVar9);
        uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uVar16,uVar9);
        uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00dff670,
                                 uRam00dff674);
        uVar22 = func_0x0188441c((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),(intptr_t)uVar23,
                                 (intptr_t)((ulonglong)uVar23 >> 0x20));
        *puVar21 = uVar22;
      }
      iVar20 = iVar20 + 1;
      puVar21 = puVar21 + 1;
    } while (iVar20 != *(int *)(&param_8 + iRam00dff67c + iVar4));
  }
  if (0 < *(int *)(&param_8 + iRam00dff680 + iVar4)) {
    *(undefined1 **)(&param_16 + iVar4) = &param_18 + iVar4;
    *(undefined1 **)(&param_13 + iVar4) =
         &param_18 + iVar4 + *(int *)(&param_8 + iRam00dff67c + iVar4) * 8;
    *(undefined4 *)(&param_17 + iVar4) = 0;
    *(undefined4 *)(&param_14 + iVar4) = 0;
    do {
      *(undefined4 *)(&param_15 + iVar4) = 0;
      if (0 < *(int *)(&param_8 + iRam00dff684 + iVar4)) {
        do {
          if (0 < *(int *)(&param_8 + iRam00dff67c + iVar4)) {
            puVar11 = *(undefined4 **)(&param_16 + iVar4);
            *(int *)(&param_12 + iVar4) = *(int *)(&param_8 + iRam00dff67c + iVar4) + -3;
            *(int *)(&param_11 + iVar4) = *(int *)(&param_14 + iVar4) * 8 - (intptr_t)puVar11;
            *(undefined4 *)(&param_10 + iVar4) = 0;
            do {
              uVar16 = puVar11[1];
              *(undefined4 *)(&param_6 + iVar4) = *puVar11;
              *(undefined4 *)(&param_7 + iVar4) = uVar16;
              iVar5 = *(int *)(&param_11 + iVar4);
              puVar13 = (undefined4 *)((intptr_t)puVar11 + *(int *)(param_1 + 0x60) + iVar5);
              uVar22 = func_0x018847cc(*puVar13,puVar13[1],uRam00dff9a8,uRam00dff9ac);
              iVar20 = *(int *)(param_1 + 0x6c);
              *(int *)(&param_8 + iVar4) = (intptr_t)uVar22;
              *(int *)(&param_9 + iVar4) = (intptr_t)((ulonglong)uVar22 >> 0x20);
              puVar13 = (undefined4 *)((intptr_t)puVar11 + iVar20 + iVar5);
              uVar14 = *puVar13;
              uVar17 = puVar13[1];
              puVar13 = (undefined4 *)((intptr_t)puVar11 + *(int *)(param_1 + 0x54) + iVar5);
              uVar22 = func_0x01884a38(*puVar13,puVar13[1],uRam00dff9c0,uRam00dff9c4);
              uVar22 = func_0x01884420((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00dff9b0,
                                       uRam00dff9b4);
              uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uRam00dff9c8,
                                       uRam00dff9cc);
              uVar9 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
              uVar16 = (uintptr_t)uVar22;
              iVar20 = func_0x01884d18(uVar16,uVar9,uRam00dff9b8,uRam00dff9bc);
              if (iVar20 == 0) {
                uVar22 = func_0x018847cc(uVar14,uVar17,uRam00dff9a8,uRam00dff9ac);
                iVar20 = func_0x01884d54(uVar16,uVar9,uRam00dff9b0,uRam00dff9b4);
                if (iVar20 == 0) {
                  uVar14 = *(undefined4 *)(&param_8 + iVar4);
                  uVar17 = *(undefined4 *)(&param_9 + iVar4);
                  uVar22 = func_0x0188441c((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uVar14,
                                           uVar17);
                  uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uVar16,uVar9
                                          );
                  uVar22 = func_0x01884420((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),uVar14,
                                           uVar17);
                }
              }
              else {
                uVar22 = CONCAT44(*(undefined4 *)(&param_9 + iVar4),
                                  *(undefined4 *)(&param_8 + iVar4));
              }
              uVar22 = func_0x0188441c((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),
                                       *(undefined4 *)(&param_6 + iVar4),
                                       *(undefined4 *)(&param_7 + iVar4));
              if (*(int *)(&param_12 + iVar4) <= *(int *)(&param_10 + iVar4)) {
                func_0x01885094((*(int *)(&param_10 + iVar4) -
                                *(int *)(&param_8 + iRam00dff9f0 + iVar4)) + 4);
                uVar23 = func_0x01884718();
                uVar23 = func_0x01884a38((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00dff9e8,
                                         uRam00dff9ec);
                uVar16 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                uVar24 = func_0x0188441c(uRam00dff9b0,uRam00dff9b4,(intptr_t)uVar23,uVar16);
                uVar22 = func_0x018847cc((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),(intptr_t)uVar22,
                                         (intptr_t)((ulonglong)uVar22 >> 0x20));
                uVar23 = func_0x018847cc((intptr_t)uVar23,uVar16,uRam00dff9d8,uRam00dff9dc);
                uVar22 = func_0x01884420((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),(intptr_t)uVar23,
                                         (intptr_t)((ulonglong)uVar23 >> 0x20));
              }
              uVar23 = func_0x018846f0(*(undefined4 *)(&param_10 + iVar4));
              uVar16 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
              iVar20 = func_0x01884d18((intptr_t)uVar23,uVar16,uRam00dff9b8,uRam00dff9bc);
              if (iVar20 != 0) {
                uVar23 = func_0x0188441c(uRam00dff9b8,uRam00dff9bc,(intptr_t)uVar23,uVar16);
                uVar23 = func_0x018847cc((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20),uRam00dff9d0,
                                         uRam00dff9d4);
                uVar9 = (uintptr_t)((ulonglong)uVar23 >> 0x20);
                uVar16 = (uintptr_t)uVar23;
                iVar20 = func_0x01884d18(uVar16,uVar9,uRam00dff9b8,uRam00dff9bc);
                uVar23 = CONCAT44(uRam00dff9e4,uRam00dff9e0);
                if (iVar20 == 0) {
                  iVar20 = func_0x01884d54(uVar16,uVar9,uRam00dff9b0,uRam00dff9b4);
                  uVar23 = CONCAT44(uRam00dff9dc,uRam00dff9d8);
                  if (iVar20 == 0) {
                    uVar23 = func_0x0188441c(uRam00dff9b0,uRam00dff9b4,uVar16,uVar9);
                    *(int *)(&param_6 + iVar4) = (intptr_t)uVar23;
                    *(int *)(&param_7 + iVar4) = (intptr_t)((ulonglong)uVar23 >> 0x20);
                    uVar23 = func_0x018847cc(uVar16,uVar9,uRam00dff9d8,uRam00dff9dc);
                  }
                  else {
                    *(undefined4 *)(&param_6 + iVar4) = uRam00dff9b8;
                    *(undefined4 *)(&param_7 + iVar4) = uRam00dff9bc;
                  }
                }
                else {
                  *(undefined4 *)(&param_6 + iVar4) = uRam00dff9b0;
                  *(undefined4 *)(&param_7 + iVar4) = uRam00dff9b4;
                }
                uVar22 = func_0x018847cc((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),
                                         *(undefined4 *)(&param_6 + iVar4),
                                         *(undefined4 *)(&param_7 + iVar4));
                uVar22 = func_0x01884420((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20),(intptr_t)uVar23,
                                         (intptr_t)((ulonglong)uVar23 >> 0x20));
              }
              *(undefined8 *)((intptr_t)puVar11 + *param_2 + iVar5) = uVar22;
              *(int *)(&param_10 + iVar4) = *(int *)(&param_10 + iVar4) + 1;
              puVar11 = puVar11 + 2;
            } while (puVar11 != *(undefined4 **)(&param_13 + iVar4));
            *(int *)(&param_14 + iVar4) =
                 *(int *)(&param_14 + iVar4) + *(int *)(&param_8 + iRam00dff9f0 + iVar4);
          }
          iVar5 = *(int *)(&param_15 + iVar4);
          iVar20 = *(int *)(&param_8 + iRam00dff9f4 + iVar4);
          *(int *)(&param_15 + iVar4) = iVar5 + 1;
        } while (iVar5 + 1 != iVar20);
      }
      iVar5 = *(int *)(&param_17 + iVar4);
      iVar20 = *(int *)(&param_8 + iRam00dff9f8 + iVar4);
      *(int *)(&param_17 + iVar4) = iVar5 + 1;
    } while (iVar5 + 1 != iVar20);
  }
  return;
}





static void auto_00dfe86c(int param_1, int param_2, int param_3){
  int *piVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  func_0x009d3768(*(undefined4 *)(param_1 + 0xc),param_2,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x14));
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  func_0x009d3668(iVar6);
  iVar6 = *(int *)(iVar6 + 2);
  iVar5 = *(int *)(param_1 + 0xc);
  func_0x009d3668(iVar5);
  func_0x009d3768(iVar5,extraout_r1,uVar3 ^ param_2 * iVar6 + *(int *)(iVar5 + 2) * param_3,uVar4);
  func_0x009dee84(*(undefined4 *)(param_1 + 8),param_2 + -8,param_3 + -8,param_2 + 8,param_3 + 8);
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18),0x16);
  pcVar7 = *(code **)(*piVar1 + 0xc);
  pcVar2 = *(code **)(**(int **)(param_1 + 8) + 0xb0);
  if (pcVar2 == *(code **)(iRam00dfe938 + 0xdfe906)) {
    uVar4 = *(undefined4 *)((intptr_t)*(int **)(param_1 + 8) + iRam00dfe93c);
  }
  else {
    uVar4 = (*pcVar2)();
  }
  (*pcVar7)(piVar1,uVar4,*(undefined4 *)(param_1 + 0xc),param_2 << 4,param_3 << 4);
  func_0x009dee54(*(undefined4 *)(param_1 + 8));
  return;
}



