/* class: VoxelModel */
#include "gen/game/VoxelModel.h"
#include "gen/game/MainWorldProxy.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00999a98(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00642370(...);
extern "C" int func_0x006424a8(...);

// ---- VoxelModel @ 0x00998f94 ----
VoxelModel::VoxelModel()
{
  f0000_ptr = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
}

VoxelModel::~VoxelModel()
{
}

void VoxelModel::captureFromWorld(World* arg0, WCoord const& arg1, WCoord const& arg2)
{
  auto_00999a98((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

bool VoxelModel::captureFromWorldAndSaveV2(World*, WCoord const&, WCoord const&, char const*)
{
  return (bool)0;
}

int VoxelModel::loadVMOFile(char const*)
{
  return (int)0;
}

undefined4 VoxelModel::loadVoxelFile(char const*, int)
{
  return (undefined4)0;
}

void VoxelModel::placeInWorld(World* world, WCoord const& pos, bool arg3, int arg4)
{
  MainWorldProxy proxy;
  proxy.f0004_ptr = (uint32_t)(uintptr_t)world;
  placeInWorld(&proxy, pos, arg3, arg4);
}

void VoxelModel::placeInWorld(WorldProxy*, WCoord const&, bool, int)
{
}

void VoxelModel::removeInWorld(World* world, WCoord const& pos, int arg3)
{
  MainWorldProxy proxy;
  proxy.f0004_ptr = (uint32_t)(uintptr_t)world;
  removeInWorld(&proxy, pos, arg3);
}

void VoxelModel::removeInWorld(WorldProxy*, WCoord const&, int)
{
}

bool VoxelModel::saveVMOFile(char const*)
{
  return (bool)0;
}

static_assert(sizeof(VoxelModel_layout32) == 20, "sizeof mismatch for VoxelModel");
static_assert(offsetof(VoxelModel_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(VoxelModel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(VoxelModel_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(VoxelModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(VoxelModel_layout32, f0010_u32) == 16, "offset mismatch");


static void auto_00999a98(int *param_1, int *param_2, int *param_3, int *param_4){
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*param_1 != 0) {
    func_0x006424a8();
  }
  iVar2 = *param_3;
  iStack_44 = *param_4;
  iStack_48 = iVar2;
  if (iVar2 <= iStack_44) {
    iStack_48 = iStack_44;
    iStack_44 = iVar2;
  }
  iVar2 = param_3[1];
  iStack_3c = param_4[1];
  iStack_40 = iVar2;
  if (iVar2 <= iStack_3c) {
    iStack_40 = iStack_3c;
    iStack_3c = iVar2;
  }
  iVar3 = param_3[2];
  iVar4 = param_4[2];
  iVar2 = iVar4;
  if (iVar3 <= iVar4) {
    iVar2 = iVar3;
    iVar3 = iVar4;
  }
  iVar7 = (iStack_40 - iStack_3c) + 1;
  iVar5 = (iVar3 - iVar2) + 1;
  iVar4 = (iStack_48 - iStack_44) + 1;
  param_1[4] = iVar5;
  param_1[3] = iVar7;
  param_1[2] = iVar4;
  iVar4 = func_0x00642370(iVar4 * iVar7 * iVar5 * 2);
  *param_1 = iVar4;
  for (iVar4 = iStack_3c; iVar4 <= iStack_40; iVar4 = iVar4 + 1) {
    for (iVar5 = iStack_44; iVar5 <= iStack_48; iVar5 = iVar5 + 1) {
      if (iVar2 <= iVar3) {
        iVar7 = iVar2;
        do {
          iStack_34 = iVar5;
          iStack_30 = iVar4;
          iStack_2c = iVar7;
          puVar1 = (undefined2 *)(**(code **)(*param_2 + 0x34))(param_2,&iStack_34);
          iVar6 = iVar7 - iVar2;
          iVar7 = iVar7 + 1;
          *(undefined2 *)
           ((((iVar4 - iStack_3c) * param_1[4] + iVar6) * param_1[2] + (iVar5 - iStack_44)) * 2 +
           *param_1) = *puVar1;
        } while (iVar7 <= iVar3);
      }
    }
  }
  return;
}



