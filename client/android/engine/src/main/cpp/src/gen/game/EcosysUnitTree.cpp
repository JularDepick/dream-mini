/* class: EcosysUnitTree */
#include "gen/game/EcosysUnitTree.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098d240(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);

EcosysUnitTree::EcosysUnitTree()
{
}

// ---- ~EcosysUnitTree @ 0x0098d230 ----
EcosysUnitTree::~EcosysUnitTree()
{
  return;
}

int EcosysUnitTree::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

void EcosysUnitTree::growVines(WorldProxy* arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_0098d240((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}

static_assert(sizeof(EcosysUnitTree_layout32) == 4, "sizeof mismatch for EcosysUnitTree");
static_assert(offsetof(EcosysUnitTree_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_0098d240(int param_1, int *param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6){
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = param_5;
  if (*(char *)(param_1 + 4) == '\0') {
    uVar2 = 2;
    iVar3 = *param_2;
  }
  else {
    iVar3 = *param_2;
    uVar2 = 3;
  }
  uStack_34 = param_3;
  iStack_30 = param_4;
  (**(code **)(iVar3 + 0x18))(param_2,&uStack_34,0xe8,param_6,uVar2);
  iVar3 = param_4 + -4;
  do {
    param_4 = param_4 + -1;
    uStack_2c = param_5;
    uStack_34 = param_3;
    iStack_30 = param_4;
    puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&uStack_34);
    if ((*puVar1 & 0xfff) != 0) {
      return;
    }
    uStack_2c = param_5;
    if (*(char *)(param_1 + 4) == '\0') {
      uVar2 = 2;
      iVar4 = *param_2;
    }
    else {
      iVar4 = *param_2;
      uVar2 = 3;
    }
    uStack_34 = param_3;
    iStack_30 = param_4;
    (**(code **)(iVar4 + 0x18))(param_2,&uStack_34,0xe8,param_6,uVar2);
  } while (param_4 != iVar3);
  return;
}



