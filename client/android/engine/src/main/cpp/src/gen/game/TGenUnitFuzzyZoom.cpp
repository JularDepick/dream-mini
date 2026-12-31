/* class: TGenUnitFuzzyZoom */
#include "gen/game/TGenUnitFuzzyZoom.h"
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
static void auto_00e1520c(int *param_1 = 0, int *param_2 = 0, uint param_3 = 0, uint param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t uRam00e15460 = 0;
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

TGenUnitFuzzyZoom::TGenUnitFuzzyZoom()
{
}

// ---- ~TGenUnitFuzzyZoom @ 00e14664 ----
TGenUnitFuzzyZoom::~TGenUnitFuzzyZoom()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitFuzzyZoom::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e1520c((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitFuzzyZoom_layout32) == 4, "sizeof mismatch for TGenUnitFuzzyZoom");
static_assert(offsetof(TGenUnitFuzzyZoom_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Control flow encountered bad instruction data */

static void auto_00e1520c(int *param_1, int *param_2, uint param_3, uint param_4, int param_5, int param_6){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uStack_84;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_48;
  int aiStack_34 [4];
  
  iVar2 = (intptr_t)param_3 >> 1;
  iVar4 = param_5 >> 1;
  iVar5 = iVar4 + 3;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  iVar12 = (param_6 >> 1) + 3;
  (**(code **)(*(int *)param_1[10] + 0x10))
            ((int *)param_1[10],aiStack_34,iVar2,(intptr_t)param_4 >> 1,iVar5,iVar12);
  iVar6 = iVar5 * 4;
  uVar7 = iVar12 * iVar6;
  puStack_48 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    if (uRam00e15460 < uVar7) {
      func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puStack_48 = (undefined4 *)func_0x01843798(uVar7 * 4);
    puVar11 = puStack_48;
    do {
      uVar7 = uVar7 - 1;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    } while (uVar7 != 0);
  }
  iVar12 = (param_6 >> 1) + 2;
  puStack_68 = puStack_48 + 1;
  iStack_74 = 0;
  iStack_70 = 0;
  iStack_6c = iVar6;
  if (0 < iVar12) {
    do {
      iVar14 = iStack_70 * 4;
      iStack_74 = iStack_74 + 1;
      if (-2 < iVar4) {
        puVar16 = puStack_68 + -1;
        uVar13 = *(undefined4 *)(aiStack_34[0] + iVar14);
        iVar15 = iVar2;
        puVar11 = puStack_68;
        uStack_84 = *(undefined4 *)(aiStack_34[0] + iStack_6c);
        while( true ) {
          iVar14 = iVar14 + 4;
          (**(code **)(*param_1 + 0xc))
                    (param_1,iVar15 << 1,(((intptr_t)param_4 >> 1) + -1 + iStack_74) * 2);
          uVar3 = *(undefined4 *)(aiStack_34[0] + iVar14);
          uVar8 = *(undefined4 *)(aiStack_34[0] + iVar5 * 4 + iVar14);
          *puVar16 = uVar13;
          iVar1 = func_0x00e147b0(param_1,2);
          uVar9 = uVar13;
          if (iVar1 != 0) {
            uVar9 = uStack_84;
          }
          puVar16[iVar5 * 2] = uVar9;
          iVar1 = func_0x00e147b0(param_1,2);
          uVar9 = uVar13;
          if (iVar1 != 0) {
            uVar9 = uVar3;
          }
          *puVar11 = uVar9;
          iVar1 = func_0x00e147b0(param_1,4);
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              uVar13 = uVar3;
            }
            else if (iVar1 == 2) {
              uVar13 = uStack_84;
            }
            else {
              uVar13 = uVar8;
            }
          }
          iVar15 = iVar15 + 1;
          puVar11[iVar5 * 2] = uVar13;
          puVar11 = puVar11 + 2;
          puVar16 = puVar16 + 2;
          if (iVar15 == iVar4 + 2 + iVar2) break;
          uVar13 = uVar3;
          uStack_84 = uVar8;
        }
      }
      iStack_6c = iStack_6c + iVar6;
      iStack_70 = iStack_70 + iVar5;
      puStack_68 = puStack_68 + iVar5 * 4;
    } while (iStack_74 < iVar12);
  }
  uVar10 = param_5 * param_6;
  uVar7 = param_2[1] - *param_2 >> 2;
  if (uVar7 < uVar10) {
    func_0x00d292f4(param_2,uVar10 - uVar7);
  }
  else if (uVar10 < uVar7) {
    param_2[1] = *param_2 + uVar10 * 4;
  }
  if (0 < param_6) {
    iVar4 = 0;
    iVar2 = 0;
    puVar11 = puStack_48 + (param_4 & 1) * iVar5 * 2 + (param_3 & 1);
    do {
      func_0x0064237c(*param_2 + iVar4,puVar11,param_5 * 4);
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + param_5 * 4;
      puVar11 = puVar11 + iVar5 * 2;
    } while (iVar2 != param_6);
  }
  if (puStack_48 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_48);
  }
  if (aiStack_34[0] != 0) {
    func_0x018414b4();
  }
  return;
}



