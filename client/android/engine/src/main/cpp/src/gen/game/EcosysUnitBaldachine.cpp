/* class: EcosysUnitBaldachine */
#include "gen/game/EcosysUnitBaldachine.h"
#include "gen/game/VoxelModel.h"
#include "gen/game/WCoord.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0caa0(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, undefined1 *param_5 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d3d48(...);
extern "C" int func_0x00e0ca68(...);
static uintptr_t iRam00e0cd48 = 0;
static uintptr_t uRam00e0cd44 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0c63c(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e0c6dc(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009c1670(...);

EcosysUnitBaldachine::EcosysUnitBaldachine()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitBaldachine @ 00e0c588 ----
EcosysUnitBaldachine::~EcosysUnitBaldachine()
{
  /* 原库先取 +0x8 的体素模型指针, vptr 区(+0x0) 按口径跳过; 该指针非空时显式析构再释放. */
  uintptr_t vox = (uintptr_t)f0008_u32;
  if (vox != 0) {
    reinterpret_cast<VoxelModel *>(vox)->~VoxelModel();
    ::operator delete((void *)vox);
  }
}

// ---- addToWorld @ 00e0c584
int EcosysUnitBaldachine::addToWorld(WorldProxy* arg1, ChunkRandGen& arg2, WCoord const& arg3)
{
  return 0;
}

bool EcosysUnitBaldachine::addBaldachine(WorldProxy*, ChunkRandGen&, WCoord const&, bool&)
{
  return (bool)0;
}

uint EcosysUnitBaldachine::canAddBaldachine(ChunkRandGen*)
{
  return (uint)0;
}

uint EcosysUnitBaldachine::canAddGodStaue(ChunkRandGen&, int, int)
{
  return (uint)0;
}

void EcosysUnitBaldachine::fillBaldachineUpAir(WorldProxy* arg0, WCoord const& arg1)
{
  auto_00e0c6dc((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

undefined4 EcosysUnitBaldachine::findAddPos(WorldProxy*, int, int, WCoord&)
{
  return (undefined4)0;
}

uint EcosysUnitBaldachine::findAllVertexLoadedPos(WorldProxy*, int, int, WCoord&)
{
  return (uint)0;
}

undefined4 EcosysUnitBaldachine::getAverageY(WorldProxy*, int, int, bool&)
{
  return (undefined4)0;
}

WCoord EcosysUnitBaldachine::getDim()
{
  return WCoord();
}

bool EcosysUnitBaldachine::isSuitDistance(int, int)
{
  return (bool)0;
}

void EcosysUnitBaldachine::setBaldachine(WorldProxy* arg0, ChunkRandGen& arg1, WCoord const& arg2, bool& arg3)
{
  auto_00e0caa0((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (undefined1 *)((uintptr_t)&arg3));
}

void EcosysUnitBaldachine::setBaldachineFoundation(WorldProxy* arg0, WCoord const& arg1)
{
  auto_00e0c63c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(EcosysUnitBaldachine_layout32) == 12, "sizeof mismatch for EcosysUnitBaldachine");
static_assert(offsetof(EcosysUnitBaldachine_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitBaldachine_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitBaldachine_layout32, f0008_u32) == 8, "offset mismatch");


static void auto_00e0c6dc(int param_1, int *param_2, int *param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar6 + 8);
  iVar5 = *(int *)(iVar6 + 0xc);
  iVar6 = *(int *)(iVar6 + 0x10);
  iVar8 = 0;
  if (0 < iVar6) {
    do {
      iVar7 = 0;
      if (0 < iVar4) {
        do {
          iStack_34 = iVar7 + *param_3;
          iStack_30 = iVar5 + param_3[1];
          iStack_2c = param_3[2] + iVar8;
          iVar1 = (**(code **)(*param_2 + 0x28))(param_2);
          for (; iStack_30 < iVar1; iStack_30 = iStack_30 + 1) {
            while( true ) {
              piVar2 = (int *)func_0x009c1670(param_2,&iStack_34);
              iVar3 = (**(code **)(*piVar2 + 0x4c))();
              if (iVar3 != 0) break;
              (**(code **)(*param_2 + 0x18))(param_2,&iStack_34,0,0,2);
              iStack_30 = iStack_30 + 1;
              if (iVar1 <= iStack_30) goto code_r0x00e0c77a;
            }
          }
code_r0x00e0c77a:
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar6);
  }
  return;
}





static void auto_00e0c63c(int param_1, int *param_2, int *param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          iStack_30 = param_3[1];
          iStack_34 = *param_3 + iVar5;
          iStack_2c = param_3[2] + iVar6;
          while( true ) {
            iStack_30 = iStack_30 + -1;
            piVar1 = (int *)func_0x009c1670(param_2,param_3);
            iVar2 = (**(code **)(*piVar1 + 0x5c))();
            if ((iVar2 != 0) || (iStack_30 < 2)) break;
            (**(code **)(*param_2 + 0x18))(param_2,&iStack_34,0x1a6,0,2);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != iVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar4);
  }
  return;
}





static void auto_00e0caa0(int param_1, int *param_2, int param_3, int *param_4, undefined1 *param_5){
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  *param_5 = 0;
  piVar4 = *(int **)(param_1 + 8);
  iVar7 = piVar4[2];
  iVar5 = piVar4[4];
  iVar8 = piVar4[3];
  if ((0 < iVar8) && (param_4[1] < 0x100)) {
    iVar17 = 0;
    do {
      iVar18 = 0;
      if (0 < iVar5) {
        do {
          iVar14 = 0;
          if (0 < iVar7) {
            do {
              while( true ) {
                iStack_34 = *param_4 + iVar14;
                iStack_30 = iVar17 + param_4[1];
                iStack_2c = param_4[2] + iVar18;
                uVar2 = (uintptr_t)*(ushort *)
                               ((iVar14 + (iVar17 * piVar4[4] + iVar18) * piVar4[2]) * 2 + *piVar4);
                if (uVar2 != 0) break;
                if (2 < iVar17) {
                  iVar12 = *param_2;
code_r0x00e0cafe:
                  (**(code **)(iVar12 + 0x18))(param_2,&iStack_34,0,0,2);
                  piVar4 = *(int **)(param_1 + 8);
                }
code_r0x00e0cb14:
                iVar14 = iVar14 + 1;
                if (iVar14 == iVar7) goto code_r0x00e0cb7e;
              }
              if ((uVar2 & 0xfff) == uRam00e0cd44) {
                iVar3 = func_0x00e0ca68(param_1,param_3,iStack_34);
                iVar12 = *param_2;
                if (iVar3 == 0) goto code_r0x00e0cafe;
                pcVar13 = *(code **)(iVar12 + 0x18);
                func_0x009d3668(param_3);
                (*pcVar13)(param_2,&iStack_34,uRam00e0cd44,*(uint *)(param_3 + 2) & 3 | 8,2);
                *param_5 = 1;
                piVar4 = *(int **)(param_1 + 8);
                goto code_r0x00e0cb14;
              }
              (**(code **)(*param_2 + 0x18))(param_2,&iStack_34,uVar2 & 0xfff,(intptr_t)uVar2 >> 0xc,2);
              piVar4 = *(int **)(param_1 + 8);
              iVar14 = iVar14 + 1;
            } while (iVar14 != iVar7);
          }
code_r0x00e0cb7e:
          iVar18 = iVar18 + 1;
        } while (iVar18 != iVar5);
      }
      iVar17 = iVar17 + 1;
    } while ((iVar17 != iVar8) && (iVar17 + param_4[1] < 0x100));
  }
  piVar4 = (int *)piVar4[1];
  if ((piVar4 == (int *)0x0) || (piVar4 = (int *)((intptr_t)piVar4 + *piVar4), piVar4 == (int *)0x0)) {
    return;
  }
  uVar2 = 0;
  puVar9 = (ushort *)((intptr_t)piVar4 - *piVar4);
  if (8 < *puVar9) {
    while (piVar15 = (int *)((intptr_t)piVar4 + (uintptr_t)puVar9[4]), puVar9[4] != 0) {
      puVar16 = (uint *)((intptr_t)piVar15 + *piVar15);
      if (*puVar16 <= uVar2) {
        return;
      }
      puVar16 = puVar16 + uVar2 + 1;
      piVar15 = (int *)((intptr_t)puVar16 + *puVar16);
      if ((*(ushort *)((intptr_t)piVar15 - *piVar15) < 5) ||
         (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[2],
         piVar10 = (int *)((intptr_t)piVar15 + uVar6), uVar6 == 0)) break;
      uVar1 = 0;
      piVar10 = (int *)((intptr_t)piVar10 + *piVar10);
      if ((4 < *(ushort *)((intptr_t)piVar10 - *piVar10)) &&
         (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar10 - *piVar10))[2], uVar6 != 0)) {
        uVar1 = *(undefined1 *)((intptr_t)piVar10 + uVar6);
      }
      piVar10 = (int *)func_0x009d3d48(uVar1);
      if (piVar10 != (int *)0x0) {
        if ((*(ushort *)((intptr_t)piVar15 - *piVar15) < 5) ||
           (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[2],
           piVar11 = (int *)((intptr_t)piVar15 + uVar6), uVar6 == 0)) break;
        piVar11 = (int *)((intptr_t)piVar11 + *piVar11);
        if (*(ushort *)((intptr_t)piVar11 - *piVar11) < 7) {
          iVar5 = (**(code **)(*piVar10 + 0x48))(piVar10,0);
        }
        else {
          uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar11 - *piVar11))[3];
          iVar5 = 0;
          piVar11 = (int *)((intptr_t)piVar11 + uVar6);
          if (uVar6 != 0) {
            iVar5 = (intptr_t)piVar11 + *piVar11;
          }
          iVar5 = (**(code **)(*piVar10 + 0x48))(piVar10,iVar5);
        }
        if (iVar5 == 0) {
          (**(code **)(*piVar10 + 4))(piVar10);
        }
        else {
          if ((*(ushort *)((intptr_t)piVar15 - *piVar15) < 7) ||
             (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[3],
             piVar15 = (int *)((intptr_t)piVar15 + uVar6), uVar6 == 0)) break;
          iVar17 = param_4[1];
          iVar8 = piVar15[1];
          iVar5 = *param_4;
          iVar7 = *piVar15;
          piVar10[0xc] = piVar15[2] + param_4[2];
          piVar10[10] = iVar7 + iVar5;
          piVar10[0xb] = iVar8 + iVar17;
          if (*(code **)(*param_2 + 0x60) == *(code **)(iRam00e0cd48 + 0xe0cca0)) {
            piVar15 = (int *)param_2[1];
          }
          else {
            piVar15 = (int *)(**(code **)(*param_2 + 0x60))(param_2);
          }
          piVar15 = (int *)(**(code **)(*piVar15 + 0xa4))();
          (**(code **)(*piVar15 + 8))(piVar15,piVar10,1);
        }
      }
      uVar2 = uVar2 + 1;
      puVar9 = (ushort *)((intptr_t)piVar4 - *piVar4);
      if (*puVar9 < 9) break;
    }
  }
                    /* WARNING: Does not return */
  pcVar13 = (code *)software_udf(0xff,0xe0cccc);
  (*pcVar13)();
}



