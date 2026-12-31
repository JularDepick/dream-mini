/* class: BaseSection */
#include "gen/game/BaseSection.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c7550(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam009c78a4 = 0;
static uintptr_t iRam009c78a8 = 0;
static uintptr_t iRam009c78ac = 0;
static uintptr_t iRam009c78b0 = 0;
static uintptr_t uRam009c78b4 = 0;
static uintptr_t uRam009c78b8 = 0;

BaseSection::BaseSection()
{
}

BaseSection::~BaseSection()
{
}

void BaseSection::getFaceVertexLight(WCoord const& arg0, DirectionType arg1, float* arg2)
{
  auto_009c7550((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)arg2));
}

// ---- getSectionType @ 009c754c
undefined4 BaseSection::getSectionType()
{
  return 0;
}

undefined4 BaseSection::getBlockVertexLight(WCoord const&, float*)
{
  return (undefined4)0;
}

undefined4 BaseSection::getNeighborCover(WCoord const&, SolidBlockMaterial*, int, DirectionType)
{
  return (undefined4)0;
}

unsigned int BaseSection::CornerNeighborCoord = 0;

unsigned int BaseSection::SideNeighborCoord = 0;

static_assert(sizeof(BaseSection_layout32) == 32, "sizeof mismatch for BaseSection");
static_assert(offsetof(BaseSection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BaseSection_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BaseSection_layout32, _pad_001c) == 28, "offset mismatch");


