/* class: MapEditCmdMove */
#include "gen/game/MapEditCmdMove.h"

#include "stubs.h"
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
extern "C" int software_udf(...);

static undefined4 auto_00df585c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int *param_4 = 0, int *param_5 = 0, int *param_6 = 0);
extern "C" int func_0x0068021c(...);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x006c1b70(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00730284(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0078de8c(...);
extern "C" int func_0x009d3d48(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
extern "C" int FUN_00707a0c(...);
static uintptr_t iRam00df5b84 = 0;
static uintptr_t iRam00df5b88 = 0;
static uintptr_t iRam00df5b8c = 0;
static uintptr_t iRam00df5b90 = 0;
static uintptr_t iRam00df5f20 = 0;
static uintptr_t iRam00df5f24 = 0;
static uintptr_t iRam00df5f28 = 0;
static uintptr_t iRam00df5f2c = 0;
static uintptr_t iRam00df621c = 0;
static uintptr_t iRam00df6224 = 0;
static uintptr_t iRam00df6228 = 0;
static uintptr_t uRam00df5f30 = 0;
static uintptr_t uRam00df6220 = 0;

// ---- MapEditCmdMove @ 00df57ac ----
MapEditCmdMove::MapEditCmdMove()
{
  // 原库 MapEditCmdBase::MapEditCmdBase() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f0028_u32 / f002c_u32 / f0030_u32 三个字清零.
  f0028_u32 = 0;
  f002c_u32 = 0;
  f0030_u32 = 0;
}

MapEditCmdMove::~MapEditCmdMove()
{
}

undefined4 MapEditCmdMove::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df577c
undefined4 MapEditCmdMove::Revoke()
{
  return 1;
}

// ---- Recover @ 00df5780
undefined4 MapEditCmdMove::Recover()
{
  return 1;
}

// ---- ClearBlocks @ 00df5784
void MapEditCmdMove::ClearBlocks()
{
  if (((((((int32_t)f0008_u32) - ((int32_t)f0004_u32)) >> 2) * 0x38e38e39) != 0))
  {
    f0008_u32 = ((int32_t)f0004_u32);
  }
  return;
}

void MapEditCmdMove::ExcuteWithSaveBlocks(MAP_EDIT_PARAM* arg0, MAP_EDIT_POS* arg1, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData arg2, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData& arg3, World* arg4)
{
  auto_00df585c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)arg4));
}

