/* class: ContainerWorksite */
#include "gen/game/ContainerWorksite.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "game/ClientManager.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/physics/PhysicsBuildingAssemble.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0071c238(int param_1 = 0);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x00abdc38(...);
extern "C" char PrefetchAbort[];
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0071c46c = 0;
static uintptr_t iRam0071c470 = 0;
static uintptr_t uRam0071c474 = 0;

ContainerWorksite::ContainerWorksite()
{
}

ContainerWorksite::ContainerWorksite(WCoord const&)
{
}

ContainerWorksite::~ContainerWorksite()
{
}

// ---- getObjType @ 0071b214
undefined4 ContainerWorksite::getObjType()
{
  return 0x33;
}

// ---- getUnionType @ 0071b210
undefined4 ContainerWorksite::getUnionType()
{
  return 0x24;
}

undefined4 ContainerWorksite::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerWorksite::load(void const*)
{
  return (undefined4)0;
}

void ContainerWorksite::updateTick()
{
  WorldContainer::updateTick();
}

void ContainerWorksite::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

void ContainerWorksite::MakeCustoModel(int, char const*, char const*, int)
{
  WorldContainer::MakeCustoModel(0, nullptr, nullptr, 0);
}

undefined4 ContainerWorksite::getMachineAttribute(int a1, bool a2)
{
  if (a2 != 0) {
    calculateConnectMap();
  }
  return 1;
}

// ---- checkIfCanGenVehicle @ 0071b218
undefined4 ContainerWorksite::checkIfCanGenVehicle()
{
  return 0xffffff9cU;
}

undefined4 ContainerWorksite::doOpenContainer()
{
  return (undefined4)0;
}

void // ---- ProductOne @ 0x0071c4e0 ----
ContainerWorksite::ProductOne()
{
  if (*thAt<0x98, uint32_t>(this)) {
    calculateConnectMap();
    WCoord c1;
    c1.x = (int32_t)(*thAt<0x68, uint32_t>(this));
    c1.y = (int32_t)(*thAt<0x6c, uint32_t>(this));
    c1.z = (int32_t)(*thAt<0x58, uint32_t>(this));
    WCoord c2;
    c2.x = (int32_t)(*thAt<0x5c, uint32_t>(this));
    c2.y = (int32_t)(*thAt<0x60, uint32_t>(this));
    c2.z = (int32_t)(*thAt<0x70, uint32_t>(this));
    createMachine(reinterpret_cast<World *>((uintptr_t)(*thAt<0x20, uint32_t>(this))), c1, c2, 0);
    *thAt<0x74, uint8_t>(this) = 0;
    *thAt<0x94, uint32_t>(this) = 0;
    *thAt<0x98, uint32_t>(this) = 0;
  }
}

void ContainerWorksite::calculateConnectMap()
{
  auto_0071c238((int)((uintptr_t)this));
}

void ContainerWorksite::createMachine(World* world, WCoord c1, WCoord c2, int a4)
{
  ClientManager *const cm = Ogre::Singleton<ClientManager>::ms_Singleton;
  if (cm == nullptr || cm->getApiId() != 0x3e7u) {
    return;
  }
  int *const result = PhysicsBuildingAssemble::create(world, c1, c2, a4, this);
  f009c_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result));
}

// ---- initMachine @ 0x0071c0fc ----
void ContainerWorksite::initMachine()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  iVar2 = *thAt<0x68, int32_t>(this);
  iVar3 = (iVar2 + *thAt<0x5C, int32_t>(this));
  iVar1 = *thAt<0x64, int32_t>(this);
  iVar4 = *thAt<0x6C, int32_t>(this);
  iVar6 = (*thAt<0x58, int32_t>(this) + iVar1);
  iVar5 = (iVar4 + *thAt<0x60, int32_t>(this));
  if ((*thAt<0x58, int32_t>(this) < 0x1))
  {
    *thAt<0x78, int32_t>(this) = iVar6;
    *thAt<0x84, int32_t>(this) = iVar1;
  }
  else
  {
    *thAt<0x78, int32_t>(this) = iVar1;
    *thAt<0x84, int32_t>(this) = iVar6;
  }
  if ((*thAt<0x5C, int32_t>(this) < 0x1))
  {
    *thAt<0x7C, int32_t>(this) = iVar3;
    *thAt<0x88, int32_t>(this) = iVar2;
  }
  else
  {
    *thAt<0x7C, int32_t>(this) = iVar2;
    *thAt<0x88, int32_t>(this) = iVar3;
  }
  iVar1 = iVar4;
  if ((*thAt<0x60, int32_t>(this) < 0x1))
  {
    iVar1 = iVar5;
    iVar5 = iVar4;
  }
  *thAt<0x80, int32_t>(this) = iVar1;
  *thAt<0x8C, int32_t>(this) = iVar5;
  return;
}

