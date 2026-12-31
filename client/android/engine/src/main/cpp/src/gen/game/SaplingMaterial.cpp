/* class: SaplingMaterial */
#include "gen/game/SaplingMaterial.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/gt13_globals.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;

static void auto_006ddf98(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006ddec4(...);
extern "C" int func_0x00985e40(...);
extern "C" int func_0x00989c7c(...);
extern "C" int func_0x0098c548(...);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x00a37c50(...);
static uintptr_t iRam006de310 = 0;
static uintptr_t iRam006de314 = 0;
static uintptr_t iRam006de318 = 0;
static uintptr_t iRam006de31c = 0;
static uintptr_t iRam006de320 = 0;
static uintptr_t iRam006de324 = 0;
static uintptr_t iRam006de328 = 0;
static uintptr_t iRam006de32c = 0;
static uintptr_t iRam006de4a0 = 0;
static uintptr_t iRam006de4a4 = 0;
static uintptr_t iRam006de4a8 = 0;
static uintptr_t iRam006de4ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_006ddab0(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x0098d218(...);
extern "C" int func_0x009ebe50(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006ddbe8 = 0;
static uintptr_t iRam006ddbec = 0;
static uintptr_t iRam006ddbf0 = 0;
static uintptr_t iRam006ddbf4 = 0;
static uintptr_t iRam006ddbf8 = 0;

SaplingMaterial::SaplingMaterial()
{
}

// ---- ~SaplingMaterial @ 006dd650 ----
SaplingMaterial::~SaplingMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x006dd600 ----
int SaplingMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a6d60 处的常量字符串.
  return (int)(intptr_t)"SaplingMaterial";
}

// ---- getGeomName @ 0x006dd644 ----
int SaplingMaterial::getGeomName()
{
  // 原库返回 .rodata@0x19a5b04 处的常量字符串.
  return (int)(intptr_t)"sapling";
}

void SaplingMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  ColorHerbMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

// ---- getTickRandomly @ 006dd60c
undefined4 SaplingMaterial::getTickRandomly()
{
  return 1;
}

void SaplingMaterial::blockTick(World*, WCoord const&)
{
}

void SaplingMaterial::onNotify(World*, WCoord const&, int)
{
}

undefined4 SaplingMaterial::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

undefined4 SaplingMaterial::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

// ---- canThisPlantGrowOnThisBlockID @ 006dd614
bool SaplingMaterial::canThisPlantGrowOnThisBlockID(int arg1)
{
  uint8_t bVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x8>(this)))) == 0x103))
  {
    bVar1 = (arg1 == 0x89);
  }
  else
    if ((((int32_t)(*(unsigned int *)((char *)thAt<0x8>(this)))) == 0x107))
    {
      bVar1 = (arg1 == 0x74);
    }
    else
    {
      bVar1 = (arg1 == 0x67);
    }
  return bVar1;
}

