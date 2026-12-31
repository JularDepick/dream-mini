/* class: EcosysUnitPeachTree */
#include "gen/game/EcosysUnitPeachTree.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098a734(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, int param_5 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam0098a948 = 0;

EcosysUnitPeachTree::EcosysUnitPeachTree()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

// ---- ~EcosysUnitPeachTree @ 0x0098a724 ----
EcosysUnitPeachTree::~EcosysUnitPeachTree()
{
  return;
}

int EcosysUnitPeachTree::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

void EcosysUnitPeachTree::createBranchXZ(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2, int arg3)
{
  auto_0098a734((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

static_assert(sizeof(EcosysUnitPeachTree_layout32) == 20, "sizeof mismatch for EcosysUnitPeachTree");
static_assert(offsetof(EcosysUnitPeachTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitPeachTree_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitPeachTree_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitPeachTree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitPeachTree_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysUnitPeachTree_layout32, _pad_0005) == 5, "offset mismatch");


static void auto_0098a734(int param_1, int *param_2, int param_3, int *param_4, int param_5){
  ushort *puVar1;
  int extraout_r1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_r1_00;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_54;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_5 < 2) {
    piVar4 = *(int **)(iRam0098a948 + 0x98a768);
    iStack_54 = 1;
    piVar8 = piVar4;
    do {
      func_0x009d3668(param_3);
      func_0x01884338(*(undefined4 *)(param_3 + 2),6 - param_5);
      if (0 < extraout_r1 + -3) {
        iStack_40 = *param_4;
        iStack_3c = param_4[1];
        iStack_38 = param_4[2];
        iVar9 = 0;
        do {
          iStack_3c = iStack_3c + piVar8[1];
          iStack_38 = iStack_38 + piVar8[2];
          iStack_40 = iStack_40 + *piVar8;
          puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_40);
          uVar5 = *puVar1 & 0xfff;
          if ((((((*puVar1 & 0xfff) == 0) || (uVar5 == 0x14)) || (uVar5 - 0xda < 6)) ||
              ((uVar5 == 0xfc || (uVar5 == 0xff)))) ||
             ((uVar5 == 0x102 || (((uVar5 - 0x18a & 0xffff) < 2 || (uVar5 == 0x180)))))) {
            if (*(char *)(param_1 + 4) == '\0') {
              iVar6 = *param_2;
              uVar2 = 2;
            }
            else {
              uVar2 = 3;
              iVar6 = *param_2;
            }
            (**(code **)(iVar6 + 0x18))
                      (param_2,&iStack_40,*(undefined4 *)(param_1 + 0xc),iStack_54,uVar2);
            iVar6 = 0;
            do {
              piVar3 = (int *)((intptr_t)piVar4 + iVar6);
              iStack_30 = iStack_3c + piVar3[1];
              iStack_2c = iStack_38 + piVar3[2];
              iStack_34 = *piVar3 + iStack_40;
              puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
              if ((*puVar1 & 0xfff) == 0) {
                if (*(char *)(param_1 + 4) == '\0') {
                  uVar2 = 2;
                  iVar7 = *param_2;
                }
                else {
                  iVar7 = *param_2;
                  uVar2 = 3;
                }
                (**(code **)(iVar7 + 0x18))
                          (param_2,&iStack_34,*(undefined4 *)(param_1 + 0x10),0,uVar2);
              }
              iVar6 = iVar6 + 0xc;
            } while (iVar6 != 0x48);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != extraout_r1 + -3);
        func_0x009d3668(param_3);
        if (-1 < (intptr_t)((uintptr_t)*(ushort *)(param_3 + 2) << 0x1f)) {
          func_0x009d3668(param_3);
          func_0x01884338(*(undefined4 *)(param_3 + 2),iVar9);
          iVar9 = extraout_r1_00 + 1;
          iStack_30 = iVar9 * piVar8[1] + param_4[1];
          iStack_2c = iVar9 * piVar8[2] + param_4[2];
          iStack_34 = iVar9 * *piVar8 + *param_4;
          auto_0098a734(param_1,param_2,param_3,&iStack_34,param_5 + 1);
        }
      }
      piVar8 = piVar8 + 3;
      iStack_54 = iStack_54 + 1;
    } while (iStack_54 != 5);
  }
  return;
}



