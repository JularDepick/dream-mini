/* class: CrystalEmitter */
#include "gen/game/CrystalEmitter.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00da09f4(undefined4 param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, int param_5 = 0);
extern "C" int func_0x009a37dc(...);
static uintptr_t iRam00da0b80 = 0;
static uintptr_t iRam00da0b84 = 0;
static uintptr_t iRam00da0b88 = 0;
static uintptr_t iRam00da0b8c = 0;
static uintptr_t iRam00da0b98 = 0;
static uintptr_t uRam00da0b90 = 0;
static uintptr_t uRam00da0b94 = 0;
static uintptr_t uRam00da0b9c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00da0718(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00d67180(...);
extern "C" int func_0x00d6718c(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00da09e8 = 0;
static uintptr_t iRam00da09ec = 0;
static uintptr_t uRam00da09f0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00da0510(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x009e6bf8(...);
extern "C" int func_0x00d4ef74(...);
extern "C" int func_0x00d4fa24(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00da0710 = 0;
static uintptr_t uRam00da0708 = 0;
static uintptr_t uRam00da070c = 0;

// ---- CrystalEmitter @ 00da039c ----
CrystalEmitter::CrystalEmitter()
{
  // 原库 CubeBlockMaterial::CubeBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00c0_u32 (原库 +0xc0) 清零.
  f00c0_u32 = 0;
}

// ---- ~CrystalEmitter @ 00da0120 ----
CrystalEmitter::~CrystalEmitter()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

void CrystalEmitter::init(int)
{
  SolidBlockMaterial::init(0);
}

// ---- getClassName @ 0x00da0064
int CrystalEmitter::getClassName() const
{
  return (int)(uintptr_t)"CrystalEmitter";
}


bool CrystalEmitter::hasSolidTopSurface(int)
{
  return (bool)1;
}

void CrystalEmitter::blockTick(World*, WCoord const&)
{
}

// ---- getTickInterval @ 00da0070
undefined4 CrystalEmitter::getTickInterval()
{
  return 4;
}

void CrystalEmitter::onBlockAdded(World*, WCoord const&)
{
}

void CrystalEmitter::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)a3->getPlaceDirToBlock((int *)&a2) + 1;
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, &a2, dir, 3);
}

undefined4 CrystalEmitter::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00da0078
undefined4 CrystalEmitter::convertDirToData(int arg1, int arg2)
{
  return (((arg1 & 8) + arg2) + 1);
}

uint CrystalEmitter::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)0;
}

int * CrystalEmitter::findTopEmitterPos(World*, WCoord const&, DirectionType, int)
{
  return 0;
}

void CrystalEmitter::imposeAllMobs(World* arg0, WCoord& arg1, DirectionType arg2, int arg3, int arg4)
{
  auto_00da0510((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

void CrystalEmitter::imposePlayer(World* arg0, WCoord const& arg1, WCoord& arg2, DirectionType arg3, int arg4, int arg5)
{
  auto_00da0718((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)&arg3), (int)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)));
}

undefined4 CrystalEmitter::newObject()
{
  return (undefined4)0;
}

