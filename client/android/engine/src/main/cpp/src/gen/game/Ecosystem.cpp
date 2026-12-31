/* class: Ecosystem */
#include "gen/game/Ecosystem.h"
#include "gen/game/EcosysFunctor.h"
#include "gen/th_abi.h"
#include "gen/game/ChunkRandGen.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0098f4c8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x0098f438(...);
extern "C" int func_0x00ad6288(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00e0a724(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam0098f6e8 = 0;
static uintptr_t iRam0098f6ec = 0;
static uintptr_t iRam0098f6f0 = 0;
static uintptr_t iRam0098f6f4 = 0;
static uintptr_t iRam0098f6f8 = 0;
static uintptr_t iRam0098f6fc = 0;
static uintptr_t iRam0098f700 = 0;
static uintptr_t iRam0098f704 = 0;

// ---- Ecosystem @ 0x0098eb94 ----
Ecosystem::Ecosystem()
{
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x20, uint32_t>(this) = 0x0;
  *thAt<0x24, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x38, uint32_t>(this) = 0x0;
  *thAt<0x3C, uint32_t>(this) = 0x0;
  *thAt<0x40, uint32_t>(this) = 0x0;
  *thAt<0x44, uint32_t>(this) = 0x0;
  *thAt<0x48, uint32_t>(this) = 0x0;
  *thAt<0x4C, uint32_t>(this) = 0x0;
  *thAt<0x50, uint32_t>(this) = 0x0;
  *thAt<0x54, uint32_t>(this) = 0x0;
  *thAt<0x58, uint32_t>(this) = 0x0;
  *thAt<0x5C, uint32_t>(this) = 0x0;
  *thAt<0x60, uint32_t>(this) = 0x0;
  *thAt<0x64, uint32_t>(this) = 0x0;
  *thAt<0x68, uint32_t>(this) = 0x0;
  *thAt<0x6C, uint32_t>(this) = 0x0;
  *thAt<0x70, uint32_t>(this) = 0x0;
  *thAt<0x98, uint32_t>(this) = 0x0;
  *thAt<0x9C, uint32_t>(this) = 0x0;
  *thAt<0xA0, uint32_t>(this) = 0x0;
  *thAt<0xA4, uint32_t>(this) = 0x0;
  *thAt<0xA8, uint32_t>(this) = 0x0;
  return;
}

Ecosystem::~Ecosystem()
{
}

void Ecosystem::init(BiomeDef const* arg0)
{
  auto_0098f4c8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- addEcoUnits @ 0x0098e1a8 ----
void Ecosystem::addEcoUnits(WorldProxy* param_2, ChunkRandGen* param_3, int param_4, int param_5)
{
  uintptr_t p1 = (uintptr_t)param_2;
  uintptr_t p2 = (uintptr_t)param_3;
  auto p3 = (int32_t)param_4;
  auto p4 = (int32_t)param_5;
  reinterpret_cast<EcosysFunctor *>((uintptr_t)*thAt<0xA8, uint32_t>(this))->doFunction();
  return;
}

void Ecosystem::getRandomTreeGen(ChunkRandGen* generator)
{
  /* 0x0098e3f8: 推进随机序列后, 种子对 10 取余非 0 取 +0x98, 否则取 +0x9c;
     虚槽头文件按 void 声明, 只保留同一条件选择. */
  generator->_dorand48();
  uint32_t const seed = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
  (void)(((seed % 10u) != 0u) ? *thAt<0x98, uintptr_t>(this) : *thAt<0x9c, uintptr_t>(this));
}

int * Ecosystem::createEcosystem(BiomeDef const*)
{
  return 0;
}

uint32_t Ecosystem::getGrassColor()
{
  uint32_t const v = *reinterpret_cast<uint32_t *>(*thAt<4, uintptr_t>(this) + 0x64);
  uint32_t out = v & 0xff00ffffu;
  out |= (v << 24) >> 8;
  out &= ~0xffu;
  out |= (v << 8) >> 24;
  return out;
}

undefined4 Ecosystem::getLeafColor()
{
  getGrassColor();
  return (undefined4)(uintptr_t)this;
}

int Ecosystem::getSpawnMobs(MOB_TYPE, int)
{
  return (int)0;
}

static_assert(sizeof(Ecosystem_layout32) == 172, "sizeof mismatch for Ecosystem");
static_assert(offsetof(Ecosystem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f009c_ptr) == 156, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ecosystem_layout32, _pad_0074) == 116, "offset mismatch");


static void auto_0098f4c8(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  int iStack_30;
  uint uStack_2c;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar4 = iRam0098f6e8 + 0x98f4e4;
  uVar1 = func_0x01843798(0x178);
  func_0x00e0a724(uVar1,param_1,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  piVar2 = (int *)func_0x01843798(0x1c);
  iVar5 = iRam0098f6ec;
  *(undefined1 *)(piVar2 + 1) = 0;
  *piVar2 = *(int *)(iVar4 + iVar5) + 8;
  piVar2[2] = 4;
  piVar2[3] = 7;
  piVar2[5] = 200;
  piVar2[6] = 0xda;
  *(undefined1 *)(piVar2 + 4) = 0;
  *(int **)(param_1 + 0x98) = piVar2;
  piVar2 = (int *)func_0x01843798(8);
  iVar5 = iRam0098f6f0;
  *(undefined1 *)(piVar2 + 1) = 0;
  *piVar2 = *(int *)(iVar4 + iVar5) + 8;
  *(int **)(param_1 + 0x9c) = piVar2;
  piVar2 = (int *)func_0x01843798(8);
  iVar5 = iRam0098f6f4;
  *(undefined1 *)(piVar2 + 1) = 0;
  *piVar2 = *(int *)(iVar4 + iVar5) + 8;
  *(int **)(param_1 + 0xa0) = piVar2;
  piVar2 = (int *)func_0x01843798(8);
  iVar5 = iRam0098f6f8;
  *(undefined1 *)(piVar2 + 1) = 0;
  *piVar2 = *(int *)(iVar4 + iVar5) + 8;
  *(int **)(param_1 + 0xa4) = piVar2;
  func_0x0064240c(param_1 + 0x74,0,0x24);
  iVar5 = **(int **)(iVar4 + iRam0098f6fc);
  if ((iVar5 != 0) && ((*(int *)(iVar5 + 0x50) != iRam0098f700 || (*(int *)(iVar5 + 0x54) != 0)))) {
    puVar12 = (ushort *)(*(int *)(param_1 + 4) + 0x318);
    if ((puVar12 != (ushort *)0x0) &&
       (puVar9 = (ushort *)(*(int *)(param_1 + 4) + 0x1d8), puVar9 != (ushort *)0x0)) {
      puVar10 = puVar12;
code_r0x0098f5ba:
      do {
        uVar11 = (uintptr_t)*puVar10;
        if (uVar11 != 0) {
          iVar6 = *(int *)puVar9;
          iVar5 = func_0x00ad6298(**(undefined4 **)(iVar4 + iRam0098f704),iVar6,0);
          if ((iVar5 != 0) && (*(int *)(*(int *)(iVar5 + 0x18) + -0xc) != 0)) {
            iVar7 = *(int *)(iVar5 + 100) * 4 + param_1;
            *(uint *)(iVar7 + 0x74) = uVar11 + *(int *)(iVar7 + 0x74);
            iVar8 = *(int *)(iVar5 + 100);
            iVar5 = iVar8 * 0xc;
            iVar7 = param_1 + iVar5;
            piVar2 = *(int **)(iVar7 + 0xc);
            iStack_30 = iVar6;
            uStack_2c = uVar11;
            if (piVar2 != *(int **)(iVar7 + 0x10)) {
              if (piVar2 != (int *)0x0) {
                *piVar2 = iVar6;
                piVar2[1] = uVar11;
              }
              iVar5 = iVar8 * 0xc + param_1;
              puVar9 = puVar9 + 2;
              puVar10 = puVar10 + 1;
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 8;
              if (puVar12 == puVar9) {
                return;
              }
              goto code_r0x0098f5ba;
            }
            func_0x0098f438(iVar5 + 8 + param_1,&iStack_30);
          }
        }
        puVar9 = puVar9 + 2;
        puVar10 = puVar10 + 1;
        if (puVar12 == puVar9) {
          return;
        }
      } while( true );
    }
  }
  iVar5 = func_0x00ad6288(**(undefined4 **)(iVar4 + iRam0098f704));
  piVar2 = *(int **)(iVar5 + 8);
  if (piVar2 != (int *)0x0) {
    do {
      if (((piVar2[0x1b] < 9) && (*(int *)(piVar2[8] + -0xc) != 0)) &&
         (*(short *)((intptr_t)piVar2 + **(int **)(param_1 + 4) * 2 + 0x1d8) != 0)) {
        iStack_30 = piVar2[2];
        iVar5 = piVar2[0x1b] * 4 + param_1;
        uStack_2c = (uintptr_t)*(ushort *)((intptr_t)piVar2 + **(int **)(param_1 + 4) * 2 + 0x1d8);
        *(uint *)(iVar5 + 0x74) = uStack_2c + *(int *)(iVar5 + 0x74);
        iVar6 = piVar2[0x1b];
        iVar4 = iVar6 * 0xc;
        iVar5 = param_1 + iVar4;
        piVar3 = *(int **)(iVar5 + 0xc);
        if (piVar3 == *(int **)(iVar5 + 0x10)) {
          func_0x0098f438(iVar4 + 8 + param_1,&iStack_30);
        }
        else {
          if (piVar3 != (int *)0x0) {
            *piVar3 = iStack_30;
            piVar3[1] = uStack_2c;
          }
          iVar5 = iVar6 * 0xc + param_1;
          *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 8;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