void SaplingMaterial::growSpecialThicketTree(World* arg0, WCoord const& arg1)
{
  auto_006ddab0((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

uint SaplingMaterial::CanTreeGrow(World*, WCoord const&)
{
  return (uint)0;
}

void SaplingMaterial::growTree(World* arg0, WCoord const& arg1)
{
  auto_006ddf98((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

undefined4 SaplingMaterial::isSameSaplingAround(World*, int, int, int)
{
  return (undefined4)0;
}

// ---- markOrGrowMarked @ 006de4b0
void SaplingMaterial::markOrGrowMarked(World* world, WCoord const& pos)
{
  if (f0008_u32 == 0x17cu) {
    growSpecialThicketTree(world, pos);
    return;
  }
  if (world->getBlockData(reinterpret_cast<uintptr_t>(&pos)) > 1) {
    growTree(world, pos);
    return;
  }
  if (CanTreeGrow(world, pos) == 0) {
    return;
  }
  world->setBlockData(reinterpret_cast<uintptr_t>(&pos), 2, 6);
  WCoord neighbor;
  neighbor.x = pos.x + g_DirectionCoord[15];
  neighbor.y = pos.y + g_DirectionCoord[16];
  neighbor.z = pos.z + g_DirectionCoord[17];
  world->setBlockAll(reinterpret_cast<uintptr_t>(&neighbor),
      static_cast<int>(f0008_u32), 4, 3, false);
  return;
}

// ---- newObject @ 006c41c4 ----
int * SaplingMaterial::newObject()
{
  // 原库按 0xb4 字节分配后调 ColorHerbMaterial::ColorHerbMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new SaplingMaterial();
}

static_assert(sizeof(SaplingMaterial_layout32) == 312, "sizeof mismatch for SaplingMaterial");
static_assert(offsetof(SaplingMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SaplingMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SaplingMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SaplingMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(SaplingMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(SaplingMaterial_layout32, f00b0_u32) == 176, "offset mismatch");


static void auto_006ddab0(int param_1, int *param_2, int *param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iStack_28;
  int *piStack_24;
  
  (**(code **)(*param_2 + 0x40))(param_2,param_3);
  pcVar5 = *(code **)(*param_2 + 0x48);
  if (pcVar5 == *(code **)(iRam006ddbe8 + 0x6ddad2)) {
    (**(code **)(*param_2 + 0x44))(param_2,param_3,0,0,0,0);
  }
  else {
    (*pcVar5)(param_2,param_3,0);
  }
  if (*(code **)(*param_2 + 0x28) != *(code **)(iRam006ddbec + 0x6ddaf4)) {
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
    goto code_r0x006ddb44;
  }
  iVar2 = *param_3;
  iVar3 = (intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  iVar3 = iVar3 + (iVar2 + iVar3 * -0x10 >> 0x1f);
  iVar4 = param_3[2];
  iVar2 = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iVar2 = iVar2 + (iVar4 + iVar2 * -0x10 >> 0x1f);
  if ((iVar3 < *(int *)((intptr_t)param_2 + iRam006ddbf0)) || (param_2[0x15a] < iVar3)) {
code_r0x006ddb32:
    iStack_28 = iVar3;
    piStack_24 = (int *)iVar2;
    piVar1 = (int *)func_0x009ebe50(param_2,iVar3);
  }
  else {
    if ((iVar2 < *(int *)((intptr_t)param_2 + iRam006ddbf8)) || (param_2[0x15c] < iVar2))
    goto code_r0x006ddb32;
    piVar1 = (int *)param_2[(iVar2 - *(int *)((intptr_t)param_2 + iRam006ddbf8)) * 0x11 +
                            (iVar3 - *(int *)((intptr_t)param_2 + iRam006ddbf0)) + 0x38];
  }
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
code_r0x006ddb44:
  piVar1 = (int *)FUN_00a37a0c(0x10);
  func_0x0098d218(piVar1,0x188,0);
  iStack_28 = *(int *)(iRam006ddbf4 + 0x6ddb64) + 8;
  piStack_24 = param_2;
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,&iStack_28,iVar2 + 0x106,param_3);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),0,2,0);
  }
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}





static void auto_006ddf98(int param_1, int *param_2, int *param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iStack_58;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = iRam006de310 + 0x6ddfae;
  iVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  if (iVar1 == 4) {
    return;
  }
  iStack_40 = *param_3;
  iStack_3c = param_3[1] + 1;
  iStack_38 = param_3[2];
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_40);
  if (iVar1 != *(int *)(param_1 + 8)) {
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0x40))(param_2,&iStack_40);
  if (iVar1 != 4) {
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0x100) {
    iVar1 = 0xfe;
  }
  else if (iVar1 == 0x103) {
    iVar1 = 0x101;
  }
  else if (iVar1 == 0x107) {
    iVar1 = 0x105;
  }
  else if (iVar1 == 0x17e) {
    iVar1 = iRam006de4a4;
  }
  else {
    iVar1 = iVar1 + -0xc;
  }
  pcVar5 = *(code **)(iVar6 + iRam006de314);
  if (*(code **)(*param_2 + 0x28) == pcVar5) {
    iVar3 = *param_3;
    iVar2 = param_3[2];
    iVar7 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    iVar7 = iVar7 + (iVar3 + iVar7 * -0x10 >> 0x1f);
    iVar3 = (intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
    iVar3 = iVar3 + (iVar2 + iVar3 * -0x10 >> 0x1f);
    if ((((iVar7 < *(int *)((intptr_t)param_2 + iRam006de318)) || (param_2[0x15a] < iVar7)) ||
        (iVar3 < *(int *)((intptr_t)param_2 + iRam006de31c))) || (param_2[0x15c] < iVar3)) {
      iStack_34 = iVar7;
      iStack_30 = iVar3;
      piVar4 = (int *)func_0x009ebe50(param_2);
    }
    else {
      piVar4 = (int *)param_2[(iVar3 - *(int *)((intptr_t)param_2 + iRam006de31c)) * 0x11 +
                              (iVar7 - *(int *)((intptr_t)param_2 + iRam006de318)) + 0x38];
    }
    if (piVar4 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar4;
    }
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
  }
  iVar7 = iVar2 + 0x106;
  if (iVar1 == 0xc9) {
    piVar4 = (int *)FUN_00a37a0c(8);
    *(undefined1 *)(piVar4 + 1) = 1;
    iVar1 = iRam006de32c;
  }
  else {
    if (iVar1 != 0xca) {
      if (iVar1 == 0x101) {
        piVar4 = (int *)FUN_00a37a0c(0x1c);
        iVar1 = iRam006de4a8;
        *(undefined1 *)(piVar4 + 1) = 0;
        pcVar5 = *(code **)(iVar6 + iVar1);
        piVar4[2] = 0x101;
        *(undefined1 *)(piVar4 + 5) = 0;
        *piVar4 = (intptr_t)(((uintptr_t)pcVar5) + 8);
        piVar4[3] = 0x102;
        piVar4[4] = 1;
        piVar4[6] = 0x14;
      }
      else if (iVar1 == 0x105) {
        piVar4 = (int *)FUN_00a37a0c(0x18);
        func_0x0098c548(piVar4,1,7,0x105,0x10e);
      }
      else if (iVar1 == 0xcb) {
        iVar1 = 0;
        do {
          iStack_58 = 0;
          do {
            iVar3 = func_0x006ddec4(param_1,param_2,iVar1 + *param_3,param_3[1],
                                    iStack_58 + param_3[2]);
            if (iVar3 != 0) {
              func_0x009d3668(iVar7);
              func_0x00a37c50(*(undefined4 *)(iVar2 + 0x108),0x14);
              piVar4 = (int *)FUN_00a37a0c(0x14);
              func_0x00989c7c(piVar4,1,extraout_r1_00 + 10,0xcb,0xdd);
              uVar8 = 0;
              do {
                iVar2 = (uVar8 & 1) + iVar1;
                iStack_34 = iVar2 + *param_3;
                iVar3 = ((intptr_t)uVar8 >> 1) + iStack_58;
                iStack_2c = iVar3 + param_3[2];
                iStack_30 = param_3[1];
                (**(code **)(*param_2 + 0x44))(param_2,&iStack_34,0,0,4,0);
                iStack_2c = iVar3 + iStack_38;
                iStack_34 = iVar2 + iStack_40;
                iStack_30 = iStack_3c;
                uVar10 = 4;
                uVar8 = uVar8 + 1;
                uVar11 = 0;
                (**(code **)(*param_2 + 0x44))(param_2,&iStack_34,0,0,4,0);
              } while (uVar8 != 4);
              bVar9 = true;
              goto code_r0x006de132;
            }
            bVar9 = iStack_58 != -1;
            iStack_58 = -1;
          } while (bVar9);
          bVar9 = iVar1 != -1;
          iVar1 = -1;
        } while (bVar9);
        func_0x009d3668(iVar7);
        func_0x00a37c50(*(undefined4 *)(iVar2 + 0x108),7);
        piVar4 = (int *)FUN_00a37a0c(0x1c);
        *(undefined1 *)(piVar4 + 1) = 1;
        pcVar5 = *(code **)(iVar6 + iRam006de324);
        *(undefined1 *)(piVar4 + 4) = 0;
        *piVar4 = (intptr_t)(((uintptr_t)pcVar5) + 8);
        piVar4[2] = extraout_r1 + 4;
        piVar4[5] = 0xcb;
        piVar4[3] = extraout_r1 + 7;
        piVar4[6] = 0xdd;
      }
      else if (iVar1 == 0xfe) {
        piVar4 = (int *)FUN_00a37a0c(0x14);
        *(undefined1 *)(piVar4 + 1) = 1;
        pcVar5 = *(code **)(iVar6 + iRam006de4ac);
        piVar4[3] = 0xfe;
        *piVar4 = (intptr_t)(((uintptr_t)pcVar5) + 8);
        piVar4[2] = 7;
        piVar4[4] = 0xff;
      }
      else if (iVar1 == iRam006de320) {
        piVar4 = (int *)FUN_00a37a0c(0x44);
        func_0x00985e40();
      }
      else {
        piVar4 = (int *)FUN_00a37a0c(0x1c);
        iVar2 = *(int *)(param_1 + 8);
        *(undefined1 *)(piVar4 + 1) = 1;
        pcVar5 = *(code **)(iVar6 + iRam006de324);
        piVar4[5] = iVar1;
        *piVar4 = (intptr_t)(((uintptr_t)pcVar5) + 8);
        piVar4[2] = 4;
        piVar4[3] = 7;
        piVar4[6] = iVar2 + 6;
        *(undefined1 *)(piVar4 + 4) = 0;
      }
      goto code_r0x006de0fe;
    }
    piVar4 = (int *)FUN_00a37a0c(8);
    *(undefined1 *)(piVar4 + 1) = 1;
    iVar1 = iRam006de4a0;
  }
  pcVar5 = *(code **)(iVar6 + iVar1);
  *piVar4 = (intptr_t)(((uintptr_t)pcVar5) + 8);
code_r0x006de0fe:
  (**(code **)(*param_2 + 0x44))(param_2,&iStack_40,0,0,4,0,iVar6,pcVar5);
  uVar10 = 4;
  uVar11 = 0;
  (**(code **)(*param_2 + 0x44))(param_2,param_3,0,0,4,0);
  bVar9 = false;
  iStack_58 = 0;
  iVar1 = 0;
code_r0x006de132:
  iStack_48 = *(int *)(iVar6 + iRam006de328) + 8;
  iStack_2c = iStack_58 + param_3[2];
  iStack_34 = iVar1 + *param_3;
  iStack_30 = param_3[1];
  piStack_44 = param_2;
  iVar6 = (**(code **)(*piVar4 + 8))
                    (piVar4,&iStack_48,iVar7,&iStack_34,uVar10,uVar11,*(int *)(iVar6 + iRam006de328)
                    );
  if (iVar6 == 0) {
    if (bVar9) {
      uVar8 = 0;
      do {
        iVar6 = (uVar8 & 1) + iVar1;
        iStack_34 = iVar6 + *param_3;
        iVar2 = ((intptr_t)uVar8 >> 1) + iStack_58;
        iStack_2c = iVar2 + param_3[2];
        iStack_30 = param_3[1];
        (**(code **)(*param_2 + 0x44))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8),2,6,0);
        uVar8 = uVar8 + 1;
        iStack_2c = iVar2 + iStack_38;
        iStack_34 = iVar6 + iStack_40;
        iStack_30 = iStack_3c;
        (**(code **)(*param_2 + 0x44))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8),4,6,0);
      } while (uVar8 != 4);
    }
    else {
      (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),2,6,0);
      (**(code **)(*param_2 + 0x44))(param_2,&iStack_40,*(undefined4 *)(param_1 + 8),4,6,0);
    }
  }
  (**(code **)(*piVar4 + 4))(piVar4);
  return;
}



