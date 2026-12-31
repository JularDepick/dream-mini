/* class: EcosysUnitHugeRedTree */
#include "gen/game/EcosysUnitHugeRedTree.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00989c98(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, uint param_6 = 0, int param_7 = 0);
extern "C" int func_0x009d3668(...);

EcosysUnitHugeRedTree::EcosysUnitHugeRedTree()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitHugeRedTree @ 0x00989c6c ----
EcosysUnitHugeRedTree::~EcosysUnitHugeRedTree()
{
  return;
}

int EcosysUnitHugeRedTree::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

void EcosysUnitHugeRedTree::growLeaves(WorldProxy* arg0, int arg1, int arg2, int arg3, int arg4, ChunkRandGen& arg5)
{
  auto_00989c98((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (uint)((uintptr_t)(arg4)), (int)((uintptr_t)&arg5));
}

static_assert(sizeof(EcosysUnitHugeRedTree_layout32) == 16, "sizeof mismatch for EcosysUnitHugeRedTree");
static_assert(offsetof(EcosysUnitHugeRedTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitHugeRedTree_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitHugeRedTree_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitHugeRedTree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitHugeRedTree_layout32, _pad_0005) == 5, "offset mismatch");


static void auto_00989c98(int param_1, int *param_2, int param_3, int param_4, int param_5, uint param_6, int param_7){
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_70;
  uint uStack_60;
  uint uStack_54;
  int iStack_48;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = param_5 + -2;
  uStack_54 = ~param_6;
  iStack_48 = param_6 + 2;
  do {
    iStack_70 = uStack_54 + param_3;
    if (iStack_70 <= iStack_48 + param_3) {
      iVar5 = iStack_48 + param_4;
      uStack_60 = uStack_54;
      do {
        if ((intptr_t)(uStack_54 + param_4) <= iVar5) {
          iVar2 = uStack_60 * uStack_60;
          uVar8 = uStack_54;
          iVar9 = uStack_54 + param_4;
          do {
            while ((((((intptr_t)uVar8 < 0 && ((intptr_t)uStack_60 < 0)) &&
                     ((iStack_48 + -1) * (iStack_48 + -1) < (intptr_t)(uVar8 * uVar8 + iVar2))) ||
                    (((0 < (intptr_t)uVar8 || (-1 < (intptr_t)(uStack_60 - 1 | uStack_60))) &&
                     (iStack_48 * iStack_48 < (intptr_t)(uVar8 * uVar8 + iVar2))))) ||
                   ((func_0x009d3668(param_7), (*(uint *)(param_7 + 2) & 3) == 0 &&
                    ((iStack_48 + -2) * (iStack_48 + -2) < (intptr_t)(uVar8 * uVar8 + iVar2)))))) {
code_r0x00989d7e:
              iVar9 = iVar9 + 1;
              uVar8 = uVar8 + 1;
              if (iVar5 < iVar9) goto code_r0x00989e20;
            }
            iStack_34 = iStack_70;
            iStack_30 = param_5;
            iStack_2c = iVar9;
            puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
            uVar6 = *puVar1 & 0xfff;
            if (((((*puVar1 & 0xfff) != 0) &&
                 ((((uVar6 != 0x14 && (5 < uVar6 - 0xda)) && (uVar6 != 0xfc)) &&
                  ((uVar6 != 0xff && (uVar6 != 0x102)))))) && (uVar6 != 0x180)) &&
               (1 < (uVar6 - 0x18a & 0xffff))) goto code_r0x00989d7e;
            iStack_34 = iStack_70;
            iStack_30 = param_5;
            if (*(char *)(param_1 + 4) == '\0') {
              uVar3 = 2;
              iVar7 = *param_2;
            }
            else {
              uVar3 = 3;
              iVar7 = *param_2;
            }
            iVar10 = iVar9 + 1;
            iStack_2c = iVar9;
            (**(code **)(iVar7 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 0x10),0,uVar3);
            uVar8 = uVar8 + 1;
            iVar9 = iVar10;
          } while (iVar10 <= iVar5);
        }
code_r0x00989e20:
        uStack_60 = uStack_60 + 1;
        iStack_70 = iStack_70 + 1;
      } while (iStack_70 <= iStack_48 + param_3);
    }
    param_5 = param_5 + -1;
    uStack_54 = uStack_54 - 1;
    iStack_48 = iStack_48 + 1;
    if (param_5 < iVar4) {
      return;
    }
  } while( true );
}



