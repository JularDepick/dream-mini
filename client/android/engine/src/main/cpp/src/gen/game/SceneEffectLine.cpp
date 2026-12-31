/* class: SceneEffectLine */
#include "gen/game/SceneEffectLine.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/th_abi.h"
#include "gen/game/CurveFaceRender.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e48b40(undefined4 *param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x006ca8c8(...);
extern "C" int func_0x006d54e8(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00e48cc4 = 0;
static uintptr_t uRam00e48cc8 = 0;
static uintptr_t uRam00e48ccc = 0;
static uintptr_t uRam00e48cd0 = 0;
static uintptr_t uRam00e490d4 = 0;
static uintptr_t uRam00e490d8 = 0;
static uintptr_t uRam00e49318 = 0;
static uintptr_t uRam00e4931c = 0;

SceneEffectLine::SceneEffectLine()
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
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
}

SceneEffectLine::SceneEffectLine(WCoord const&, WCoord const&, int, CURVEFACEMTLTYPE)
{
}

SceneEffectLine::~SceneEffectLine()
{
}

// ---- Clear @ 00e488e0
void SceneEffectLine::Clear()
{
  f0034_u32 = f0030_u32;
  f0040_u32 = f003c_u32;
  f004c_u32 = f0048_u32;
  f0058_u32 = f0054_u32;
  f0064_u32 = f0060_u32;
  return;
}

// ---- Refresh @ 00e49320 ----
void SceneEffectLine::Refresh()
{
  // 原库用终点减起点算出三条边的 1/100 格增量, 交给顶点与索引重建, 再把起点乘 100 记到 +0x24.
  Ogre::Vector3 delta(static_cast<float>((*thAt<0x10, int32_t>(this) - *thAt<0x4, int32_t>(this)) * 100),
                      static_cast<float>((*thAt<0x14, int32_t>(this) - *thAt<0x8, int32_t>(this)) * 100),
                      static_cast<float>((*thAt<0x18, int32_t>(this) - *thAt<0xc, int32_t>(this)) * 100));
  CalcVertexsAndIndices(delta);
  *thAt<0x24, int32_t>(this) = *thAt<0x4, int32_t>(this) * 100;
  *thAt<0x28, int32_t>(this) = *thAt<0x8, int32_t>(this) * 100;
  *thAt<0x2c, int32_t>(this) = *thAt<0xc, int32_t>(this) * 100;
  return;
}

// ---- Draw @ 0x00e48954 ----
void SceneEffectLine::Draw(World* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  if (((*thAt<0x30, int32_t>(this) != *thAt<0x34, int32_t>(this)) && ((iVar1 = *thAtU<0x10, int32_t>(*thAtU<0x5C0, int32_t>(p1))), (iVar1 != 0x0))))
  {
    iVar3 = ((uintptr_t)thAt<0x60>(this));
    iVar2 = ((uintptr_t)thAt<0x24>(this));
    reinterpret_cast<CurveFaceRender *>((uintptr_t)((uintptr_t)iVar1))->addRect(*thAt<0x20, uint32_t>(this), *reinterpret_cast<WCoord const *>((uintptr_t)iVar2), *( _cg_tmpl_std_vector_BlockGeomVert_std_allocator_BlockGeomVert *)(uintptr_t)((uintptr_t)thAt<0x30>(this)), *( _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short *)(uintptr_t)&iVar3);
    reinterpret_cast<CurveFaceRender *>((uintptr_t)((uintptr_t)iVar1))->addRect(*thAt<0x20, uint32_t>(this), *reinterpret_cast<WCoord const *>((uintptr_t)iVar2), *( _cg_tmpl_std_vector_BlockGeomVert_std_allocator_BlockGeomVert *)(uintptr_t)((uintptr_t)thAt<0x3c>(this)), *( _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short *)(uintptr_t)&iVar3);
    reinterpret_cast<CurveFaceRender *>((uintptr_t)((uintptr_t)iVar1))->addRect(*thAt<0x20, uint32_t>(this), *reinterpret_cast<WCoord const *>((uintptr_t)iVar2), *( _cg_tmpl_std_vector_BlockGeomVert_std_allocator_BlockGeomVert *)(uintptr_t)((uintptr_t)thAt<0x48>(this)), *( _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short *)(uintptr_t)&iVar3);
    reinterpret_cast<CurveFaceRender *>((uintptr_t)((uintptr_t)iVar1))->addRect(*thAt<0x20, uint32_t>(this), *reinterpret_cast<WCoord const *>((uintptr_t)iVar2), *( _cg_tmpl_std_vector_BlockGeomVert_std_allocator_BlockGeomVert *)(uintptr_t)((uintptr_t)thAt<0x54>(this)), *( _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short *)(uintptr_t)&iVar3);
  }
  return;
}