static void auto_009c7550(int *param_1, int *param_2, int param_3, undefined4 *param_4){
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int aiStack_88 [4];
  int aiStack_78 [4];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int aiStack_58 [4];
  int aiStack_48 [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar3 = *(int *)(iRam009c78a4 + 0x9c7572) + param_3 * 0xc;
  iStack_34 = param_2[1] + *(int *)(iVar3 + 4);
  iStack_30 = *(int *)(iVar3 + 8) + param_2[2];
  iStack_38 = *(int *)(*(int *)(iRam009c78a4 + 0x9c7572) + param_3 * 0xc) + *param_2;
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1,&iStack_38,1);
  piVar11 = (int *)(param_3 * 0x30 + *(int *)(iRam009c78a8 + 0x9c75ac));
  piVar9 = (int *)(param_3 * 0x30 + *(int *)(iRam009c78ac + 0x9c75ae));
  iVar7 = 0;
  iVar4 = *(int *)(iRam009c78b0 + 0x9c75c0);
  do {
    iStack_68 = *piVar11;
    iStack_64 = piVar11[1];
    iStack_60 = piVar11[2];
    puVar1 = (ushort *)(**(code **)(*param_1 + 0x1c))(param_1,param_2,&iStack_68);
    if (*(char *)(iVar4 + (*puVar1 & 0xfff)) == '\0') {
      *(undefined4 *)((intptr_t)aiStack_88 + iVar7) = 0;
      iStack_34 = param_2[1] + iStack_64;
      iStack_30 = param_2[2] + iStack_60;
      iStack_38 = *param_2 + iStack_68;
      uVar2 = (**(code **)(*param_1 + 0x20))(param_1,&iStack_38,0);
      *(undefined4 *)((intptr_t)aiStack_58 + iVar7) = uVar2;
    }
    else {
      *(undefined4 *)((intptr_t)aiStack_88 + iVar7) = 1;
      *(int *)((intptr_t)aiStack_58 + iVar7) = iVar3;
    }
    iStack_68 = *piVar9;
    iStack_64 = piVar9[1];
    iStack_60 = piVar9[2];
    puVar1 = (ushort *)(**(code **)(*param_1 + 0x1c))(param_1,param_2,&iStack_68);
    if (*(char *)(iVar4 + (*puVar1 & 0xfff)) == '\0') {
      *(undefined4 *)((intptr_t)aiStack_78 + iVar7) = 0;
      iStack_34 = param_2[1] + iStack_64;
      iStack_30 = param_2[2] + iStack_60;
      iStack_38 = *param_2 + iStack_68;
      uVar2 = (**(code **)(*param_1 + 0x20))(param_1,&iStack_38,0);
      *(undefined4 *)((intptr_t)aiStack_48 + iVar7) = uVar2;
    }
    else {
      *(undefined4 *)((intptr_t)aiStack_78 + iVar7) = 1;
      *(int *)((intptr_t)aiStack_48 + iVar7) = iVar3;
    }
    iVar7 = iVar7 + 4;
    piVar11 = piVar11 + 3;
    piVar9 = piVar9 + 3;
  } while (iVar7 != 0x10);
  iVar4 = (aiStack_88[0] >> 0x1f) - aiStack_88[0];
  iVar7 = (aiStack_88[1] >> 0x1f) - aiStack_88[1];
  if ((-1 < iVar7) || (iStack_68 = 0, -1 < iVar4)) {
    iStack_68 = 3 - (aiStack_78[0] + aiStack_88[0] + aiStack_88[1]);
  }
  iVar5 = (aiStack_88[2] >> 0x1f) - aiStack_88[2];
  if ((-1 < iVar5) || (iStack_64 = 0, -1 < iVar7)) {
    iStack_64 = 3 - (aiStack_88[1] + aiStack_88[2] + aiStack_78[1]);
  }
  iVar7 = (aiStack_88[3] >> 0x1f) - aiStack_88[3];
  if ((-1 < iVar7) || (iStack_60 = 0, -1 < iVar5)) {
    iStack_60 = 3 - (aiStack_88[2] + aiStack_88[3] + aiStack_78[2]);
  }
  if ((-1 < iVar7) || (iVar7 = 0, -1 < iVar4)) {
    iVar7 = 3 - (aiStack_78[3] + aiStack_88[0] + aiStack_88[3]);
  }
  uVar12 = iVar3 + aiStack_58[0] + aiStack_58[1] + aiStack_48[0] >> 2 & uRam009c78b4;
  uVar6 = aiStack_58[0] + aiStack_58[3] + iVar3 + aiStack_48[3] >> 2 & uRam009c78b4;
  uVar10 = aiStack_58[1] + iVar3 + aiStack_58[2] + aiStack_48[1] >> 2 & uRam009c78b4;
  uVar8 = aiStack_58[2] + iVar3 + aiStack_58[3] + aiStack_48[2] >> 2 & uRam009c78b4;
  iVar3 = iStack_68 + 1;
  uVar2 = func_0x01885094(((intptr_t)uVar12 >> 4 & 0xfU) * iVar3);
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  *param_4 = uVar2;
  uVar2 = func_0x01885094(((intptr_t)uVar12 >> 0x14) * iVar3);
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  iVar3 = iStack_64 + 1;
  param_4[1] = uVar2;
  uVar2 = func_0x01885094(iVar3 * ((intptr_t)uVar10 >> 4 & 0xfU));
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  param_4[2] = uVar2;
  uVar2 = func_0x01885094(iVar3 * ((intptr_t)uVar10 >> 0x14));
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  param_4[3] = uVar2;
  iVar3 = iStack_60 + 1;
  uVar2 = func_0x01885094(iVar3 * ((intptr_t)uVar8 >> 4 & 0xfU));
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  param_4[4] = uVar2;
  uVar2 = func_0x01885094(iVar3 * ((intptr_t)uVar8 >> 0x14));
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  param_4[5] = uVar2;
  uVar2 = func_0x01885094((iVar7 + 1) * ((intptr_t)uVar6 >> 4 & 0xfU));
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  param_4[6] = uVar2;
  uVar2 = func_0x01885094((iVar7 + 1) * ((intptr_t)uVar6 >> 0x14));
  uVar2 = func_0x018852d8(uVar2,uRam009c78b8);
  param_4[7] = uVar2;
  return;
}



