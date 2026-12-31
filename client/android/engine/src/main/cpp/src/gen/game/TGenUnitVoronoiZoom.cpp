/* class: TGenUnitVoronoiZoom */
#include "gen/game/TGenUnitVoronoiZoom.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e16090(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00d292f4(...);
extern "C" int func_0x00e147b0(...);
extern "C" int func_0x00e16be0(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884d54(...);
static uintptr_t uRam00e164d0 = 0;
static uintptr_t uRam00e164d4 = 0;
static uintptr_t uRam00e164d8 = 0;
static uintptr_t uRam00e164dc = 0;
static uintptr_t uRam00e164e0 = 0;
static uintptr_t uRam00e164e4 = 0;
static uintptr_t uRam00e164e8 = 0;
static uintptr_t uRam00e164ec = 0;
static uintptr_t uRam00e164f0 = 0;
static uintptr_t uRam00e164f4 = 0;
static uintptr_t uRam00e164f8 = 0;
static uintptr_t uRam00e164fc = 0;
static uintptr_t uRam00e16500 = 0;
static uintptr_t uRam00e16504 = 0;
static uintptr_t uRam00e16508 = 0;
static uintptr_t uRam00e1650c = 0;

TGenUnitVoronoiZoom::TGenUnitVoronoiZoom()
{
}

// ---- ~TGenUnitVoronoiZoom @ 00e14448 ----
TGenUnitVoronoiZoom::~TGenUnitVoronoiZoom()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  TerrIDGenUnit::~TerrIDGenUnit();
  return;
}

