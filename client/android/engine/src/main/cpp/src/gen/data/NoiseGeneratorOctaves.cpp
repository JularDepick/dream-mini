/* class: NoiseGeneratorOctaves */
// +0x00 是 octave 数, +0x04/+0x08/+0x0c 是原库 vector<NoiseGeneratorPerlin*> 的三槽.
#include "gen/data/NoiseGeneratorOctaves.h"
#include "gen/data/NoiseGeneratorPerlin.h"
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
static void auto_00e130c8(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, undefined4 param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, undefined4 param_12 = 0, undefined4 param_13 = 0, undefined4 param_14 = 0);
extern "C" int func_0x00e13400(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
static uintptr_t iRam00e1330c = 0;
static uintptr_t uRam00e132f0 = 0;
static uintptr_t uRam00e132f4 = 0;
static uintptr_t uRam00e132f8 = 0;
static uintptr_t uRam00e132fc = 0;
static uintptr_t uRam00e13300 = 0;
static uintptr_t uRam00e13304 = 0;
static uintptr_t uRam00e13308 = 0;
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


// ---- NoiseGeneratorOctaves @ 0x00e12fb0 (212 字节)
// 原库: 先按 octave 数把 vector 撑到 count 并清零(旧内容为空, 拷贝段不生效),
// 再逐个 new NoiseGeneratorPerlin(rand) 填进槽位.
NoiseGeneratorOctaves::NoiseGeneratorOctaves(ChunkRandGen &rand, int count)
{
  f0000_u32 = (uint32_t)count;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  if (count == 0)
  {
    return;
  }
  uint32_t *pBegin = new uint32_t[(size_t)count];
  for (int i = 0; i < count; ++i)
  {
    pBegin[i] = 0;
  }
  f0004_u32 = (uint32_t)(uintptr_t)pBegin;
  f0008_u32 = (uint32_t)(uintptr_t)(pBegin + count);
  f000c_u32 = (uint32_t)(uintptr_t)(pBegin + count);
  for (int i = 0; i < count; ++i)
  {
    NoiseGeneratorPerlin *pGen = new NoiseGeneratorPerlin(rand);
    ((uint32_t *)(uintptr_t)f0004_u32)[i] = (uint32_t)(uintptr_t)pGen;
  }
}

// ---- ~NoiseGeneratorOctaves @ 0x00e13084 (62 字节)
// 原库: 逐个 delete 生成器并把槽位清空, 最后释放三槽数组本身.
NoiseGeneratorOctaves::~NoiseGeneratorOctaves()
{
  uint32_t *pBegin = (uint32_t *)(uintptr_t)f0004_u32;
  uint32_t *pEnd = (uint32_t *)(uintptr_t)f0008_u32;
  size_t const nCount = (size_t)(pEnd - pBegin);
  for (size_t i = 0; i < nCount; ++i)
  {
    NoiseGeneratorPerlin *pGen = (NoiseGeneratorPerlin *)(uintptr_t)pBegin[i];
    if (pGen != 0)
    {
      delete pGen;
      pBegin[i] = 0;
    }
  }
  if (pBegin != 0)
  {
    delete[] pBegin;
  }
}

void NoiseGeneratorOctaves::generateNoiseOctaves(_cg_tmpl_std_vector_double_std_allocator_double arg0, int arg1, int arg2, int arg3, int arg4, double arg5, double arg6, double arg7)
{
  auto_00e130c8((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (int)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}

static_assert(sizeof(NoiseGeneratorOctaves_layout32) == 16, "sizeof mismatch for NoiseGeneratorOctaves");
static_assert(offsetof(NoiseGeneratorOctaves_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(NoiseGeneratorOctaves_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(NoiseGeneratorOctaves_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(NoiseGeneratorOctaves_layout32, f000c_u32) == 12, "offset mismatch");


/* WARNING: Control flow encountered bad instruction data */

static void auto_00e130c8(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, int param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14){
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 *puStack_40;
  int iStack_38;
  
  uVar10 = uRam00e13304;
  uVar8 = uRam00e13300;
  puVar1 = (undefined4 *)*param_2;
  puVar2 = (undefined4 *)param_2[1];
  uVar6 = param_6 * param_7 * param_8;
  uVar7 = (intptr_t)puVar2 - (intptr_t)puVar1 >> 3;
  puStack_40 = puVar1;
  if (uVar6 <= uVar7) {
    if (uVar6 < uVar7) {
      param_2[1] = (intptr_t)(puVar1 + uVar6 * 2);
    }
    goto code_r0x00e13104;
  }
  uVar3 = uVar6 - uVar7;
  if (uVar3 == 0) goto code_r0x00e13104;
  if (uVar3 <= (uintptr_t)(param_2[2] - (intptr_t)puVar2 >> 3)) {
    uVar7 = uVar3;
    do {
      uVar7 = uVar7 - 1;
      *puVar2 = uVar8;
      puVar2[1] = uVar10;
      puVar2 = puVar2 + 2;
    } while (uVar7 != 0);
    param_2[1] = param_2[1] + uVar3 * 8;
    puStack_40 = (undefined4 *)*param_2;
    goto code_r0x00e13104;
  }
  if (uRam00e13308 - uVar7 < uVar3) {
    func_0x0187020c(iRam00e1330c + 0xe132ee);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = uVar3;
  if (uVar3 < uVar7) {
    uVar4 = uVar7;
  }
  uVar4 = uVar4 + uVar7;
  if ((uVar4 < uVar7) || (uRam00e13308 < uVar4)) {
    iStack_38 = -8;
code_r0x00e132ce:
    puStack_40 = (undefined4 *)func_0x01843798(iStack_38);
    puVar2 = (undefined4 *)param_2[1];
    puVar1 = (undefined4 *)*param_2;
  }
  else {
    if (uVar4 != 0) {
      iStack_38 = uVar4 * 8;
      goto code_r0x00e132ce;
    }
    iStack_38 = 0;
    puStack_40 = (undefined4 *)0x0;
  }
  if (puVar2 == puVar1) {
    puVar1 = puStack_40;
  }
  else {
    puVar5 = puStack_40;
    puVar9 = puVar1;
    do {
      uVar8 = puVar9[1];
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar9;
        puVar5[1] = uVar8;
      }
      puVar9 = puVar9 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar2 != puVar9);
    puVar1 = puStack_40 + (((uintptr_t)((intptr_t)puVar2 - (intptr_t)(puVar1 + 2)) >> 3) + 1) * 2;
  }
  uVar10 = uRam00e13304;
  uVar8 = uRam00e13300;
  puVar2 = puVar1;
  uVar7 = uVar3;
  do {
    uVar7 = uVar7 - 1;
    *puVar2 = uVar8;
    puVar2[1] = uVar10;
    puVar2 = puVar2 + 2;
  } while (uVar7 != 0);
  if (*param_2 != 0) {
    func_0x018414b4();
  }
  param_2[1] = (intptr_t)(puVar1 + uVar3 * 2);
  *param_2 = (intptr_t)puStack_40;
  param_2[2] = iStack_38 + (intptr_t)puStack_40;
code_r0x00e13104:
  func_0x0064240c(puStack_40,0,uVar6 * 8);
  uVar16 = CONCAT44(uRam00e132f4,uRam00e132f0);
  if (0 < *param_1) {
    uVar13 = func_0x018846f0(param_3);
    uVar14 = func_0x018846f0(param_4);
    uVar15 = func_0x018846f0(param_5);
    iVar12 = 0;
    do {
      uVar11 = (uintptr_t)((ulonglong)uVar16 >> 0x20);
      uVar10 = (uintptr_t)uVar16;
      uVar8 = *(undefined4 *)(iVar12 * 4 + param_1[1]);
      uVar16 = func_0x018847cc(uVar10,uVar11,(intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
      uVar16 = func_0x018847cc((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20),param_9,param_10);
      uVar17 = func_0x018847cc(uVar10,uVar11,(intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20));
      uVar17 = func_0x018847cc((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20),param_11,param_12);
      uVar18 = func_0x018847cc(uVar10,uVar11,(intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),uVar17);
      uVar18 = func_0x018847cc((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20),param_13,param_14);
      func_0x018847cc(param_9,param_10,uVar10,uVar11,uVar17,uVar18,param_6,param_7,param_8);
      func_0x018847cc(param_11,param_12,uVar10,uVar11);
      func_0x018847cc(param_13,param_14,uVar10,uVar11);
      func_0x00e13400(uVar8,param_2,(intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20));
      uVar16 = func_0x018847cc(uVar10,uVar11,uRam00e132f8,uRam00e132fc);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *param_1);
  }
  return;
}



