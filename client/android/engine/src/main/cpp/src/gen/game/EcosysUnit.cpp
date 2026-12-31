/* class: EcosysUnit */
#include "gen/game/EcosysUnit.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098eb20(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x009c1670(...);
static uintptr_t iRam0098eb90 = 0;

EcosysUnit::EcosysUnit()
{
}

EcosysUnit::~EcosysUnit()
{
}

// ---- setScale @ 006dd610
void EcosysUnit::setScale(float arg1, float arg2, float arg3)
{
  return;
  return;
}

void EcosysUnit::checkAndPlaceBlock(WorldProxy* arg0, WCoord const& arg1, int arg2, int arg3)
{
  auto_0098eb20((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

unsigned char EcosysUnit::m_CreateVine = 0;

static_assert(sizeof(EcosysUnit_layout32) == 4, "sizeof mismatch for EcosysUnit");
static_assert(offsetof(EcosysUnit_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_0098eb20(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)func_0x009c1670(param_2,param_3);
  if ((((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x50))(), iVar2 != 0)) &&
      (piVar1 = (int *)func_0x006c615c(**(undefined4 **)(iRam0098eb90 + 0x98eb4e),param_4),
      piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0xcc))(piVar1,param_2,param_3), iVar2 != 0)) {
    if (*(char *)(param_1 + 4) == '\0') {
      uVar3 = 2;
      iVar2 = *param_2;
    }
    else {
      iVar2 = *param_2;
      uVar3 = 3;
    }
    (**(code **)(iVar2 + 0x18))(param_2,param_3,param_4,param_5,uVar3);
  }
  return;
}