static_assert(sizeof(MapEditCmdMove_layout32) == 52, "sizeof mismatch for MapEditCmdMove");
static_assert(offsetof(MapEditCmdMove_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditCmdMove_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MapEditCmdMove_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MapEditCmdMove_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MapEditCmdMove_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MapEditCmdMove_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MapEditCmdMove_layout32, _pad_000c) == 12, "offset mismatch");


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00df585c(int param_1, undefined4 param_2, undefined4 param_3, int *param_4, int *param_5, int *param_6){
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined *puVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined1 *puVar33;
  int *piVar34;
  int iStack_60;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined auStack_28 [4];
  
  iVar15 = iRam00df5b84 + 0xdf5872;
  if (param_6 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar8 = *param_5;
    if (iVar8 == param_5[1]) {
      iVar8 = *param_4;
      if (0x23 < param_4[1] - iVar8) {
        iVar29 = 0;
        do {
          puVar22 = (undefined4 *)(iVar8 + iVar29 * 0x24);
          uVar18 = *puVar22;
          uVar19 = puVar22[1];
          uVar23 = puVar22[2];
          uVar3 = (**(code **)(*param_6 + 0xb4))(param_6,uVar18,uVar19,uVar23);
          puVar22 = (undefined4 *)param_5[1];
          if (puVar22 == (undefined4 *)param_5[2]) {
            puVar24 = (undefined4 *)*param_5;
            iVar13 = (intptr_t)puVar22 - (intptr_t)puVar24;
            iVar8 = iVar13 >> 2;
            if (iVar8 * 0x38e38e39 == 0) {
              iVar8 = 0x24;
code_r0x00df5ff0:
              puVar6 = (undefined4 *)func_0x01843798(iVar8);
              puVar26 = puVar6 + 9;
              puVar24 = (undefined4 *)*param_5;
              puVar22 = (undefined4 *)param_5[1];
              iVar13 = (intptr_t)puVar22 - (intptr_t)puVar24;
            }
            else {
              uVar27 = iVar8 * 0x71c71c72;
              if ((uVar27 < (uintptr_t)(iVar8 * 0x38e38e39)) || (uRam00df6220 < uVar27)) {
                iVar8 = -4;
                goto code_r0x00df5ff0;
              }
              iVar8 = iVar8 * 8;
              if (uVar27 != 0) goto code_r0x00df5ff0;
              puVar6 = (undefined4 *)0x0;
              puVar26 = (undefined4 *)0x24;
            }
            puVar14 = (undefined4 *)((intptr_t)puVar6 + iVar13);
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = uVar18;
              puVar14[1] = uVar19;
              puVar14[2] = uVar23;
              puVar14[3] = 0;
              puVar14[4] = 0;
              puVar14[5] = 0;
              puVar14[6] = uVar3;
              puVar14[7] = 0x67;
              puVar14[8] = 0;
              puVar22 = (undefined4 *)param_5[1];
              puVar24 = (undefined4 *)*param_5;
            }
            if (puVar24 != puVar22) {
              puVar26 = puVar24;
              puVar14 = puVar6;
              do {
                if (puVar14 != (undefined4 *)0x0) {
                  uVar3 = puVar26[1];
                  uVar18 = puVar26[2];
                  *puVar14 = *puVar26;
                  puVar14[1] = uVar3;
                  puVar14[2] = uVar18;
                  uVar3 = puVar26[4];
                  uVar18 = puVar26[5];
                  puVar14[3] = puVar26[3];
                  puVar14[4] = uVar3;
                  puVar14[5] = uVar18;
                  uVar3 = puVar26[7];
                  uVar18 = puVar26[8];
                  puVar14[6] = puVar26[6];
                  puVar14[7] = uVar3;
                  puVar14[8] = uVar18;
                }
                puVar26 = puVar26 + 9;
                puVar14 = puVar14 + 9;
              } while (puVar26 != puVar22);
              uVar27 = (intptr_t)puVar22 - (intptr_t)(puVar24 + 9);
              puVar22 = (undefined4 *)*param_5;
              puVar26 = puVar6 + (((uVar27 >> 2) * 0x38e38e39 & 0x3fffffff) + 1) * 9 + 9;
            }
            if (puVar22 != (undefined4 *)0x0) {
              func_0x018414b4();
            }
            *param_5 = (intptr_t)puVar6;
            param_5[1] = (intptr_t)puVar26;
            param_5[2] = (intptr_t)puVar6 + iVar8;
          }
          else {
            iVar8 = 0;
            if (puVar22 != (undefined4 *)0x0) {
              *puVar22 = uVar18;
              puVar22[1] = uVar19;
              puVar22[2] = uVar23;
              puVar22[3] = 0;
              puVar22[4] = 0;
              puVar22[5] = 0;
              puVar22[7] = 0x67;
              puVar22[6] = uVar3;
              puVar22[8] = 0;
              iVar8 = param_5[1];
            }
            param_5[1] = iVar8 + 0x24;
          }
          iVar29 = iVar29 + 1;
          iVar8 = *param_4;
        } while (iVar29 < (param_4[1] - iVar8 >> 2) * 0x38e38e39);
      }
      iVar13 = 0;
      iVar31 = *(int *)(param_1 + 0x28);
      iVar8 = *(int *)(param_1 + 0x2c);
      iVar29 = 0;
      if (0x17 < iVar8 - iVar31) {
        do {
          iVar30 = *(int *)(iVar31 + iVar13 + 0x14);
          if (iVar30 != 0) {
            func_0x007302a4(iVar30);
            func_0x018414b4(iVar30);
            iVar31 = *(int *)(param_1 + 0x28);
            iVar8 = *(int *)(param_1 + 0x2c);
          }
          iVar29 = iVar29 + 1;
          iVar13 = iVar13 + 0x18;
        } while (iVar29 < (iVar8 - iVar31 >> 3) * -0x55555555);
      }
      *(int *)(param_1 + 0x2c) = iVar31;
      iVar8 = *param_4;
      if (0x23 < param_4[1] - iVar8) {
        iVar29 = 0;
        do {
          iStack_34 = 0;
          piStack_30 = (int *)0x0;
          piStack_2c = (int *)0x0;
          iVar13 = iVar29 * 0x24;
          puVar22 = (undefined4 *)(iVar8 + iVar13);
          iStack_40 = (**(code **)(*param_6 + 0xb4))(param_6,*puVar22,puVar22[1],puVar22[2]);
          puVar22 = (undefined4 *)(*param_4 + iVar13);
          iStack_3c = (**(code **)(*param_6 + 0xb8))(param_6,*puVar22,puVar22[1],puVar22[2]);
          iStack_38 = *(int *)(*param_4 + iVar13);
          iVar13 = *param_4 + iVar13;
          iStack_34 = *(int *)(iVar13 + 4);
          piStack_30 = *(int **)(iVar13 + 8);
          iVar8 = func_0x006c1b70(iStack_40);
          if (iVar8 == 0) {
            piVar4 = (int *)func_0x006c615c(**(undefined4 **)(iVar15 + iRam00df5f28),iStack_40);
            if ((*(code **)(*piVar4 + 0x78) == *(code **)(iVar15 + iRam00df5f2c)) ||
               (iVar8 = (**(code **)(*piVar4 + 0x78))(), iVar8 == 0)) goto code_r0x00df5cf4;
            piVar4 = (int *)(**(code **)(*param_6 + 0xa4))(param_6);
            piVar4 = (int *)(**(code **)(*piVar4 + 0x14))(piVar4,&iStack_38);
            if (piStack_2c == (int *)0x0) {
              piVar7 = (int *)func_0x01843798(0x3c);
              iVar8 = *(int *)(iVar15 + iRam00df6228);
              piVar7[1] = 0x400;
              *piVar7 = iVar8 + 8;
              iVar8 = func_0x0068021c();
              piVar7[5] = 0;
              piVar7[6] = 0;
              piVar7[7] = 0;
              piVar7[2] = iVar8;
              piVar7[3] = iVar8 + piVar7[1];
              piVar7[4] = (intptr_t)piVar7;
              *(undefined1 *)(piVar7 + 8) = 0;
              *(undefined1 *)((intptr_t)piVar7 + 0x21) = 0;
              piVar7[9] = 0;
              piVar7[10] = 0;
              piVar7[0xb] = 0;
              piVar7[0xc] = 1;
              *(undefined1 *)(piVar7 + 0xd) = 0;
              *(undefined1 *)((intptr_t)piVar7 + 0x35) = 1;
              piVar7[0xe] = 0;
              iVar8 = func_0x01843798(0x80);
              if (piVar7[5] != 0) {
                func_0x018414b4();
              }
              piVar7[5] = iVar8;
              piVar7[6] = iVar8;
              piVar7[7] = iVar8 + 0x80;
              puVar22 = (undefined4 *)piVar7[9];
              if ((uintptr_t)(piVar7[0xb] - (intptr_t)puVar22) < 0x40) {
                puVar26 = (undefined4 *)piVar7[10];
                iVar8 = (intptr_t)puVar26 - (intptr_t)puVar22;
                puVar6 = (undefined4 *)func_0x01843798(0x40);
                puVar24 = puVar6;
                for (; puVar22 != puVar26; puVar22 = puVar22 + 1) {
                  if (puVar24 != (undefined4 *)0x0) {
                    *puVar24 = *puVar22;
                  }
                  puVar24 = puVar24 + 1;
                }
                if (piVar7[9] != 0) {
                  func_0x018414b4();
                }
                piVar7[9] = (intptr_t)puVar6;
                piVar7[10] = iVar8 + (intptr_t)puVar6;
                piVar7[0xb] = (intptr_t)(puVar6 + 0x10);
              }
              piStack_2c = piVar7;
            }
            piVar7 = piStack_2c;
            iVar8 = piStack_2c[2];
            if (iVar8 == 0) {
              if (*(code **)(*(int *)piStack_2c[4] + 8) == *(code **)(iVar15 + iRam00df6224)) {
                iVar8 = func_0x01843874(piStack_2c[1]);
              }
              else {
                iVar8 = (**(code **)(*(int *)piStack_2c[4] + 8))();
              }
              piVar7[2] = iVar8;
            }
            piVar7[3] = iVar8 + piVar7[1];
            piVar7[6] = piVar7[5];
            *(undefined1 *)(piVar7 + 8) = 0;
            *(undefined1 *)((intptr_t)piVar7 + 0x21) = 0;
            iVar8 = piVar7[0xe];
            piVar7[10] = piVar7[9];
            piVar7[0xc] = 1;
            if (iVar8 != 0) {
              iVar13 = *(int *)(iVar8 + 8);
              while (iVar13 != 0) {
                func_0x00730284(iVar8,*(undefined4 *)(iVar13 + 0xc));
                iVar31 = *(int *)(iVar13 + 8);
                func_0x018414b4(iVar13);
                iVar13 = iVar31;
              }
              *(int *)(iVar8 + 0xc) = iVar8 + 4;
              *(undefined4 *)(iVar8 + 8) = 0;
              *(int *)(iVar8 + 0x10) = iVar8 + 4;
              *(undefined4 *)(iVar8 + 0x14) = 0;
            }
            if (piVar4 == (int *)0x0) goto code_r0x00df5cf4;
            uVar3 = (**(code **)(*piVar4 + 0x44))(piVar4,piStack_2c);
            iVar8 = func_0x0078de8c(piStack_2c,uVar3);
            piVar4 = piStack_2c;
            piVar7 = piStack_2c + 1;
            iVar31 = piStack_2c[2];
            iVar13 = piStack_2c[1];
            iVar30 = piStack_2c[3];
            uVar27 = piStack_2c[0xc];
            uVar32 = (iVar30 - iVar31) - (iVar13 + 4) & uVar27 - 1;
            if ((uintptr_t)(iVar30 - iVar31) < uVar32) {
              func_0x00680ab4(piVar7,uVar32);
              puVar25 = (undefined1 *)(piVar4[3] - uVar32);
              piVar4[3] = (intptr_t)puVar25;
code_r0x00df5e82:
              puVar33 = puVar25 + uVar32;
              do {
                *puVar25 = 0;
                puVar25 = puVar25 + 1;
              } while (puVar25 != puVar33);
              puVar25 = (undefined1 *)piVar4[3];
              iVar31 = piVar4[2];
              iVar13 = piVar4[1];
              uVar27 = piVar4[0xc];
            }
            else {
              puVar25 = (undefined1 *)(iVar30 - uVar32);
              piStack_2c[3] = (intptr_t)puVar25;
              if (uVar32 != 0) goto code_r0x00df5e82;
            }
            if (uVar27 < 4) {
              piVar4[0xc] = 4;
            }
            uVar27 = (uintptr_t)(puVar25 + (-iVar13 - iVar31)) & 3;
            if ((uintptr_t)((intptr_t)puVar25 - iVar31) < uVar27) {
              func_0x00680ab4(piVar7,uVar27);
              puVar25 = (undefined1 *)(piVar4[3] - uVar27);
              piVar4[3] = (intptr_t)puVar25;
code_r0x00df5eb6:
              *puVar25 = 0;
              if ((uVar27 != 1) && (puVar25[1] = 0, uVar27 == 3)) {
                puVar25[2] = 0;
              }
              puVar25 = (undefined1 *)piVar4[3];
              iVar31 = piVar4[2];
              iVar13 = piVar4[1];
            }
            else {
              puVar25 = puVar25 + -uVar27;
              piVar4[3] = (intptr_t)puVar25;
              if (uVar27 != 0) goto code_r0x00df5eb6;
            }
            func_0x0068842c(piVar4,((iVar13 + 4) - iVar8) + (iVar31 - (intptr_t)puVar25));
            *(undefined1 *)((intptr_t)piVar4 + 0x21) = 1;
            piVar4 = *(int **)(param_1 + 0x2c);
            if (piVar4 == *(int **)(param_1 + 0x30)) goto code_r0x00df5eec;
code_r0x00df5cfe:
            iVar8 = 0;
            if (piVar4 != (int *)0x0) {
              *piVar4 = iStack_40;
              piVar4[1] = iStack_3c;
              piVar4[2] = iStack_38;
              piVar4[3] = iStack_34;
              piVar4[4] = (intptr_t)piStack_30;
              piVar4[5] = (intptr_t)piStack_2c;
              iVar8 = *(int *)(param_1 + 0x2c);
            }
            *(int *)(param_1 + 0x2c) = iVar8 + 0x18;
          }
          else {
code_r0x00df5cf4:
            piVar4 = *(int **)(param_1 + 0x2c);
            if (piVar4 != *(int **)(param_1 + 0x30)) goto code_r0x00df5cfe;
code_r0x00df5eec:
            piVar7 = *(int **)(param_1 + 0x28);
            iVar8 = (intptr_t)piVar4 - (intptr_t)piVar7;
            iVar13 = iVar8 >> 3;
            if (iVar13 * -0x55555555 == 0) {
              iVar13 = 0x18;
code_r0x00df5f38:
              piVar5 = (int *)func_0x01843798(iVar13);
              piVar7 = *(int **)(param_1 + 0x28);
              piVar4 = *(int **)(param_1 + 0x2c);
              piVar34 = piVar5 + 6;
              iVar8 = (intptr_t)piVar4 - (intptr_t)piVar7;
            }
            else {
              uVar27 = iVar13 * 0x55555556;
              if ((uVar27 < (uintptr_t)(iVar13 * -0x55555555)) || (uRam00df5f30 < uVar27)) {
                iVar13 = -0x10;
                goto code_r0x00df5f38;
              }
              iVar13 = iVar13 * 0x10;
              if (uVar27 != 0) goto code_r0x00df5f38;
              piVar5 = (int *)0x0;
              piVar34 = (int *)&IRQ;
            }
            puVar20 = (undefined *)(uintptr_t)(&IRQ);
            piVar11 = (int *)((intptr_t)piVar5 + iVar8);
            piVar12 = (int *)0x0;
            if (piVar11 != (int *)0x0) {
              *piVar11 = iStack_40;
              piVar11[1] = iStack_3c;
              piVar11[2] = iStack_38;
              puVar20 = auStack_28;
              piVar11[3] = iStack_34;
              piVar11[4] = (intptr_t)piStack_30;
              piVar11[5] = (intptr_t)piStack_2c;
              piVar4 = *(int **)(param_1 + 0x2c);
              piVar7 = *(int **)(param_1 + 0x28);
              piVar12 = piStack_30;
            }
            if (piVar7 != piVar4) {
              piVar12 = piVar7;
              piVar34 = piVar5;
              do {
                if (piVar34 != (int *)0x0) {
                  iVar8 = piVar12[1];
                  iVar31 = piVar12[2];
                  *piVar34 = *piVar12;
                  piVar34[1] = iVar8;
                  piVar34[2] = iVar31;
                  iVar8 = piVar12[4];
                  iVar31 = piVar12[5];
                  piVar34[3] = piVar12[3];
                  piVar34[4] = iVar8;
                  piVar34[5] = iVar31;
                }
                piVar12 = piVar12 + 6;
                piVar34 = piVar34 + 6;
              } while (piVar12 != piVar4);
              iVar8 = (((uintptr_t)((intptr_t)piVar4 - (intptr_t)(piVar7 + 6)) >> 3) * iRam00df621c & 0x1fffffff) +
                      1;
              puVar20 = (undefined *)(iVar8 * 2);
              piVar4 = *(int **)(param_1 + 0x28);
              piVar34 = piVar5 + iVar8 * 6 + 6;
            }
            if (piVar4 != (int *)0x0) {
              func_0x018414b4(piVar4,piVar12,puVar20);
            }
            *(int **)(param_1 + 0x2c) = piVar34;
            *(int **)(param_1 + 0x28) = piVar5;
            *(int *)(param_1 + 0x30) = (intptr_t)piVar5 + iVar13;
          }
          iVar29 = iVar29 + 1;
          iVar8 = *param_4;
        } while (iVar29 < (param_4[1] - iVar8 >> 2) * 0x38e38e39);
      }
    }
    else {
      iVar29 = 0;
      if (0x23 < param_5[1] - iVar8) {
        iVar13 = 0;
        do {
          uVar3 = (**(code **)(*param_6 + 0xe0))(param_6,0,0);
          piVar4 = (int *)(*param_5 + iVar29);
          iVar30 = *piVar4;
          iVar28 = piVar4[1];
          iVar31 = piVar4[2];
          iVar8 = (**(code **)(*param_6 + 0xb4))(param_6,iVar30,iVar28,iVar31);
          if (iVar8 != 0) {
            piVar4 = (int *)*param_4;
            iVar8 = (param_4[1] - (intptr_t)piVar4 >> 2) * 0x38e38e39;
            if (iVar8 != 0) {
              iVar21 = 0;
              do {
                if ((((iVar30 == *piVar4) && (iVar28 == piVar4[1])) && (iVar31 == piVar4[2])) &&
                   (piVar4[6] != 0)) goto code_r0x00df591e;
                iVar21 = iVar21 + 1;
                piVar4 = piVar4 + 9;
              } while (iVar21 != iVar8);
            }
            iStack_40 = iVar30;
            iStack_3c = iVar28;
            iStack_38 = iVar31;
            (**(code **)(*param_6 + 0x44))(param_6,&iStack_40,0,uVar3,3,0,uVar3,param_4[1]);
          }
code_r0x00df591e:
          iVar8 = *param_5;
          iVar13 = iVar13 + 1;
          iVar29 = iVar29 + 0x24;
        } while (iVar13 < (param_5[1] - iVar8 >> 2) * 0x38e38e39);
      }
      param_5[1] = iVar8;
      iVar8 = *param_4;
      iVar29 = param_4[1];
      if (0x23 < iVar29 - iVar8) {
        iStack_60 = 0;
        iVar31 = *(int *)(param_1 + 0x28);
        iVar13 = *(int *)(param_1 + 0x2c);
        do {
          iVar21 = iVar8 + iStack_60 * 0x24;
          iVar30 = *(int *)(iVar21 + 0xc);
          iVar28 = *(int *)(iVar21 + 0x10);
          iVar21 = *(int *)(iVar21 + 0x14);
          if (0x17 < iVar13 - iVar31) {
            iVar29 = 0;
            do {
              puVar22 = (undefined4 *)(iVar31 + iVar29 * 0x18);
              uVar3 = puVar22[1];
              uVar18 = *puVar22;
              iVar16 = puVar22[5];
              if ((puVar22[3] == iVar28 && puVar22[2] == iVar30) && (puVar22[4] == iVar21)) {
                piVar4 = (int *)(iVar8 + iStack_60 * 0x24);
                iVar9 = piVar4[1];
                iVar17 = *piVar4;
                iVar10 = piVar4[2];
                if (0 < piVar4[6]) {
                  (**(code **)(*param_6 + 0xb4))(param_6,iVar17,iVar9,iVar10);
                  puVar25 = *(undefined1 **)(iVar15 + iRam00df5b88);
                  *puVar25 = 0;
                  iStack_40 = iVar17;
                  iStack_3c = iVar9;
                  iStack_38 = iVar10;
                  (**(code **)(*param_6 + 0x44))(param_6,&iStack_40,uVar18,uVar3,3,0);
                  *puVar25 = 1;
                  iVar8 = func_0x006c1b70(uVar18);
                  if (iVar8 == 0) {
                    piVar4 = (int *)func_0x006c615c(**(undefined4 **)(iVar15 + iRam00df5b8c),uVar18)
                    ;
                    if (((*(code **)(*piVar4 + 0x78) != *(code **)(iVar15 + iRam00df5b90)) &&
                        (iVar8 = (**(code **)(*piVar4 + 0x78))(), iVar8 != 0)) &&
                       (piVar4 = *(int **)(iVar16 + 0xc),
                       (*(int *)(iVar16 + 8) - (intptr_t)piVar4) + *(int *)(iVar16 + 4) != 0)) {
                      piVar4 = (int *)((intptr_t)piVar4 + *piVar4);
                      if ((*(ushort *)((intptr_t)piVar4 - *piVar4) < 5) ||
                         (uVar27 = (uintptr_t)((ushort *)((intptr_t)piVar4 - *piVar4))[2],
                         piVar7 = (int *)((intptr_t)piVar4 + uVar27), uVar27 == 0)) {
code_r0x00df5b56:
                    /* WARNING: Does not return */
                        pcVar1 = (code *)software_udf(0xff,0xdf5b5a);
                        (*pcVar1)();
                      }
                      uVar2 = 0;
                      piVar7 = (int *)((intptr_t)piVar7 + *piVar7);
                      if ((4 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
                         (uVar27 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[2], uVar27 != 0)) {
                        uVar2 = *(undefined1 *)((intptr_t)piVar7 + uVar27);
                      }
                      piVar7 = (int *)func_0x009d3d48(uVar2);
                      if (piVar7 != (int *)0x0) {
                        if ((*(ushort *)((intptr_t)piVar4 - *piVar4) < 5) ||
                           (uVar27 = (uintptr_t)((ushort *)((intptr_t)piVar4 - *piVar4))[2],
                           piVar4 = (int *)((intptr_t)piVar4 + uVar27), uVar27 == 0))
                        goto code_r0x00df5b56;
                        iVar8 = 0;
                        piVar4 = (int *)((intptr_t)piVar4 + *piVar4);
                        if ((6 < *(ushort *)((intptr_t)piVar4 - *piVar4)) &&
                           (uVar27 = (uintptr_t)((ushort *)((intptr_t)piVar4 - *piVar4))[3],
                           piVar4 = (int *)((intptr_t)piVar4 + uVar27), uVar27 != 0)) {
                          iVar8 = (intptr_t)piVar4 + *piVar4;
                        }
                        iVar8 = (**(code **)(*piVar7 + 0x48))(piVar7,iVar8);
                        if (iVar8 == 0) {
                          (**(code **)(*piVar7 + 4))(piVar7);
                        }
                        else {
                          piVar7[10] = iVar17;
                          piVar7[0xb] = iVar9;
                          piVar7[0xc] = iVar10;
                          piVar4 = (int *)(**(code **)(*param_6 + 0xa4))(param_6);
                          (**(code **)(*piVar4 + 8))(piVar4,piVar7,1);
                          iVar8 = func_0x018414c4(piVar7,*(undefined4 *)(iVar15 + iRam00df5f20),
                                                  *(undefined4 *)(iVar15 + iRam00df5f24),0);
                          if (iVar8 != 0) {
                            FUN_00707a0c();
                          }
                        }
                      }
                    }
                  }
                  iVar8 = *param_4;
                  iVar31 = *(int *)(param_1 + 0x28);
                  iVar13 = *(int *)(param_1 + 0x2c);
                }
              }
              iVar29 = iVar29 + 1;
            } while (iVar29 < (iVar13 - iVar31 >> 3) * -0x55555555);
            iVar29 = param_4[1];
          }
          iStack_60 = iStack_60 + 1;
        } while (iStack_60 < (iVar29 - iVar8 >> 2) * 0x38e38e39);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