// ---- setDim @ 0x0071c174 ----
void ContainerWorksite::setDim(int param_2)
{
  auto p1 = (int32_t)param_2;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  if ((*thAt<0x68, int32_t>(this) == (-0x1)))
  {
    *thAt<0x64, uint32_t>(this) = *thAt<0x28, uint32_t>(this);
    *thAt<0x68, uint32_t>(this) = *thAt<0x2C, uint32_t>(this);
    *thAt<0x6C, uint32_t>(this) = *thAt<0x30, uint32_t>(this);
  }
  if ((p1 == 0x0))
  {
    uVar2 = (*thAt<0x58, int32_t>(this) >> 0x1f);
    *thAt<0x58, uint32_t>(this) = ((*thAt<0x58, int32_t>(this) + uVar2) ^ uVar2);
    uVar2 = (*thAt<0x5C, int32_t>(this) >> 0x1f);
    *thAt<0x5C, uint32_t>(this) = ((*thAt<0x5C, int32_t>(this) + uVar2) ^ uVar2);
    uVar2 = (*thAt<0x60, int32_t>(this) >> 0x1f);
    *thAt<0x60, uint32_t>(this) = ((*thAt<0x60, int32_t>(this) + uVar2) ^ uVar2);
    *thAt<0x64, int32_t>(this) = (*thAt<0x64, int32_t>(this) + 0x1);
  }
  else
    if ((p1 == 0x1))
    {
      uVar2 = (*thAt<0x58, int32_t>(this) >> 0x1f);
      *thAt<0x58, uint32_t>(this) = ((uVar2 - *thAt<0x58, int32_t>(this)) ^ uVar2);
      uVar2 = (*thAt<0x5C, int32_t>(this) >> 0x1f);
      *thAt<0x5C, uint32_t>(this) = ((*thAt<0x5C, int32_t>(this) + uVar2) ^ uVar2);
      uVar2 = (*thAt<0x60, int32_t>(this) >> 0x1f);
      *thAt<0x60, uint32_t>(this) = ((uVar2 - *thAt<0x60, int32_t>(this)) ^ uVar2);
      *thAt<0x64, int32_t>(this) = (*thAt<0x64, int32_t>(this) + (-0x1));
    }
    else
      if ((p1 == 0x2))
      {
        iVar1 = *thAt<0x58, int32_t>(this);
        uVar2 = (*thAt<0x60, int32_t>(this) >> 0x1f);
        *thAt<0x58, uint32_t>(this) = ((uVar2 - *thAt<0x60, int32_t>(this)) ^ uVar2);
        uVar2 = (*thAt<0x5C, int32_t>(this) >> 0x1f);
        *thAt<0x5C, uint32_t>(this) = ((*thAt<0x5C, int32_t>(this) + uVar2) ^ uVar2);
        uVar2 = (iVar1 >> 0x1f);
        *thAt<0x60, uint32_t>(this) = ((iVar1 + uVar2) ^ uVar2);
        *thAt<0x6C, int32_t>(this) = (*thAt<0x6C, int32_t>(this) + 0x1);
      }
      else
        if ((p1 == 0x3))
        {
          iVar1 = *thAt<0x58, int32_t>(this);
          uVar2 = (*thAt<0x60, int32_t>(this) >> 0x1f);
          *thAt<0x58, uint32_t>(this) = ((*thAt<0x60, int32_t>(this) + uVar2) ^ uVar2);
          uVar2 = (*thAt<0x5C, int32_t>(this) >> 0x1f);
          *thAt<0x5C, uint32_t>(this) = ((*thAt<0x5C, int32_t>(this) + uVar2) ^ uVar2);
          uVar2 = (iVar1 >> 0x1f);
          *thAt<0x60, uint32_t>(this) = ((uVar2 - iVar1) ^ uVar2);
          *thAt<0x6C, int32_t>(this) = (*thAt<0x6C, int32_t>(this) + (-0x1));
        }
  *thAt<0x70, int32_t>(this) = p1;
  ContainerWorksite::initMachine();
  return;
}

static_assert(sizeof(ContainerWorksite_layout32) == 160, "sizeof mismatch for ContainerWorksite");
static_assert(offsetof(ContainerWorksite_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0074_u8) == 116, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerWorksite_layout32, _pad_0075) == 117, "offset mismatch");


