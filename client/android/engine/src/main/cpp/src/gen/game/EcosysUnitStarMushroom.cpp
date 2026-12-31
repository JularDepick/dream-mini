/* class: EcosysUnitStarMushroom */
#include "gen/game/EcosysUnitStarMushroom.h"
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
static void auto_0098c74c(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098c668(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098c568(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0);

EcosysUnitStarMushroom::EcosysUnitStarMushroom()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint8_t *)((char *)this + 0x14) = 0;
}

// ---- ~EcosysUnitStarMushroom @ 0x0098c538 ----
EcosysUnitStarMushroom::~EcosysUnitStarMushroom()
{
  return;
}

int EcosysUnitStarMushroom::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

// ---- createLeavesModelA @ 0098c8e0
void EcosysUnitStarMushroom::createLeavesModelA(WorldProxy *arg1, WCoord const &arg2, int arg3)
{
  /* 原库 0x0098c8e0: 自顶向下逐层生成; 每层 y 取基准 y 加 (层数-1-层序), 层序自 0 起递增. */
  int32_t const layers = arg3;
  for (int32_t level = 0; level < layers; ++level) {
    WCoord pos;
    pos.x = arg2.x;
    pos.y = arg2.y + (layers - 1 - level);
    pos.z = arg2.z;
    createLeavesOneLevelModelA(arg1, pos, level);
  }
}

// ---- createLeavesModelB @ 0098c92c
void EcosysUnitStarMushroom::createLeavesModelB(WorldProxy *arg1, WCoord const &arg2, int arg3)
{
  /* 原库 0x0098c92c: 层序自 1 起; 前两层走同层 B 版, 第三层起固定以实参 2 走 C 版. */
  int32_t const layers = arg3;
  for (int32_t level = 1; level <= layers; ++level) {
    WCoord pos;
    pos.x = arg2.x;
    pos.y = arg2.y + (layers - level);
    pos.z = arg2.z;
    if (static_cast<uint32_t>(level - 1) <= 1u) {
      createLeavesOneLevelModelB(arg1, pos, level);
    } else {
      createLeavesOneLevelModelC(arg1, pos, 2);
    }
  }
}

