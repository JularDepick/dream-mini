/* class: EcosysUnitVoxelModel */
#include "gen/game/EcosysUnitVoxelModel.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e11c0c(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x006c615c(...);
static uintptr_t iRam00e11d58 = 0;
static uintptr_t iRam00e11d5c = 0;

EcosysUnitVoxelModel::EcosysUnitVoxelModel()
{
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

EcosysUnitVoxelModel::EcosysUnitVoxelModel(char const*, int, int)
{
}

EcosysUnitVoxelModel::~EcosysUnitVoxelModel()
{
}

int EcosysUnitVoxelModel::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

undefined4 EcosysUnitVoxelModel::addTotemHouseToWorld(WorldProxy* world, ChunkRandGen& gen, WCoord const& pos, int mode)
{
  WCoord out = pos;
  getAddToWorldPos(world, gen, pos, out);
  unsigned int base = (unsigned int)(uintptr_t)this;
  *(undefined4 *)(base + 0xc) = (undefined4)out.x;
  *(undefined4 *)(base + 0x10) = (undefined4)out.y;
  *(undefined4 *)(base + 0x14) = (undefined4)out.z;
  return 1;
}

void EcosysUnitVoxelModel::getAddToWorldPos(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2, WCoord& arg3)
{
  auto_00e11c0c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3));
}

undefined4 EcosysUnitVoxelModel::removeToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (undefined4)0;
}

static_assert(sizeof(EcosysUnitVoxelModel_layout32) == 36, "sizeof mismatch for EcosysUnitVoxelModel");
static_assert(offsetof(EcosysUnitVoxelModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitVoxelModel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(EcosysUnitVoxelModel_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EcosysUnitVoxelModel_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitVoxelModel_layout32, _pad_0020) == 32, "offset mismatch");


static void auto_00e11c0c(int param_1, int *param_2, undefined4 param_3, int *param_4, int *param_5){
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x10);
  iVar5 = *param_4;
  iVar11 = param_4[1];
  iVar6 = param_4[2];
  iVar7 = *(int *)(param_1 + 0x20);
  if (0 < iVar7) {
    if (iVar11 < 3) {
      iVar9 = iVar5;
    }
    else {
      iVar7 = *(int *)(iRam00e11d58 + 0xe11c56);
      do {
        iStack_30 = iVar11 + *(int *)(iVar7 + 0x34);
        iStack_34 = *(int *)(iVar7 + 0x30) + iVar5;
        iStack_2c = *(int *)(iVar7 + 0x38) + iVar6;
        puVar2 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
        if ((*puVar2 & 0xfff) != 0) {
          piVar1 = (int *)func_0x006c615c(**(undefined4 **)(iRam00e11d5c + 0xe11c8a));
          iVar9 = (**(code **)(*piVar1 + 0x5c))();
          if (iVar9 != 0) break;
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 2);
      iVar9 = *param_4;
      iVar7 = *(int *)(param_1 + 0x20);
    }
    iVar7 = iVar7 + -1;
    iVar8 = iVar9 - iVar7;
    if (iVar8 <= iVar9 + iVar7) {
      iVar9 = param_4[2];
      do {
        iVar10 = iVar9 - iVar7;
        if (iVar10 <= iVar7 + iVar9) {
          do {
            iStack_34 = iVar8;
            iStack_30 = iVar11 + -1;
            iStack_2c = iVar10;
            puVar2 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
            if ((*puVar2 & 0xfff) == 0) {
              return;
            }
            iStack_34 = iVar8;
            iStack_30 = iVar11 + -1;
            iStack_2c = iVar10;
            puVar2 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
            if ((*puVar2 & 0xfff) == 0) {
              return;
            }
            iVar9 = param_4[2];
            iVar10 = iVar10 + 1;
          } while (iVar10 <= iVar7 + iVar9);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 <= *param_4 + iVar7);
    }
  }
  iVar7 = *(int *)(param_1 + 8);
  *param_5 = iVar5 - iVar3 / 2;
  param_5[1] = iVar11 + iVar7;
  param_5[2] = iVar6 - iVar4 / 2;
  return;
}



