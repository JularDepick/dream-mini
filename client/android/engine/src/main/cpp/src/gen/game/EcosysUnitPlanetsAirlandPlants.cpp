/* class: EcosysUnitPlanetsAirlandPlants */
#include "gen/game/EcosysUnitPlanetsAirlandPlants.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098b24c(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int *param_4 = 0, int param_5 = 0);
static uintptr_t iRam0098b51c = 0;
static uintptr_t iRam0098b520 = 0;
static uintptr_t iRam0098b524 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098b104(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, int param_5 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x01884338(...);
extern "C" int FUN_0098b068(...);
static uintptr_t iRam0098b248 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098b068(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
static uintptr_t iRam0098b100 = 0;

EcosysUnitPlanetsAirlandPlants::EcosysUnitPlanetsAirlandPlants()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0x14) = 0;
}

// ---- ~EcosysUnitPlanetsAirlandPlants @ 0x0098b058 ----
EcosysUnitPlanetsAirlandPlants::~EcosysUnitPlanetsAirlandPlants()
{
  return;
}

int EcosysUnitPlanetsAirlandPlants::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

void EcosysUnitPlanetsAirlandPlants::createBranchXZ(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2, int arg3)
{
  auto_0098b104((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

void EcosysUnitPlanetsAirlandPlants::createTopXZ(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2, int arg3)
{
  auto_0098b24c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

void EcosysUnitPlanetsAirlandPlants::setLeaves(WorldProxy* arg0, WCoord const& arg1)
{
  auto_0098b068((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(EcosysUnitPlanetsAirlandPlants_layout32) == 24, "sizeof mismatch for EcosysUnitPlanetsAirlandPlants");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(EcosysUnitPlanetsAirlandPlants_layout32, _pad_0015) == 21, "offset mismatch");


static void auto_0098b068(int param_1, int *param_2, int *param_3){
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    piVar4 = *(int **)(iRam0098b100 + 0x98b092);
    piVar5 = piVar4 + 0x12;
    do {
      iStack_30 = param_3[1] + piVar4[1];
      iStack_2c = param_3[2] + piVar4[2];
      iStack_34 = *param_3 + *piVar4;
      puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
      if ((*puVar1 & 0xfff) == 0) {
        if (*(char *)(param_1 + 4) == '\0') {
          iVar3 = *param_2;
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
          iVar3 = *param_2;
        }
        (**(code **)(iVar3 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 0xc),0,uVar2);
      }
      piVar4 = piVar4 + 3;
    } while (piVar4 != piVar5);
  }
  return;
}





static void auto_0098b104(int param_1, int *param_2, int param_3, int *param_4, int param_5){
  ushort *puVar1;
  int extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_44;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_5 < 2) {
    iVar6 = 1;
    piVar5 = *(int **)(iRam0098b248 + 0x98b140);
    do {
      func_0x009d3668(param_3);
      func_0x01884338(*(undefined4 *)(param_3 + 2),6 - param_5);
      if (3 < extraout_r1) {
        iStack_34 = *param_4;
        iStack_30 = param_4[1];
        iStack_44 = 0;
        iStack_2c = param_4[2];
        do {
          while( true ) {
            iStack_30 = iStack_30 + piVar5[1];
            iStack_2c = iStack_2c + piVar5[2];
            iStack_34 = iStack_34 + *piVar5;
            puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
            uVar3 = *puVar1 & 0xfff;
            if ((((((*puVar1 & 0xfff) != 0) && (uVar3 != 0x14)) && (5 < uVar3 - 0xda)) &&
                ((uVar3 != 0xfc && (uVar3 != 0xff)))) &&
               ((uVar3 != 0x102 && ((1 < (uVar3 - 0x18a & 0xffff) && (uVar3 != 0x180)))))) break;
            if (*(char *)(param_1 + 4) == '\0') {
              iVar4 = *param_2;
              uVar2 = 2;
            }
            else {
              uVar2 = 3;
              iVar4 = *param_2;
            }
            (**(code **)(iVar4 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8),iVar6,uVar2)
            ;
            FUN_0098b068(param_1,param_2,&iStack_34);
            iStack_44 = iStack_44 + 1;
            if (iStack_44 == extraout_r1 + -3) goto code_r0x0098b22e;
          }
          iStack_44 = iStack_44 + 1;
        } while (iStack_44 != extraout_r1 + -3);
      }
code_r0x0098b22e:
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar6 != 5);
  }
  return;
}





static void auto_0098b24c(int param_1, int *param_2, undefined4 param_3, int *param_4, int param_5){
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_5 < 6) {
    uStack_3c = 0;
    piVar5 = *(int **)(iRam0098b51c + 0x98b284);
    do {
      iStack_30 = param_4[1] + piVar5[1];
      iStack_2c = param_4[2] + piVar5[2];
      iStack_34 = *param_4 + *piVar5;
      puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
      uVar4 = *puVar1 & 0xfff;
      if (((((((*puVar1 & 0xfff) == 0) || (uVar4 == 0x14)) || (uVar4 - 0xda < 6)) ||
           ((uVar4 == 0xfc || (uVar4 == 0xff)))) || (uVar4 == 0x102)) ||
         ((uVar4 == 0x180 || ((uVar4 - 0x18a & 0xffff) < 2)))) {
        if (*(char *)(param_1 + 4) == '\0') {
          iVar3 = *param_2;
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
          iVar3 = *param_2;
        }
        (**(code **)(iVar3 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8),uStack_3c,uVar2)
        ;
        FUN_0098b068(param_1,param_2,&iStack_34);
      }
      piVar5 = piVar5 + 3;
      uStack_3c = uStack_3c + 1;
    } while (uStack_3c != 4);
  }
  else if (param_5 - 6U < 6) {
    piVar5 = *(int **)(iRam0098b520 + 0x98b36e);
    uStack_3c = 0;
    do {
      iStack_30 = param_4[1] + piVar5[1];
      iStack_2c = param_4[2] + piVar5[2];
      iStack_34 = *param_4 + *piVar5;
      puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
      uVar4 = *puVar1 & 0xfff;
      if (((((*puVar1 & 0xfff) == 0) || (uVar4 == 0x14)) || (uVar4 - 0xda < 6)) ||
         (((uVar4 == 0xfc || (uVar4 == 0xff)) ||
          ((uVar4 == 0x102 || ((uVar4 == 0x180 || ((uVar4 - 0x18a & 0xffff) < 2)))))))) {
        if (*(char *)(param_1 + 4) == '\0') {
          iVar3 = *param_2;
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
          iVar3 = *param_2;
        }
        (**(code **)(iVar3 + 0x18))
                  (param_2,&iStack_34,*(undefined4 *)(param_1 + 8),uStack_3c & 3,uVar2);
        FUN_0098b068(param_1,param_2,&iStack_34);
      }
      piVar5 = piVar5 + 3;
      uStack_3c = uStack_3c + 1;
    } while (uStack_3c != 8);
  }
  else {
    piVar5 = *(int **)(iRam0098b524 + 0x98b44c);
    uStack_3c = 0;
    do {
      iStack_30 = param_4[1] + piVar5[1];
      iStack_2c = param_4[2] + piVar5[2];
      iStack_34 = *param_4 + *piVar5;
      puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
      uVar4 = *puVar1 & 0xfff;
      if (((((*puVar1 & 0xfff) == 0) || (uVar4 == 0x14)) || (uVar4 - 0xda < 6)) ||
         (((uVar4 == 0xfc || (uVar4 == 0xff)) ||
          ((uVar4 == 0x102 || ((uVar4 == 0x180 || ((uVar4 - 0x18a & 0xffff) < 2)))))))) {
        if (*(char *)(param_1 + 4) == '\0') {
          iVar3 = *param_2;
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
          iVar3 = *param_2;
        }
        (**(code **)(iVar3 + 0x18))
                  (param_2,&iStack_34,*(undefined4 *)(param_1 + 8),uStack_3c & 3,uVar2);
        FUN_0098b068(param_1,param_2,&iStack_34);
      }
      piVar5 = piVar5 + 3;
      uStack_3c = uStack_3c + 1;
    } while (uStack_3c != 8);
  }
  return;
}