undefined4 SceneEffectLine::IsActive(World*) const
{
  return (undefined4)0;
}

void SceneEffectLine::CalcVertexsAndIndices(Ogre::Vector3 const& arg0)
{
  auto_00e48b40((undefined4 *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

static_assert(sizeof(SceneEffectLine_layout32) == 108, "sizeof mismatch for SceneEffectLine");
static_assert(offsetof(SceneEffectLine_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(SceneEffectLine_layout32, f0068_u32) == 104, "offset mismatch");


static void auto_00e48b40(undefined4 *param_1, undefined4 *param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iStack_b8;
  undefined4 uStack_98;
  int iStack_94;
  undefined2 uStack_8a;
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
  
  (**(code **)*param_1)();
  uVar23 = *param_2;
  iVar1 = func_0x01884efc(uVar23,uRam00e48cc4);
  uVar22 = param_2[1];
  iVar2 = func_0x01884efc(uVar22,uRam00e48cc4);
  uVar21 = param_2[2];
  iVar3 = func_0x01884efc(uVar21,uRam00e48cc4);
  iVar4 = func_0x018854e4(iVar1,0);
  if (iVar4 == 0) {
    iVar4 = iVar1;
  }
  else {
    iVar4 = iVar1 + -0x80000000;
  }
  iVar4 = func_0x018854e4(iVar4,uRam00e48cc8);
  if (iVar4 != 0) {
    iVar4 = func_0x018854e4(iVar2,0);
    if (iVar4 == 0) {
      iVar4 = iVar2;
    }
    else {
      iVar4 = iVar2 + -0x80000000;
    }
    iVar4 = func_0x018854e4(iVar4,uRam00e48cc8);
    if (iVar4 != 0) {
      iVar4 = func_0x018854e4(iVar3,0);
      if (iVar4 == 0) {
        iVar4 = iVar3;
      }
      else {
        iVar4 = iVar3 + -0x80000000;
      }
      iVar4 = func_0x018854e4(iVar4,uRam00e48cc8);
      if (iVar4 != 0) {
        return;
      }
    }
  }
  uVar5 = func_0x01885140(uVar23,uVar23);
  uVar6 = func_0x01885140(uVar22,uVar22);
  uVar7 = func_0x01885140(uVar21,uVar21);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  func_0x01884efc(uVar5,uVar7);
  uVar5 = func_0x00642544();
  iVar4 = func_0x01885520(uVar5,uRam00e48ccc);
  if (iVar4 == 0) {
    iVar4 = 0;
    iVar17 = 0;
    uVar22 = 0;
    iStack_94 = 0;
    uStack_98 = 0;
    iStack_b8 = 0;
  }
  else {
    uVar5 = func_0x018852d8(0x3f800000,uVar5);
    iStack_b8 = func_0x01885140(uVar23,uVar5);
    uVar22 = func_0x01885140(uVar22,uVar5);
    iVar17 = func_0x01885140(uVar21,uVar5);
    uStack_98 = func_0x01885140(uVar22,0);
    iStack_94 = func_0x01885140(iStack_b8,0);
    iVar4 = func_0x01885140(iVar17,0);
  }
  uVar21 = func_0x01885094(param_1[7]);
  uVar23 = func_0x01885140(uVar21,iStack_b8);
  uVar5 = func_0x01885140(uVar21,uVar22);
  uVar21 = func_0x01885140(uVar21,iVar17);
  uVar6 = func_0x01884ef8(uRam00e48cc4,uVar23);
  uVar7 = func_0x01884ef8(uRam00e48cc4,uVar5);
  uVar8 = func_0x01884ef8(uRam00e48cc4,uVar21);
  uVar23 = func_0x01884efc(iVar1,uVar23);
  uVar5 = func_0x01884efc(iVar2,uVar5);
  uVar21 = func_0x01884efc(iVar3,uVar21);
  iVar1 = func_0x018854e4(iStack_b8,0);
  if (iVar1 == 0) {
    iVar1 = iStack_b8;
  }
  else {
    iVar1 = iStack_b8 + -0x80000000;
  }
  iVar1 = func_0x018854e4(iVar1,uRam00e48cd0);
  if (iVar1 != 0) {
    iVar1 = func_0x018854e4(iVar17,0);
    if (iVar1 == 0) {
      iVar1 = iVar17;
    }
    else {
      iVar1 = iVar17 + -0x80000000;
    }
    iVar1 = func_0x018854e4(iVar1,uRam00e48cd0);
    if (iVar1 != 0) {
      iVar1 = iVar4;
      iVar4 = iVar17;
      uVar11 = uVar22;
      iVar2 = iStack_94;
      goto code_r0x00e48cda;
    }
  }
  iVar1 = iVar17;
  uVar11 = uStack_98;
  iVar2 = iStack_b8;
code_r0x00e48cda:
  uVar9 = func_0x01884ef8(uStack_98,iVar1);
  uVar10 = func_0x01884ef8(iVar4,iStack_94);
  uVar11 = func_0x01884ef8(iVar2,uVar11);
  uVar12 = func_0x01885140(uVar11,uVar22);
  uVar13 = func_0x01885140(uVar10,iVar17);
  uVar12 = func_0x01884ef8(uVar12,uVar13);
  uVar13 = func_0x01885140(uVar9,iVar17);
  uVar14 = func_0x01885140(uVar11,iStack_b8);
  uVar13 = func_0x01884ef8(uVar13,uVar14);
  uVar14 = func_0x01885140(uVar10,iStack_b8);
  uVar22 = func_0x01885140(uVar9,uVar22);
  uVar22 = func_0x01884ef8(uVar14,uVar22);
  uVar14 = func_0x01885140(uVar12,uVar12);
  uVar15 = func_0x01885140(uVar13,uVar13);
  uVar16 = func_0x01885140(uVar22,uVar22);
  uVar14 = func_0x01884efc(uVar14,uVar15);
  func_0x01884efc(uVar14,uVar16);
  uVar14 = func_0x00642544();
  iVar1 = func_0x01885520(uVar14,uRam00e490d4);
  if (iVar1 == 0) {
    uVar22 = 0;
    uVar13 = 0;
    uVar12 = 0;
  }
  else {
    uVar14 = func_0x018852d8(0x3f800000,uVar14);
    uVar12 = func_0x01885140(uVar12,uVar14);
    uVar13 = func_0x01885140(uVar13,uVar14);
    uVar22 = func_0x01885140(uVar22,uVar14);
  }
  uVar14 = func_0x01885140(uVar9,uVar9);
  uVar15 = func_0x01885140(uVar10);
  uVar16 = func_0x01885140(uVar11);
  uVar14 = func_0x01884efc(uVar14,uVar15);
  func_0x01884efc(uVar14,uVar16);
  uVar14 = func_0x00642544();
  iVar1 = func_0x01885520(uVar14,uRam00e490d4);
  if (iVar1 == 0) {
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
  }
  else {
    uVar14 = func_0x018852d8(0x3f800000,uVar14);
    uVar9 = func_0x01885140(uVar9,uVar14);
    uVar10 = func_0x01885140(uVar10,uVar14);
    uVar11 = func_0x01885140(uVar11,uVar14);
  }
  uVar14 = func_0x01885094(param_1[7]);
  uVar12 = func_0x01885140(uVar14,uVar12);
  uVar13 = func_0x01885140(uVar14,uVar13);
  uVar22 = func_0x01885140(uVar14,uVar22);
  uVar9 = func_0x01885140(uVar14,uVar9);
  uVar10 = func_0x01885140(uVar14,uVar10);
  uVar11 = func_0x01885140(uVar14,uVar11);
  uVar14 = func_0x01884efc(uVar6,uVar12);
  uVar15 = func_0x01884efc(uVar7,uVar13);
  uVar16 = func_0x01884efc(uVar8,uVar22);
  uStack_88 = func_0x01884efc(uVar9,uVar14);
  uStack_84 = func_0x01884efc(uVar10,uVar15);
  uStack_80 = func_0x01884efc(uVar11,uVar16);
  uStack_7c = func_0x01884ef8(uVar14,uVar9);
  uStack_78 = func_0x01884ef8(uVar15,uVar10);
  uStack_74 = func_0x01884ef8(uVar16,uVar11);
  uVar14 = func_0x01884ef8(uVar6,uVar12);
  uVar15 = func_0x01884ef8(uVar7,uVar13);
  uVar16 = func_0x01884ef8(uVar8,uVar22);
  uStack_70 = func_0x01884efc(uVar9,uVar14);
  uStack_6c = func_0x01884efc(uVar10,uVar15);
  uStack_68 = func_0x01884efc(uVar11,uVar16);
  uStack_64 = func_0x01884ef8(uVar14,uVar9);
  uStack_60 = func_0x01884ef8(uVar15,uVar10);
  uStack_5c = func_0x01884ef8(uVar16,uVar11);
  uVar14 = func_0x01884efc(uVar23,uVar12);
  uVar15 = func_0x01884efc(uVar5,uVar13);
  uVar16 = func_0x01884efc(uVar21,uVar22);
  uStack_58 = func_0x01884efc(uVar9,uVar14);
  uStack_54 = func_0x01884efc(uVar10,uVar15);
  uStack_50 = func_0x01884efc(uVar11,uVar16);
  uStack_4c = func_0x01884ef8(uVar14,uVar9);
  uStack_48 = func_0x01884ef8(uVar15,uVar10);
  uStack_44 = func_0x01884ef8(uVar16,uVar11);
  uVar12 = func_0x01884ef8(uVar23,uVar12);
  uVar13 = func_0x01884ef8(uVar5,uVar13);
  uVar22 = func_0x01884ef8(uVar21,uVar22);
  uStack_40 = func_0x01884efc(uVar9,uVar12);
  uStack_3c = func_0x01884efc(uVar10,uVar13);
  uStack_38 = func_0x01884efc(uVar11,uVar22);
  uStack_34 = func_0x01884ef8(uVar12,uVar9);
  uStack_30 = func_0x01884ef8(uVar13,uVar10);
  uStack_2c = func_0x01884ef8(uVar22,uVar11);
  uVar22 = func_0x01884ef8(uVar23,uVar6);
  uVar23 = func_0x01884ef8(uVar5,uVar7);
  uVar21 = func_0x01884ef8(uVar21,uVar8);
  uVar22 = func_0x01885140(uVar22,uVar22);
  uVar23 = func_0x01885140(uVar23,uVar23);
  uVar22 = func_0x01884efc(uVar22,uVar23);
  uVar21 = func_0x01885140(uVar21,uVar21);
  func_0x01884efc(uVar22,uVar21);
  uVar21 = func_0x00642544();
  func_0x0188434c(param_1[7],100);
  uVar22 = func_0x01885094();
  if ((uintptr_t)param_1[8] < 2) {
    uVar21 = uRam00e49318;
    uVar23 = uRam00e4931c;
  }
  else {
    uVar21 = func_0x018852d8(uVar21,uRam00e490d8);
    uVar23 = 0;
  }
  puVar19 = param_1 + 0x18;
  uStack_8a = 0;
  puVar18 = (undefined2 *)param_1[0x1a];
  puVar20 = (undefined2 *)param_1[0x19];
  if (puVar20 == puVar18) {
    func_0x006ca8c8(puVar19,&uStack_8a);
    puVar20 = (undefined2 *)param_1[0x19];
    puVar18 = (undefined2 *)param_1[0x1a];
  }
  else {
    iVar1 = 0;
    if (puVar20 != (undefined2 *)0x0) {
      *puVar20 = 0;
      puVar18 = (undefined2 *)param_1[0x1a];
      iVar1 = param_1[0x19];
    }
    puVar20 = (undefined2 *)(iVar1 + 2);
    param_1[0x19] = (undefined4)(uintptr_t)(puVar20);
  }
  uStack_8a = 2;
  if (puVar20 == puVar18) {
    func_0x006ca8c8(puVar19,&uStack_8a);
    puVar20 = (undefined2 *)param_1[0x19];
    puVar18 = (undefined2 *)param_1[0x1a];
  }
  else {
    iVar1 = 0;
    if (puVar20 != (undefined2 *)0x0) {
      *puVar20 = 2;
      puVar18 = (undefined2 *)param_1[0x1a];
      iVar1 = param_1[0x19];
    }
    puVar20 = (undefined2 *)(iVar1 + 2);
    param_1[0x19] = (undefined4)(uintptr_t)(puVar20);
  }
  uStack_8a = 1;
  if (puVar20 == puVar18) {
    func_0x006ca8c8(puVar19,&uStack_8a);
    puVar20 = (undefined2 *)param_1[0x19];
    puVar18 = (undefined2 *)param_1[0x1a];
  }
  else {
    iVar1 = 0;
    if (puVar20 != (undefined2 *)0x0) {
      *puVar20 = 1;
      puVar18 = (undefined2 *)param_1[0x1a];
      iVar1 = param_1[0x19];
    }
    puVar20 = (undefined2 *)(iVar1 + 2);
    param_1[0x19] = (undefined4)(uintptr_t)(puVar20);
  }
  uStack_8a = 1;
  if (puVar20 == puVar18) {
    func_0x006ca8c8(puVar19,&uStack_8a);
    puVar20 = (undefined2 *)param_1[0x19];
    puVar18 = (undefined2 *)param_1[0x1a];
  }
  else {
    iVar1 = 0;
    if (puVar20 != (undefined2 *)0x0) {
      *puVar20 = 1;
      puVar18 = (undefined2 *)param_1[0x1a];
      iVar1 = param_1[0x19];
    }
    puVar20 = (undefined2 *)(iVar1 + 2);
    param_1[0x19] = (undefined4)(uintptr_t)(puVar20);
  }
  uStack_8a = 2;
  if (puVar20 == puVar18) {
    func_0x006ca8c8(puVar19,&uStack_8a);
    puVar20 = (undefined2 *)param_1[0x19];
    puVar18 = (undefined2 *)param_1[0x1a];
  }
  else {
    iVar1 = 0;
    if (puVar20 != (undefined2 *)0x0) {
      *puVar20 = 2;
      puVar18 = (undefined2 *)param_1[0x1a];
      iVar1 = param_1[0x19];
    }
    puVar20 = (undefined2 *)(iVar1 + 2);
    param_1[0x19] = (undefined4)(uintptr_t)(puVar20);
  }
  uStack_8a = 3;
  if (puVar20 == puVar18) {
    func_0x006ca8c8(puVar19,&uStack_8a);
  }
  else {
    iVar1 = 0;
    if (puVar20 != (undefined2 *)0x0) {
      *puVar20 = 3;
      iVar1 = param_1[0x19];
    }
    param_1[0x19] = iVar1 + 2;
  }
  puVar19 = param_1 + 0xc;
  func_0x006d54e8(puVar19,&uStack_88,uVar23,0);
  func_0x006d54e8(puVar19,&uStack_58,uVar21,0);
  func_0x006d54e8(puVar19,&uStack_7c,uVar23,uVar22);
  func_0x006d54e8(puVar19,&uStack_4c,uVar21,uVar22);
  puVar19 = param_1 + 0xf;
  func_0x006d54e8(puVar19,&uStack_7c,uVar23,uVar22);
  func_0x006d54e8(puVar19,&uStack_4c,uVar21,uVar22);
  func_0x006d54e8(puVar19,&uStack_64,uVar23,0);
  func_0x006d54e8(puVar19,&uStack_34,uVar21,0);
  puVar19 = param_1 + 0x12;
  func_0x006d54e8(puVar19,&uStack_64,uVar23,0);
  func_0x006d54e8(puVar19,&uStack_34,uVar21,0);
  func_0x006d54e8(puVar19,&uStack_70,uVar23,uVar22);
  func_0x006d54e8(puVar19,&uStack_40,uVar21,uVar22);
  param_1 = param_1 + 0x15;
  func_0x006d54e8(param_1,&uStack_70,uVar23,uVar22);
  func_0x006d54e8(param_1,&uStack_40,uVar21,uVar22);
  func_0x006d54e8(param_1,&uStack_88,uVar23,0);
  func_0x006d54e8(param_1,&uStack_58,uVar21,0);
  return;
}