void TGenUnitVoronoiZoom::genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int& arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e16090((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

static_assert(sizeof(TGenUnitVoronoiZoom_layout32) == 4, "sizeof mismatch for TGenUnitVoronoiZoom");
static_assert(offsetof(TGenUnitVoronoiZoom_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Removing unreachable block (ram,0x00e168a0) */
/* WARNING: Removing unreachable block (ram,0x00e168ac) */

static void auto_00e16090(int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  undefined4 *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_58;
  int iStack_54;
  
  iStack_54 = (intptr_t)(param_4 - 2U) >> 2;
  iVar23 = (param_5 >> 2) + 3;
  iVar29 = (param_6 >> 2) + 3;
  iVar32 = iVar23;
  iVar33 = iVar29;
  (**(code **)(*(int *)param_1[10] + 0x10))();
  iVar24 = iVar23 * 4;
  if (iVar29 * 4 * iVar24 != 0) {
    func_0x00e16be0();
  }
  iVar25 = (param_6 >> 2) + 2;
  iStack_58 = 0;
  iVar29 = 0;
  if (0 < iVar25) {
    do {
      puStack_90 = (undefined4 *)(iStack_58 * 4);
      iVar30 = iVar29 + 1;
      iVar22 = (param_5 >> 2) + 2;
      iVar7 = iStack_54 << 2;
      iStack_54 = iStack_54 + 1;
      iVar34 = 0;
      uStack_94 = *puStack_90;
      uStack_8c = *(undefined4 *)((iVar23 + iStack_58) * 4);
      iStack_88 = (intptr_t)(param_3 - 2U) >> 2;
      if (0 < iVar22) {
        do {
          puStack_90 = puStack_90 + 1;
          iVar31 = iStack_88 * 4;
          (**(code **)(*param_1 + 0xc))
                    (param_1,iVar31,iVar7,*(code **)(*param_1 + 0xc),iVar32,iVar33);
          func_0x00e147b0(param_1,0x400);
          uVar35 = func_0x018846f0();
          uVar35 = func_0x018847cc((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar35 = func_0x0188441c((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar35 = func_0x018847cc((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          uVar8 = (uintptr_t)((ulonglong)uVar35 >> 0x20);
          uVar1 = (uintptr_t)uVar35;
          func_0x00e147b0(param_1,0x400);
          uVar35 = func_0x018846f0();
          uVar35 = func_0x018847cc((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar35 = func_0x0188441c((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar35 = func_0x018847cc((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          iStack_88 = iStack_88 + 1;
          (**(code **)(*param_1 + 0xc))(param_1,iStack_88 * 4,iVar7);
          func_0x00e147b0(param_1,0x400);
          uVar36 = func_0x018846f0();
          uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar36 = func_0x0188441c((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164e8,
                                   uRam00e164ec);
          uVar9 = (uintptr_t)((ulonglong)uVar36 >> 0x20);
          uVar2 = (uintptr_t)uVar36;
          func_0x00e147b0(param_1,0x400);
          uVar36 = func_0x018846f0();
          uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar36 = func_0x0188441c((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          (**(code **)(*param_1 + 0xc))(param_1,iVar31,iStack_54 * 4);
          func_0x00e147b0(param_1,0x400);
          uVar37 = func_0x018846f0();
          uVar37 = func_0x018847cc((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar37 = func_0x0188441c((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar37 = func_0x018847cc((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          uVar10 = (uintptr_t)((ulonglong)uVar37 >> 0x20);
          uVar3 = (uintptr_t)uVar37;
          func_0x00e147b0(param_1,0x400);
          uVar37 = func_0x018846f0();
          uVar37 = func_0x018847cc((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar37 = func_0x0188441c((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar37 = func_0x018847cc((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          uVar37 = func_0x01884420((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20),uRam00e164e8,
                                   uRam00e164ec);
          (**(code **)(*param_1 + 0xc))(param_1,iStack_88 * 4,iStack_54 * 4);
          func_0x00e147b0(param_1,0x400);
          uVar38 = func_0x018846f0();
          uVar38 = func_0x018847cc((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar38 = func_0x0188441c((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar38 = func_0x018847cc((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          uVar38 = func_0x01884420((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164e8,
                                   uRam00e164ec);
          uVar11 = (uintptr_t)((ulonglong)uVar38 >> 0x20);
          uVar4 = (uintptr_t)uVar38;
          func_0x00e147b0(param_1,0x400);
          uVar38 = func_0x018846f0();
          uVar38 = func_0x018847cc((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164d0,
                                   uRam00e164d4);
          uVar38 = func_0x0188441c((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164d8,
                                   uRam00e164dc);
          uVar38 = func_0x018847cc((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164e0,
                                   uRam00e164e4);
          uVar38 = func_0x01884420((intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20),uRam00e164e8,
                                   uRam00e164ec);
          iVar31 = iVar34 + 1;
          uVar12 = *puStack_90;
          uVar26 = puStack_90[iVar23];
          puVar27 = (undefined4 *)((iVar34 * 4 + iVar29 * 4 * iVar24 + 3) * 4);
          uVar39 = func_0x0188441c(uRam00e164f0,uRam00e164f4,uVar1,uVar8);
          uVar13 = (uintptr_t)((ulonglong)uVar39 >> 0x20);
          uVar39 = func_0x018847cc((intptr_t)uVar39,uVar13,(intptr_t)uVar39,uVar13);
          uVar40 = func_0x0188441c(uRam00e164f0,uRam00e164f4,uVar2,uVar9);
          uVar13 = (uintptr_t)((ulonglong)uVar40 >> 0x20);
          uVar40 = func_0x018847cc((intptr_t)uVar40,uVar13,(intptr_t)uVar40,uVar13);
          uVar41 = func_0x0188441c(uRam00e164f0,uRam00e164f4,uVar3,uVar10);
          uVar13 = (uintptr_t)((ulonglong)uVar41 >> 0x20);
          uVar41 = func_0x018847cc((intptr_t)uVar41,uVar13,(intptr_t)uVar41,uVar13);
          uVar42 = func_0x0188441c(uRam00e164f0,uRam00e164f4,uVar4,uVar11);
          uVar13 = (uintptr_t)((ulonglong)uVar42 >> 0x20);
          uVar42 = func_0x018847cc((intptr_t)uVar42,uVar13,(intptr_t)uVar42,uVar13);
          uVar43 = func_0x0188441c(uRam00e164f8,uRam00e164fc,uVar1,uVar8);
          uVar13 = (uintptr_t)((ulonglong)uVar43 >> 0x20);
          uVar43 = func_0x018847cc((intptr_t)uVar43,uVar13,(intptr_t)uVar43,uVar13);
          uVar44 = func_0x0188441c(uRam00e164f8,uRam00e164fc,uVar2,uVar9);
          uVar13 = (uintptr_t)((ulonglong)uVar44 >> 0x20);
          uVar44 = func_0x018847cc((intptr_t)uVar44,uVar13,(intptr_t)uVar44,uVar13);
          uVar45 = func_0x0188441c(uRam00e164f8,uRam00e164fc,uVar3,uVar10);
          uVar13 = (uintptr_t)((ulonglong)uVar45 >> 0x20);
          uVar45 = func_0x018847cc((intptr_t)uVar45,uVar13,(intptr_t)uVar45,uVar13);
          uVar46 = func_0x0188441c(uRam00e164f8,uRam00e164fc,uVar4,uVar11);
          uVar13 = (uintptr_t)((ulonglong)uVar46 >> 0x20);
          uVar46 = func_0x018847cc((intptr_t)uVar46,uVar13,(intptr_t)uVar46,uVar13);
          uVar47 = func_0x0188441c(uRam00e16500,uRam00e16504,uVar1,uVar8);
          uVar13 = (uintptr_t)((ulonglong)uVar47 >> 0x20);
          uVar47 = func_0x018847cc((intptr_t)uVar47,uVar13,(intptr_t)uVar47,uVar13);
          uVar48 = func_0x0188441c(uRam00e16500,uRam00e16504,uVar2,uVar9);
          uVar13 = (uintptr_t)((ulonglong)uVar48 >> 0x20);
          uVar48 = func_0x018847cc((intptr_t)uVar48,uVar13,(intptr_t)uVar48,uVar13);
          uVar49 = func_0x0188441c(uRam00e16500,uRam00e16504,uVar3,uVar10);
          uVar13 = (uintptr_t)((ulonglong)uVar49 >> 0x20);
          uVar49 = func_0x018847cc((intptr_t)uVar49,uVar13,(intptr_t)uVar49,uVar13);
          uVar50 = func_0x0188441c(uRam00e16500,uRam00e16504,uVar4,uVar11);
          uVar13 = (uintptr_t)((ulonglong)uVar50 >> 0x20);
          uVar50 = func_0x018847cc((intptr_t)uVar50,uVar13,(intptr_t)uVar50,uVar13);
          uVar51 = func_0x0188441c(uRam00e16508,uRam00e1650c,uVar1,uVar8);
          uVar1 = (uintptr_t)((ulonglong)uVar51 >> 0x20);
          uVar51 = func_0x018847cc((intptr_t)uVar51,uVar1,(intptr_t)uVar51,uVar1);
          uVar52 = func_0x0188441c(uRam00e16508,uRam00e1650c,uVar2,uVar9);
          uVar1 = (uintptr_t)((ulonglong)uVar52 >> 0x20);
          uVar52 = func_0x018847cc((intptr_t)uVar52,uVar1,(intptr_t)uVar52,uVar1);
          uVar53 = func_0x0188441c(uRam00e16508,uRam00e1650c,uVar3,uVar10);
          uVar1 = (uintptr_t)((ulonglong)uVar53 >> 0x20);
          uVar53 = func_0x018847cc((intptr_t)uVar53,uVar1,(intptr_t)uVar53,uVar1);
          uVar54 = func_0x0188441c(uRam00e16508,uRam00e1650c,uVar4,uVar11);
          uVar1 = (uintptr_t)((ulonglong)uVar54 >> 0x20);
          uVar54 = func_0x018847cc((intptr_t)uVar54,uVar1,(intptr_t)uVar54,uVar1);
          iVar34 = 0;
          do {
            uVar55 = func_0x018846f0(iVar34);
            uVar8 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar1 = (uintptr_t)uVar55;
            uVar55 = func_0x0188441c(uVar1,uVar8,(intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20));
            uVar2 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar55 = func_0x018847cc((intptr_t)uVar55,uVar2,(intptr_t)uVar55,uVar2);
            uVar13 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar2 = (uintptr_t)uVar55;
            uVar55 = func_0x0188441c(uVar1,uVar8,(intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20));
            uVar3 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar55 = func_0x018847cc((intptr_t)uVar55,uVar3,(intptr_t)uVar55,uVar3);
            uVar14 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar3 = (uintptr_t)uVar55;
            uVar55 = func_0x0188441c(uVar1,uVar8,(intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20));
            uVar4 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar55 = func_0x018847cc((intptr_t)uVar55,uVar4,(intptr_t)uVar55,uVar4);
            uVar15 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar4 = (uintptr_t)uVar55;
            uVar55 = func_0x0188441c(uVar1,uVar8,(intptr_t)uVar38,(intptr_t)((ulonglong)uVar38 >> 0x20));
            uVar1 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar55 = func_0x018847cc((intptr_t)uVar55,uVar1,(intptr_t)uVar55,uVar1);
            uVar16 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar1 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar39,(intptr_t)((ulonglong)uVar39 >> 0x20),uVar2,uVar13);
            uVar17 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar8 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar40,(intptr_t)((ulonglong)uVar40 >> 0x20),uVar3,uVar14);
            uVar18 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar9 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar41,(intptr_t)((ulonglong)uVar41 >> 0x20),uVar4,uVar15);
            uVar19 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar10 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar42,(intptr_t)((ulonglong)uVar42 >> 0x20),uVar1,uVar16);
            uVar20 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar11 = (uintptr_t)uVar55;
            iVar5 = func_0x01884d18(uVar8,uVar17,uVar9,uVar18);
            iVar6 = func_0x01884d18(uVar8,uVar17,uVar10,uVar19);
            if ((iVar6 == 0 || iVar5 == 0) ||
               (iVar5 = func_0x01884d18(uVar8,uVar17,uVar11,uVar20), iVar5 == 0)) {
              iVar5 = func_0x01884d54(uVar8,uVar17,uVar9,uVar18);
              iVar6 = func_0x01884d18(uVar9,uVar18,uVar10,uVar19);
              if ((iVar6 == 0 || iVar5 == 0) ||
                 (iVar5 = func_0x01884d18(uVar9,uVar18,uVar11,uVar20), iVar5 == 0)) {
                iVar5 = func_0x01884d54(uVar8,uVar17,uVar10,uVar19);
                iVar6 = func_0x01884d54(uVar9,uVar18,uVar10,uVar19);
                if ((iVar5 == 0 || iVar6 == 0) ||
                   (iVar5 = func_0x01884d18(uVar10,uVar19,uVar11,uVar20), iVar5 == 0)) {
                  puVar27[-3] = uVar26;
                }
                else {
                  puVar27[-3] = uStack_8c;
                }
              }
              else {
                puVar27[-3] = uVar12;
              }
            }
            else {
              puVar27[-3] = uStack_94;
            }
            uVar55 = func_0x01884420((intptr_t)uVar43,(intptr_t)((ulonglong)uVar43 >> 0x20),uVar2,uVar13);
            uVar17 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar8 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar44,(intptr_t)((ulonglong)uVar44 >> 0x20),uVar3,uVar14);
            uVar18 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar9 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar45,(intptr_t)((ulonglong)uVar45 >> 0x20),uVar4,uVar15);
            uVar19 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar10 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar46,(intptr_t)((ulonglong)uVar46 >> 0x20),uVar1,uVar16);
            uVar20 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar11 = (uintptr_t)uVar55;
            iVar5 = func_0x01884d18(uVar8,uVar17,uVar9,uVar18);
            iVar6 = func_0x01884d18(uVar8,uVar17,uVar10,uVar19);
            if ((iVar6 == 0 || iVar5 == 0) ||
               (iVar5 = func_0x01884d18(uVar8,uVar17,uVar11,uVar20), iVar5 == 0)) {
              iVar5 = func_0x01884d54(uVar8,uVar17,uVar9,uVar18);
              iVar6 = func_0x01884d18(uVar9,uVar18,uVar10,uVar19);
              if ((iVar6 == 0 || iVar5 == 0) ||
                 (iVar5 = func_0x01884d18(uVar9,uVar18,uVar11,uVar20), iVar5 == 0)) {
                iVar5 = func_0x01884d54(uVar8,uVar17,uVar10,uVar19);
                iVar6 = func_0x01884d54(uVar9,uVar18,uVar10,uVar19);
                if ((iVar5 == 0 || iVar6 == 0) ||
                   (iVar5 = func_0x01884d18(uVar10,uVar19,uVar11,uVar20), iVar5 == 0)) {
                  puVar27[-2] = uVar26;
                }
                else {
                  puVar27[-2] = uStack_8c;
                }
              }
              else {
                puVar27[-2] = uVar12;
              }
            }
            else {
              puVar27[-2] = uStack_94;
            }
            uVar55 = func_0x01884420((intptr_t)uVar47,(intptr_t)((ulonglong)uVar47 >> 0x20),uVar2,uVar13);
            uVar17 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar8 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar48,(intptr_t)((ulonglong)uVar48 >> 0x20),uVar3,uVar14);
            uVar18 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar9 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar49,(intptr_t)((ulonglong)uVar49 >> 0x20),uVar4,uVar15);
            uVar19 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar10 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar50,(intptr_t)((ulonglong)uVar50 >> 0x20),uVar1,uVar16);
            uVar20 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar11 = (uintptr_t)uVar55;
            iVar5 = func_0x01884d18(uVar8,uVar17,uVar9,uVar18);
            iVar6 = func_0x01884d18(uVar8,uVar17,uVar10,uVar19);
            if ((iVar6 == 0 || iVar5 == 0) ||
               (iVar5 = func_0x01884d18(uVar8,uVar17,uVar11,uVar20), iVar5 == 0)) {
              iVar5 = func_0x01884d54(uVar8,uVar17,uVar9,uVar18);
              iVar6 = func_0x01884d18(uVar9,uVar18,uVar10,uVar19);
              if ((iVar6 == 0 || iVar5 == 0) ||
                 (iVar5 = func_0x01884d18(uVar9,uVar18,uVar11,uVar20), iVar5 == 0)) {
                iVar5 = func_0x01884d54(uVar8,uVar17,uVar10,uVar19);
                iVar6 = func_0x01884d54(uVar9,uVar18,uVar10,uVar19);
                if ((iVar5 == 0 || iVar6 == 0) ||
                   (iVar5 = func_0x01884d18(uVar10,uVar19,uVar11,uVar20), iVar5 == 0)) {
                  puVar27[-1] = uVar26;
                }
                else {
                  puVar27[-1] = uStack_8c;
                }
              }
              else {
                puVar27[-1] = uVar12;
              }
            }
            else {
              puVar27[-1] = uStack_94;
            }
            uVar55 = func_0x01884420((intptr_t)uVar51,(intptr_t)((ulonglong)uVar51 >> 0x20),uVar2,uVar13);
            uVar8 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar2 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar52,(intptr_t)((ulonglong)uVar52 >> 0x20),uVar3,uVar14);
            uVar9 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar3 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar53,(intptr_t)((ulonglong)uVar53 >> 0x20),uVar4,uVar15);
            uVar10 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar4 = (uintptr_t)uVar55;
            uVar55 = func_0x01884420((intptr_t)uVar54,(intptr_t)((ulonglong)uVar54 >> 0x20),uVar1,uVar16);
            uVar11 = (uintptr_t)((ulonglong)uVar55 >> 0x20);
            uVar1 = (uintptr_t)uVar55;
            iVar5 = func_0x01884d18(uVar2,uVar8,uVar3,uVar9);
            iVar6 = func_0x01884d18(uVar2,uVar8,uVar4,uVar10);
            if ((iVar6 == 0 || iVar5 == 0) ||
               (iVar5 = func_0x01884d18(uVar2,uVar8,uVar1,uVar11), iVar5 == 0)) {
              iVar5 = func_0x01884d54(uVar2,uVar8,uVar3,uVar9);
              iVar6 = func_0x01884d18(uVar3,uVar9,uVar4,uVar10);
              if ((iVar6 == 0 || iVar5 == 0) ||
                 (iVar5 = func_0x01884d18(uVar3,uVar9,uVar1,uVar11), iVar5 == 0)) {
                iVar5 = func_0x01884d54(uVar2,uVar8,uVar4,uVar10);
                iVar6 = func_0x01884d54(uVar3,uVar9,uVar4,uVar10);
                if ((iVar5 == 0 || iVar6 == 0) ||
                   (iVar5 = func_0x01884d18(uVar4,uVar10,uVar1,uVar11), iVar5 == 0)) {
                  *puVar27 = uVar26;
                }
                else {
                  *puVar27 = uStack_8c;
                }
              }
              else {
                *puVar27 = uVar12;
              }
            }
            else {
              *puVar27 = uStack_94;
            }
            iVar34 = iVar34 + 1;
            puVar27 = puVar27 + iVar23 * 4;
          } while (iVar34 != 4);
          iVar34 = iVar31;
          uStack_94 = uVar12;
          uStack_8c = uVar26;
        } while (iVar31 < iVar22);
      }
      iStack_58 = iStack_58 + iVar23;
      iVar29 = iVar30;
    } while (iVar30 < iVar25);
  }
  uVar28 = param_5 * param_6;
  uVar21 = param_2[1] - *param_2 >> 2;
  if (uVar21 < uVar28) {
    func_0x00d292f4(param_2,uVar28 - uVar21);
  }
  else if (uVar28 < uVar21) {
    param_2[1] = *param_2 + uVar28 * 4;
  }
  if (0 < param_6) {
    iVar29 = 0;
    iVar33 = 0;
    iVar32 = ((param_4 - 2U & 3) * iVar24 + (param_3 - 2U & 3)) * 4;
    do {
      func_0x0064237c(*param_2 + iVar29,iVar32,param_5 * 4);
      iVar33 = iVar33 + 1;
      iVar29 = iVar29 + param_5 * 4;
      iVar32 = iVar32 + iVar23 * 0x10;
    } while (iVar33 != param_6);
  }
  return;
}



