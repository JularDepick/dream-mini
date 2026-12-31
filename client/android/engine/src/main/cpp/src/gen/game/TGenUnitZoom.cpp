/* class: TGenUnitZoom */
#include "gen/game/TGenUnitZoom.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e16c08(int *param_1 = 0, int *param_2 = 0, uint param_3 = 0, uint param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x00e149c0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018700cc(...);
static uintptr_t uRam00e16e70 = 0;

TGenUnitZoom::TGenUnitZoom()
{
}

// ---- ~TGenUnitZoom @ 00e1440c ----
TGenUnitZoom::~TGenUnitZoom()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitZoom::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e16c08((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

// ---- getMostFreq @ 00e149c0 ----
int TGenUnitZoom::getMostFreq(int arg1, int arg2, int arg3, int arg4)
{
  /* 四个候选值的两两相等组合判定; 命中组合直接返回首参, 否则 randInt(4) 取 0/1/2/其它四分支. */
  if ((arg2 != arg3) || (arg3 != arg4)) {
    bool const b2 = arg1 == arg3;
    bool const b3 = arg1 == arg4;
    if ((((b2 || b3) && arg1 == arg2) || (b2 && b3)) ||
        ((arg1 == arg2) && (arg3 != arg4)) ||
        ((arg2 != arg4 && b2) || (arg2 != arg3 && b3))) {
      return arg1;
    }
    if (((arg2 != arg3) || (arg1 == arg4)) && ((arg2 != arg4) || (arg1 == arg3))) {
      if ((arg1 == arg2) || (arg3 != arg4)) {
        int const pick = static_cast<int>(randInt(4));
        if (pick == 0) {
          return arg1;
        }
        if (pick == 1) {
          return arg2;
        }
        if (pick != 2) {
          return arg4;
        }
      }
      return arg3;
    }
  }
  return arg2;
}

int * TGenUnitZoom::magnify(unsigned long long, TerrIDGenUnit*, int, int)
{
  return 0;
}

static_assert(sizeof(TGenUnitZoom_layout32) == 4, "sizeof mismatch for TGenUnitZoom");
static_assert(offsetof(TGenUnitZoom_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00e16c08(int *param_1, int *param_2, uint param_3, uint param_4, int param_5, int param_6){
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 uStack_88;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *puStack_58;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar7 = param_5 >> 1;
  iVar8 = iVar7 + 3;
  piVar2 = (int *)param_1[10];
  iVar5 = (intptr_t)param_3 >> 1;
  iVar16 = (param_6 >> 1) + 3;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,&iStack_34,iVar5,(intptr_t)param_4 >> 1,iVar8,iVar16);
  }
  iVar9 = iVar8 * 4;
  uVar10 = iVar16 * iVar9;
  if (uVar10 == 0) {
    puStack_58 = (undefined4 *)0x0;
  }
  else {
    if (uRam00e16e70 < uVar10) {
      func_0x018700cc();
      do {
        if (iStack_34 != 0) {
          func_0x018414b4();
        }
        func_0x01841a40();
        if (puStack_58 != (undefined4 *)0x0) {
          func_0x018414b4(puStack_58);
        }
      } while( true );
    }
    puStack_58 = (undefined4 *)func_0x01843798(uVar10 * 4);
    puVar15 = puStack_58;
    do {
      uVar10 = uVar10 - 1;
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    } while (uVar10 != 0);
  }
  iVar16 = (param_6 >> 1) + 2;
  if (0 < iVar16) {
    iStack_70 = 0;
    iStack_74 = 1;
    iStack_6c = iVar9;
    do {
      if (iStack_30 - iStack_34 >> 2 != 0) {
        iVar11 = iStack_70 * 4;
        if (-2 < iVar7) {
          iVar17 = (iStack_74 + -1) * 2 * iVar8 * 2;
          puVar18 = puStack_58 + iVar17 + 1;
          puVar15 = puStack_58 + iVar17;
          uVar4 = *(undefined4 *)(iStack_34 + iVar11);
          iVar17 = iVar5;
          uStack_88 = *(undefined4 *)(iStack_34 + iStack_6c);
          while( true ) {
            iVar11 = iVar11 + 4;
            (**(code **)(*param_1 + 0xc))
                      (param_1,iVar17 << 1,(((intptr_t)param_4 >> 1) + -1 + iStack_74) * 2);
            uVar6 = *(undefined4 *)(iStack_34 + iVar11);
            uVar12 = *(undefined4 *)(iStack_34 + iVar8 * 4 + iVar11);
            *puVar15 = uVar4;
            iVar3 = func_0x00e147b0(param_1,2);
            uVar13 = uVar4;
            if (iVar3 != 0) {
              uVar13 = uStack_88;
            }
            puVar15[iVar8 * 2] = uVar13;
            iVar3 = func_0x00e147b0(param_1,2);
            uVar13 = uVar4;
            if (iVar3 != 0) {
              uVar13 = uVar6;
            }
            *puVar18 = uVar13;
            uVar4 = func_0x00e149c0(param_1,uVar4,uVar6,uStack_88,uVar12);
            puVar15 = puVar15 + 2;
            puVar18[iVar8 * 2] = uVar4;
            iVar17 = iVar17 + 1;
            puVar18 = puVar18 + 2;
            if (iVar17 == iVar7 + 2 + iVar5) break;
            uVar4 = uVar6;
            uStack_88 = uVar12;
          }
        }
      }
      iStack_6c = iStack_6c + iVar9;
      iStack_70 = iStack_70 + iVar8;
      bVar1 = iStack_74 < iVar16;
      iStack_74 = iStack_74 + 1;
    } while (bVar1);
  }
  uVar14 = param_5 * param_6;
  uVar10 = param_2[1] - *param_2 >> 2;
  if (uVar10 < uVar14) {
    func_0x00d292f4(param_2,uVar14 - uVar10);
  }
  else if (uVar14 < uVar10) {
    param_2[1] = *param_2 + uVar14 * 4;
  }
  if (0 < param_6) {
    iVar5 = 0;
    iVar7 = 0;
    puVar15 = puStack_58 + (param_4 & 1) * iVar8 * 2 + (param_3 & 1);
    do {
      iVar7 = iVar7 + 1;
      func_0x0064237c(*param_2 + iVar5,puVar15,param_5 * 4);
      iVar5 = iVar5 + param_5 * 4;
      puVar15 = puVar15 + iVar8 * 2;
    } while (iVar7 != param_6);
  }
  if (puStack_58 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_58);
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
  return;
}