void EcosysUnitStarMushroom::createLeavesOneLevelModelA(WorldProxy* arg0, WCoord const& arg1, int arg2)
{
  auto_0098c568((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

void EcosysUnitStarMushroom::createLeavesOneLevelModelB(WorldProxy* arg0, WCoord const& arg1, int arg2)
{
  auto_0098c668((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

void EcosysUnitStarMushroom::createLeavesOneLevelModelC(WorldProxy* arg0, WCoord const& arg1, int arg2)
{
  auto_0098c74c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

static_assert(sizeof(EcosysUnitStarMushroom_layout32) == 24, "sizeof mismatch for EcosysUnitStarMushroom");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(EcosysUnitStarMushroom_layout32, _pad_0015) == 21, "offset mismatch");


static void auto_0098c568(int param_1, int *param_2, int *param_3, int param_4){
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = -param_4;
  do {
    if (param_4 < iVar6) {
      return;
    }
    iVar5 = -param_4;
code_r0x0098c59e:
    do {
      if ((iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f) + (iVar5 + (iVar5 >> 0x1f) ^ iVar5 >> 0x1f) <=
          param_4) {
        iStack_34 = *param_3 + iVar6;
        iStack_2c = iVar5 + param_3[2];
        iStack_30 = param_3[1];
        puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
        uVar3 = *puVar1 & 0xfff;
        if ((((((uVar3 == 0x14) || ((*puVar1 & 0xfff) == 0)) || (uVar3 - 0xda < 6)) ||
             ((uVar3 == 0xfc || (uVar3 == 0xff)))) ||
            ((uVar3 == 0x102 || ((uVar3 == 0x180 || ((uVar3 - 0x18a & 0xffff) < 2)))))) ||
           (puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34),
           (*puVar1 & 0xfff) == 0)) {
          if (*(char *)(param_1 + 4) == '\0') {
            iVar4 = *param_2;
            uVar2 = 2;
          }
          else {
            uVar2 = 3;
            iVar4 = *param_2;
          }
          iVar5 = iVar5 + 1;
          (**(code **)(iVar4 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 0xc),0,uVar2);
          if (param_4 < iVar5) break;
          goto code_r0x0098c59e;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= param_4);
    iVar6 = iVar6 + 1;
  } while( true );
}





static void auto_0098c668(int param_1, int *param_2, int *param_3, int param_4){
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  for (iVar6 = -param_4; iVar6 <= param_4; iVar6 = iVar6 + 1) {
    iVar5 = -param_4;
    do {
      iStack_2c = iVar5 + param_3[2];
      iStack_34 = *param_3 + iVar6;
      iStack_30 = param_3[1];
      puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
      uVar3 = *puVar1 & 0xfff;
      if ((((((uVar3 == 0x14) || ((*puVar1 & 0xfff) == 0)) || (uVar3 - 0xda < 6)) ||
           ((uVar3 == 0xfc || (uVar3 == 0xff)))) ||
          ((uVar3 == 0x102 || ((uVar3 == 0x180 || ((uVar3 - 0x18a & 0xffff) < 2)))))) ||
         (puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34),
         (*puVar1 & 0xfff) == 0)) {
        if (*(char *)(param_1 + 4) == '\0') {
          iVar4 = *param_2;
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
          iVar4 = *param_2;
        }
        (**(code **)(iVar4 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 0xc),0,uVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= param_4);
  }
  return;
}





static void auto_0098c74c(int param_1, int *param_2, int *param_3, int param_4){
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  for (iVar6 = -param_4; iVar6 <= param_4; iVar6 = iVar6 + 1) {
    iVar5 = -param_4;
    do {
      if ((param_4 <= (iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f)) ||
         (param_4 <= (iVar5 + (iVar5 >> 0x1f) ^ iVar5 >> 0x1f))) {
        iStack_2c = iVar5 + param_3[2];
        iStack_34 = *param_3 + iVar6;
        iStack_30 = param_3[1];
        puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
        uVar3 = *puVar1 & 0xfff;
        if ((((uVar3 == 0x14) ||
             (((((*puVar1 & 0xfff) == 0 || (uVar3 - 0xda < 6)) || (uVar3 == 0xfc)) ||
              ((uVar3 == 0xff || (uVar3 == 0x102)))))) || (uVar3 == 0x180)) ||
           (((uVar3 - 0x18a & 0xffff) < 2 ||
            (puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34),
            (*puVar1 & 0xfff) == 0)))) {
          if (*(char *)(param_1 + 4) == '\0') {
            iVar4 = *param_2;
            uVar2 = 2;
          }
          else {
            uVar2 = 3;
            iVar4 = *param_2;
          }
          (**(code **)(iVar4 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 0xc),0,uVar2);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= param_4);
  }
  iStack_34 = *param_3;
  iStack_30 = param_3[1];
  iStack_2c = param_3[2];
  puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34);
  uVar3 = *puVar1 & 0xfff;
  if (((((uVar3 == 0x14) || ((*puVar1 & 0xfff) == 0)) || (uVar3 - 0xda < 6)) ||
      (((uVar3 == 0xfc || (uVar3 == 0xff)) ||
       ((uVar3 == 0x102 || (((uVar3 - 0x18a & 0xffff) < 2 || (uVar3 == 0x180)))))))) ||
     (puVar1 = (ushort *)(**(code **)(*param_2 + 0x14))(param_2,&iStack_34), (*puVar1 & 0xfff) == 0)
     ) {
    if (*(char *)(param_1 + 4) == '\0') {
      uVar2 = 2;
      iVar6 = *param_2;
    }
    else {
      iVar6 = *param_2;
      uVar2 = 3;
    }
    (**(code **)(iVar6 + 0x18))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8),0,uVar2);
  }
  return;
}