void CrystalEmitter::playEffect(World* arg0, DirectionType arg1, WCoord const& arg2, int arg3)
{
  auto_00da09f4((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

static_assert(sizeof(CrystalEmitter_layout32) == 196, "sizeof mismatch for CrystalEmitter");
static_assert(offsetof(CrystalEmitter_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CrystalEmitter_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CrystalEmitter_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(CrystalEmitter_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(CrystalEmitter_layout32, _pad_000c) == 12, "offset mismatch");


static void auto_00da0510(undefined4 param_1, undefined4 param_2, int *param_3, int param_4, int param_5, int param_6){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  param_5 = param_5 + -1;
  iVar7 = *param_3;
  iVar6 = param_3[2];
  iVar2 = param_3[1];
  iVar4 = *(int *)(iRam00da0710 + 0xda052e) + param_4 * 0xc;
  iStack_34 = iVar7 + param_5 * *(int *)(param_4 * 0xc + *(int *)(iRam00da0710 + 0xda052e)) * 100 +
              100;
  iStack_30 = param_5 * *(int *)(iVar4 + 4) * 100 + iVar2 + 100;
  iStack_2c = *(int *)(iVar4 + 8) * param_5 * 100 + iVar6 + 100;
  iStack_40 = iStack_34;
  if (iVar7 < iStack_34) {
    iStack_40 = iVar7;
  }
  iStack_3c = iStack_30;
  if (iVar2 < iStack_30) {
    iStack_3c = iVar2;
  }
  iStack_38 = iStack_2c;
  if (iVar6 < iStack_2c) {
    iStack_38 = iVar6;
  }
  if (iStack_34 < iVar7) {
    iStack_34 = iVar7;
  }
  iStack_34 = iStack_34 - iVar7;
  if (iStack_30 < iVar2) {
    iStack_30 = iVar2;
  }
  iStack_30 = iStack_30 - iVar2;
  if (iStack_2c < iVar6) {
    iStack_2c = iVar6;
  }
  iStack_2c = iStack_2c - iVar6;
  iStack_48 = 0;
  uStack_44 = 0;
  iStack_4c = 0;
  func_0x009e6bf8(param_2,&iStack_4c,&iStack_40,0,0xffffffff);
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar8 = 0;
    do {
      piVar5 = *(int **)(uVar8 * 4 + iStack_4c);
      iVar2 = piVar5[0x2a];
      uVar9 = func_0x018846f0(*(int *)(iVar2 + 0x3c) - *param_3);
      uVar1 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
      uVar10 = func_0x018846f0(*(int *)(iVar2 + 0x40) - param_3[1]);
      uVar3 = (uintptr_t)((ulonglong)uVar10 >> 0x20);
      uVar11 = func_0x018846f0(*(int *)(iVar2 + 0x44) - param_3[2]);
      uVar9 = func_0x018847cc((intptr_t)uVar9,uVar1,(intptr_t)uVar9,uVar1);
      uVar10 = func_0x018847cc((intptr_t)uVar10,uVar3,(intptr_t)uVar10,uVar3);
      uVar9 = func_0x01884420((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar10,
                              (intptr_t)((ulonglong)uVar10 >> 0x20));
      uVar10 = func_0x018847cc((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
      uVar9 = func_0x01884420((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar10,
                              (intptr_t)((ulonglong)uVar10 >> 0x20));
      uVar1 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
      iVar2 = func_0x01884d18((intptr_t)uVar9,uVar1,uRam00da0708,uRam00da070c);
      if (iVar2 != 0) {
        func_0x00642538((intptr_t)uVar9,uVar1);
      }
      if ((param_6 != 1) && (iVar2 = piVar5[0x2c], iVar2 != 0)) {
        iVar4 = *(int *)(iVar2 + 0x14);
        if (iVar4 < 1) {
          (**(code **)(*piVar5 + 0x160))(piVar5,100,1,0xffffffff);
          iVar4 = *(int *)(iVar2 + 0x14);
        }
        if (iVar4 < 2) {
          iVar2 = func_0x00d4ef74(piVar5);
          uVar1 = func_0x01885094(*(undefined4 *)(iVar2 + 0x14));
          uVar1 = func_0x01885140(uVar1,0x40800000);
          func_0x00d4fa24(piVar5,3,uVar1,0);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uintptr_t)(iStack_48 - iStack_4c >> 2));
  }
  if (iStack_4c != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_00da0718(undefined4 param_1, int *param_2, int *param_3, int *param_4, int param_5, int param_6, int param_7){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_58;
  
  pcVar11 = *(code **)(iRam00da09e8 + 0xda0738);
  if (*(code **)(*param_2 + 0xa8) == pcVar11) {
    iVar9 = param_2[0x168];
  }
  else {
    iVar9 = (**(code **)(*param_2 + 0xa8))(param_2);
  }
  iVar9 = func_0x00d67180(iVar9);
  if (0 < iVar9) {
    iVar14 = 0;
    do {
      while( true ) {
        if (*(code **)(*param_2 + 0xa8) == pcVar11) {
          iVar8 = param_2[0x168];
        }
        else {
          iVar8 = (**(code **)(*param_2 + 0xa8))(param_2);
        }
        piVar1 = (int *)func_0x00d6718c(iVar8,iVar14);
        if (piVar1 != (int *)0x0) break;
joined_r0x00da0994:
        iVar14 = iVar14 + 1;
        if (iVar14 == iVar9) {
          return;
        }
      }
      (**(code **)(*(int *)piVar1[0x2a] + 0x18))();
      iVar10 = param_4[1];
      iVar16 = param_4[2];
      iVar2 = param_6 + -1;
      iVar12 = *param_4;
      iVar13 = *(int *)(iRam00da09ec + 0xda07c2) + param_5 * 0xc;
      iVar17 = iVar2 * *(int *)(param_5 * 0xc + *(int *)(iRam00da09ec + 0xda07c2)) * 100 + iVar12 +
               100;
      iVar8 = iVar2 * *(int *)(iVar13 + 4) * 100 + iVar10 + 100;
      iVar2 = *(int *)(iVar13 + 8) * iVar2 * 100 + iVar16 + 100;
      iVar13 = iVar17;
      if (iVar12 < iVar17) {
        iVar13 = iVar12;
      }
      iVar15 = iVar12 - iVar17;
      if (iVar12 <= iVar17) {
        iVar15 = iVar17 - iVar12;
      }
      iVar12 = iVar10 - iVar8;
      if (iVar10 <= iVar8) {
        iVar12 = iVar8 - iVar10;
      }
      iStack_58 = iVar16 - iVar2;
      if (iVar16 <= iVar2) {
        iStack_58 = iVar2 - iVar16;
      }
      if (-1 < iVar13) goto joined_r0x00da0994;
      if (iVar10 < iVar8) {
        iVar8 = iVar10;
      }
      if (-1 < iVar8) goto joined_r0x00da0994;
      if (iVar16 < iVar2) {
        iVar2 = iVar16;
      }
      if ((((-1 < iVar2) || (iVar13 + iVar15 < 1)) || (iVar8 + iVar12 < 1)) ||
         (iVar2 + iStack_58 < 1)) goto joined_r0x00da0994;
      iVar8 = piVar1[0x2a];
      uVar3 = func_0x01885094((*param_3 * 100 + 0x32) - *(int *)(iVar8 + 0x3c));
      uVar4 = func_0x01885094(param_3[1] * 100 - *(int *)(iVar8 + 0x40));
      uVar5 = func_0x01885094((param_3[2] * 100 + 0x32) - *(int *)(iVar8 + 0x44));
      uVar6 = func_0x01885140(uVar3,uVar3);
      uVar7 = func_0x01885140(uVar5,uVar5);
      uVar4 = func_0x01885140(uVar4,uVar4);
      uVar4 = func_0x01884efc(uVar6,uVar4);
      func_0x01884efc(uVar4,uVar7);
      uVar4 = func_0x00642544();
      if (param_7 == 1) goto joined_r0x00da0994;
      if (param_7 == 2) {
        iVar8 = piVar1[0x2a];
        uVar3 = func_0x018852d8(uVar3,uVar4);
        uVar3 = func_0x01885140(uVar3,uRam00da09f0);
        uVar3 = func_0x01884ef8(*(undefined4 *)(iVar8 + 0x7c),uVar3);
        *(undefined4 *)(iVar8 + 0x7c) = uVar3;
        iVar8 = piVar1[0x2a];
        uVar3 = func_0x018852d8(uVar5,uVar4);
        uVar3 = func_0x01885140(uVar3,uRam00da09f0);
        uVar3 = func_0x01884ef8(*(undefined4 *)(iVar8 + 0x84),uVar3);
        *(undefined4 *)(iVar8 + 0x84) = uVar3;
        goto joined_r0x00da0994;
      }
      iVar8 = piVar1[0x2c];
      if (iVar8 == 0) goto joined_r0x00da0994;
      iVar2 = *(int *)(iVar8 + 0x14);
      if (iVar2 < 1) {
        (**(code **)(*piVar1 + 0x160))(piVar1,100,1,0xffffffff);
        iVar2 = *(int *)(iVar8 + 0x14);
      }
      if (1 < iVar2) goto joined_r0x00da0994;
      iVar8 = func_0x00d4ef74(piVar1);
      uVar3 = func_0x01885094(*(undefined4 *)(iVar8 + 0x14));
      uVar3 = func_0x01885140(uVar3,0x40800000);
      func_0x00d4fa24(piVar1,3,uVar3,0);
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar9);
  }
  return;
}





static void auto_00da09f4(undefined4 param_1, int *param_2, int param_3, int *param_4, int param_5){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = iRam00da0b80 + 0xda0a04;
  if (param_5 == 0) {
    iVar3 = iRam00da0b88 + 0xda0a1c;
  }
  else if (param_5 == 1) {
    iVar3 = iRam00da0b98 + 0xda0ab4;
  }
  else {
    if (param_5 != 2) {
      return;
    }
    iVar3 = iRam00da0b84 + 0xda0a14;
  }
  iVar5 = *param_4 * 100;
  iVar6 = param_4[1] * 100;
  iVar4 = param_4[2] * 100;
  iStack_24 = iVar5 + 0x32;
  iStack_20 = iVar6 + 0x32;
  iStack_1c = iVar4 + 0x32;
  if (param_3 == 0) {
    iStack_24 = iVar5 + 10;
    if (*(code **)(*param_2 + 0x20) == *(code **)(iVar1 + iRam00da0b8c)) {
      iVar1 = param_2[0x16a];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    uVar2 = uRam00da0b94;
    uVar7 = uRam00da0b90;
  }
  else if (param_3 == 1) {
    iStack_24 = iVar5 + 0x5a;
    if (*(code **)(*param_2 + 0x20) == *(code **)(iVar1 + iRam00da0b8c)) {
      iVar1 = param_2[0x16a];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    uVar2 = uRam00da0b94;
    uVar7 = uRam00da0b94;
  }
  else if (param_3 == 2) {
    iStack_1c = iVar4 + 10;
    if (*(code **)(*param_2 + 0x20) == *(code **)(iVar1 + iRam00da0b8c)) {
      iVar1 = param_2[0x16a];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    uVar2 = uRam00da0b94;
    uVar7 = uRam00da0b9c;
  }
  else if (param_3 == 3) {
    iStack_1c = iVar4 + 0x5a;
    if (*(code **)(*param_2 + 0x20) == *(code **)(iVar1 + iRam00da0b8c)) {
      iVar1 = param_2[0x16a];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    uVar2 = uRam00da0b94;
    uVar7 = 0;
  }
  else if (param_3 == 4) {
    iStack_20 = iVar6 + 10;
    if (*(code **)(*param_2 + 0x20) == *(code **)(iVar1 + iRam00da0b8c)) {
      iVar1 = param_2[0x16a];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    uVar2 = uRam00da0b9c;
    uVar7 = 0;
  }
  else {
    if (param_3 != 5) {
      return;
    }
    iStack_20 = iVar6 + 0x5a;
    if (*(code **)(*param_2 + 0x20) == *(code **)(iVar1 + iRam00da0b8c)) {
      iVar1 = param_2[0x16a];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    uVar2 = 0;
    uVar7 = 0;
  }
  func_0x009a37dc(iVar1,iVar3,&iStack_24,0x14,uVar7,uVar2,1,0x10,0,0xffffffff,0);
  return;
}