static void auto_0071c238(int param_1){
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 100);
  iVar9 = *(int *)(param_1 + 0x58);
  iVar4 = *(int *)(param_1 + 0x68);
  iVar6 = *(int *)(param_1 + 0x6c);
  iVar8 = *(int *)(param_1 + 0x5c);
  iVar10 = iVar9 + iVar3;
  if (iVar3 < iVar9 + iVar3) {
    iVar10 = iVar3;
  }
  iStack_40 = iVar8 + iVar4;
  if (iVar4 < iVar8 + iVar4) {
    iStack_40 = iVar4;
  }
  iStack_54 = iVar7 + iVar6;
  if (iVar6 < iVar7 + iVar6) {
    iStack_54 = iVar6;
  }
  piVar11 = (int *)0x0;
  piStack_60 = (int *)0x0;
  piStack_58 = (int *)0x0;
  iStack_44 = 0;
code_r0x0071c2a4:
  iStack_5c = 0;
code_r0x0071c2b2:
  iVar3 = 0;
  do {
    iStack_34 = iVar3 + iVar10;
    iStack_30 = iStack_44 + iStack_40;
    iStack_2c = iStack_5c + iStack_54;
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,&iStack_34);
    if ((iVar4 == 0) && (iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 8))(), iVar4 == 0)) {
      func_0x009ee7e0(*(undefined4 *)(param_1 + 0x20),&iStack_34,1);
    }
    puVar2 = (ushort *)
             (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),&iStack_34);
    if ((((puVar2 != (ushort *)0x0) && (*puVar2 != 0)) &&
        (iVar4 = func_0x00abdc38(**(undefined4 **)(iRam0071c46c + 0x71c2fe),*puVar2 & 0xfff),
        iVar4 != 0)) && (*(short *)(iVar4 + 4) != 0)) {
      if (piStack_60 == piVar11) {
        iStack_48 = (intptr_t)piStack_60 - (intptr_t)piStack_58 >> 2;
        if (iStack_48 * -0x55555555 == 0) {
          iStack_48 = 0xc;
code_r0x0071c38a:
          piStack_4c = (int *)FUN_00a37a0c(iStack_48);
          piVar11 = piStack_4c + 3;
        }
        else {
          uVar5 = iStack_48 * 0x55555556;
          if ((uVar5 < (uintptr_t)(iStack_48 * -0x55555555)) || (uRam0071c474 < uVar5)) {
            iStack_48 = -4;
            goto code_r0x0071c38a;
          }
          iStack_48 = iStack_48 * 8;
          piVar11 = (int *)&PrefetchAbort;
          piStack_4c = (int *)0x0;
          if (uVar5 != 0) goto code_r0x0071c38a;
        }
        piVar1 = (int *)((intptr_t)piStack_4c + ((intptr_t)piStack_60 - (intptr_t)piStack_58));
        if (piVar1 != (int *)0x0) {
          *piVar1 = iStack_34;
          piVar1[1] = iStack_30;
          piVar1[2] = iStack_2c;
        }
        if (piStack_60 != piStack_58) {
          piVar1 = piStack_4c;
          piVar11 = piStack_58;
          do {
            if (piVar1 != (int *)0x0) {
              *piVar1 = *piVar11;
              piVar1[1] = piVar11[1];
              piVar1[2] = piVar11[2];
            }
            piVar11 = piVar11 + 3;
            piVar1 = piVar1 + 3;
          } while (piStack_60 != piVar11);
          piVar11 = piStack_4c +
                    ((((uintptr_t)((intptr_t)piStack_60 - (intptr_t)(piStack_58 + 3)) >> 2) * iRam0071c470 &
                     0x3fffffff) + 1) * 3 + 3;
        }
        if (piStack_58 != (int *)0x0) {
          FUN_00a379c4(piStack_58);
        }
        piStack_60 = (int *)(iStack_48 + (intptr_t)piStack_4c);
        piStack_58 = piStack_4c;
      }
      else {
        if (piVar11 != (int *)0x0) {
          *piVar11 = iStack_34;
          piVar11[1] = iStack_30;
          piVar11[2] = iStack_2c;
        }
        piVar11 = piVar11 + 3;
      }
    }
    if ((iVar9 + (iVar9 >> 0x1f) ^ iVar9 >> 0x1f) < iVar3 + 1) break;
    iVar3 = iVar3 + 1;
    piVar1 = *(int **)(param_1 + 0x20);
  } while( true );
  iStack_5c = iStack_5c + 1;
  if ((iVar7 + (iVar7 >> 0x1f) ^ iVar7 >> 0x1f) < iStack_5c) goto code_r0x0071c416;
  piVar1 = *(int **)(param_1 + 0x20);
  goto code_r0x0071c2b2;
code_r0x0071c416:
  iStack_44 = iStack_44 + 1;
  if ((iVar8 + (iVar8 >> 0x1f) ^ iVar8 >> 0x1f) < iStack_44) {
    if (piStack_58 == (int *)0x0) {
      return;
    }
    FUN_00a379c4(piStack_58);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  goto code_r0x0071c2a4;
}



