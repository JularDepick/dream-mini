/* class: EcosysUnitBamboo */
#include "gen/game/EcosysUnitBamboo.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00988a50(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00644518(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00988d54 = 0;
static uintptr_t iRam00988d60 = 0;
static uintptr_t iRam0098915c = 0;
static uintptr_t uRam00988d58 = 0;
static uintptr_t uRam00988d5c = 0;
static uintptr_t uRam00988d64 = 0;

EcosysUnitBamboo::EcosysUnitBamboo()
{
}

// ---- ~EcosysUnitBamboo @ 0x00988a40 ----
EcosysUnitBamboo::~EcosysUnitBamboo()
{
  return;
}

int EcosysUnitBamboo::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

void EcosysUnitBamboo::genOneBamboo(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2)
{
  auto_00988a50((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

static_assert(sizeof(EcosysUnitBamboo_layout32) == 4, "sizeof mismatch for EcosysUnitBamboo");
static_assert(offsetof(EcosysUnitBamboo_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Type propagation algorithm not settling */

static undefined4 auto_00988a50(int param_1, int *param_2, int param_3, int *param_4){
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  int iStack_54;
  int iStack_48;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar4 = iRam00988d54 + 0x988a6a;
  func_0x009d3668(param_3);
  bVar24 = (*(uint *)(param_3 + 2) & 7) == 0;
  func_0x009d3668(param_3);
  uVar19 = uRam00988d5c;
  uVar23 = uRam00988d58;
  iStack_54 = *(int *)(param_1 + 8) + (*(uint *)(param_3 + 2) & 7);
  if (bVar24) {
    iStack_54 = iStack_54 + 8;
  }
  iVar10 = *param_4;
  iVar6 = param_4[2];
  uVar11 = param_4[1];
  if ((0 < (intptr_t)uVar11) && (uVar12 = uVar11 + iStack_54, (intptr_t)uVar12 < 0xff)) {
    uVar13 = uVar12 - 2;
    uVar7 = uVar11;
    if ((intptr_t)uVar11 < (intptr_t)uVar13) {
      do {
        iStack_34 = iVar10;
        uStack_30 = uVar7;
        iStack_2c = iVar6;
        puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
        uVar20 = (uintptr_t)*puVar1;
        uVar8 = uVar20 & 0xfff;
        if ((uVar8 != 0x14) && ((*puVar1 & 0xfff) != 0)) {
          piVar2 = (int *)func_0x006c615c(**(undefined4 **)(iVar4 + iRam00988d60),uVar8);
          iVar14 = (**(code **)(*piVar2 + 0x50))();
          if (((iVar14 == 0) &&
              (((((5 < uVar8 - 0xda && ((uVar23 & uVar20) != 0x180)) &&
                 (2 < (uVar8 - 0x18a & 0xffff))) &&
                ((1 < ((uVar19 & uVar20) - 100 & 0xffff) && (uVar8 != 0x67)))) && (uVar8 != 0x89))))
             && ((((5 < uVar8 - 200 && (1 < (uVar8 - 0xfe & 0xffff))) &&
                  (1 < (uVar8 - 0xfb & 0xffff))) &&
                 ((((uVar8 != 0x104 && (1 < (uVar8 - 0x101 & 0xffff))) && (uVar8 != uRam00988d64))
                  && (uVar8 != 0xfb)))))) {
            return 0;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar13);
    }
    iVar14 = uVar11 + 1 + iStack_54;
    if (iVar14 < (intptr_t)uVar13) {
code_r0x00988d6a:
      iStack_34 = iVar10;
      uStack_30 = uVar11 - 1;
      iStack_2c = iVar6;
      puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
      if (1 < (*puVar1 & 0xfff) - 100) {
        func_0x00644518(*(undefined1 *)(param_1 + 4),param_2,iVar10,uVar11 - 1,iVar6,0x65);
      }
      iStack_48 = 0;
      uVar23 = uVar12;
      do {
        uVar19 = 1 - iStack_48 / 2;
        iVar14 = iVar10 - uVar19;
        iVar22 = iVar6 + uVar19;
        if (iVar14 <= (intptr_t)(iVar10 + uVar19)) {
          do {
            if ((intptr_t)(iVar6 - uVar19) <= iVar22) {
              uVar7 = iVar14 - iVar10 >> 0x1f;
              iVar16 = iVar6 - uVar19;
code_r0x00988e60:
              do {
                if (((uVar19 != ((iVar14 - iVar10) + uVar7 ^ uVar7)) ||
                    (uVar8 = iVar16 - iVar6 >> 0x1f, uVar19 != ((iVar16 - iVar6) + uVar8 ^ uVar8)))
                   || ((func_0x009d3668(param_3), iStack_48 != 0 &&
                       ((*(ushort *)(param_3 + 2) & 1) != 0)))) {
                  iStack_34 = iVar14;
                  uStack_30 = uVar23;
                  iStack_2c = iVar16;
                  puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
                  uVar8 = *puVar1 & 0xfff;
                  if (((((((*puVar1 & 0xfff) == 0) || (uVar8 == 0x14)) || (uVar8 - 0xda < 6)) ||
                       ((uVar8 == 0xfc || (uVar8 == 0xff)))) || (uVar8 == 0x102)) ||
                     ((uVar8 == 0x180 || ((uVar8 - 0x18a & 0xffff) < 2)))) {
                    if (*(char *)(param_1 + 4) == '\0') {
                      uVar5 = 2;
                      iVar9 = *param_2;
                    }
                    else {
                      iVar9 = *param_2;
                      uVar5 = 3;
                    }
                    iVar21 = iVar16 + 1;
                    iStack_34 = iVar14;
                    uStack_30 = uVar23;
                    iStack_2c = iVar16;
                    (**(code **)(iVar9 + 0x18))
                              (param_2,&iStack_34,*(undefined4 *)(param_1 + 0x10),0,uVar5);
                    iVar16 = iVar21;
                    if (iVar22 < iVar21) break;
                    goto code_r0x00988e60;
                  }
                }
                iVar16 = iVar16 + 1;
              } while (iVar16 <= iVar22);
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 <= (intptr_t)(iVar10 + uVar19));
        }
        uVar23 = uVar23 - 1;
        iStack_48 = iStack_48 + -1;
      } while ((intptr_t)uVar13 <= (intptr_t)uVar23);
      if (bVar24) {
        func_0x009d3668(param_3);
        uVar5 = *(undefined4 *)(param_3 + 2);
        uVar3 = func_0x0188434c(iStack_54,3);
        func_0x01884338(uVar5,uVar3);
        for (uVar23 = uVar12 - (extraout_r1 + 4);
            (intptr_t)((uVar12 - 1) - (extraout_r1 + 4)) <= (intptr_t)uVar23; uVar23 = uVar23 - 1) {
          func_0x009d3668(param_3);
          uVar19 = *(uint *)(param_3 + 2);
          func_0x009d3668(param_3);
          uVar7 = *(uint *)(param_3 + 2);
          func_0x009d3668(param_3);
          uVar13 = *(uint *)(param_3 + 2);
          func_0x009d3668(param_3);
          iVar14 = iVar10 - ((uVar19 & 1) + 1);
          iVar22 = (uVar7 & 1) + 1 + iVar10;
          if (iVar14 <= iVar22) {
            iVar9 = iVar6 - ((uVar13 & 1) + 1);
            iVar21 = (*(uint *)(param_3 + 2) & 1) + 1 + iVar6;
            iVar16 = iVar14;
            do {
              if (iVar9 <= iVar21) {
                iVar17 = iVar9;
                do {
                  while ((!(iVar14 != iVar16 && iVar16 != iVar22) &&
                         (((iVar9 == iVar17 || (iVar21 == iVar17)) &&
                          (func_0x009d3668(param_3), (*(uint *)(param_3 + 2) & 1) == 0))))) {
code_r0x009890ba:
                    iVar17 = iVar17 + 1;
                    if (iVar21 < iVar17) goto code_r0x00989114;
                  }
                  iStack_34 = iVar16;
                  uStack_30 = uVar23;
                  iStack_2c = iVar17;
                  puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
                  uVar19 = *puVar1 & 0xfff;
                  if ((((((*puVar1 & 0xfff) != 0) && (uVar19 != 0x14)) && (5 < uVar19 - 0xda)) &&
                      ((uVar19 != 0xfc && (uVar19 != 0xff)))) &&
                     ((uVar19 != 0x102 && ((uVar19 != 0x180 && (1 < (uVar19 - 0x18a & 0xffff)))))))
                  goto code_r0x009890ba;
                  if (*(char *)(param_1 + 4) == '\0') {
                    uVar5 = 2;
                    iVar15 = *param_2;
                  }
                  else {
                    iVar15 = *param_2;
                    uVar5 = 3;
                  }
                  iVar18 = iVar17 + 1;
                  iStack_34 = iVar16;
                  uStack_30 = uVar23;
                  iStack_2c = iVar17;
                  (**(code **)(iVar15 + 0x18))
                            (param_2,&iStack_34,*(undefined4 *)(param_1 + 0x10),0,uVar5);
                  iVar17 = iVar18;
                } while (iVar18 <= iVar21);
              }
code_r0x00989114:
              iVar16 = iVar16 + 1;
            } while (iVar16 <= iVar22);
          }
        }
      }
      if (0 < iStack_54) {
        do {
          iStack_34 = iVar10;
          uStack_30 = uVar11;
          iStack_2c = iVar6;
          puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
          uVar23 = *puVar1 & 0xfff;
          if ((((uVar23 == 0x14) || ((*puVar1 & 0xfff) == 0)) || (uVar23 - 0xda < 6)) ||
             (((uVar23 == 0xfc || (uVar23 == 0xff)) ||
              ((uVar23 == 0x102 || (((uVar23 - 0x18a & 0xffff) < 2 || (uVar23 == 0x180)))))))) {
code_r0x00988f70:
            func_0x00644518(*(undefined1 *)(param_1 + 4),param_2,iVar10,uVar11,iVar6,
                            *(undefined4 *)(param_1 + 0xc));
          }
          else {
            piVar2 = (int *)func_0x006c615c(**(undefined4 **)(iVar4 + iRam0098915c),uVar23);
            iVar14 = (**(code **)(*piVar2 + 0x50))();
            if (iVar14 != 0) goto code_r0x00988f70;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar12);
      }
      return 1;
    }
    if (uVar13 < 0x101) {
      iVar22 = iVar10 + -1;
      uVar23 = uRam00988d5c;
      uVar19 = uVar13;
      do {
        while( true ) {
          iVar16 = iVar6 + -1;
          uRam00988d5c = uVar23;
          if (iVar10 + 1 < iVar22) break;
          for (; iVar16 <= iVar6 + 1; iVar16 = iVar16 + 1) {
            iStack_34 = iVar22;
            uStack_30 = uVar19;
            iStack_2c = iVar16;
            puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
            uVar8 = (uintptr_t)*puVar1;
            uVar7 = uVar8 & 0xfff;
            if ((uVar7 != 0x14) && ((*puVar1 & 0xfff) != 0)) {
              piVar2 = (int *)func_0x006c615c(**(undefined4 **)(iVar4 + iRam00988d60),uVar7);
              iVar9 = (**(code **)(*piVar2 + 0x50))();
              if (((iVar9 == 0) && ((5 < uVar7 - 0xda && (2 < (uVar7 - 0x18a & 0xffff))))) &&
                 ((((uRam00988d58 & uVar8) != 0x180 &&
                   (((1 < ((uVar23 & uVar8) - 100 & 0xffff) && (uVar7 != 0x67)) && (uVar7 != 0x89)))
                   ) && ((((5 < uVar7 - 200 && (1 < (uVar7 - 0xfe & 0xffff))) &&
                          (((1 < (uVar7 - 0xfb & 0xffff) &&
                            ((uVar7 != 0x104 && (1 < (uVar7 - 0x101 & 0xffff))))) &&
                           (uVar7 != uRam00988d64)))) && (uVar7 != 0xfb)))))) {
                return 0;
              }
            }
          }
          iVar22 = iVar22 + 1;
          uVar23 = uRam00988d5c;
        }
        uVar19 = uVar19 + 1;
        if (iVar14 < (intptr_t)uVar19) goto code_r0x00988d6a;
        iVar22 = iVar10 + -1;
      } while (uVar19 != 0x101);
    }
  }
  return 0;
}



