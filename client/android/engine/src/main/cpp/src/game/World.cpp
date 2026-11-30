#include "prelude.h"
#include "cm_rt.h"
#include "wm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "World.h"
#include "wm_globals.h"

// ---- getEffectMgr @ 006a521c  (_ZN5World12getEffectMgrEv)
uint32_t World::getEffectMgr() {
  return fld_0x5a8_u32();
}

// ---- setBlockAir @ 006a5224  (_ZN5World11setBlockAirERK6WCoordi)
void World::setBlockAir(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))();
  return;
}

// ---- getActorMgr @ 006a55dc  (_ZN5World11getActorMgrEv)
uint32_t World::getActorMgr() {
  return fld_0x5a0_u32();
}

// ---- getBlockID @ 006a640c  (_ZN5World10getBlockIDEiii)
void World::getBlockID(int n1, int n2, int n3) {
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  return;
}

// ---- getBlockData @ 006a9870  (_ZN5World12getBlockDataEiii)
void World::getBlockData(int n1, int n2, int n3) {
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))();
  return;
}

// ---- getCurMapID @ 006cd9dc  (_ZN5World11getCurMapIDEv)
uint32_t World::getCurMapID() {
  return (uint16_t)(fld_0x94_u32());
}

// ---- getWorldProxy @ 006cea90  (_ZN5World13getWorldProxyEv)
uint32_t World::getWorldProxy() {
  return *(uint32_t *)(((uintptr_t)this) + iRam006cea98);
}

// ---- getChunk @ 006cf1b8  (_ZN5World8getChunkERK6WCoord)
uint32_t World::getChunk(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = __fldd((uintptr_t)__b_p1, 0);
  iVar3 = (int)(((uint)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iVar3 = iVar3 + (iVar4 + iVar3 * -0x10 >> 0x1f);
  iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar4 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  iVar4 = iVar4 + (iVar5 + iVar4 * -0x10 >> 0x1f);
  if ((((iVar3 < *(int *)(((uintptr_t)this) + iRam006cf230)) || (fld_0x568_i32() < iVar3)) ||
      (iVar4 < *(int *)(((uintptr_t)this) + iRam006cf234))) || (fld_0x570_i32() < iVar4)) {
    puVar1 = (uint32_t *)getWatchers(iVar3, iVar4);
  }
  else {
    puVar1 = *(uint32_t **)
              (((iVar4 - *(int *)(((uintptr_t)this) + iRam006cf234)) * 0x11 +
                (iVar3 - *(int *)(((uintptr_t)this) + iRam006cf230)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (puVar1 == (uint32_t *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}

// ---- getBlockTickMgr @ 006d2b70  (_ZN5World15getBlockTickMgrEv)
uint32_t World::getBlockTickMgr() {
  return *(uint32_t *)(((uintptr_t)this) + iRam006d2b78);
}

// ---- getChunkProvider @ 0098b050  (_ZN5World16getChunkProviderEv)
uint32_t World::getChunkProvider() {
  return fld_0x598_u32();
}

// ---- getIndirectPowerOutput @ 009dd77c  (_ZN5World22getIndirectPowerOutputERK6WCoord13DirectionType)
uint World::getIndirectPowerOutput(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x8c)))();
  return (uint)((iVar1 >> 0x1f) - iVar1) >> 0x1f;
}

// ---- getLinePowerLevelTo @ 009dd790  (_ZN5World19getLinePowerLevelToERK6WCoord)
uint32_t World::getLinePowerLevelTo(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- notifyBlockLine @ 009dd794  (_ZN5World15notifyBlockLineERK6WCoordib)
void World::notifyBlockLine(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- getContainerMgr @ 009dd798  (_ZN5World15getContainerMgrEv)
uint32_t World::getContainerMgr() {
  return *(uint32_t *)(((uintptr_t)this) + iRam009dd7a0);
}

// ---- getSection @ 009dd7b0  (_ZN5World10getSectionERK6WCoord)
uint32_t World::getSection(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(__b_p1 + 4);
    iVar4 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    uVar5 = iVar4 + (iVar3 + iVar4 * -0x10 >> 0x1f);
    uVar2 = 0;
    if (uVar5 < 0x10) {
      uVar2 = *(uint32_t *)((uVar5 + 0x170) * 4 + iVar1);
    }
  }
  return uVar2;
}

// ---- isBlockSolid @ 009dd7e8  (_ZN5World12isBlockSolidEiii)
void World::isBlockSolid(int n1, int n2, int n3) {
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x44)))();
  return;
}

// ---- getStrongestIndirectPower @ 009dd804  (_ZN5World25getStrongestIndirectPowerERK6WCoord)
int World::getStrongestIndirectPower(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar4 = 0;
  uVar3 = 0;
  piVar2 = *(int **)(iRam009dd88c + 0x9dd82a);
  do {
    iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar2[1];
    iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar2[2];
    iStack_34 = __fldd((uintptr_t)__b_p1, 0) + *piVar2;
    iVar1 = uVar3 + 1;
    if ((uVar3 & 1) != 0) {
      iVar1 = uVar3 - 1;
    }
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x8c)))(this,&iStack_34,iVar1);
    if (iVar4 < iVar1) {
      if (0xe < iVar1) {
        return 0xf;
      }
      iVar4 = iVar1;
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 3;
  } while (uVar3 != 6);
  return iVar4;
}

// ---- isBlockIndirectlyGettingPowered @ 009dd890  (_ZN5World31isBlockIndirectlyGettingPoweredERK6WCoord)
uint32_t World::isBlockIndirectlyGettingPowered(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar3 = 0;
  piVar2 = *(int **)(iRam009dd910 + 0x9dd8b4);
  while( true ) {
    iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar2[1];
    iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar2[2];
    iStack_34 = __fldd((uintptr_t)__b_p1, 0) + *piVar2;
    iVar1 = uVar3 + 1;
    if ((uVar3 & 1) != 0) {
      iVar1 = uVar3 - 1;
    }
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x8c)))(this,&iStack_34,iVar1);
    if (0 < iVar1) break;
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 3;
    if (uVar3 == 6) {
      return 0;
    }
  }
  return 1;
}

// ---- getBlockPowerInput @ 009dd914  (_ZN5World18getBlockPowerInputERK6WCoord)
int World::getBlockPowerInput(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar4 = 0;
  uVar3 = 0;
  piVar2 = *(int **)(iRam009dd998 + 0x9dd93a);
  while( true ) {
    iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar2[1];
    iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar2[2];
    iStack_34 = __fldd((uintptr_t)__b_p1, 0) + *piVar2;
    iVar1 = uVar3 + 1;
    if ((uVar3 & 1) != 0) {
      iVar1 = uVar3 - 1;
    }
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x84)))(this,&iStack_34,iVar1);
    if ((iVar4 < iVar1) && (iVar4 = iVar1, 0xe < iVar1)) break;
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 3;
    if (uVar3 == 6) {
      return iVar4;
    }
  }
  return iVar1;
}

// ---- notifyBlockSides @ 009dd99c  (_ZN5World16notifyBlockSidesERK6WCoordi)
void World::notifyBlockSides(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  piVar3 = *(int **)(iRam009dda04 + 0x9dd9bc);
  piVar4 = piVar3 + 0x12;
  do {
    piVar1 = piVar3 + 1;
    iStack_34 = *piVar3;
    piVar2 = piVar3 + 2;
    piVar3 = piVar3 + 3;
    iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + *piVar1;
    iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + *piVar2;
    iStack_34 = __fldd((uintptr_t)__b_p1, 0) + iStack_34;
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x5c)))(this,&iStack_34,n2,0);
  } while (piVar3 != piVar4);
  return;
}

// ---- notifyBlockSidesExceptDir @ 009dda08  (_ZN5World25notifyBlockSidesExceptDirERK6WCoordi13DirectionType)
void World::notifyBlockSidesExceptDir(uintptr_t p1, int n2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v3 = (uintptr_t)v3;
  int *piVar1;
  int iVar2;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar2 = 0;
  piVar1 = *(int **)(iRam009dda74 + 0x9dda28);
  do {
    if (iVar2 != __b_v3) {
      iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar1[1];
      iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar1[2];
      iStack_34 = __fldd((uintptr_t)__b_p1, 0) + *piVar1;
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x5c)))(this,&iStack_34,n2,0);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 3;
  } while (iVar2 != 6);
  return;
}

// ---- getDeveloperFlag @ 009dda78  (_ZN5World16getDeveloperFlagEv)
uint32_t World::getDeveloperFlag() {
  uint32_t uVar1;

  if (**(int **)(((uintptr_t)0x009dda78u) + iRam009dda90 + 6) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(**(int **)(((uintptr_t)0x009dda78u) + iRam009dda90 + 6) + 0xf8);
  }
  return uVar1;
}

// ---- isGameMakerRunMode @ 009dda94  (_ZN5World18isGameMakerRunModeEv)
uint32_t World::isGameMakerRunMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009ddaac + 0x9dda9c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isGameMakerRunMode();
  }
  return uVar1;
}

// ---- isGodMode @ 009ddab0  (_ZN5World9isGodModeEv)
uint32_t World::isGodMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009ddac8 + 0x9ddab8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isGodMode();
  }
  return uVar1;
}

// ---- isGameMakerMode @ 009ddacc  (_ZN5World15isGameMakerModeEv)
uint32_t World::isGameMakerMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009ddae4 + 0x9ddad4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isGameMakerMode();
  }
  return uVar1;
}

// ---- update @ 009ddae8  (_ZN5World6updateEf)
void World::update(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int iVar2;
  int *piVar3;

  if (fld_0x5a0_u32() != 0) {
    stub_ClientActorMgr_update();
  }
  if (fld_0x5a8_u32() != 0) {
    stub_EffectManager_update(fld_0x5a8_u32(), __v_f1);
  }
  if (fld_0x5c0_u32() != 0) {
    stub_WorldRenderer_update(fld_0x5c0_u32(), __v_f1);
  }
  piVar3 = (int *)fld_0x10_u32();
  if (piVar3 != (int *)0x0) {
    __fb(__asf(__v_f1) * __asf(uRam009ddb88));
    uVar1 = ((uint32_t)__asf(0));
    ((FnPtr_t)(*(void **)(*piVar3 + 0xc)))(piVar3,uVar1);
  }
  piVar3 = *(int **)((int)((uintptr_t)this) + iRam009ddb8c);
  if (piVar3 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar3 + 4)))(piVar3,__v_f1);
  }
  iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x70)))(this);
  if (iVar2 != 0) {
    iVar2 = **(int **)(iRam009ddb90 + 0x9ddb5a);
    if (iVar2 != 0) {
      __fb(__asf(__v_f1) * __asf(uRam009ddb88));
      uVar1 = ((uint32_t)__asf(0));
      stub_CTriggerObjLibManager_UpdateAreaRect(iVar2, this, uVar1);
    }
  }
  if (*(int *)((int)((uintptr_t)this) + iRam009ddb94) != 0) {
    stub_SceneEffectManager_update(*(int *)((int)((uintptr_t)this) + iRam009ddb94), __v_f1);
  }
  return;
}

// ---- getBlock @ 009ddb98  (_ZN5World8getBlockERK6WCoord)
int World::getBlock(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))();
  if (iVar1 == 0) {
    iVar1 = iRam009ddbd0 + 0x9ddbce;
  }
  else {
    iVar1 = stub_Chunk_getBlock(iVar1, __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar1 + 0x110), __fldd((uintptr_t)__b_p1, (1) * 4) - *(int *)(iVar1 + 0x114), __fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar1 + 0x118), v3);
  }
  return iVar1;
}

// ---- getBlockMaterial @ 009ddbd4  (_ZN5World16getBlockMaterialERK6WCoord)
// 形参类型必须是 WCoord const&: 原库真 mangle 即 RK6WCoord, 用 uintptr_t 会落成
// 另一个重载符号(且多占一个虚表槽), 与 PhysicsLocoMotion 的 asm 绑定和链接需求都对不上.
void World::getBlockMaterial(WCoord const& p1) {
  (void)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  uVar2 = **(uint32_t **)(iRam009ddbf0 + 0x9ddbdc);
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  stub_BlockMaterialMgr_getMaterial(uVar2, uVar1);
  return;
}

// ---- doesBlockHaveSolidTopSurface @ 009ddbf4  (_ZN5World28doesBlockHaveSolidTopSurfaceERK6WCoord)
uint32_t World::doesBlockHaveSolidTopSurface(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint16_t *puVar1;
  int *piVar2;
  uint32_t uVar3;

  puVar1 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))();
  if ((puVar1 == (uint16_t *)0x0) ||
     (piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009ddc28 + 0x9ddc08), *puVar1 & 0xfff),
     piVar2 == (int *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x68)))(piVar2,(int)(uint)*puVar1 >> 0xc);
  }
  return uVar3;
}

// ---- getIndirectPowerLevelTo @ 009ddc2c  (_ZN5World23getIndirectPowerLevelToERK6WCoord13DirectionType)
uint World::getIndirectPowerLevelTo(uintptr_t p1, uintptr_t v2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xc0)))(this,__b_p1);
  if ((uVar2 == 0) || ((int)uVar2 >> 4 != __b_v2)) {
    iVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x74)))(this,__b_p1);
    if (iVar3 == 0) {
      piVar4 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009ddca4 + 0x9ddc6c), uVar1);
      if (piVar4 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = ((FnPtr_t)(*(void **)(*piVar4 + 0xd8)))(piVar4,this,__b_p1,__b_v2);
      }
    }
    else {
      uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x80)))(this,__b_p1);
    }
  }
  else {
    uVar2 = uVar2 & 0xf;
  }
  return uVar2;
}

// ---- isBlockProvidingPowerTo @ 009ddca8  (_ZN5World23isBlockProvidingPowerToERK6WCoord13DirectionType)
void World::isBlockProvidingPowerTo(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t uVar1;
  int *piVar2;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009ddcd4 + 0x9ddcbe), uVar1);
  ((FnPtr_t)(*(void **)(*piVar2 + 0xd0)))(piVar2,this,__b_p1,__b_v2,v3);
  return;
}

// ---- isBlockProvidingPowerTo_2 @ 009ddcd8  (_ZN5World23isBlockProvidingPowerToERK6WCoordS2_)
void World::isBlockProvidingPowerTo_2(uintptr_t p1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int *piVar2;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009ddd04 + 0x9ddcee), uVar1);
  ((FnPtr_t)(*(void **)(*piVar2 + 0xd4)))(piVar2,this,__b_p1,__b_p2,v3);
  return;
}

// ---- getBlockLight @ 009ddd08  (_ZN5World13getBlockLightERK6WCoord)
uint8_t * World::getBlockLight(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;

  piVar6 = (int *)(iRam009dddc0 + 0x9ddd12);
  if ((-1 < *piVar6 << 0x1f) && (iVar1 = (1), iVar1 != 0)) {
    *(uint8_t *)(iRam009dddd0 + 0x9dddac) = 0xf;
    ((void)0);
  }
  puVar7 = (uint *)(iRam009dddc4 + 0x9ddd20);
  if (((*puVar7 & 1) == 0) && (iVar1 = (1), iVar1 != 0)) {
    *(uint8_t *)(iRam009dddcc + 0x9ddd92) = 0;
    ((void)0);
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))(this,__b_p1);
  if ((iVar1 == 0) || (iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4), 0xff < iVar4)) {
    puVar2 = (uint8_t *)(iRam009dddc8 + 0x9ddd7e);
    *puVar2 = 0xf;
  }
  else if (iVar4 < 0) {
    puVar2 = (uint8_t *)(iRam009dddd4 + 0x9dddba);
    *puVar2 = 0;
  }
  else {
    uVar5 = iVar4 - *(int *)(iVar1 + 0x114);
    iVar3 = *(int *)((((int)uVar5 >> 4) + 0x170) * 4 + iVar1);
    iVar4 = *(int *)(iVar3 + 0x1c);
    if (iVar4 == 0) {
      puVar2 = *(uint8_t **)(iVar3 + 0x20);
    }
    else {
      puVar2 = (uint8_t *)
               (iVar4 + ((uVar5 & 0xf) << 8 |
                        (__fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar1 + 0x118)) * 0x10 |
                        __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar1 + 0x110)));
    }
  }
  return puVar2;
}

// ---- isBlockNormalCube @ 009dddd8  (_ZN5World17isBlockNormalCubeERK6WCoord)
/* 原库 Thumb 14 字节: push {r3,lr}; ldr r3,[r0]; ldr r3,[r3,#0x3c]; blx r3; bl isNormalCube;
 * pop {r3,pc}. pop 之前没有清零 r0, 末次调用的 r0 原样返回, 故返回类型是 bool 而非 void. */
bool World::isBlockNormalCube(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  return stub_BlockMaterial_isNormalCube() != 0;
}

// ---- replaceBlock @ 009ddde8  (_ZN5World12replaceBlockEiiiii)
uint32_t World::replaceBlock(int n1, int n2, int n3, int n4, int n5) {
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint32_t uStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  uStack_38 = n4;
  uStack_40 = n2;
  iStack_3c = n3;
  piVar1 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009ddedc + 0x9dde0c));
  if (((piVar1 == (int *)0x0) ||
      (uVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0x9c)))(piVar1,this,&uStack_40,n5,0,0,0,0),
      (int)uVar2 < 0)) ||
     (iVar3 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam009ddee0 + 0x9dde40), n1, 1),
     iVar3 == 0)) {
    return 0;
  }
  uStack_2c = n4;
  uStack_34 = n2;
  iStack_30 = n3;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x4c)))(this,&uStack_34,0,0);
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))(this,&uStack_40,n1,uVar2,3,0);
  if (1 < *(int *)(iVar3 + 0x50)) {
    iVar4 = 1;
    do {
      uStack_34 = uStack_40;
      iStack_30 = iVar4 + iStack_3c;
      iVar4 = iVar4 + 1;
      uStack_2c = uStack_38;
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))(this,&uStack_34,n1,uVar2 | 8,3,0);
    } while (iVar4 < *(int *)(iVar3 + 0x50));
  }
  return 1;
}

// ---- createExplosion @ 009ddee4  (_ZN5World15createExplosionEP11ClientActorRK6WCoordibbi)
void World::createExplosion(uintptr_t p1, uintptr_t p2, int n3, bool b4, bool b5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int aiStack_48 [8];
  int iStack_28;
  int iStack_1c;

  iVar1 = iRam009ddfa8 + 0x9ddefe;
  if (n6 == 0) {
    stub_Explosion_Explosion(aiStack_48, this, __b_p1, n3 * 100, __b_p2, b4, b5);
    aiStack_48[0] = *(int *)(iVar1 + iRam009ddfac) + 8;
    stub_ExplosionGeneral_doExplosionA(aiStack_48);
    stub_ExplosionGeneral_doExplosionB(aiStack_48);
  }
  else {
    stub_Explosion_Explosion(aiStack_48, this, __b_p1, n3 * 100, __b_p2, b4, b5);
    aiStack_48[0] = *(int *)(iVar1 + iRam009ddfb4) + 8;
    iStack_1c = n6;
    stub_ExplosionDir_doExplosionA(aiStack_48);
    stub_ExplosionDir_doExplosionB(aiStack_48);
  }
  aiStack_48[0] = *(int *)(iVar1 + iRam009ddfb0) + 8;
  if (iStack_28 != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- getBlockData @ 009ddfb8  (_ZN5World12getBlockDataERK6WCoord)
int World::getBlockData(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint16_t *puVar2;

  iVar1 = iRam009de01c;
  if (fld_0x568_u32() < *(int *)((int)((uintptr_t)this) + iRam009de018)) {
    puVar2 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))();
  }
  else if (((__fldd((uintptr_t)__b_p1, 0) == *(int *)((int)((uintptr_t)this) + iRam009de01c)) &&
           (__fldd((uintptr_t)__b_p1, (1) * 4) == *(int *)((int)((uintptr_t)this) + iRam009de01c + 4))) &&
          (__fldd((uintptr_t)__b_p1, (2) * 4) == *(int *)((int)((uintptr_t)this) + iRam009de01c + 8))) {
    puVar2 = (uint16_t *)fld_0x580_u32();
  }
  else {
    *(int *)((int)((uintptr_t)this) + iRam009de01c) = __fldd((uintptr_t)__b_p1, 0);
    *(int *)((int)((uintptr_t)this) + iVar1 + 4) = __fldd((uintptr_t)__b_p1, (1) * 4);
    *(int *)((int)((uintptr_t)this) + iVar1 + 8) = __fldd((uintptr_t)__b_p1, (2) * 4);
    puVar2 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))(this);
    fld_0x580_u32() = (intptr_t)puVar2;
  }
  return (int)(uint)*puVar2 >> 0xc;
}

// ---- getBlockDataByDir @ 009de020  (_ZN5World17getBlockDataByDirEii)
int World::getBlockDataByDir(int n1, int n2) {
  int *piVar1;
  int iVar2;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  piVar1 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009de090 + 0x9de02e));
  if (piVar1 != (int *)0x0) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0x9c)))(piVar1,this,&uStack_2c,n2,0,0,0,0);
    if (-1 < iVar2) {
      if (*(FnPtr_t *)(*piVar1 + 0xec) == *(FnPtr_t *)(iRam009de094 + 0x9de072)) {
        return iVar2;
      }
      iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xec)))(piVar1,iVar2,n2);
      return iVar2;
    }
  }
  return 0;
}

// ---- notifyBlock @ 009de098  (_ZN5World11notifyBlockERK6WCoordib)
void World::notifyBlock(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  FnPtr_t pcVar5;

  if ((char)fld_0x58_u32() == '\0') {
    uVar4 = **(uint32_t **)(iRam009de124 + 0x9de0b6);
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this);
    piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(uVar4, uVar1);
    if (piVar2 != (int *)0x0) {
      if (b3 == 0) {
        ((FnPtr_t)(*(void **)(*piVar2 + 0xbc)))(piVar2,this,__b_p1,n2);
      }
      else {
        iVar3 = *piVar2;
        pcVar5 = *(FnPtr_t *)(iRam009de128 + 0x9de0f0);
        if (*(FnPtr_t *)(iVar3 + 0x128) != pcVar5) {
          ((FnPtr_t)(*(void **)(iVar3 + 0x128)))(piVar2,1);
          iVar3 = *piVar2;
        }
        ((FnPtr_t)(*(void **)(iVar3 + 0xbc)))(piVar2,this,__b_p1,n2);
        if (*(FnPtr_t *)(*piVar2 + 0x128) != pcVar5) {
          ((FnPtr_t)(*(void **)(*piVar2 + 0x128)))(piVar2,0);
        }
      }
    }
  }
  return;
}

// ---- getBlockID @ 009de12c  (_ZN5World10getBlockIDERK6WCoord)
uint32_t World::getBlockID(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint16_t *puVar2;

  iVar1 = iRam009de194;
  if (fld_0x568_u32() < *(int *)((int)((uintptr_t)this) + iRam009de190)) {
    puVar2 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))();
  }
  else if (((__fldd((uintptr_t)__b_p1, 0) == *(int *)((int)((uintptr_t)this) + iRam009de194)) &&
           (__fldd((uintptr_t)__b_p1, (1) * 4) == *(int *)((int)((uintptr_t)this) + iRam009de194 + 4))) &&
          (__fldd((uintptr_t)__b_p1, (2) * 4) == *(int *)((int)((uintptr_t)this) + iRam009de194 + 8))) {
    puVar2 = (uint16_t *)fld_0x580_u32();
  }
  else {
    *(int *)((int)((uintptr_t)this) + iRam009de194) = __fldd((uintptr_t)__b_p1, 0);
    *(int *)((int)((uintptr_t)this) + iVar1 + 4) = __fldd((uintptr_t)__b_p1, (1) * 4);
    *(int *)((int)((uintptr_t)this) + iVar1 + 8) = __fldd((uintptr_t)__b_p1, (2) * 4);
    puVar2 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))(this);
    fld_0x580_u32() = (intptr_t)puVar2;
  }
  return (uint16_t)(*puVar2 & 0xfff);
}

// ---- getSpecialBlockPower @ 009de198  (_ZN5World20getSpecialBlockPowerERK6WCoord)
int World::getSpecialBlockPower(uintptr_t p1) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = __fldd((uintptr_t)__b_p1, 0);
  iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar1 = iVar4 + iRam009de1e4 + (iVar3 * 0x1f + iVar5) * 0x1f;
  p_this = ((uintptr_t)p_this) + iRam009de1e8;
  __uidivmod(iVar1, fld_0x8_u32());
  piVar2 = *(int **)(extraout_r1 * 4 + fld_0x4_i32());
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (((iVar3 == *piVar2) && ((uintptr_t)(iVar4) == piVar2[1])) && ((uintptr_t)(iVar5) == piVar2[2])) break;
    piVar2 = (int *)piVar2[5];
  }
  return piVar2[4];
}

// ---- getTimeInDay @ 009de2ac  (_ZN5World12getTimeInDayEv)
uint32_t World::getTimeInDay() {
  uint32_t extraout_r1;
  int iVar1;
  int extraout_r2;
  uint uVar2;
  uint extraout_r3;
  uint32_t uVar3;

  iVar1 = **(int **)(iRam009de2f4 + 0x9de2b4);
  uVar3 = *(uint32_t *)(iVar1 + 0x138);
  uVar2 = (uint)fld_0x94_u32();
  if (1 < uVar2) {
    iVar1 = stub_LuaInterface_get_lua_const(**(uint32_t **)(iRam009de2f8 + 0x9de2ca));
    uVar3 = __fb((float)(int32_t)__w32(uVar3));
    __fb(__asf(uVar3) * __asf(*(uint32_t *)(iVar1 + 0x88)));
    uVar3 = ((int32_t)__asf(0));
    iVar1 = extraout_r2;
    uVar2 = extraout_r3;
  }
  __idivmod(uVar3, uRam009de2fc);
  return extraout_r1;
}

// ---- getCustonGameTime @ 009de300  (_ZN5World17getCustonGameTimeEv)
uint32_t World::getCustonGameTime() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  piVar3 = *(int **)(iRam009de32c + 0x9de308);
  iVar1 = stub_WorldManager_isGameMakerRunMode(*piVar3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar3 + 0x18), 0xe);
    __fb(__asf(uVar2) * __asf(uRam009de330));
    uVar2 = ((int32_t)__asf(0));
  }
  return uVar2;
}

// ---- isCustomGame @ 009de334  (_ZN5World12isCustomGameEv)
uint32_t World::isCustomGame() {
  uint32_t uVar1;

  if (**(int **)(iRam009de34c + 0x9de33c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isGameMakerRunMode();
  }
  return uVar1;
}

// ---- isCreativeMode @ 009de350  (_ZN5World14isCreativeModeEv)
uint32_t World::isCreativeMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009de368 + 0x9de358) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isCreativeMode();
  }
  return uVar1;
}

// ---- isExtremityMode @ 009de36c  (_ZN5World15isExtremityModeEv)
uint32_t World::isExtremityMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009de384 + 0x9de374) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isExtremityMode();
  }
  return uVar1;
}

// ---- isFreeMode @ 009de388  (_ZN5World10isFreeModeEv)
uint32_t World::isFreeMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009de3a0 + 0x9de390) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isFreeMode();
  }
  return uVar1;
}

// ---- isSurviveMode @ 009de3a4  (_ZN5World13isSurviveModeEv)
uint32_t World::isSurviveMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009de3bc + 0x9de3ac) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isSurviveMode();
  }
  return uVar1;
}

// ---- isCreateRunMode @ 009de3c0  (_ZN5World15isCreateRunModeEv)
uint32_t World::isCreateRunMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009de3d8 + 0x9de3c8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isCreateRunMode();
  }
  return uVar1;
}

// ---- isGameMakerToolMode @ 009de3dc  (_ZN5World19isGameMakerToolModeEv)
uint32_t World::isGameMakerToolMode() {
  uint32_t uVar1;

  if (**(int **)(iRam009de3f4 + 0x9de3e4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_isGameMakerToolMode();
  }
  return uVar1;
}

// ---- getCameraEditState @ 009de3f8  (_ZN5World18getCameraEditStateEv)
uint32_t World::getCameraEditState() {
  uint32_t uVar1;

  if (**(int **)(iRam009de410 + 0x9de400) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_getCameraEditState();
  }
  return uVar1;
}

// ---- setCameraEditState @ 009de414  (_ZN5World18setCameraEditStateEi)
void World::setCameraEditState(int n1) {
  stub_WorldManager_setCameraEditState(**(uint32_t **)(iRam009de424 + 0x9de41c));
  return;
}

// ---- isUnlockItem @ 009de428  (_ZN5World12isUnlockItemEi)
void World::isUnlockItem(int n1) {
  stub_WorldManager_isUnlockItem(**(uint32_t **)(iRam009de438 + 0x9de430));
  return;
}

// ---- getCustomCameraOption @ 009de43c  (_ZN5World21getCustomCameraOptionEh)
uint32_t World::getCustomCameraOption(uint8_t v1) {
  uint32_t uVar1;

  if ((v1 < 8) && (*(int *)(**(int **)(iRam009de45c + 0x9de444) + 0x1c) != 0)) {
    uVar1 = stub_CameraConfig_getOption();
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- setCustomCameraOption @ 009de460  (_ZN5World21setCustomCameraOptionEhh)
void World::setCustomCameraOption(uint8_t v1, uint8_t v2) {
  if ((v1 < 8) && (*(int *)(**(int **)(iRam009de47c + 0x9de468) + 0x1c) != 0)) {
    stub_CameraConfig_setOption();
  }
  return;
}

// ---- getCustomCameraFov @ 009de480  (_ZN5World18getCustomCameraFovEv)
uint32_t World::getCustomCameraFov() {
  uint32_t uVar1;

  if (*(int *)(**(int **)(iRam009de49c + 0x9de488) + 0x1c) == 0) {
    uVar1 = 0x3fc00000;
  }
  else {
    uVar1 = stub_CameraConfig_getFov();
  }
  return uVar1;
}

// ---- setCustomCameraFov @ 009de4a0  (_ZN5World18setCustomCameraFovEf)
void World::setCustomCameraFov(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  if (*(int *)(**(int **)(iRam009de4b8 + 0x9de4a8) + 0x1c) != 0) {
    stub_CameraConfig_setFov();
  }
  return;
}

// ---- getCustomCameraPosition @ 009de4bc  (_ZN5World23getCustomCameraPositionEv)
uint32_t * World::getCustomCameraPosition() {
  if (*(int *)(**(int **)(iRam009de4e0 + 0x9de4c4) + 0x1c) == 0) {
    fld_0x0_u32() = 0;
    fld_0x4_u32() = 0;
    fld_0x8_u32() = 0;
  }
  else {
    stub_CameraConfig_getCameraPosition();
  }
  return (uint32_t *)(uintptr_t)(this);
}

// ---- setCustomCameraPosition @ 009de4e4  (_ZN5World23setCustomCameraPositionERK6WCoord)
void World::setCustomCameraPosition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (*(int *)(**(int **)(iRam009de4fc + 0x9de4ec) + 0x1c) != 0) {
    stub_CameraConfig_setCameraPosition();
  }
  return;
}

// ---- getCustomCameraLookDir @ 009de500  (_ZN5World22getCustomCameraLookDirEv)
uint32_t World::getCustomCameraLookDir() {
  if (*(int *)(**(int **)(iRam009de51c + 0x9de508) + 0x1c) != 0) {
    stub_CameraConfig_getCameraLookDir();
  }
  return (uint32_t)(uintptr_t)(this);
}

// ---- setCustomCameraLookDir @ 009de520  (_ZN5World22setCustomCameraLookDirERKN4Ogre7Vector3E)
void World::setCustomCameraLookDir(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (*(int *)(**(int **)(iRam009de538 + 0x9de528) + 0x1c) != 0) {
    stub_CameraConfig_setCameraLookDir();
  }
  return;
}

// ---- getCustomCameraConfig @ 009de53c  (_ZN5World21getCustomCameraConfigEv)
uint32_t World::getCustomCameraConfig() {
  return *(uint32_t *)(**(int **)(((uintptr_t)0x009de53cu) + iRam009de548 + 6) + 0x1c);
}

// ---- trackActor @ 009de54c  (_ZN5World10trackActorEP11ClientActor)
uint32_t World::trackActor(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  uint32_t uVar2;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 8)))();
  if ((uVar1 < (__b_p1 - (__b_p1 + -1)) - (uint)(__b_p1 == 0)) && (fld_0x5b8_u32() != 0)) {
    uVar2 = stub_MpActorManager_trackActor(fld_0x5b8_u32(), __b_p1, __b_p1 + -1, 0x5b8, v3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ---- untrackActor @ 009de57c  (_ZN5World12untrackActorEP11ClientActor)
void World::untrackActor(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 8)))();
  if ((uVar1 < (__b_p1 - (__b_p1 + -1)) - (uint)(__b_p1 == 0)) && (fld_0x5b8_u32() != 0)) {
    stub_MpActorManager_untrackActor(fld_0x5b8_u32(), __b_p1, __b_p1 + -1, 0x5b8, v3);
  }
  return;
}

// ---- addMechUnit @ 009de5a4  (_ZN5World11addMechUnitEP14ActorMechaUnit)
void World::addMechUnit(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = ((uintptr_t)this + ((0x2c) * 4));
  iVar2 = fld_0x30_i32();
  if (fld_0x30_i32() == 0) {
    iVar2 = iVar4;
LAB_009de5e4:
    if (fld_0x34_i32() == iVar2) goto LAB_009de5fa;
    iVar1 = stub_func_0x0185ebb0(iVar2);
    uVar3 = *(uint *)(iVar1 + 0x10);
  }
  else {
    while( true ) {
      uVar3 = *(uint *)(iVar2 + 0x10);
      if (__b_p1 < uVar3) {
        iVar1 = *(int *)(iVar2 + 8);
      }
      else {
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      if (iVar1 == 0) break;
      iVar2 = iVar1;
    }
    if (__b_p1 < uVar3) goto LAB_009de5e4;
  }
  if (__b_p1 <= uVar3) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
LAB_009de5fa:
  if (iVar4 == iVar2) {
    bVar5 = true;
  }
  else {
    bVar5 = __b_p1 < *(uint *)(iVar2 + 0x10);
  }
  iVar1 = (uintptr_t)::operator new(0x14);
  *(uint *)(iVar1 + 0x10) = __b_p1;
  stub_func_0x0185ec2c(bVar5,iVar1,iVar2,iVar4);
  fld_0x3c_i32() = fld_0x3c_i32() + 1;
  return;
}

// ---- addSpecialUnit @ 009de628  (_ZN5World14addSpecialUnitEP11ClientActor)
void World::addSpecialUnit(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = ((uintptr_t)this + ((0x44) * 4));
  iVar2 = fld_0x48_i32();
  if (fld_0x48_i32() == 0) {
    iVar2 = iVar4;
LAB_009de668:
    if (fld_0x4c_i32() == iVar2) goto LAB_009de67e;
    iVar1 = stub_func_0x0185ebb0(iVar2);
    uVar3 = *(uint *)(iVar1 + 0x10);
  }
  else {
    while( true ) {
      uVar3 = *(uint *)(iVar2 + 0x10);
      if (__b_p1 < uVar3) {
        iVar1 = *(int *)(iVar2 + 8);
      }
      else {
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      if (iVar1 == 0) break;
      iVar2 = iVar1;
    }
    if (__b_p1 < uVar3) goto LAB_009de668;
  }
  if (__b_p1 <= uVar3) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
LAB_009de67e:
  if (iVar4 == iVar2) {
    bVar5 = true;
  }
  else {
    bVar5 = __b_p1 < *(uint *)(iVar2 + 0x10);
  }
  iVar1 = (uintptr_t)::operator new(0x14);
  *(uint *)(iVar1 + 0x10) = __b_p1;
  stub_func_0x0185ec2c(bVar5,iVar1,iVar2,iVar4);
  fld_0x54_i32() = fld_0x54_i32() + 1;
  return;
}

// ---- getChunkSeed @ 009de6b0  (_ZN5World12getChunkSeedEii)
int64_t World::getChunkSeed(int n1, int n2) {
  int64_t lVar1;
  uint uVar2;
  int64_t lVar3;

  lVar1 = (int64_t)lRam009de728;
  lVar3 = __lmul(fld_0x88_u32(), 0);
  uVar2 = (uint)(lVar3 + lVar1);
  lVar3 = __lmul(n1 + uVar2, ((int)n1 >> 0x1f) + (int)((uint64_t)(lVar3 + lVar1) >> 0x20) +
                       (uint)CARRY4(n1,uVar2));
  lVar3 = lVar3 + lVar1 + (uint64_t)fld_0x8c_u32();
  lVar3 = __lmul((int)lVar3, (int)((uint64_t)lVar3 >> 0x20));
  uVar2 = (uint)(lVar3 + lVar1);
  lVar3 = __lmul(uVar2 + n2, (int)((uint64_t)(lVar3 + lVar1) >> 0x20) + ((int)n2 >> 0x1f) +
                       (uint)CARRY4(uVar2,n2));
  return lVar3 + lVar1;
}

// ---- getScene @ 009de738  (_ZN5World8getSceneEv)
uint32_t World::getScene() {
  uint32_t uVar1;

  if (fld_0x5c0_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0x5c0_i32() + 4);
  }
  return uVar1;
}

// ---- chunkExist @ 009de74c  (_ZN5World10chunkExistEii)
bool World::chunkExist(int n1, int n2) {
  int *piVar1;
  bool bVar2;

  if ((((n1 < *(int *)(((uintptr_t)this) + iRam009de7a0)) || (fld_0x568_i32() < n1)) ||
      (n2 < *(int *)(((uintptr_t)this) + iRam009de7a4))) || (fld_0x570_i32() < n2)) {
    piVar1 = (int *)getWatchers(0, 0);
  }
  else {
    piVar1 = *(int **)(((n2 - *(int *)(((uintptr_t)this) + iRam009de7a4)) * 0x11 +
                        (n1 - *(int *)(((uintptr_t)this) + iRam009de7a0)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (piVar1 == (int *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = *piVar1 != 0;
  }
  return bVar2;
}

// ---- blockExists @ 009de7a8  (_ZN5World11blockExistsERK6WCoord)
uint32_t World::blockExists(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = 0;
  if ((uint)__fldd((uintptr_t)__b_p1, (1) * 4) < 0x100) {
    iVar2 = __fldd((uintptr_t)__b_p1, 0);
    iVar4 = (int)(((uint)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
    iVar3 = __fldd((uintptr_t)__b_p1, (2) * 4);
    iVar5 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    uVar1 = chunkExist(iVar4 + (iVar2 + iVar4 * -0x10 >> 0x1f), iVar5 + (iVar3 + iVar5 * -0x10 >> 0x1f));
  }
  return uVar1;
}

// ---- checkChunksExist @ 009de7e4  (_ZN5World16checkChunksExistERK6WCoordS2_)
uint32_t World::checkChunksExist(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((__fldd((uintptr_t)__b_p1, (1) * 4) < 0x100) && (-1 < __fldd((uintptr_t)__b_p2, (1) * 4))) {
    iVar6 = __fldd((uintptr_t)__b_p1, 0);
    iVar1 = (int)(((uint)(iVar6 >> 0x1f) >> 0x1c) + iVar6) >> 4;
    iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4);
    iVar10 = (int)(((uint)(iVar7 >> 0x1f) >> 0x1c) + iVar7) >> 4;
    iVar4 = __fldd((uintptr_t)__b_p2, 0);
    iVar8 = (int)(((uint)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
    iVar5 = __fldd((uintptr_t)__b_p2, (2) * 4);
    iVar9 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
    for (iVar10 = iVar10 + (iVar7 + iVar10 * -0x10 >> 0x1f);
        iVar7 = iVar1 + (iVar6 + iVar1 * -0x10 >> 0x1f),
        iVar10 <= iVar9 + (iVar5 + iVar9 * -0x10 >> 0x1f); iVar10 = iVar10 + 1) {
      for (; iVar7 <= iVar8 + (iVar4 + iVar8 * -0x10 >> 0x1f); iVar7 = iVar7 + 1) {
        iVar2 = chunkExist(iVar7, iVar10);
        if (iVar2 == 0) goto LAB_009de86a;
      }
    }
    uVar3 = 1;
  }
  else {
LAB_009de86a:
    uVar3 = 0;
  }
  return uVar3;
}

// ---- getChunk @ 009de880  (_ZN5World8getChunkE10ChunkIndex)
uint32_t World::getChunk(uintptr_t v1, uintptr_t v2) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int extraout_r1;
  int *piVar1;

  __uidivmod(v2 + iRam009de8cc + __b_v1 * 0x1f, fld_0xa8_u32());
  piVar1 = *(int **)(extraout_r1 * 4 + fld_0xa4_i32());
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((__b_v1 == *piVar1) && (v2 == piVar1[1])) break;
    piVar1 = (int *)piVar1[4];
  }
  return *(uint32_t *)piVar1[3];
}

// ---- getSectionBySCoord @ 009de8d0  (_ZN5World18getSectionBySCoordEiii)
uint32_t World::getSectionBySCoord(int n1, int n2, int n3) {
  int *piVar1;
  uint32_t uVar2;

  if ((((n1 < *(int *)(((uintptr_t)this) + iRam009de938)) || (fld_0x568_i32() < n1)) ||
      (n3 < *(int *)(((uintptr_t)this) + iRam009de93c))) || (fld_0x570_i32() < n3)) {
    piVar1 = (int *)getWatchers(n1, n3);
  }
  else {
    piVar1 = *(int **)(((n3 - *(int *)(((uintptr_t)this) + iRam009de93c)) * 0x11 +
                        (n1 - *(int *)(((uintptr_t)this) + iRam009de938)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((*piVar1 != 0) && (n2 < 0x10)) {
      uVar2 = *(uint32_t *)((n2 + 0x170) * 4 + *piVar1);
    }
  }
  return uVar2;
}

// ---- removeBlock @ 009de940  (_ZN5World11removeBlockERK6WCoordS2_PFbPS_S2_E)
void World::removeBlock(uintptr_t p1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v3 = (uintptr_t)v3;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar2 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar3 = __fldd((uintptr_t)__b_p2, (1) * 4);
  if (iVar2 <= iVar3) {
    iVar1 = __fldd((uintptr_t)__b_p2, 0);
    do {
      iVar5 = __fldd((uintptr_t)__b_p1, 0);
      if (iVar5 <= iVar1) {
        iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4);
        do {
          iVar4 = __fldd((uintptr_t)__b_p1, (2) * 4);
          if (iVar4 <= iVar3) {
            do {
              while (iStack_34 = iVar5, iStack_30 = iVar2, iStack_2c = iVar4,
                    iVar3 = ((FnPtr_t)__fldd((uintptr_t)__b_v3, 0))(this,&iStack_34), iVar3 != 0) {
                ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x48)))(this,&iStack_34,3);
                iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4);
                iVar4 = iVar4 + 1;
                if (iVar3 < iVar4) goto LAB_009de9ac;
              }
              iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4);
              iVar4 = iVar4 + 1;
            } while (iVar4 <= iVar3);
LAB_009de9ac:
            iVar1 = __fldd((uintptr_t)__b_p2, 0);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar1);
        iVar3 = __fldd((uintptr_t)__b_p2, (1) * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar3);
  }
  return;
}

// ---- hasSky @ 009de9d4  (_ZN5World6hasSkyEv)
uint32_t World::hasSky() {
  uint32_t uVar1;
  FnPtr_t pcVar2;

  uVar1 = 1;
  pcVar2 = *(FnPtr_t *)(*__ptr<int *>(fld_0x598_u32()) + 0x10);
  if (pcVar2 != *(FnPtr_t *)(iRam009de9f4 + 0x9de9e8)) {
    uVar1 = (*pcVar2)(__ptr<int *>(fld_0x598_u32()));
  }
  return uVar1;
}

// ---- markBlockForPhyUpdate @ 009de9f8  (_ZN5World21markBlockForPhyUpdateERK6WCoordS2_)
void World::markBlockForPhyUpdate(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint32_t *puVar12;

  iVar5 = __fldd((uintptr_t)__b_p1, 0);
  iVar11 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar4 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar7 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  iVar7 = iVar7 + (iVar5 + iVar7 * -0x10 >> 0x1f);
  iVar5 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
  uVar6 = iVar5 + (iVar11 + iVar5 * -0x10 >> 0x1f);
  iVar5 = (int)(((uint)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iVar11 = __fldd((uintptr_t)__b_p2, 0);
  iVar5 = iVar5 + (iVar4 + iVar5 * -0x10 >> 0x1f);
  iVar4 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
  iVar4 = iVar4 + (iVar11 + iVar4 * -0x10 >> 0x1f);
  iVar8 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar11 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  iVar9 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar11 = iVar11 + (iVar8 + iVar11 * -0x10 >> 0x1f);
  iVar8 = (int)(((uint)(iVar9 >> 0x1f) >> 0x1c) + iVar9) >> 4;
  uVar6 = uVar6 & (int)~uVar6 >> 0x1f;
  if (0xf < iVar11) {
    iVar11 = 0xf;
  }
  if (iVar7 <= iVar4) {
    iVar1 = iVar5;
    do {
      for (; iVar1 <= iVar8 + (iVar9 + iVar8 * -0x10 >> 0x1f); iVar1 = iVar1 + 1) {
        if ((((iVar7 < *(int *)(((uintptr_t)this) + iRam009deb44)) || (fld_0x568_i32() < iVar7)) ||
            (iVar1 < *(int *)(((uintptr_t)this) + iRam009deb48))) || (fld_0x570_i32() < iVar1)) {
          piVar2 = (int *)getWatchers(iVar7, iVar1);
        }
        else {
          piVar2 = *(int **)(((iVar1 - *(int *)(((uintptr_t)this) + iRam009deb48)) * 0x11 +
                              (iVar7 - *(int *)(((uintptr_t)this) + iRam009deb44)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && ((int)uVar6 <= iVar11)) {
          puVar12 = (uint32_t *)(*piVar2 + (uVar6 + 0x170) * 4);
          uVar10 = uVar6;
          do {
            uVar3 = *puVar12;
            puVar12 = puVar12 + 1;
            uVar10 = uVar10 + 1;
            stub_Section_setPhyInvalid(uVar3);
          } while ((int)uVar10 <= iVar11);
        }
      }
      iVar7 = iVar7 + 1;
      iVar1 = iVar5;
    } while (iVar7 <= iVar4);
  }
  return;
}

// ---- markBlockForUpdate @ 009deb4c  (_ZN5World18markBlockForUpdateERK6WCoordS2_b)
void World::markBlockForUpdate(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint32_t *puVar17;
  uint uStack_58;
  int iStack_54;

  iVar8 = __fldd((uintptr_t)__b_p1, 0);
  iStack_54 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  iStack_54 = iStack_54 + (iVar8 + iStack_54 * -0x10 >> 0x1f);
  iVar8 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar5 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  uVar9 = iVar5 + (iVar8 + iVar5 * -0x10 >> 0x1f);
  iVar8 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar5 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  iVar5 = iVar5 + (iVar8 + iVar5 * -0x10 >> 0x1f);
  iVar8 = __fldd((uintptr_t)__b_p2, 0);
  iVar6 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  iVar6 = iVar6 + (iVar8 + iVar6 * -0x10 >> 0x1f);
  iVar3 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar7 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar8 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar4 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  uVar9 = uVar9 & (int)~uVar9 >> 0x1f;
  iVar7 = iVar7 + (iVar3 + iVar7 * -0x10 >> 0x1f);
  if (0xf < iVar7) {
    iVar7 = 0xf;
  }
  iVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 8)))();
  if (iStack_54 <= iVar6) {
    iVar1 = iVar5;
    do {
      for (; iVar1 <= iVar4 + (iVar8 + iVar4 * -0x10 >> 0x1f); iVar1 = iVar1 + 1) {
        if ((((iStack_54 < *(int *)((int)((uintptr_t)this) + iRam009deda8)) || (fld_0x568_u32() < iStack_54))
            || (iVar1 < *(int *)((int)((uintptr_t)this) + iRam009dedac))) || (fld_0x570_u32() < iVar1)) {
          piVar12 = (int *)getWatchers((uintptr_t)(this),iStack_54);
        }
        else {
          piVar12 = (int *)__fldd((uintptr_t)this, ((iVar1 - *(int *)((int)((uintptr_t)this) + iRam009dedac)) * 0x11 +
                                   (iStack_54 - *(int *)((int)((uintptr_t)this) + iRam009deda8)) + 0x38) * 4);
        }
        if ((piVar12 != (int *)0x0) && (iVar13 = *piVar12, iVar13 != 0)) {
          if ((int)uVar9 <= iVar7) {
            puVar17 = (uint32_t *)(iVar13 + (uVar9 + 0x170) * 4);
            uVar15 = uVar9;
            do {
              uVar2 = *puVar17;
              puVar17 = puVar17 + 1;
              uVar15 = uVar15 + 1;
              stub_Section_setMeshInvalid(uVar2, 1);
            } while ((int)uVar15 <= iVar7);
          }
          if ((b3 & -(uint)(iVar3 == 0)) != 0) {
            uVar15 = 0xf;
            uVar10 = __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar13 + 0x110);
            if ((int)uVar10 < 0x10) {
              uVar15 = (int)~uVar10 >> 0x1f & uVar10;
            }
            uStack_58 = __fldd((uintptr_t)__b_p2, 0) - *(int *)(iVar13 + 0x110);
            if ((int)uStack_58 < 0x10) {
              uStack_58 = uStack_58 & (int)~uStack_58 >> 0x1f;
            }
            else {
              uStack_58 = 0xf;
            }
            uVar10 = __fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar13 + 0x118);
            if ((int)uVar10 < 0x10) {
              uVar10 = uVar10 & (int)~uVar10 >> 0x1f;
            }
            else {
              uVar10 = 0xf;
            }
            uVar11 = __fldd((uintptr_t)__b_p2, (2) * 4) - *(int *)(iVar13 + 0x118);
            if ((int)uVar11 < 0x10) {
              uVar11 = uVar11 & (int)~uVar11 >> 0x1f;
            }
            else {
              uVar11 = 0xf;
            }
            for (; (int)uVar15 <= (int)uStack_58; uVar15 = uVar15 + 1) {
              if ((int)uVar10 <= (int)uVar11) {
                iVar13 = __fldd((uintptr_t)__b_p2, (1) * 4);
                uVar16 = uVar10;
                do {
                  iVar14 = __fldd((uintptr_t)__b_p1, (1) * 4);
                  if (iVar14 <= iVar13) {
                    do {
                      stub_ChunkViewerList_onBlockChange(piVar12, uVar15, iVar14, uVar16);
                      iVar13 = __fldd((uintptr_t)__b_p2, (1) * 4);
                      iVar14 = iVar14 + 1;
                    } while (iVar14 <= iVar13);
                  }
                  uVar16 = uVar16 + 1;
                } while ((int)uVar16 <= (int)uVar11);
              }
            }
          }
        }
      }
      iStack_54 = iStack_54 + 1;
      iVar1 = iVar5;
    } while (iStack_54 <= iVar6);
  }
  return;
}

// ---- markBlockForUpdate @ 009dedb0  (_ZN5World18markBlockForUpdateERK6WCoordb)
void World::markBlockForUpdate(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iStack_30 = __fldd((uintptr_t)__b_p1, 0) + -1;
  iStack_2c = __fldd((uintptr_t)__b_p1, (1) * 4) + -1;
  iStack_28 = __fldd((uintptr_t)__b_p1, (2) * 4) + -1;
  iStack_24 = __fldd((uintptr_t)__b_p1, 0) + 1;
  iStack_20 = __fldd((uintptr_t)__b_p1, (1) * 4) + 1;
  iStack_1c = __fldd((uintptr_t)__b_p1, (2) * 4) + 1;
  markBlockForUpdate((uintptr_t)(&iStack_30), (bool)(&iStack_24));
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 8)))(this);
  if (uVar1 < b2) {
    iVar3 = __fldd((uintptr_t)__b_p1, 0);
    iStack_24 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    if (iVar3 + iStack_24 * -0x10 < 0) {
      iStack_24 = iStack_24 + -1;
    }
    iVar3 = __fldd((uintptr_t)__b_p1, (2) * 4);
    iStack_20 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    iStack_20 = iStack_20 + (iVar3 + iStack_20 * -0x10 >> 0x1f);
    piVar2 = (int *)getWatchers((uintptr_t)(this));
    if ((piVar2 != (int *)0x0) && (iVar3 = *piVar2, iVar3 != 0)) {
      stub_ChunkViewerList_onBlockChange(piVar2, __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar3 + 0x110), __fldd((uintptr_t)__b_p1, (1) * 4) - *(int *)(iVar3 + 0x114), __fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar3 + 0x118));
    }
  }
  return;
}

// ---- cancelCacheChunks @ 009dee54  (_ZN5World17cancelCacheChunksEv)
void World::cancelCacheChunks() {
  fld_0x568_i32() = *(int *)(((uintptr_t)this) + iRam009dee64) + -1;
  return;
}

// ---- clearCacheBlock @ 009dee68  (_ZN5World15clearCacheBlockEv)
void World::clearCacheBlock() {
  *(uint32_t *)(((uintptr_t)this) + iRam009dee7c) = 0x80000000;
  fld_0x578_u32() = 0x80000000;
  *(uint32_t *)(((uintptr_t)this) + iRam009dee80) = 0x80000000;
  return;
}

// ---- cacheChunks @ 009dee84  (_ZN5World11cacheChunksEiiii)
void World::cacheChunks(int n1, int n2, int n3, int n4) {
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t *puVar5;

  if (n1 <= n3) {
    puVar3 = (uint32_t *)(((uintptr_t)this + ((0xe0) * 4)));
    iVar1 = n2;
    puVar5 = puVar3;
    iVar4 = n1;
    do {
      for (; iVar1 <= n4; iVar1 = iVar1 + 1) {
        uVar2 = getWatchers(iVar4, iVar1);
        *puVar3 = uVar2;
        puVar3 = puVar3 + 0x11;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar5 + 1;
      iVar1 = n2;
      puVar5 = puVar3;
    } while (iVar4 <= n3);
  }
  *(int *)(((uintptr_t)this) + iRam009def00) = n1;
  *(int *)(((uintptr_t)this) + iRam009def04) = n2;
  fld_0x568_i32() = n3;
  fld_0x570_i32() = n4;
  clearCacheBlock();
  return;
}

// ---- genBlocksForLargeRange @ 009def08  (_ZN5World22genBlocksForLargeRangeERSt5dequeI10BlockCoordSaIS1_EEi)
void World::genBlocksForLargeRange(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint16_t uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint8_t *puVar6;
  uint16_t *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iStack_48;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  if (*(int *)(__b_p1 + 0x18) != *(int *)(__b_p1 + 8)) {
    puVar6 = *(uint8_t **)(iRam009df134 + 0x9def28);
    *puVar6 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    iVar10 = *(int *)((int)((uintptr_t)this) + iRam009df138) + 1;
    *(int *)((int)((uintptr_t)this) + iRam009df138) = iVar10;
    iVar4 = *(int *)(__b_p1 + 0x10);
    puVar7 = *(uint16_t **)(__b_p1 + 8);
    iStack_48 = (*(int *)(__b_p1 + 0x18) - *(int *)(__b_p1 + 0x1c) >> 4) +
                ((*(int *)(__b_p1 + 0x24) - *(int *)(__b_p1 + 0x14) >> 2) + -1) * 0x20 +
                (iVar4 - (intptr_t)puVar7 >> 4);
    if (n2 < iStack_48) {
      iStack_48 = n2;
    }
    if (0 < iStack_48) {
      iVar10 = 0;
      while( true ) {
        uVar1 = *puVar7;
        iVar11 = *(int *)(puVar7 + 2);
        uVar3 = *(uint *)(puVar7 + 4);
        iVar9 = *(int *)(puVar7 + 6);
        if (puVar7 == (uint16_t *)(iVar4 + -0x10)) {
          ::operator delete((void *)*(uint32_t *)(__b_p1 + 0xc));
          iVar4 = *(int *)(__b_p1 + 0x14);
          *(int *)(__b_p1 + 0x14) = iVar4 + 4;
          iVar4 = *(int *)(iVar4 + 4);
          *(int *)(__b_p1 + 0xc) = iVar4;
          *(int *)(__b_p1 + 0x10) = iVar4 + 0x200;
          *(int *)(__b_p1 + 8) = iVar4;
        }
        else {
          *(uint16_t **)(__b_p1 + 8) = (uint16_t *)(puVar7 + 8);
        }
        iVar4 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
        iVar5 = (int)(((uint)(iVar9 >> 0x1f) >> 0x1c) + iVar9) >> 4;
        iVar4 = iVar4 + (iVar11 + iVar4 * -0x10 >> 0x1f);
        iVar5 = iVar5 + (iVar9 + iVar5 * -0x10 >> 0x1f);
        iStack_34 = iVar11;
        uStack_30 = uVar3;
        iStack_2c = iVar9;
        if ((((iVar4 < *(int *)((int)((uintptr_t)this) + iRam009df13c)) || (fld_0x568_u32() < iVar4)) ||
            (iVar5 < *(int *)((int)((uintptr_t)this) + iRam009df140))) || (fld_0x570_u32() < iVar5)) {
          piVar2 = (int *)getWatchers((uintptr_t)(this));
        }
        else {
          piVar2 = (int *)__fldd((uintptr_t)this, ((iVar5 - *(int *)((int)((uintptr_t)this) + iRam009df140)) * 0x11 +
                                  (iVar4 - *(int *)((int)((uintptr_t)this) + iRam009df13c)) + 0x38) * 4);
        }
        if (((piVar2 != (int *)0x0) && (iVar4 = *piVar2, iVar4 != 0)) && (uStack_30 < 0x100)) {
          uVar3 = iStack_34 - *(int *)(iVar4 + 0x110);
          uVar12 = uStack_30 - *(int *)(iVar4 + 0x114);
          uVar8 = iStack_2c - *(int *)(iVar4 + 0x118);
          iVar9 = stub_Chunk_setBlockAll(iVar4, uVar3, uVar12, uVar8, uVar1 & 0xfff, (int)(uint)uVar1 >> 0xc)
          ;
          if (iVar9 != 0) {
            if ((*(FnPtr_t *)(*(int *)fld_0x598_u32() + 0x10) == *(FnPtr_t *)(iRam009df144 + 0x9df064))
               || (iVar9 = ((FnPtr_t)(*(void **)(*(int *)fld_0x598_u32() + 0x10)))(), iVar9 != 0)) {
              stub_Chunk_markLightDirty(iVar4, 0, uVar3 & 0xff, uVar12 & 0xff, uVar8 & 0xff);
            }
            stub_Chunk_markLightDirty(iVar4, 1, uVar3 & 0xff, uVar12 & 0xff, uVar8 & 0xff);
            ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x68)))(this,&iStack_34,1);
          }
        }
        if (iVar10 + 1 == iStack_48) break;
        iVar10 = iVar10 + 1;
        puVar7 = *(uint16_t **)(__b_p1 + 8);
        iVar4 = *(int *)(__b_p1 + 0x10);
      }
      iVar10 = *(int *)((int)((uintptr_t)this) + iRam009df138);
    }
    *(int *)((int)((uintptr_t)this) + iRam009df138) = iVar10 + -1;
    *puVar6 = 1;
  }
  return;
}

// ---- comparatorInputChange @ 009df148  (_ZN5World21comparatorInputChangeERK6WCoordi)
void World::comparatorInputChange(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  int iVar6;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar3 = *(int *)(iRam009df230 + 0x9df154);
  iVar6 = 0;
  do {
    piVar5 = (int *)(iVar3 + iVar6);
    iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar5[1];
    iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar5[2];
    iStack_34 = __fldd((uintptr_t)__b_p1, 0) + *piVar5;
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
    if (0 < iVar1) {
      puVar4 = *(uint32_t **)(iRam009df234 + 0x9df1b0);
      piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar4, iVar1);
      if (iVar1 == 0x2c0) {
LAB_009df220:
        ((FnPtr_t)(*(void **)(*piVar2 + 0xbc)))(piVar2,this,&iStack_34,n2);
      }
      else {
        iVar1 = stub_BlockMaterial_isNormalCube(iVar1);
        if (iVar1 != 0) {
          iStack_30 = iStack_30 + piVar5[1];
          iStack_2c = iStack_2c + piVar5[2];
          iStack_34 = *piVar5 + iStack_34;
          iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
          piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar4, iVar1);
          if (iVar1 == 0x2c0) goto LAB_009df220;
        }
      }
    }
    iVar6 = iVar6 + 0xc;
    if (iVar6 == 0x30) {
      return;
    }
  } while( true );
}

// ---- setBlockData @ 009df238  (_ZN5World12setBlockDataERK6WCoordii)
void World::setBlockData(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint16_t *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint16_t uVar8;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))(this,__b_p1);
  if ((iVar1 != 0) && ((uint)__fldd((uintptr_t)__b_p1, (1) * 4) < 0x100)) {
    iVar6 = __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar1 + 0x110);
    iVar5 = __fldd((uintptr_t)__b_p1, (1) * 4) - *(int *)(iVar1 + 0x114);
    iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar1 + 0x118);
    iVar2 = stub_Chunk_setBlockData(iVar1, iVar6, iVar5, iVar7, n2);
    if (iVar2 != 0) {
      puVar3 = (uint16_t *)stub_Chunk_getBlock(iVar1, iVar6, iVar5, iVar7);
      uVar8 = *puVar3 & 0xfff;
      if (n3 << 0x1e < 0) {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x68)))(this,__b_p1,1);
        iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam009df344 + 0x9df302), uVar8, 1);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 3)) {
          markBlockForPhyUpdate(0, 0);
        }
      }
      if (n3 << 0x1f < 0) {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x54)))(this,__b_p1,uVar8);
        piVar4 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009df340 + 0x9df2d0), uVar8);
        iVar1 = ((FnPtr_t)(*(void **)(*piVar4 + 0xdc)))();
        if (iVar1 != 0) {
          comparatorInputChange(__b_p1, uVar8);
        }
      }
    }
  }
  return;
}

// ---- mobDestroyBlock @ 009df348  (_ZN5World15mobDestroyBlockERK6WCoord)
uint32_t World::mobDestroyBlock(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009df3b4 + 0x9df362));
    uVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,__b_p1);
    ((FnPtr_t)(*(void **)(*piVar2 + 0xf0)))(piVar2,this,__b_p1,uVar3,1,0x3f800000);
    **(uint32_t **)(iRam009df3b8 + 0x9df39a) = 0;
    uVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))(this,__b_p1,0,0,3,0);
  }
  return uVar3;
}

// ---- getGravity @ 009df3bc  (_ZN5World10getGravityEi)
uint32_t World::getGravity(int n1, uintptr_t v2, uintptr_t v3) {
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  uint32_t uVar4;

  uVar4 = *(uint32_t *)(n1 * 4 + iRam009df418 + 0x9df3c6);
  iVar2 = **(int **)(iRam009df41c + 0x9df3cc);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar3 = *(int *)(iVar2 + 0x60) - 4;
    if (uVar3 < 2) {
      uVar1 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(iVar2 + 0x18), 8, iVar2, uVar3, v3);
      uVar4 = __fb(__asf(uVar4) * __asf(uVar1));
    }
    if (1 < fld_0x94_u32()) {
      iVar2 = stub_LuaInterface_get_lua_const(**(uint32_t **)(iRam009df420 + 0x9df3ea));
      uVar4 = __fb(__asf(uVar4) * __asf(*(uint32_t *)(iVar2 + 0x74)));
    }
  }
  return uVar4;
}

// ---- getRangeXZ @ 009df424  (_ZN5World10getRangeXZERiS0_S0_S0_)
void World::getRangeXZ(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  __fldd((uintptr_t)__b_p1, 0) = *(int *)(fld_0x598_i32() + 0x1c) * 0x640;
  __fldd((uintptr_t)__b_p2, 0) = *(int *)(fld_0x598_i32() + 0x20) * 0x640;
  __fldd((uintptr_t)__b_p3, 0) = (*(int *)(fld_0x598_i32() + 0x24) + 1) * 0x640;
  __fldd((uintptr_t)__b_p4, 0) = (*(int *)(fld_0x598_i32() + 0x28) + 1) * 0x640;
  return;
}

// ---- getChunkProperSpawnPos @ 009df474  (_ZN5World22getChunkProperSpawnPosERiS0_S0_i)
void World::getChunkProperSpawnPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  uint16_t *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;

  iVar5 = __fldd((uintptr_t)__b_p3, 0);
  iVar5 = getChunk_2(this,__fldd((uintptr_t)__b_p1, 0),iVar5,iVar5,__fldd((uintptr_t)__b_p1, 0),iVar5);
  if (iVar5 != 0) {
    iVar1 = GenRandomInt(0x10);
    __fldd((uintptr_t)__b_p1, 0) = iVar1;
    iVar1 = GenRandomInt(0x10);
    __fldd((uintptr_t)__b_p3, 0) = iVar1;
    iVar1 = stub_Chunk_getTopFilledSegment(iVar5);
    puVar6 = *(uint32_t **)(iRam009df5b4 + 0x9df4b8);
    iVar1 = iVar1 + 0xf;
    __fldd((uintptr_t)__b_p2, 0) = iVar1;
    while( true ) {
      uVar7 = *puVar6;
      puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar5, __fldd((uintptr_t)__b_p1, 0), iVar1, __fldd((uintptr_t)__b_p3, 0));
      piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(uVar7, *puVar2 & 0xfff);
      iVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0x50)))();
      iVar1 = __fldd((uintptr_t)__b_p2, 0);
      if ((iVar4 == 0) || (iVar1 < 1)) break;
      iVar1 = iVar1 + -1;
      __fldd((uintptr_t)__b_p2, 0) = iVar1;
    }
    __fldd((uintptr_t)__b_p2, 0) = iVar1 + 1;
    uVar7 = *puVar6;
    puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar5, __fldd((uintptr_t)__b_p1, 0), iVar1 + 1, __fldd((uintptr_t)__b_p3, 0));
    piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(uVar7, *puVar2 & 0xfff);
    iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x50)))();
    if (iVar1 != 0) {
      uVar7 = *puVar6;
      puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar5, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p2, 0) + 1, __fldd((uintptr_t)__b_p3, 0));
      piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(uVar7, *puVar2 & 0xfff);
      iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x50)))();
      if (iVar1 != 0) {
        puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar5, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p2, 0) + -1, __fldd((uintptr_t)__b_p3, 0));
        piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar6, *puVar2 & 0xfff);
        iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x68)))(piVar3,(int)(uint)*puVar2 >> 0xc);
        if (iVar1 != 0) {
          __fldd((uintptr_t)__b_p1, 0) = *(int *)(iVar5 + 0x110) + __fldd((uintptr_t)__b_p1, 0);
          __fldd((uintptr_t)__b_p2, 0) = *(int *)(iVar5 + 0x114) + __fldd((uintptr_t)__b_p2, 0);
          __fldd((uintptr_t)__b_p3, 0) = *(int *)(iVar5 + 0x118) + __fldd((uintptr_t)__b_p3, 0);
          return;
        }
      }
    }
  }
  __fldd((uintptr_t)__b_p2, 0) = -1;
  return;
}

// ---- setBlockSettingAtt @ 009df5b8  (_ZN5World18setBlockSettingAttEiib)
void World::setBlockSettingAtt(int n1, int n2, bool b3) {
  int iVar1;

  iVar1 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009df5d8 + 0x9df5c0));
  if (iVar1 != 0) {
    stub_BlockMaterial_setBlockSettingAttState(iVar1, n2, b3);
  }
  return;
}

// ---- genRandomInt @ 009df5dc  (_ZN5World12genRandomIntEii)
void World::genRandomInt(int n1, int n2, uintptr_t v3) {
  GenRandomInt_2(n1,n2,n2,v3,v3);
  return;
}

// ---- getFullBlockLightValue @ 009df5e8  (_ZN5World22getFullBlockLightValueERK6WCoord)
uint32_t World::getFullBlockLightValue(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  uint8_t *pbVar2;
  uint8_t bVar3;

  pbVar2 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))();
  bVar3 = *pbVar2 & 0xf;
  bVar1 = *pbVar2 >> 4;
  if (bVar1 < bVar3) {
    bVar1 = bVar3;
  }
  return (uint8_t)(bVar1);
}

// ---- getBiomeGen @ 009df600  (_ZN5World11getBiomeGenEii)
uint32_t World::getBiomeGen(int n1, int n2) {
  uint8_t uVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  FnPtr_t pcVar6;

  iVar5 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar4 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar5 = iVar5 + (n1 + iVar5 * -0x10 >> 0x1f);
  iVar4 = iVar4 + (n2 + iVar4 * -0x10 >> 0x1f);
  if ((((iVar5 < *(int *)(((uintptr_t)this) + iRam009df6c4)) || (fld_0x568_i32() < iVar5)) ||
      (iVar4 < *(int *)(((uintptr_t)this) + iRam009df6cc))) || (fld_0x570_i32() < iVar4)) {
    piVar2 = (int *)getWatchers(iVar5, iVar4);
  }
  else {
    piVar2 = *(int **)(((iVar4 - *(int *)(((uintptr_t)this) + iRam009df6cc)) * 0x11 +
                        (iVar5 - *(int *)(((uintptr_t)this) + iRam009df6c4)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar2 == (int *)0x0) || (iVar4 = *piVar2, iVar4 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint8_t *)
             (iVar4 + ((n2 - *(int *)(iVar4 + 0x118)) * 0x10 |
                      n1 - *(int *)(iVar4 + 0x110)) + 0x420);
    pcVar6 = *(FnPtr_t *)(*__ptr<int *>(fld_0x598_u32()) + 0x3c);
    if (pcVar6 == *(FnPtr_t *)(iRam009df6c8 + 0x9df686)) {
      piVar2 = (int *)(__ptr<int *>(fld_0x598_u32()))[6];
    }
    else {
      piVar2 = (int *)(*pcVar6)();
    }
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,uVar1);
  }
  return uVar3;
}

// ---- getHumidity @ 009df6d0  (_ZN5World11getHumidityEii)
void World::getHumidity(int n1, int n2) {
  int iVar1;
  uint32_t extraout_r2;
  uint32_t in_r3;

  iVar1 = getBiomeGen(0, 0);
  __fb(__asf(*(uint32_t *)(*(int *)(iVar1 + 4) + 0x50)) * __asf(uRam009df6e8));
  ((int32_t)__asf(0));
  return;
}

// ---- getHeat @ 009df6ec  (_ZN5World7getHeatEii)
void World::getHeat(int n1, int n2) {
  int iVar1;
  uint32_t extraout_r2;
  uint32_t in_r3;

  iVar1 = getBiomeGen(0, 0);
  __fb(__asf(*(uint32_t *)(*(int *)(iVar1 + 4) + 0x4c)) * __asf(uRam009df704));
  ((int32_t)__asf(0));
  return;
}

// ---- getBiome @ 009df708  (_ZN5World8getBiomeEii)
void World::getBiome(int n1, int n2) {
  int *piVar1;
  uint8_t uVar2;
  int iVar3;
  int iVar4;

  iVar3 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar3 = iVar3 + (n1 + iVar3 * -0x10 >> 0x1f);
  iVar4 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar4 = iVar4 + (n2 + iVar4 * -0x10 >> 0x1f);
  if ((((iVar3 < *(int *)(((uintptr_t)this) + iRam009df7b0)) || (fld_0x568_i32() < iVar3)) ||
      (iVar4 < *(int *)(((uintptr_t)this) + iRam009df7b8))) || (fld_0x570_i32() < iVar4)) {
    piVar1 = (int *)getWatchers(iVar3, iVar4);
  }
  else {
    piVar1 = *(int **)(((iVar4 - *(int *)(((uintptr_t)this) + iRam009df7b8)) * 0x11 +
                        (iVar3 - *(int *)(((uintptr_t)this) + iRam009df7b0)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar1 == (int *)0x0) || (iVar3 = *piVar1, iVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint8_t *)
             (iVar3 + ((n2 - *(int *)(iVar3 + 0x118)) * 0x10 |
                      n1 - *(int *)(iVar3 + 0x110)) + 0x420);
  }
  stub_DefManager_getBiomeDef(**(uint32_t **)(iRam009df7b4 + 0x9df77e), uVar2);
  return;
}

// ---- getBiomeType @ 009df7bc  (_ZN5World12getBiomeTypeEii)
uint32_t World::getBiomeType(int n1, int n2) {
  uint8_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar3 = iVar3 + (n1 + iVar3 * -0x10 >> 0x1f);
  iVar4 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar4 = iVar4 + (n2 + iVar4 * -0x10 >> 0x1f);
  if ((((iVar3 < *(int *)(((uintptr_t)this) + iRam009df858)) || (fld_0x568_i32() < iVar3)) ||
      (iVar4 < *(int *)(((uintptr_t)this) + iRam009df85c))) || (fld_0x570_i32() < iVar4)) {
    piVar2 = (int *)getWatchers(iVar3, iVar4);
  }
  else {
    piVar2 = *(int **)(((iVar4 - *(int *)(((uintptr_t)this) + iRam009df85c)) * 0x11 +
                        (iVar3 - *(int *)(((uintptr_t)this) + iRam009df858)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar2 == (int *)0x0) || (iVar3 = *piVar2, iVar3 == 0)) {
    uVar1 = 0x28;
  }
  else {
    uVar1 = *(uint8_t *)
             (iVar3 + ((n2 - *(int *)(iVar3 + 0x118)) * 0x10 |
                      n1 - *(int *)(iVar3 + 0x110)) + 0x420);
  }
  return (uint8_t)(uVar1);
}

// ---- createGraphicsProgressByPos @ 009df860  (_ZN5World27createGraphicsProgressByPosEiiiiijiii)
void World::createGraphicsProgressByPos(int n1, int n2, int n3, int n4, int n5, uint32_t v6, int n7, int n8, int n9) {
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  iStack_1c = n1 * 100 + 0x32;
  stub_GraphicsMgr_createGraphicsProgressByPos(*(uint32_t *)(**(int **)(iRam009df8b4 + 0x9df874) + 0x2cc), &iStack_1c, n4, n5, v6, n7, 1, 0xffffffff, n8, n9);
  return;
}

// ---- createGraphicsProgressByObjId @ 009df8b8  (_ZN5World29createGraphicsProgressByObjIdExiijifffiii)
void World::createGraphicsProgressByObjId(int64_t v1, int n2, int n3, uint32_t v4, int n5, float f6, float f7, float f8, int n9, int n10, int n11, uintptr_t v12, uintptr_t v13) {
  uintptr_t __v_f6 = __fb(f6);
  uintptr_t __v_f7 = __fb(f7);
  uintptr_t __v_f8 = __fb(f8);
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_1c = __v_f8;
  uStack_18 = n9;
  uStack_14 = n10;
  stub_GraphicsMgr_createGraphicsProgressByObj(*(uint32_t *)(**(int **)(iRam009df910 + 0x9df8c4) + 0x2cc), v1, n2, n3, v4, n5, __v_f6, __v_f7, &uStack_1c, n11, 1, 0xffffffff, v12, v13);
  return;
}

// ---- createGraphicsTextByPos @ 009df914  (_ZN5World23createGraphicsTextByPosEiiiPKciiiii)
void World::createGraphicsTextByPos(int n1, int n2, int n3, uintptr_t p4, int n5, int n6, int n7, int n8, int n9) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  iStack_1c = n1 * 100 + 0x32;
  stub_GraphicsMgr_createGraphicsTextByPos(*(uint32_t *)(**(int **)(iRam009df968 + 0x9df928) + 0x2cc), &iStack_1c, __b_p4, n5, n6, n7, 1, 0xffffffff, n8, n9);
  return;
}

// ---- createGraphicsTextByObjId @ 009df96c  (_ZN5World25createGraphicsTextByObjIdExPKciiifffiii)
void World::createGraphicsTextByObjId(int64_t v1, uintptr_t p2, int n3, int n4, int n5, float f6, float f7, float f8, int n9, int n10, int n11, uintptr_t v12, uintptr_t v13) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __v_f6 = __fb(f6);
  uintptr_t __v_f7 = __fb(f7);
  uintptr_t __v_f8 = __fb(f8);
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_1c = __v_f8;
  uStack_18 = n9;
  uStack_14 = n10;
  stub_GraphicsMgr_createGraphicsTextByObj(*(uint32_t *)(**(int **)(iRam009df9c4 + 0x9df978) + 0x2cc), v1, __b_p2, n3, n4, n5, __v_f6, __v_f7, &uStack_1c, n11, 1, 0xffffffff, v12, v13);
  return;
}

// ---- createFloatingTextByPos @ 009df9c8  (_ZN5World23createFloatingTextByPosEiiiPKciiii)
void World::createFloatingTextByPos(int n1, int n2, int n3, uintptr_t p4, int n5, int n6, int n7, int n8) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  iStack_1c = n1 * 100 + 0x32;
  stub_GraphicsMgr_createFloatingTextByPos(*(uint32_t *)(**(int **)(iRam009dfa18 + 0x9df9dc) + 0x2cc), &iStack_1c, __b_p4, n5, n6, 1, 0xffffffff, n7, n8);
  return;
}

// ---- createFloatingTextByObj @ 009dfa1c  (_ZN5World23createFloatingTextByObjExPKciiiiiiii)
void World::createFloatingTextByObj(int64_t v1, uintptr_t p2, int n3, int n4, int n5, int n6, int n7, int n8, int n9, int n10, uintptr_t v11, uintptr_t v12) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  uint64_t uVar2;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uVar1 = *(uint32_t *)(**(int **)(iRam009dfa80 + 0x9dfa28) + 0x2cc);
  uStack_24 = __fb((float)(int32_t)__w32(n7));
  uStack_20 = __fb((float)(int32_t)__w32(n8));
  uVar2 = __fb((float)(int32_t)__w32(n9));
  uStack_1c = (uint32_t)uVar2;
  stub_GraphicsMgr_createFloatingTextByObj(uVar1, (int)((uint64_t)uVar2 >> 0x20), __b_p2, n3, n4, n5, n6, &uStack_24, n10, 1, 0xffffffff, v11, v12);
  return;
}

// ---- removeGraphicsByPos @ 009dfa84  (_ZN5World19removeGraphicsByPosEiiiii)
void World::removeGraphicsByPos(int n1, int n2, int n3, int n4, int n5) {
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  iStack_1c = n1 * 100 + 0x32;
  stub_GraphicsMgr_removeGraphicsByPos(*(uint32_t *)(**(int **)(iRam009dfac0 + 0x9dfa98) + 0x2cc), &iStack_1c, n4, n5, 1);
  return;
}

// ---- removeGraphicsByObjID @ 009dfac4  (_ZN5World21removeGraphicsByObjIDExii)
void World::removeGraphicsByObjID(int64_t v1, int n2, int n3, uintptr_t v4, uintptr_t v5) {
  stub_GraphicsMgr_removeGraphicsByObj(*(uint32_t *)(**(int **)(iRam009dfaf4 + 0x9dfad0) + 0x2cc), v1, n2, n3, v4, v5, 1);
  return;
}

// ---- updateGraphicsTextById @ 009dfaf8  (_ZN5World22updateGraphicsTextByIdEiPKcii)
void World::updateGraphicsTextById(int n1, uintptr_t p2, int n3, int n4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  stub_GraphicsMgr_updateGraphicsTextById(*(uint32_t *)(**(int **)(iRam009dfb18 + 0x9dfb00) + 0x2cc));
  return;
}

// ---- updateGraphicsProgressById @ 009dfb1c  (_ZN5World26updateGraphicsProgressByIdEiiii)
void World::updateGraphicsProgressById(int n1, int n2, int n3, int n4) {
  stub_GraphicsMgr_updateGraphicsById(*(uint32_t *)(**(int **)(iRam009dfb3c + 0x9dfb24) + 0x2cc));
  return;
}

// ---- SnycGraphicsData @ 009dfb40  (_ZN5World16SnycGraphicsDataEv)
void World::SnycGraphicsData() {
  stub_GraphicsMgr_SnycGraphicsData(*(uint32_t *)(**(int **)(iRam009dfb58 + 0x9dfb48) + 0x2cc));
  return;
}

// ---- getTopHeight @ 009dfb5c  (_ZN5World12getTopHeightEii)
uint32_t World::getTopHeight(int n1, int n2) {
  uint8_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar3 = iVar3 + (n1 + iVar3 * -0x10 >> 0x1f);
  iVar4 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar4 = iVar4 + (n2 + iVar4 * -0x10 >> 0x1f);
  if ((((iVar3 < *(int *)(((uintptr_t)this) + iRam009dfbf8)) || (fld_0x568_i32() < iVar3)) ||
      (iVar4 < *(int *)(((uintptr_t)this) + iRam009dfbfc))) || (fld_0x570_i32() < iVar4)) {
    piVar2 = (int *)getWatchers(iVar3, iVar4);
  }
  else {
    piVar2 = *(int **)(((iVar4 - *(int *)(((uintptr_t)this) + iRam009dfbfc)) * 0x11 +
                        (iVar3 - *(int *)(((uintptr_t)this) + iRam009dfbf8)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar3 = *piVar2;
    uVar1 = 0;
    if (iVar3 != 0) {
      uVar1 = *(uint8_t *)
               (iVar3 + ((n2 - *(int *)(iVar3 + 0x118)) * 0x10 |
                        n1 - *(int *)(iVar3 + 0x110)) + 0x120);
    }
  }
  return (uint8_t)(uVar1);
}

// ---- getPrecipitationHeight @ 009dfc00  (_ZN5World22getPrecipitationHeightEii)
uint32_t World::getPrecipitationHeight(int n1, int n2) {
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;

  iVar3 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar3 = iVar3 + (n1 + iVar3 * -0x10 >> 0x1f);
  iVar4 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar4 = iVar4 + (n2 + iVar4 * -0x10 >> 0x1f);
  if ((((iVar3 < *(int *)(((uintptr_t)this) + iRam009dfc90)) || (fld_0x568_i32() < iVar3)) ||
      (iVar4 < *(int *)(((uintptr_t)this) + iRam009dfc94))) || (fld_0x570_i32() < iVar4)) {
    piVar1 = (int *)getWatchers(iVar3, iVar4);
  }
  else {
    piVar1 = *(int **)(((iVar4 - *(int *)(((uintptr_t)this) + iRam009dfc94)) * 0x11 +
                        (iVar3 - *(int *)(((uintptr_t)this) + iRam009dfc90)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar1 == (int *)0x0) || (iVar3 = *piVar1, iVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_Chunk_getPrecipitationHeight(iVar3, n1 - *(int *)(iVar3 + 0x110), n2 - *(int *)(iVar3 + 0x118));
  }
  return uVar2;
}

// ---- getBlockLightValue @ 009dfc98  (_ZN5World18getBlockLightValueERK6WCoordb)
int World::getBlockLightValue(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint8_t *pbVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if (b2 != 0) {
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
    iVar2 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam009dfd68 + 0x9dfcb8), uVar1, 1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x4c) != 0)) {
      piVar5 = *(int **)(iRam009dfd6c + 0x9dfcfe);
      iStack_28 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar5[0x10];
      iStack_24 = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar5[0x11];
      iStack_2c = __fldd((uintptr_t)__b_p1, 0) + piVar5[0xf];
      iVar2 = getBlockLightValue((uintptr_t)(&iStack_2c), 0);
      piVar6 = piVar5 + 0xc;
      do {
        iStack_28 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar5[1];
        iStack_24 = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar5[2];
        iStack_2c = __fldd((uintptr_t)__b_p1, 0) + *piVar5;
        iVar4 = getBlockLightValue((uintptr_t)(&iStack_2c), 0);
        if (iVar2 < iVar4) {
          iVar2 = iVar4;
        }
        piVar5 = piVar5 + 3;
      } while (piVar5 != piVar6);
      return iVar2;
    }
  }
  pbVar3 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this,__b_p1);
  iVar4 = (int)(uint)*pbVar3 >> 4;
  iVar2 = (*pbVar3 & 0xf) - *(int *)(fld_0x10_u32() + 0x48);
  if (iVar2 < iVar4) {
    iVar2 = iVar4;
  }
  return iVar2;
}

// ---- getBlockBright @ 009dfd70  (_ZN5World14getBlockBrightERK6WCoord)
uint32_t World::getBlockBright(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;

  uVar1 = getBlockLightValue(__b_p1, 1);
  if (0xf < (int)uVar1) {
    uVar1 = 0xf;
  }
  return *(uint32_t *)(((uVar1 & (int)~uVar1 >> 0x1f) + 2) * 4 + fld_0x10_i32());
}

// ---- getBlockLightValue @ 009dfd90  (_ZN5World18getBlockLightValueERK6WCoordib)
int World::getBlockLightValue(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if (((b3 == 0) ||
      (iVar1 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam009dfe5c + 0x9dfdaa), n2, 1),
      iVar1 == 0)) || (*(int *)(iVar1 + 0x4c) == 0)) {
    pbVar2 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this,__b_p1);
    iVar3 = (int)(uint)*pbVar2 >> 4;
    iVar1 = (*pbVar2 & 0xf) - *(int *)(fld_0x10_u32() + 0x48);
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
  }
  else {
    piVar4 = *(int **)(iRam009dfe60 + 0x9dfdf0);
    iStack_28 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar4[0x10];
    iStack_24 = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar4[0x11];
    iStack_2c = __fldd((uintptr_t)__b_p1, 0) + piVar4[0xf];
    iVar1 = getBlockLightValue((uintptr_t)(&iStack_2c), 0);
    piVar5 = piVar4 + 0xc;
    do {
      iStack_28 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar4[1];
      iStack_24 = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar4[2];
      iStack_2c = __fldd((uintptr_t)__b_p1, 0) + *piVar4;
      iVar3 = getBlockLightValue((uintptr_t)(&iStack_2c), 0);
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
      piVar4 = piVar4 + 3;
    } while (piVar4 != piVar5);
  }
  return iVar1;
}

// ---- getBlockLightValue2 @ 009dfe64  (_ZN5World19getBlockLightValue2ERK6WCoordb)
uint World::getBlockLightValue2(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint8_t *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (b2 != 0) {
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
    iVar2 = stub_DefManager_getBlockDef(**(uint32_t **)(iRam009dff5c + 0x9dfe88), uVar1, 1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x4c) != 0)) {
      piVar8 = *(int **)(iRam009dff60 + 0x9dfec8);
      iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar8[0x10];
      iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar8[0x11];
      iStack_34 = __fldd((uintptr_t)__b_p1, 0) + piVar8[0xf];
      pbVar3 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this);
      uVar7 = *pbVar3 & 0xf;
      uVar5 = (int)(uint)*pbVar3 >> 4;
      piVar9 = piVar8 + 0xc;
      do {
        iStack_30 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar8[1];
        iStack_2c = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar8[2];
        iStack_34 = __fldd((uintptr_t)__b_p1, 0) + *piVar8;
        pbVar3 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this,&iStack_34);
        uVar4 = *pbVar3 & 0xf;
        uVar6 = (int)(uint)*pbVar3 >> 4;
        if (uVar7 < uVar4) {
          uVar7 = uVar4;
        }
        if (uVar5 < uVar6) {
          uVar5 = uVar6;
        }
        piVar8 = piVar8 + 3;
      } while (piVar8 != piVar9);
      return uVar5 << 0x14 | uVar7 << 4;
    }
  }
  pbVar3 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this,__b_p1);
  return ((int)(uint)*pbVar3 >> 4) << 0x14 | (*pbVar3 & 0xf) << 4;
}

// ---- getBlockLightValue2 @ 009dff64  (_ZN5World19getBlockLightValue2ERfS0_RK6WCoordb)
uint32_t World::getBlockLightValue2(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p1 = __fb(p1);
  uintptr_t __v_p2 = __fb(p2);
  int iVar1;
  uint32_t uVar2;

  iVar1 = getBlockLightValue2(__b_p3, b4, __b_p3, __b_p3);
  uVar2 = __fb((float)(int32_t)__w32(iVar1 >> 4 & 0xf));
  uVar2 = __fb(__asf(uVar2) / __asf(uRam009dffa0));
  __fldd((uintptr_t)__b_p1, 0) = uVar2;
  uVar2 = __fb((float)(int32_t)__w32(iVar1 >> 0x14 & 0xf));
  uVar2 = __fb(__asf(uVar2) / __asf(uRam009dffa0));
  __fldd((uintptr_t)__b_p2, 0) = uVar2;
  return 0;
}

// ---- getBlockLightValue2_Air @ 009dffa4  (_ZN5World23getBlockLightValue2_AirERfS0_RK6WCoordb)
void World::getBlockLightValue2_Air(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p1 = __fb(p1);
  uintptr_t __v_p2 = __fb(p2);
  int iVar1;
  int iVar2;

  getBlockLightValue2_2();
  iVar1 = (__asf(__fldd((uintptr_t)__b_p1, 0)) <= __asf(0));
  if ((iVar1 != 0) &&
     (iVar2 = __fldd((uintptr_t)__b_p3, (1) * 4), iVar1 = getTopHeight(__fldd((uintptr_t)__b_p3, 0), __fldd((uintptr_t)__b_p3, (2) * 4)), iVar1 <= iVar2)) {
    __fldd((uintptr_t)__b_p1, 0) = 0x3f800000;
  }
  return;
}

// ---- getLightOpacity @ 009dffe0  (_ZN5World15getLightOpacityERK6WCoord)
uint32_t World::getLightOpacity(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))();
  return (uint8_t)(*(uint8_t *)(*(int *)(iRam009dfff4 + 0x9dffee) + iVar1));
}

// ---- isRaining @ 009dfff8  (_ZN5World9isRainingEv)
bool World::isRaining() {
  uint32_t uVar1;
  int iVar2;
  bool bVar3;

  uVar1 = stub_Environment_getRainStrength(fld_0x10_u32());
  iVar2 = (__asf(uVar1) > __asf(uRam009e0024));
  bVar3 = true;
  if (iVar2 == 0) {
    uVar1 = stub_Environment_getThunderStrength(fld_0x10_u32());
    iVar2 = (__asf(uVar1) > __asf(uRam009e0024));
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ---- isThundering @ 009e0028  (_ZN5World12isThunderingEv)
bool World::isThundering() {
  uint32_t uVar1;
  int iVar2;

  uVar1 = stub_Environment_getThunderStrength(fld_0x10_u32());
  iVar2 = (__asf(uVar1) > __asf(uRam009e003c));
  return iVar2 != 0;
}

// ---- getBlockRaining @ 009e0040  (_ZN5World15getBlockRainingERK6WCoord)
uint World::getBlockRaining(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = isRaining();
  if ((uVar1 == 0) ||
     (iVar3 = __fldd((uintptr_t)__b_p1, (1) * 4), iVar2 = getTopHeight(__fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (2) * 4)), iVar3 < iVar2)) {
    uVar1 = 0;
  }
  else {
    iVar2 = getBiomeGen(__fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (2) * 4));
    if (iVar2 != 0) {
      uVar1 = (uint)*(uint8_t *)(*(int *)(iVar2 + 4) + 0x68);
    }
  }
  return uVar1;
}

// ---- getBlockSnowing @ 009e007c  (_ZN5World15getBlockSnowingERK6WCoord)
uint32_t World::getBlockSnowing(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;

  iVar1 = getBiomeGen(__fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (2) * 4));
  iVar1 = (__asf(*(uint32_t *)(*(int *)(iVar1 + 4) + 0x4c)) > __asf(uRam009e0104));
  if ((iVar1 == 0) && (__fldd((uintptr_t)__b_p1, (1) * 4) - 1 < 0xff)) {
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this);
    iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,__b_p1);
    if ((iVar1 != 0) && (iVar2 == 0)) {
      uVar3 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e010c + 0x9e00f2), 0x73);
      uVar3 = stub_BlockMaterial_canPutOntoPos_2(uVar3, this, __b_p1);
      return uVar3;
    }
  }
  return 0;
}

// ---- getBlockSunIllum @ 009e0110  (_ZN5World16getBlockSunIllumERK6WCoord)
uint32_t World::getBlockSunIllum(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t *pbVar1;

  pbVar1 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))();
  return (uint8_t)(*pbVar1 & 0xf);
}

// ---- getBlockLightByType @ 009e0120  (_ZN5World19getBlockLightByTypeEiRK6WCoord)
uint World::getBlockLightByType(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint8_t *pbVar1;

  pbVar1 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this,__b_p2);
  return (int)(uint)*pbVar1 >> ((n1 & 0x3f) << 2) & 0xf;
}

// ---- setBlockLightByType @ 009e0138  (_ZN5World19setBlockLightByTypeEiRK6WCoordi)
void World::setBlockLightByType(int n1, uintptr_t p2, int n3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  if (((uint)__fldd((uintptr_t)__b_p2, (1) * 4) < 0x100) &&
     (iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))(this,__b_p2), iVar1 != 0)) {
    stub_Chunk_setBlockLight(iVar1, n1, __fldd((uintptr_t)__b_p2, 0) - *(int *)(iVar1 + 0x110), __fldd((uintptr_t)__b_p2, (1) * 4) - *(int *)(iVar1 + 0x114), __fldd((uintptr_t)__b_p2, (2) * 4) - *(int *)(iVar1 + 0x118), n3);
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x68)))(this,__b_p2,0);
  }
  return;
}

// ---- getBlockSunIllum @ 009e0194  (_ZN5World16getBlockSunIllumEiii)
uint32_t World::getBlockSunIllum(int n1, int n2, int n3) {
  uint8_t *pbVar1;

  pbVar1 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))();
  return (uint8_t)(*pbVar1 & 0xf);
}

// ---- getBlockTorchIllum @ 009e01b0  (_ZN5World18getBlockTorchIllumEiii)
int World::getBlockTorchIllum(int n1, int n2, int n3) {
  uint8_t *pbVar1;

  pbVar1 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))();
  return (int)(uint)*pbVar1 >> 4;
}

// ---- getBlockInRange @ 009e01cc  (_ZN5World15getBlockInRangeER6WCoordiRKS0_iiii)
uint32_t World::getBlockInRange(uintptr_t p1, int n2, uintptr_t p3, int n4, int n5, int n6, int n7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar3 = __fldd((uintptr_t)__b_p3, 0);
  iVar4 = __fldd((uintptr_t)__b_p3, (1) * 4);
  iVar5 = __fldd((uintptr_t)__b_p3, (2) * 4);
  if (n7 < 1) {
    iVar6 = iVar5 - n4;
    if (iVar6 <= iVar5 + n4) {
      iVar7 = iVar3 - n4;
      do {
        for (; iVar1 = n5 + iVar4, iVar7 <= iVar3 + n4; iVar7 = iVar7 + 1) {
          for (; iVar1 <= n6 + iVar4; iVar1 = iVar1 + 1) {
            iStack_34 = iVar7;
            iStack_30 = iVar1;
            iStack_2c = iVar6;
            iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
            if (n2 == iVar2) {
              __fldd((uintptr_t)__b_p1, 0) = iVar7;
              __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1;
              __fldd((uintptr_t)__b_p1, (2) * 4) = iVar6;
              return 1;
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar3 - n4;
      } while (iVar6 <= iVar5 + n4);
      return 0;
    }
  }
  else {
    iVar6 = iVar5 - n4;
    if (iVar6 <= iVar5 + n4) {
      do {
        for (iVar7 = iVar3 - n4; iVar1 = n5 + iVar4, iVar7 <= iVar3 + n4;
            iVar7 = iVar7 + 1) {
          for (; iVar1 <= n6 + iVar4; iVar1 = iVar1 + 1) {
            iStack_34 = iVar7;
            iStack_30 = iVar1;
            iStack_2c = iVar6;
            iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
            if ((n2 <= iVar2) && (iVar2 < n7 + n2)) {
              __fldd((uintptr_t)__b_p1, 0) = iVar7;
              __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1;
              __fldd((uintptr_t)__b_p1, (2) * 4) = iVar6;
              return 1;
            }
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 <= iVar5 + n4);
    }
  }
  return 0;
}

// ---- hasBlockInRange @ 009e0314  (_ZN5World15hasBlockInRangeEiRK6WCoordiiii)
uint32_t World::hasBlockInRange(int n1, uintptr_t p2, int n3, int n4, int n5, int n6) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar5 = __fldd((uintptr_t)__b_p2, 0);
  iVar6 = __fldd((uintptr_t)__b_p2, (2) * 4) - n3;
  iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4) + n3;
  iVar7 = iVar5 - n3;
  if (iVar6 <= iVar3) {
    n4 = n4 + __fldd((uintptr_t)__b_p2, (1) * 4);
    n5 = n5 + __fldd((uintptr_t)__b_p2, (1) * 4);
    iVar1 = iVar7;
    do {
      for (; iVar1 <= iVar5 + n3; iVar1 = iVar1 + 1) {
        iVar4 = n4;
        if (n4 <= n5) {
          do {
            iStack_34 = iVar1;
            iStack_30 = iVar4;
            iStack_2c = iVar6;
            iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
            if ((iVar2 == n1) && (n6 = n6 + -1, n6 < 1)) {
              return 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 <= n5);
        }
      }
      iVar6 = iVar6 + 1;
      iVar1 = iVar7;
    } while (iVar6 <= iVar3);
  }
  return 0;
}

// ---- hasBlocksInCoordRange @ 009e03c4  (_ZN5World21hasBlocksInCoordRangeERK6WCoordS2_ii)
uint32_t World::hasBlocksInCoordRange(uintptr_t p1, uintptr_t p2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar5 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar5, 100);
  iVar6 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar1 = iVar1 + (iVar5 + iVar1 * -100 >> 0x1f);
  iVar5 = __idiv(iVar6, 100);
  iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar5 = iVar5 + (iVar6 + iVar5 * -100 >> 0x1f);
  iVar6 = __idiv(iVar7, 100);
  iVar8 = __fldd((uintptr_t)__b_p2, 0);
  iVar6 = iVar6 + (iVar7 + iVar6 * -100 >> 0x1f);
  iVar7 = __idiv(iVar8 + 100, 100);
  iVar9 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar7 = iVar7 + (iVar8 + 100 + iVar7 * -100 >> 0x1f);
  iVar8 = __idiv(iVar9 + 100, 100);
  iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar8 = iVar8 + (iVar9 + 100 + iVar8 * -100 >> 0x1f);
  iVar9 = __idiv(iVar3 + 100, 100);
  iVar9 = iVar9 + (iVar3 + 100 + iVar9 * -100 >> 0x1f);
  if (iVar6 < iVar9) {
    do {
      iVar3 = iVar1;
      if (iVar1 < iVar7) {
        do {
          iVar4 = iVar5;
          if (iVar5 < iVar8) {
            do {
              iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iVar3,iVar4,iVar6);
              if (iVar2 == n4 || iVar2 == n3) {
                return (uint8_t)(1);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != iVar8);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar7);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar9);
  }
  return (uint8_t)(0);
}

// ---- isAnyLiquid @ 009e0524  (_ZN5World11isAnyLiquidERK6WCoordS2_)
uint32_t World::isAnyLiquid(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar8 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar8, 100);
  iVar9 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar1 = iVar1 + (iVar8 + iVar1 * -100 >> 0x1f);
  iVar8 = __idiv(iVar9, 100);
  iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar8 = iVar8 + (iVar9 + iVar8 * -100 >> 0x1f);
  iVar9 = __idiv(iVar5, 100);
  iVar6 = __fldd((uintptr_t)__b_p2, 0);
  iVar9 = iVar9 + (iVar5 + iVar9 * -100 >> 0x1f);
  iVar5 = __idiv(iVar6 + 100, 100);
  iVar7 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar5 = iVar5 + (iVar6 + 100 + iVar5 * -100 >> 0x1f);
  iVar6 = __idiv(iVar7 + 100, 100);
  iVar6 = iVar6 + (iVar7 + 100 + iVar6 * -100 >> 0x1f);
  iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar7 = __idiv(iVar3 + 100, 100);
  iVar7 = iVar7 + (iVar3 + 100 + iVar7 * -100 >> 0x1f);
  if (iVar9 < iVar7) {
    do {
      iVar3 = iVar1;
      if (iVar1 < iVar5) {
        do {
          iVar4 = iVar8;
          if (iVar8 < iVar6) {
            do {
              iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iVar3,iVar4,iVar9);
              if (iVar2 - 3U < 4) {
                return (uint8_t)(1);
              }
              if (iVar2 - 0x13aU < 7 || iVar2 - 0xf5U < 2) {
                return (uint8_t)(1);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != iVar6);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar5);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar7);
  }
  return (uint8_t)(0);
}

// ---- isAnyMoveCollideLiquid @ 009e068c  (_ZN5World22isAnyMoveCollideLiquidERK6WCoordS2_)
uint32_t World::isAnyMoveCollideLiquid(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  int iVar11;

  iVar10 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar10, 100);
  iVar11 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar1 = iVar1 + (iVar10 + iVar1 * -100 >> 0x1f);
  iVar10 = __idiv(iVar11, 100);
  iVar6 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar10 = iVar10 + (iVar11 + iVar10 * -100 >> 0x1f);
  iVar11 = __idiv(iVar6, 100);
  iVar7 = __fldd((uintptr_t)__b_p2, 0);
  iVar11 = iVar11 + (iVar6 + iVar11 * -100 >> 0x1f);
  iVar6 = __idiv(iVar7 + 100, 100);
  iVar8 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar6 = iVar6 + (iVar7 + 100 + iVar6 * -100 >> 0x1f);
  iVar7 = __idiv(iVar8 + 100, 100);
  iVar7 = iVar7 + (iVar8 + 100 + iVar7 * -100 >> 0x1f);
  iVar4 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar8 = __idiv(iVar4 + 100, 100);
  iVar8 = iVar8 + (iVar4 + 100 + iVar8 * -100 >> 0x1f);
  if (iVar11 < iVar8) {
    do {
      iVar4 = iVar1;
      if (iVar1 < iVar6) {
        do {
          if (iVar10 < iVar7) {
            puVar9 = *(uint32_t **)(iRam009e07e8 + 0x9e078a);
            iVar5 = iVar10;
            do {
              uVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iVar4,iVar5,iVar11);
              iVar3 = stub_DefManager_getBlockDef(*puVar9, uVar2, 1);
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) == 2)) {
                return 1;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar7);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar6);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar8);
  }
  return 0;
}

// ---- isAnyBurning @ 009e07ec  (_ZN5World12isAnyBurningERK6WCoordS2_Ri)
bool World::isAnyBurning(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  int *piVar3;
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

  iVar6 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar6, 100);
  iVar1 = iVar1 + (iVar6 + iVar1 * -100 >> 0x1f);
  iVar7 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar6 = __idiv(iVar7, 100);
  iVar6 = iVar6 + (iVar7 + iVar6 * -100 >> 0x1f);
  iVar8 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar7 = __idiv(iVar8, 100);
  iVar9 = __fldd((uintptr_t)__b_p2, 0);
  iVar7 = iVar7 + (iVar8 + iVar7 * -100 >> 0x1f);
  iVar8 = __idiv(iVar9 + 100, 100);
  iVar10 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar8 = iVar8 + (iVar9 + 100 + iVar8 * -100 >> 0x1f);
  iVar9 = __idiv(iVar10 + 100, 100);
  iVar4 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar9 = iVar9 + (iVar10 + 100 + iVar9 * -100 >> 0x1f);
  iVar10 = __idiv(iVar4 + 100, 100);
  iVar10 = iVar10 + (iVar4 + 100 + iVar10 * -100 >> 0x1f);
  __fldd((uintptr_t)__b_p3, 0) = 0;
  if (iVar7 < iVar10) {
    do {
      iVar4 = iVar1;
      if (iVar1 < iVar8) {
        do {
          iVar5 = iVar6;
          iVar11 = iVar6 * 100 + 0x1e;
          if (iVar6 < iVar9) {
            do {
              iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iVar4,iVar5,iVar7);
              if (iVar2 - 5U < 2 || iVar2 == 500) {
                return true;
              }
              if ((iVar2 == 0x4b0) && (iVar11 < __fldd((uintptr_t)__b_p1, (1) * 4))) {
                iStack_34 = iVar4;
                iStack_30 = iVar5;
                iStack_2c = iVar7;
                piVar3 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xa4)))(this);
                iVar2 = ((FnPtr_t)(*(void **)(*piVar3 + 0x14)))(piVar3,&iStack_34);
                if ((iVar2 != 0) &&
                   ((iVar2 = __dynamic_cast(iVar2,*(uint32_t *)(iRam009e09dc + 0x9e0980),
                                            *(uint32_t *)(iRam009e09e0 + 0x9e0982),0), iVar2 != 0
                    && (iVar2 = stub_WorldBonFire_getMeatNum(), iVar2 == 0)))) {
                  __fldd((uintptr_t)__b_p3, 0) = 0x4b0;
                  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,&iStack_34);
                  return 1 < iVar1;
                }
              }
              iVar5 = iVar5 + 1;
              iVar11 = iVar11 + 100;
            } while (iVar5 != iVar9);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar8);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar10);
  }
  return false;
}

// ---- getFluidFlowMotion @ 009e09e4  (_ZN5World18getFluidFlowMotionERK6WCoordS2_RN4Ogre7Vector3E)
uint32_t World::getFluidFlowMotion(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint32_t uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint32_t uStack_68;
  int iStack_64;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar14 = __fldd((uintptr_t)__b_p1, 0);
  iVar2 = __idiv(iVar14, 100);
  iVar15 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar2 = iVar2 + (iVar14 + iVar2 * -100 >> 0x1f);
  iVar14 = __idiv(iVar15, 100);
  iVar10 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar14 = iVar14 + (iVar15 + iVar14 * -100 >> 0x1f);
  iStack_64 = __idiv(iVar10, 100);
  iVar15 = __fldd((uintptr_t)__b_p2, 0);
  iStack_64 = iStack_64 + (iVar10 + iStack_64 * -100 >> 0x1f);
  iVar10 = __idiv(iVar15 + 100, 100);
  iVar11 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar10 = iVar10 + (iVar15 + 100 + iVar10 * -100 >> 0x1f);
  iVar15 = __idiv(iVar11 + 100, 100);
  iVar15 = iVar15 + (iVar11 + 100 + iVar15 * -100 >> 0x1f);
  iVar7 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar11 = __idiv(iVar7 + 100, 100);
  iVar11 = iVar11 + (iVar7 + 100 + iVar11 * -100 >> 0x1f);
  iStack_34 = iVar10;
  iStack_30 = iVar15;
  iStack_2c = iVar11;
  iVar7 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x24)))(this);
  if (iVar7 == 0) {
    uStack_68 = 0;
  }
  else {
    __fldd((uintptr_t)__b_p3, (2) * 4) = 0;
    __fldd((uintptr_t)__b_p3, (1) * 4) = 0;
    __fldd((uintptr_t)__b_p3, 0) = 0;
    uStack_68 = 0;
    if (iStack_64 < iVar11) {
      do {
        iVar7 = iVar2;
        if (iVar2 < iVar10) {
          do {
            if (iVar14 < iVar15) {
              iVar12 = iVar14 + 1;
              do {
                while( true ) {
                  iVar16 = iVar12 + -1;
                  iVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iVar7,iVar16,iStack_64);
                  if (1 < iVar3 - 3U) break;
                  iVar5 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e0cc0 + 0x9e0c3e), iVar3);
                  if (iVar5 != 0) {
                    uVar4 = __fb((float)(int32_t)__w32(iVar12));
                    iVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb8)))(this,iVar7,iVar16,iStack_64);
                    uVar13 = 0;
                    if (iVar6 < 8) {
                      uVar13 = __fb((float)(int32_t)__w32(iVar6 + 1));
                      uVar13 = __fb(__asf(uVar13) / __asf(uRam009e0cc4));
                    }
                    uVar4 = stub_func_0x01884ef8(uVar4,uVar13);
                    uVar13 = __fb((float)(int32_t)__w32(iVar15));
                    iVar6 = (__asf(uVar4) <= __asf(uVar13));
                    if (iVar6 != 0) {
                      iStack_2c = iStack_64;
                      iStack_34 = iVar7;
                      iStack_30 = iVar16;
                      stub_FluidBlockMaterial_velocityToAddToEntity(iVar5, this, &iStack_34, __b_p3);
                      uStack_68 = 1;
                    }
                    break;
                  }
LAB_009e0b36:
                  bVar1 = iVar15 <= iVar12;
                  iVar12 = iVar12 + 1;
                  if (bVar1) goto LAB_009e0b9a;
                }
                if ((1 < iVar3 - 0xf5U) && (6 < iVar3 - 0x13aU)) goto LAB_009e0b36;
                puVar8 = *(uint32_t **)(iRam009e0cb8 + 0x9e0b74);
                __fldd((uintptr_t)__b_p3, 0) = *puVar8;
                uVar4 = puVar8[2];
                __fldd((uintptr_t)__b_p3, (1) * 4) = puVar8[1];
                __fldd((uintptr_t)__b_p3, (2) * 4) = uVar4;
                uStack_68 = 1;
                bVar1 = iVar12 < iVar15;
                iVar12 = iVar12 + 1;
              } while (bVar1);
            }
LAB_009e0b9a:
            iVar7 = iVar7 + 1;
          } while (iVar7 != iVar10);
        }
        iStack_64 = iStack_64 + 1;
      } while (iStack_64 != iVar11);
      uVar13 = __fldd((uintptr_t)__b_p3, (1) * 4);
      uVar9 = __fldd((uintptr_t)__b_p3, (2) * 4);
      uVar4 = __fb(__asf(__fldd((uintptr_t)__b_p3, 0)) * __asf(__fldd((uintptr_t)__b_p3, 0)));
      uVar13 = __fb(__asf(uVar13) * __asf(uVar13));
      uVar4 = __fb(__asf(uVar4) + __asf(uVar13));
      uVar13 = __fb(__asf(uVar9) * __asf(uVar9));
      __fb(__asf(uVar4) + __asf(uVar13));
      uVar4 = stub_func_0x00642544();
      iVar2 = (__asf(uVar4) > __asf(0));
      if (iVar2 != 0) {
        uVar4 = __fb(__asf(uRam009e0cbc) / __asf(uVar4));
        uVar13 = __fb(__asf(uVar4) * __asf(__fldd((uintptr_t)__b_p3, (1) * 4)));
        uVar9 = __fb(__asf(uVar4) * __asf(__fldd((uintptr_t)__b_p3, (2) * 4)));
        uVar4 = __fb(__asf(__fldd((uintptr_t)__b_p3, 0)) * __asf(uVar4));
        __fldd((uintptr_t)__b_p3, 0) = uVar4;
        __fldd((uintptr_t)__b_p3, (1) * 4) = uVar13;
        __fldd((uintptr_t)__b_p3, (2) * 4) = uVar9;
      }
    }
  }
  return uStack_68;
}

// ---- hasBlockInRange @ 009e0cc8  (_ZN5World15hasBlockInRangeEiiiiiii)
void World::hasBlockInRange(int n1, int n2, int n3, int n4, int n5, int n6, int n7) {
  hasBlockInRange(0, 0, 0, 0, 0, 0);
  return;
}

// ---- getBlockNumInRange @ 009e0cec  (_ZN5World18getBlockNumInRangeEiiiiiii)
int World::getBlockNumInRange(int n1, int n2, int n3, int n4, int n5, int n6, int n7) {
  int iVar1;
  int iVar2;
  uint16_t *puVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  n6 = n6 + n3;
  if (n3 + n7 < n6) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar2 = n4 - n5;
    do {
      for (; iVar1 = n2 - n5, iVar2 <= n4 + n5; iVar2 = iVar2 + 1) {
        for (; iVar1 <= n5 + n2; iVar1 = iVar1 + 1) {
          iStack_34 = iVar1;
          iStack_30 = n6;
          iStack_2c = iVar2;
          puVar3 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))(this,&iStack_34);
          iVar4 = iVar4 + (uint)(n1 == (*puVar3 & 0xfff));
        }
      }
      n6 = n6 + 1;
      iVar2 = n4 - n5;
    } while (n6 <= n3 + n7);
  }
  return iVar4;
}

// ---- findBlockFast @ 009e0d90  (_ZN5World13findBlockFastER6WCoordRKS0_S3_S3_iib)
uint32_t World::findBlockFast(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6, bool b7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iStack_60;
  int iStack_5c;
  uint32_t uStack_4c;

  iVar14 = __fldd((uintptr_t)__b_p3, 0);
  iVar10 = (int)(((uint)(iVar14 >> 0x1f) >> 0x1c) + iVar14) >> 4;
  iVar18 = __fldd((uintptr_t)__b_p4, 0);
  iVar10 = iVar10 + (iVar14 + iVar10 * -0x10 >> 0x1f);
  iVar15 = (int)(((uint)(iVar18 >> 0x1f) >> 0x1c) + iVar18) >> 4;
  iVar14 = __fldd((uintptr_t)__b_p3, (2) * 4);
  iVar11 = (int)(((uint)(iVar14 >> 0x1f) >> 0x1c) + iVar14) >> 4;
  iVar16 = __fldd((uintptr_t)__b_p4, (2) * 4);
  iVar6 = (int)(((uint)(iVar16 >> 0x1f) >> 0x1c) + iVar16) >> 4;
  if (n6 < 1) {
    iStack_5c = iRam009e0f8c;
  }
  else {
    iStack_5c = n6 * n6;
  }
  uStack_4c = 0;
  do {
    if (iVar15 + (iVar18 + iVar15 * -0x10 >> 0x1f) < iVar10) {
      return uStack_4c;
    }
    for (iVar9 = iVar11 + (iVar14 + iVar11 * -0x10 >> 0x1f);
        iVar9 <= iVar6 + (iVar16 + iVar6 * -0x10 >> 0x1f); iVar9 = iVar9 + 1) {
      if ((((iVar10 < *(int *)(((uintptr_t)this) + iRam009e0f84)) || (fld_0x568_i32() < iVar10)) ||
          (iVar9 < *(int *)(((uintptr_t)this) + iRam009e0f88))) || (fld_0x570_i32() < iVar9)) {
        piVar3 = (int *)getWatchers((uintptr_t)(this),iVar10);
      }
      else {
        piVar3 = *(int **)(((iVar9 - *(int *)(((uintptr_t)this) + iRam009e0f88)) * 0x11 +
                            (iVar10 - *(int *)(((uintptr_t)this) + iRam009e0f84)) + 0x38) * 4 + ((uintptr_t)this));
      }
      if (((piVar3 != (int *)0x0) && (iVar7 = *piVar3, iVar7 != 0)) &&
         (iVar1 = stub_Chunk_getSearchBlocks(iVar7, n5), iVar1 != 0)) {
        iStack_60 = *(int *)(iVar1 + 8);
        iVar2 = *(int *)(iVar1 + 4);
        if (iStack_60 - iVar2 >> 1 != 0) {
          uVar20 = 0;
          do {
            uVar12 = (uint)*(uint16_t *)(iVar2 + uVar20 * 2);
            iVar19 = (uVar12 & 0xf) + *(int *)(iVar7 + 0x110);
            iVar17 = ((int)uVar12 >> 8) + *(int *)(iVar7 + 0x114);
            iVar13 = ((int)uVar12 >> 4 & 0xfU) + *(int *)(iVar7 + 0x118);
            iVar4 = iVar19 - __fldd((uintptr_t)__b_p2, 0);
            iVar5 = iVar17 - __fldd((uintptr_t)__b_p2, (1) * 4);
            iVar8 = iVar13 - __fldd((uintptr_t)__b_p2, (2) * 4);
            iVar4 = iVar4 * iVar4 + iVar5 * iVar5 + iVar8 * iVar8;
            if (iVar4 < iStack_5c) {
              __fldd((uintptr_t)__b_p1, 0) = iVar19;
              __fldd((uintptr_t)__b_p1, (1) * 4) = iVar17;
              __fldd((uintptr_t)__b_p1, (2) * 4) = iVar13;
              if (b7 == '\0') {
                return 1;
              }
              uStack_4c = 1;
              iVar2 = *(int *)(iVar1 + 4);
              iStack_60 = *(int *)(iVar1 + 8);
              iStack_5c = iVar4;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < (uint)(iStack_60 - iVar2 >> 1));
        }
      }
    }
    iVar10 = iVar10 + 1;
  } while( true );
  return 0;
}

// ---- isBlockSolid @ 009e0f90  (_ZN5World12isBlockSolidERK6WCoord)
void World::isBlockSolid(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x44)))();
  return;
}

// ---- isBlockLiquid @ 009e0fa0  (_ZN5World13isBlockLiquidERK6WCoord)
void World::isBlockLiquid(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x48)))();
  return;
}

// ---- isBlockLiquid @ 009e0fb0  (_ZN5World13isBlockLiquidEiii)
void World::isBlockLiquid(int n1, int n2, int n3) {
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x48)))();
  return;
}

// ---- isBlockAir @ 009e0fcc  (_ZN5World10isBlockAirEiii)
void World::isBlockAir(int n1, int n2, int n3) {
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x4c)))();
  return;
}

// ---- isBlockNormalCube @ 009e0fe8  (_ZN5World17isBlockNormalCubeEiii)
void World::isBlockNormalCube(int n1, int n2, int n3) {
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x74)))();
  return;
}

// ---- isBlockOpaqueCube @ 009e1000  (_ZN5World17isBlockOpaqueCubeEiii)
void World::isBlockOpaqueCube(int n1, int n2, int n3) {
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x5c)))();
  return;
}

// ---- placeTree @ 009e101c  (_ZN5World9placeTreeEiiii)
void World::placeTree(int n1, int n2, int n3, int n4) {
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))();
  return;
}

// ---- canPlaceBlockAt @ 009e1034  (_ZN5World15canPlaceBlockAtEiiiiP11ClientActor)
uint32_t World::canPlaceBlockAt(int n1, int n2, int n3, int n4, uintptr_t p5) {
  uintptr_t __b_p5 = (uintptr_t)p5;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  iVar4 = iRam009e1134 + 0x9e1048;
  puVar5 = *(uint32_t **)(iVar4 + iRam009e1138);
  iVar1 = stub_HomeLandMgr_IsHomeLandWorld(*puVar5);
  if ((iVar1 == 0) ||
     (uStack_2c = n1, uStack_28 = n2, uStack_24 = n3,
     iVar1 = stub_HomeLandMgr_checkEditBlock(*puVar5, this), iVar1 == 0)) {
    iVar1 = stub_WorldManager_isGameMakerRunMode(**(uint32_t **)(iVar4 + iRam009e113c));
    if (((iVar1 != 0) &&
        (((__b_p5 != 0 && (iVar1 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p5, 0) + 0x140)))(__b_p5), iVar1 == 5))
         && (piVar2 = (int *)__dynamic_cast(__b_p5,*(uint32_t *)(iVar4 + iRam009e1144),
                                            *(uint32_t *)(iVar4 + iRam009e1148),0),
            piVar2 != (int *)0x0)))) &&
       (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x1a4)))(piVar2,2), iVar1 == 0)) {
      stub_ClientPlayer_notifyGameInfo2Self(piVar2, 1, uRam009e114c, 0, 0);
      return 0;
    }
    uStack_2c = n1;
    uStack_28 = n2;
    uStack_24 = n3;
    piVar2 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))(this,&uStack_2c);
    if (((piVar2 != (int *)0x0) && (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x50)))(), iVar1 != 0)) &&
       (iVar1 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iVar4 + iRam009e1140), n4),
       iVar1 != 0)) {
      uStack_2c = n1;
      uStack_28 = n2;
      uStack_24 = n3;
      uVar3 = stub_BlockMaterial_canPutOntoPos_2(iVar1, this, &uStack_2c);
      return uVar3;
    }
  }
  return 0;
}

// ---- fertilizeBlock @ 009e1150  (_ZN5World14fertilizeBlockEiiiix)
int World::fertilizeBlock(int n1, int n2, int n3, int n4, int64_t v5, uintptr_t v6, uintptr_t v7) {
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t extraout_r1;
  int iVar6;
  int iVar7;
  int iStack_f8;
  uint32_t uStack_f4;
  uint32_t uStack_f0;

  iStack_f8 = n1;
  uStack_f4 = n2;
  uStack_f0 = n3;
  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))(this,&iStack_f8);
  if ((piVar1 == (int *)0x0) ||
     (iStack_f8 = n1, uStack_f4 = n2, uStack_f0 = n3,
     iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 0xc0)))(piVar1,this,&iStack_f8,n4), iVar2 == 0)) {
    return 0;
  }
  iVar6 = piVar1[2];
  piVar1 = (int *)(iRam009e1220 + 0x9e11b2);
  stub_ObserverEvent_ObserverEvent(&iStack_f8);
  iVar7 = *piVar1;
  iStack_f8 = iVar7 + 8;
  stub_ObserverEvent_SetData_EventObj(&iStack_f8, extraout_r1, v6, v7);
  stub_ObserverEvent_SetData_Block(&iStack_f8, iVar6);
  uVar3 = __fb((float)(int32_t)__w32(n1));
  uVar4 = __fb((float)(int32_t)__w32(n2));
  uVar5 = __fb((float)(int32_t)__w32(n3));
  stub_ObserverEvent_SetData_Position(&iStack_f8, uVar3, uVar4, uVar5);
  stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iRam009e1224 + 0x9e11fc), iRam009e1228 + 0x9e1200, &iStack_f8);
  iStack_f8 = iVar7 + 8;
  stub_ObserverEvent_ObserverEvent(&iStack_f8);
  return iVar2;
}

// ---- tryCreatePortal @ 009e122c  (_ZN5World15tryCreatePortalEiiii)
void World::tryCreatePortal(int n1, int n2, int n3, int n4) {
  int iVar1;
  int iVar2;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_1c = n1;
  uStack_18 = n2;
  uStack_14 = n3;
  iVar2 = stub_BlockPortal_tryCreatePortal(this, &uStack_1c, 9, 2, 3);
  iVar1 = iRam009e1264;
  if (iVar2 != 0) {
    *(uint32_t *)(((uintptr_t)this) + iRam009e1264) = uStack_1c;
    *(uint32_t *)(((uintptr_t)this) + iVar1 + 4) = uStack_18;
    *(uint32_t *)(((uintptr_t)this) + iVar1 + 8) = uStack_14;
  }
  return;
}

// ---- checkNoActorCollision @ 009e1268  (_ZN5World21checkNoActorCollisionERK11CollideAABBP11ClientActor)
uint32_t World::checkNoActorCollision(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint32_t uVar6;
  int iStack_cc;
  int iStack_c8;
  uint32_t uStack_c4;
  int iStack_c0;
  int *piStack_bc;
  int aiStack_b8 [40];

  iStack_c8 = 0;
  uStack_c4 = 0;
  iStack_cc = 0;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))(this,&iStack_cc,__b_p1,0xffffffff,0);
  iStack_c0 = 0;
  stub_func_0x009de264(&iStack_c0,__b_p2);
  if (iStack_c8 - iStack_cc >> 2 != 0) {
    uVar5 = 0;
    do {
      piVar4 = *(int **)(uVar5 * 4 + iStack_cc);
      iVar1 = ((FnPtr_t)(*(void **)(*piVar4 + 0x54)))(piVar4);
      if (((iVar1 != 0) && (iVar1 = ((FnPtr_t)(*(void **)(*piVar4 + 0xb4)))(piVar4), iVar1 == 0)) &&
         (piVar4[6] < 0)) {
        if (iStack_c0 < 1) {
LAB_009e1302:
          uVar6 = 0;
          goto LAB_009e130a;
        }
        if (piVar4 != piStack_bc) {
          iVar1 = 0;
          piVar3 = aiStack_b8;
          do {
            iVar1 = iVar1 + 1;
            if (iVar1 == iStack_c0) goto LAB_009e1302;
            piVar2 = (int *)*piVar3;
            piVar3 = piVar3 + 1;
          } while (piVar4 != piVar2);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(iStack_c8 - iStack_cc >> 2));
  }
  uVar6 = 1;
LAB_009e130a:
  if (iStack_cc != 0) {
    ::operator delete((void *)0);
  }
  return uVar6;
}

// ---- checkPlayerCollisionPlayerBoundBox @ 009e132c  (_ZN5World34checkPlayerCollisionPlayerBoundBoxE11CollideAABBP12ClientPlayerR6WCoord)
uintptr_t World::checkPlayerCollisionPlayerBoundBox(uintptr_t v1, uintptr_t p2, uintptr_t p3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint *puVar5;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint32_t unaff_r8;
  uint uVar19;
  uint uVar20;
  FnPtr_t UNRECOVERED_JUMPTABLE;
  uint64_t uVar21;
  uint *puStack_94;
  uint *puStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint *puStack_80;
  int iStack_74;
  uint *puStack_6c;
  int iStack_68;
  int iStack_5c;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;

  if (*(int *)(v7 + 0x3b8) == 0x10) {
    __b_v1 = (uintptr_t) v4 / 2 + __b_v1 + -100;
    __b_p3 = (uintptr_t) v6 / 2 + __b_p3 + -100;
    iVar15 = 100;
    iVar12 = 100;
    iStack_68 = 200;
    iStack_74 = 200;
  }
  else {
    iStack_74 = v4 + 0x3c;
    iStack_68 = v6 + 0x3c;
    __b_v1 = (uintptr_t) __b_v1 + -0x1e;
    __b_p3 = (uintptr_t) __b_p3 + -0x1e;
    iVar12 = iStack_74 / 2;
    iVar15 = iStack_68 / 2;
  }
  iVar18 = __fldd((uintptr_t)v8, (1) * 4);
  __b_v1 = (uintptr_t) __b_v1 + __fldd((uintptr_t)v8, 0);
  __b_p3 = (uintptr_t) __b_p3 + __fldd((uintptr_t)v8, (2) * 4);
  iVar12 = iVar12 + __b_v1;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  iVar11 = fld_0x5a0_i32();
  iVar15 = iVar15 + __b_p3;
  puVar5 = *(uint **)(iVar11 + 0x1c);
  puVar14 = *(uint **)(iVar11 + 0x20);
  uVar6 = (intptr_t)puVar14 - (intptr_t)puVar5 >> 2;
  if (uVar6 == 0) {
    puStack_90 = (uint *)0x0;
    if (puVar14 == puVar5) goto LAB_009e1668;
LAB_009e13d6:
    puVar10 = puStack_90;
    puVar7 = puVar5;
    do {
      if (puVar10 != (uint *)0x0) {
        *puVar10 = *puVar7;
      }
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (puVar14 != puVar7);
    iVar11 = ((uint)((intptr_t)puVar14 - (intptr_t)(puVar5 + 1)) >> 2) + 1;
    if (iVar11 * 4 < 4) {
      puStack_80 = (uint *)0x0;
      if (puStack_90 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
        goto LAB_009e1668;
      }
      goto LAB_009e1656;
    }
    puStack_6c = (uint *)0x0;
    puStack_94 = (uint *)0x0;
    puStack_80 = (uint *)0x0;
    puVar14 = puStack_90;
    do {
      while (((uVar6 = *puVar14, v7 == uVar6 || (uVar6 == 0)) || (*(int *)(uVar6 + 0x460) != 0)
             )) {
LAB_009e1446:
        puVar14 = puVar14 + 1;
        if (puVar14 == puStack_90 + iVar11) goto LAB_009e1598;
      }
      if (*(int *)(uVar6 + 0x3b8) != 0x10) {
        puVar5 = *(uint **)(uVar6 + 0xa8);
        if (*(char *)((intptr_t)puVar5 + 0xb9) == '\0') goto LAB_009e1446;
        __fldd((uintptr_t)v8, 0) = 0;
        __fldd((uintptr_t)v8, (1) * 4) = 0;
        __fldd((uintptr_t)v8, (2) * 4) = 0;
        goto LAB_009e1650;
      }
      ((FnPtr_t)(*(void **)(**(int **)(uVar6 + 0xa8) + 0x18)))(*(int **)(uVar6 + 0xa8),&iStack_50);
      iVar8 = iStack_44 / 2 + iStack_50;
      iStack_50 = iVar8 + -100;
      iVar9 = iStack_3c / 2 + iStack_48;
      iStack_44 = 200;
      iStack_3c = 200;
      iStack_48 = iVar9 + -100;
      if ((((iVar8 + 100 <= __b_v1) || (iStack_40 + iStack_4c <= __b_p2 + iVar18)) ||
          ((iVar9 + 100 <= __b_p3 ||
           ((__b_v1 + iStack_74 <= iStack_50 || (__b_p2 + iVar18 + v5 <= iStack_4c)))))) ||
         (__b_p3 + iStack_68 <= iStack_48)) goto LAB_009e1446;
      uVar1 = __fb((float)(int32_t)__w32((iStack_74 + 200) / 2));
      uVar2 = __fb((float)(int32_t)__w32((iStack_68 + 200) / 2));
      if (__fldd((uintptr_t)v8, 0) < 0) {
        if (iVar12 <= iVar8) goto LAB_009e16e6;
        uVar3 = __fb((float)(int32_t)__w32(iVar12 - iVar8));
        iVar4 = (__asf(uVar1) > __asf(uVar3));
        if (iVar4 == 0) goto LAB_009e16e6;
        uVar3 = __fb((float)(int32_t)__w32(iVar12));
        uVar1 = stub_func_0x01884ef8(uVar1,uVar3);
        uVar3 = __fb((float)(int32_t)__w32(iVar8));
        uStack_88 = stub_func_0x01884ef8(uVar1,uVar3);
LAB_009e153a:
        if (-1 < __fldd((uintptr_t)v8, (2) * 4)) goto LAB_009e1544;
LAB_009e16f4:
        if (iVar15 <= iVar9) goto LAB_009e16e0;
        uVar1 = __fb((float)(int32_t)__w32(iVar15 - iVar9));
        iVar8 = (__asf(uVar2) > __asf(uVar1));
        if (iVar8 == 0) goto LAB_009e16e0;
        uVar1 = __fb((float)(int32_t)__w32(iVar15));
        uVar1 = stub_func_0x01884ef8(uVar2,uVar1);
        uVar2 = __fb((float)(int32_t)__w32(iVar9));
        uStack_8c = stub_func_0x01884ef8(uVar1,uVar2);
      }
      else {
        if (iVar12 < iVar8) {
          uVar3 = __fb((float)(int32_t)__w32(iVar8 - iVar12));
          iVar8 = (__asf(uVar1) > __asf(uVar3));
          if (iVar8 != 0) {
            uStack_88 = stub_func_0x01884ef8(uVar3,uVar1);
            goto LAB_009e153a;
          }
        }
LAB_009e16e6:
        uStack_88 = 0;
        if (__fldd((uintptr_t)v8, (2) * 4) < 0) goto LAB_009e16f4;
LAB_009e1544:
        if (iVar15 < iVar9) {
          uVar1 = __fb((float)(int32_t)__w32(iVar9 - iVar15));
          iVar8 = (__asf(uVar2) > __asf(uVar1));
          if (iVar8 == 0) goto LAB_009e16e0;
          uStack_8c = stub_func_0x01884ef8(uVar1,uVar2);
          goto LAB_009e1572;
        }
LAB_009e16e0:
        uStack_8c = 0;
      }
LAB_009e1572:
      if (puStack_94 == puStack_6c) {
        uVar6 = (intptr_t)puStack_94 - (intptr_t)puStack_80 >> 3;
        if (uVar6 == 0) {
          iStack_5c = 8;
LAB_009e177c:
          puStack_6c = (uint *)(uintptr_t)::operator new(iStack_5c);
          puVar5 = puStack_6c + 2;
        }
        else {
          uVar17 = uVar6 * 2;
          if ((uVar17 < uVar6) || (uRam009e1854 < uVar17)) {
            iStack_5c = -8;
            goto LAB_009e177c;
          }
          iStack_5c = uVar6 << 4;
          puVar5 = (uint *)&SupervisorCall;
          puStack_6c = (uint *)0x0;
          if (uVar17 != 0) goto LAB_009e177c;
        }
        puVar10 = (uint *)(((intptr_t)puStack_94 - (intptr_t)puStack_80) + (intptr_t)puStack_6c);
        if (puVar10 != (uint *)0x0) {
          *puVar10 = uStack_88;
          puVar10[1] = uStack_8c;
        }
        if (puStack_94 == puStack_80) {
          puStack_94 = puVar5;
        }
        else {
          puVar5 = puStack_6c;
          puVar10 = puStack_80;
          do {
            if (puVar5 != (uint *)0x0) {
              *puVar5 = *puVar10;
              puVar5[1] = puVar10[1];
            }
            puVar10 = puVar10 + 2;
            puVar5 = puVar5 + 2;
          } while (puStack_94 != puVar10);
          puStack_94 = (uint *)(((intptr_t)puStack_94 - (intptr_t)(puStack_80 + 2) & 0xfffffff8U) + 0x10 +
                               (intptr_t)puStack_6c);
        }
        if (puStack_80 != (uint *)0x0) {
          ::operator delete((void *)puStack_80);
        }
        puStack_80 = puStack_6c;
        puStack_6c = (uint *)(iStack_5c + (intptr_t)puStack_6c);
        goto LAB_009e1446;
      }
      if (puStack_94 != (uint *)0x0) {
        *puStack_94 = uStack_88;
        puStack_94[1] = uStack_8c;
      }
      puVar14 = puVar14 + 1;
      puStack_94 = puStack_94 + 2;
    } while (puVar14 != puStack_90 + iVar11);
LAB_009e1598:
    iVar12 = (intptr_t)puStack_94 - (intptr_t)puStack_80 >> 3;
    puVar5 = puStack_94;
    if (iVar12 != 0) {
      if (iVar12 < 1) {
        uVar13 = 0;
        uVar16 = 0;
        uVar19 = 0;
        uVar20 = 0;
      }
      else {
        puVar5 = puStack_80;
        uVar6 = 0;
        uVar17 = 0;
        do {
          uVar20 = *puVar5;
          uVar13 = uVar17 & 0x7fffffff;
          uVar16 = uVar20 & 0x7fffffff;
          iVar12 = (__asf(uVar13) < __asf(uVar16));
          if (iVar12 == 0) {
            uVar20 = uVar17;
          }
          iVar12 = (__asf(uVar13) < __asf(uVar16));
          if (iVar12 == 0) {
            uVar16 = uVar13;
          }
          uVar19 = puVar5[1];
          uVar17 = uVar6 & 0x7fffffff;
          uVar13 = uVar19 & 0x7fffffff;
          iVar12 = (__asf(uVar17) < __asf(uVar13));
          if (iVar12 == 0) {
            uVar19 = uVar6;
          }
          iVar12 = (__asf(uVar17) < __asf(uVar13));
          if (iVar12 == 0) {
            uVar13 = uVar17;
          }
          puVar5 = puVar5 + 2;
          uVar6 = uVar19;
          uVar17 = uVar20;
        } while (puStack_94 != puVar5);
      }
      iVar11 = __fldd((uintptr_t)v8, 0);
      uVar1 = __fb((float)(int32_t)__w32(iVar11 + (iVar11 >> 0x1f) ^ iVar11 >> 0x1f));
      iVar12 = (__asf(uVar16) > __asf(uVar1));
      iVar15 = 0;
      if (iVar12 == 0) {
        iVar15 = ((int32_t)__asf(uVar20));
        iVar15 = iVar11 + iVar15;
      }
      iVar12 = __fldd((uintptr_t)v8, (2) * 4);
      __fldd((uintptr_t)v8, 0) = iVar15;
      uVar1 = __fb((float)(int32_t)__w32(iVar12 + (iVar12 >> 0x1f) ^ iVar12 >> 0x1f));
      uVar21 = (__asf(uVar1) < __asf(uVar13));
      puVar5 = (uint *)((uint64_t)uVar21 >> 0x20);
      if ((int)uVar21 == 0) {
        uVar21 = ((int32_t)__asf(uVar19));
        puVar5 = (uint *)((uint64_t)uVar21 >> 0x20);
        __fldd((uintptr_t)v8, (2) * 4) = iVar12 + (int)uVar21;
      }
      else {
        __fldd((uintptr_t)v8, (2) * 4) = 0;
      }
    }
LAB_009e1650:
    if (puStack_90 != (uint *)0x0) goto LAB_009e1656;
  }
  else {
    if (uRam009e1850 < uVar6) {
      stub_func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
      __builtin_trap();
    }
    puStack_90 = (uint *)(uintptr_t)::operator new(0x40u);
    puVar5 = *(uint **)(iVar11 + 0x1c);
    puVar14 = *(uint **)(iVar11 + 0x20);
    if (puVar14 != puVar5) goto LAB_009e13d6;
    puStack_80 = (uint *)0x0;
LAB_009e1656:
    ::operator delete((void *)puStack_90);
    puVar5 = extraout_r1;
  }
  if (puStack_80 != (uint *)0x0) {
    ::operator delete((void *)puStack_80);
    puVar5 = extraout_r1_00;
  }
LAB_009e1668:
                    /* WARNING: Could not recover jumptable at 0x009e167c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(1,puVar5,unaff_r8);
  return 0;
}

// ---- checkNoActorCollisionByMass @ 009e1858  (_ZN5World27checkNoActorCollisionByMassEfRK11CollideAABBP11ClientActor)
uintptr_t World::checkNoActorCollisionByMass(float f1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_f1 = __fb(f1);
  uint32_t auStack_d0 [43];

  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))();
  auStack_d0[0] = 0;
  stub_func_0x009de264(auStack_d0,__b_p3);
  return 1;
}

// ---- checkNoGroundCollision @ 009e1950  (_ZN5World22checkNoGroundCollisionERK11CollideAABB)
uint32_t World::checkNoGroundCollision(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint32_t *puVar15;
  int iVar16;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar13 = __fldd((uintptr_t)__b_p1, 0);
  iVar11 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar9 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar2 = __idiv(iVar13, 100);
  iVar2 = iVar2 + (iVar13 + iVar2 * -100 >> 0x1f);
  iVar3 = __idiv(iVar11, 100);
  iVar4 = __idiv(iVar9, 100);
  iVar7 = __fldd((uintptr_t)__b_p1, (4) * 4);
  iVar14 = iVar13 + __fldd((uintptr_t)__b_p1, (3) * 4) + -1;
  iVar8 = __fldd((uintptr_t)__b_p1, (5) * 4);
  iVar13 = __idiv(iVar14, 100);
  iVar12 = iVar11 + iVar7 + -1;
  iVar7 = __idiv(iVar12, 100);
  iVar10 = iVar9 + iVar8 + -1;
  iVar8 = __idiv(iVar10, 100);
  do {
    if (iVar13 + (iVar14 + iVar13 * -100 >> 0x1f) < iVar2) {
      return 1;
    }
    for (iVar16 = iVar4 + (iVar9 + iVar4 * -100 >> 0x1f);
        iVar16 <= iVar8 + (iVar10 + iVar8 * -100 >> 0x1f); iVar16 = iVar16 + 1) {
      iStack_30 = 0x40;
      iStack_34 = iVar2;
      iStack_2c = iVar16;
      iVar5 = blockExists((uintptr_t)(&iStack_34));
      iVar1 = iVar3 + (iVar11 + iVar3 * -100 >> 0x1f);
      if (iVar5 != 0) {
        for (; iVar1 <= iVar7 + (iVar12 + iVar7 * -100 >> 0x1f); iVar1 = iVar1 + 1) {
          iStack_34 = iVar2;
          iStack_30 = iVar1;
          iStack_2c = iVar16;
          iVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
          if (0 < iVar5) {
            puVar15 = *(uint32_t **)(iRam009e1adc + 0x9e1a8c);
            iVar6 = stub_DefManager_getBlockDef(*puVar15, iVar5, 1);
            if ((iVar6 != 0) &&
               (iVar5 = stub_DefManager_getBlockDef(*puVar15, iVar5, 1), *(int *)(iVar5 + 0x10) == 1)) {
              return 0;
            }
          }
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
  return 0;
}

// ---- checkNoCollisionBoundBox @ 009e1ae0  (_ZN5World24checkNoCollisionBoundBoxERK11CollideAABBP11ClientActor)
void World::checkNoCollisionBoundBox(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  iVar1 = checkNoGroundCollision(0);
  if (iVar1 != 0) {
    checkNoActorCollision(__b_p1, __b_p2);
  }
  return;
}

// ---- canPlaceBlockOnSide @ 009e1afc  (_ZN5World19canPlaceBlockOnSideERK6WCoordii)
void World::canPlaceBlockOnSide(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  uVar1 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e1b20 + 0x9e1b0c), n3, n2, n3, n3);
  stub_BlockMaterial_canPutOntoFace_2(uVar1, this, __b_p1, n2);
  return;
}

// ---- canPlaceActorOnSide @ 009e1b24  (_ZN5World19canPlaceActorOnSideEiRK6WCoordbiP11ClientActorRKN4Ogre7Vector3Eb)
uint32_t World::canPlaceActorOnSide(int n1, uintptr_t p2, bool b3, int n4, uintptr_t p5, uintptr_t p6, bool b7) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t uVar1;
  int *piVar2;
  int *piVar3;
  uint32_t *puVar4;
  int iVar5;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,__b_p2);
  iStack_6c = 0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  iStack_5c = 0;
  iStack_70 = 0;
  iStack_54 = __fldd((uintptr_t)__b_p2, (1) * 4) * 100;
  iStack_50 = __fldd((uintptr_t)__b_p2, (2) * 4) * 100;
  iStack_4c = 100;
  iStack_58 = __fldd((uintptr_t)__b_p2, 0) * 100;
  iStack_48 = 100;
  iStack_44 = 100;
  piVar3 = (int *)fld_0x34_u32();
  if ((uintptr_t)piVar3 != ((uintptr_t)this + ((0xb) * 4))) {
    do {
      iVar5 = piVar3[4];
      if (iVar5 != 0) {
        ((FnPtr_t)(*(void **)(**(int **)(iVar5 + 0xa8) + 0x18)))(*(int **)(iVar5 + 0xa8),&iStack_70);
      }
      if ((((iStack_58 < iStack_70 + iStack_64) && (iStack_54 < iStack_60 + iStack_6c)) &&
          (iStack_50 < iStack_5c + iStack_68)) &&
         (((iStack_70 < iStack_58 + iStack_4c && (iStack_6c < iStack_54 + iStack_48)) &&
          ((iStack_68 < iStack_44 + iStack_50 &&
           ((iVar5 != 0 && (iVar5 = stub_ActorMechaUnit_intersectBox(iVar5, &iStack_58), iVar5 != 0))))))
         )) {
        return 0;
      }
      piVar3 = (int *)stub_func_0x0185eb44(piVar3);
    } while ((uintptr_t)piVar3 != ((uintptr_t)this + ((0xb) * 4)));
  }
  puVar4 = *(uint32_t **)(iRam009e1cd4 + 0x9e1c26);
  piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar4, uVar1);
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar4, n1);
  if ((piVar3 != (int *)0x0) && (uStack_40 = (intptr_t)(piVar2 == (int *)0x0), uStack_40 == 0)) {
    uStack_3c = uStack_40;
    uStack_38 = uStack_40;
    uStack_34 = uStack_40;
    uStack_30 = uStack_40;
    uStack_2c = uStack_40;
    if (((piVar2[3] == 0) ||
        ((((-1 < *(int *)(piVar2[3] + 0x10) << 0x1f ||
           (iVar5 = ((FnPtr_t)(*(void **)(*piVar2 + 0x40)))(piVar2,&uStack_40,this,__b_p2), b3 != 0))
          || (iVar5 == 0)) ||
         (iVar5 = checkNoActorCollision((uintptr_t)(&uStack_40), __b_p5), iVar5 != 0)))) &&
       (((iVar5 = ((FnPtr_t)(*(void **)(*piVar3 + 0x50)))(piVar3), iVar5 != 0 ||
         (iVar5 = ((FnPtr_t)(*(void **)(*piVar3 + 0x54)))
                            (piVar3,this,n1,__b_p6,__b_p2,b7,n4), iVar5 != 0))
        && (0 < n1)))) {
      uVar1 = stub_BlockMaterial_canPutOntoFace_2(piVar2, this, __b_p2, n4);
      return uVar1;
    }
  }
  return 0;
}

// ---- getWaterSurfaceBlock @ 009e1cd8  (_ZN5World20getWaterSurfaceBlockEii)
int World::getWaterSurfaceBlock(int n1, int n2) {
  int *piVar1;
  uint16_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar3 = iVar3 + (n1 + iVar3 * -0x10 >> 0x1f);
  iVar6 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar6 = iVar6 + (n2 + iVar6 * -0x10 >> 0x1f);
  if ((((iVar3 < *(int *)(((uintptr_t)this) + iRam009e1da4)) || (fld_0x568_i32() < iVar3)) ||
      (iVar6 < *(int *)(((uintptr_t)this) + iRam009e1da8))) || (fld_0x570_i32() < iVar6)) {
    piVar1 = (int *)getWatchers(iVar3, iVar6);
  }
  else {
    piVar1 = *(int **)(((iVar6 - *(int *)(((uintptr_t)this) + iRam009e1da8)) * 0x11 +
                        (iVar3 - *(int *)(((uintptr_t)this) + iRam009e1da4)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = *piVar1, iVar3 != 0)) {
    iVar6 = stub_Chunk_getTopFilledSegment(iVar3);
    iVar4 = *(int *)(iVar3 + 0x110);
    iVar6 = iVar6 + 0xf;
    iVar5 = *(int *)(iVar3 + 0x118);
    if (0 < iVar6) {
      do {
        puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar3, n1 - iVar4, iVar6, n2 - iVar5);
        if ((*puVar2 & 0xfff) - 3 < 2) {
          return iVar6;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return -1;
}

// ---- getTopSolidOrLiquidBlock @ 009e1dac  (_ZN5World24getTopSolidOrLiquidBlockEii)
int World::getTopSolidOrLiquidBlock(int n1, int n2) {
  int *piVar1;
  uint16_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t *puVar7;
  uint uVar8;
  int iVar9;

  iVar4 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar4 = iVar4 + (n1 + iVar4 * -0x10 >> 0x1f);
  iVar9 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar9 = iVar9 + (n2 + iVar9 * -0x10 >> 0x1f);
  if ((((iVar4 < *(int *)(((uintptr_t)this) + iRam009e1ef8)) || (fld_0x568_i32() < iVar4)) ||
      (iVar9 < *(int *)(((uintptr_t)this) + iRam009e1f00))) || (fld_0x570_i32() < iVar9)) {
    piVar1 = (int *)getWatchers(iVar4, iVar9);
  }
  else {
    piVar1 = *(int **)(((iVar9 - *(int *)(((uintptr_t)this) + iRam009e1f00)) * 0x11 +
                        (iVar4 - *(int *)(((uintptr_t)this) + iRam009e1ef8)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = *piVar1, iVar4 != 0)) {
    iVar9 = stub_Chunk_getTopFilledSegment(iVar4);
    iVar5 = *(int *)(iVar4 + 0x110);
    iVar9 = iVar9 + 0xf;
    iVar6 = *(int *)(iVar4 + 0x118);
    if (0 < iVar9) {
      do {
        puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar4, n1 - iVar5, iVar9, n2 - iVar6);
        uVar8 = *puVar2 & 0xfff;
        if ((*puVar2 & 0xfff) != 0) {
          puVar7 = *(uint32_t **)(iRam009e1efc + 0x9e1e58);
          iVar3 = stub_BlockMaterialMgr_getMaterial(*puVar7, uVar8);
          if (iVar3 != 0) {
            iVar3 = stub_BlockMaterialMgr_getMaterial(*puVar7, uVar8);
            if (((*(int *)(iVar3 + 0xc) != 0) &&
                ((*(uint *)(*(int *)(iVar3 + 0xc) + 0x10) & 1) != 0)) &&
               ((5 < uVar8 - 0xda &&
                ((((uVar8 != 0xfc && (uVar8 != 0xff)) && (uVar8 != 0x102)) &&
                 ((1 < (uVar8 - 0x18a & 0xffff) && (uVar8 != 0x180)))))))) {
              return iVar9 + 1;
            }
          }
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  return -1;
}

// ---- getMiddleSolidOrLiquidBlock @ 009e1f04  (_ZN5World27getMiddleSolidOrLiquidBlockEii)
int World::getMiddleSolidOrLiquidBlock(int n1, int n2) {
  int *piVar1;
  uint16_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar4 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar4 = iVar4 + (n1 + iVar4 * -0x10 >> 0x1f);
  iVar8 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar8 = iVar8 + (n2 + iVar8 * -0x10 >> 0x1f);
  if ((((iVar4 < *(int *)(((uintptr_t)this) + iRam009e2048)) || (fld_0x568_i32() < iVar4)) ||
      (iVar8 < *(int *)(((uintptr_t)this) + iRam009e2050))) || (fld_0x570_i32() < iVar8)) {
    piVar1 = (int *)getWatchers(iVar4, iVar8);
  }
  else {
    piVar1 = *(int **)(((iVar8 - *(int *)(((uintptr_t)this) + iRam009e2050)) * 0x11 +
                        (iVar4 - *(int *)(((uintptr_t)this) + iRam009e2048)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = *piVar1, iVar4 != 0)) {
    iVar8 = stub_Chunk_getTopFilledSegment(iVar4);
    iVar5 = *(int *)(iVar4 + 0x110);
    iVar6 = *(int *)(iVar4 + 0x118);
    if (-0xf < iVar8) {
      iVar10 = 0;
      iVar9 = 0;
      do {
        puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar4, n1 - iVar5, iVar9, n2 - iVar6);
        uVar7 = *puVar2 & 0xfff;
        if ((*puVar2 & 0xfff) == 0) {
LAB_009e1fa2:
          iVar10 = iVar10 + 1;
        }
        else {
          iVar3 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e204c + 0x9e1fc4), uVar7);
          if (((*(int *)(iVar3 + 0xc) == 0) || ((*(uint *)(*(int *)(iVar3 + 0xc) + 0x10) & 1) == 0))
             || ((uVar7 - 0xda < 6 ||
                 ((((uVar7 == 0xfc || (uVar7 == 0xff)) || (uVar7 == 0x102)) ||
                  (((uVar7 - 0x18a & 0xffff) < 2 || (uVar7 == 0x180)))))))) goto LAB_009e1fa2;
          if (4 < iVar10) {
            return iVar9 + -2;
          }
          iVar10 = 0;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar8 + 0xf);
    }
  }
  return -1;
}

// ---- getBlockIcing @ 009e2054  (_ZN5World13getBlockIcingERK6WCoordb)
uint32_t World::getBlockIcing(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar1 = getBiomeGen(__fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (2) * 4));
  iVar1 = (__asf(*(uint32_t *)(*(int *)(iVar1 + 4) + 0x4c)) > __asf(uRam009e210c));
  if ((((iVar1 == 0) && ((uint)__fldd((uintptr_t)__b_p1, (1) * 4) < 0x100)) &&
      (iVar1 = getBlockSunIllum(__b_p1), iVar1 < 10)) &&
     ((iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,__b_p1), iVar1 - 3U < 2 &&
      (iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,__b_p1), iVar1 == 0)))) {
    if (b2 == 0) {
      return 1;
    }
    iVar4 = 0;
    iVar1 = *(int *)(iRam009e2110 + 0x9e20c4);
    do {
      piVar3 = (int *)(iVar1 + iVar4);
      iStack_28 = __fldd((uintptr_t)__b_p1, (1) * 4) + piVar3[1];
      iStack_24 = __fldd((uintptr_t)__b_p1, (2) * 4) + piVar3[2];
      iStack_2c = *piVar3 + __fldd((uintptr_t)__b_p1, 0);
      iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_2c);
      if (1 < iVar2 - 3U) {
        return 1;
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar4 != 0x30);
  }
  return 0;
}

// ---- pickGround @ 009e2118  (_ZN5World10pickGroundERKN4Ogre8WorldRayEP15IntersectResult11PICK_METHOD)
uint32_t World::pickGround(uintptr_t p1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int *piVar4;
  uint64_t uVar5;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  piVar4 = *(int **)(iRam009e21d0 + 0x9e2128);
  uVar5 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (1) * 4) - piVar4[1]));
  __db(__asd((uint64_t)CONCAT44((int)uVar5, (int)((uint64_t)uVar5 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e21c8, uRam009e21cc)));
  uVar1 = __fb((float)__asd(0));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam009e21d4));
  uVar5 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (2) * 4) - piVar4[2]));
  __db(__asd((uint64_t)CONCAT44((int)uVar5, (int)((uint64_t)uVar5 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e21c8, uRam009e21cc)));
  uVar2 = __fb((float)__asd(0));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam009e21d4));
  uVar5 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, 0) - *piVar4));
  __db(__asd((uint64_t)CONCAT44((int)uVar5, (int)((uint64_t)uVar5 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e21c8, uRam009e21cc)));
  uVar3 = __fb((float)__asd(0));
  uStack_2c = __fb(__asf(uVar3) * __asf(uRam009e21d4));
  uStack_28 = uVar1;
  uStack_24 = uVar2;
  uVar1 = __fb(__asf(__fldd((uintptr_t)__b_p1, (6) * 4)) * __asf(uRam009e21d4));
  intersect((uintptr_t)(&uStack_2c), __b_p1 + 3, uVar1, __b_p2, __b_v3);
  return 0;
}

// ---- pickMapBlocks @ 009e21d8  (_ZN5World13pickMapBlocksERK6WCoordRKN4Ogre7Vector3EiRSt6vectorIS0_SaIS0_EE)
uint32_t World::pickMapBlocks(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint32_t uVar12;
  int *piVar13;
  uint32_t uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint32_t uVar18;
  int *piVar19;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;

  iStack_38 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar16 = __fldd((uintptr_t)__b_p1, 0);
  uVar1 = __fb((float)(int32_t)__w32(iStack_38));
  __fb(__asf(uVar1) / __asf(uRam009e24c4));
  uStack_4c = ((int32_t)__asf(0));
  iStack_3c = __fldd((uintptr_t)__b_p1, (2) * 4);
  if (uStack_4c < 0x100) {
    if (0 < n3) {
      uVar1 = __fb((float)(int32_t)__w32(iVar16));
      __fb(__asf(uVar1) / __asf(uRam009e24c4));
      iStack_48 = ((int32_t)__asf(0));
      uVar1 = __fb((float)(int32_t)__w32(iStack_3c));
      __fb(__asf(uVar1) / __asf(uRam009e24c4));
      iStack_44 = ((int32_t)__asf(0));
      iStack_40 = 0;
      do {
        uVar1 = __fb((float)(int32_t)__w32(iStack_40));
        uVar18 = __fldd((uintptr_t)__b_p2, 0);
        uVar12 = __fldd((uintptr_t)__b_p2, (1) * 4);
        uVar14 = __fldd((uintptr_t)__b_p2, (2) * 4);
        uVar2 = __fb(__asf(uVar18) * __asf(uRam009e24c4));
        __fb(__asf(uVar2) * __asf(uVar1));
        iVar3 = ((int32_t)__asf(0));
        iVar3 = iVar3 + iVar16;
        uVar2 = __fb(__asf(uVar12) * __asf(uRam009e24c4));
        __fb(__asf(uVar1) * __asf(uVar2));
        iVar16 = ((int32_t)__asf(0));
        iVar16 = iVar16 + iStack_38;
        uVar2 = __fb(__asf(uVar14) * __asf(uRam009e24c4));
        __fb(__asf(uVar1) * __asf(uVar2));
        iVar4 = ((int32_t)__asf(0));
        iStack_3c = iStack_3c + iVar4;
        iVar4 = __idiv(iVar3, 100);
        uVar5 = __idiv(iVar16, 100);
        iVar6 = __idiv(iStack_3c, 100);
        if ((iVar4 == iStack_48 && uVar5 == uStack_4c) && (iVar6 == iStack_44)) {
          __fb(__asf(uVar18) * __asf(uRam009e24c8));
          iVar7 = ((int32_t)__asf(0));
          __fb(__asf(uVar12) * __asf(uRam009e24c8));
          iVar8 = ((int32_t)__asf(0));
          __fb(__asf(uVar14) * __asf(uRam009e24c8));
          iVar9 = ((int32_t)__asf(0));
          do {
            iStack_3c = iStack_3c + iVar9;
            iVar3 = iVar3 + iVar7;
            iVar16 = iVar16 + iVar8;
            uVar1 = __fb((float)(int32_t)__w32(iVar3));
            __fb(__asf(uVar1) / __asf(uRam009e24c4));
            iVar4 = ((int32_t)__asf(0));
            uVar1 = __fb((float)(int32_t)__w32(iVar16));
            __fb(__asf(uVar1) / __asf(uRam009e24c4));
            uVar5 = ((int32_t)__asf(0));
            uVar1 = __fb((float)(int32_t)__w32(iStack_3c));
            __fb(__asf(uVar1) / __asf(uRam009e24c4));
            iVar6 = ((int32_t)__asf(0));
            if (iVar4 != iStack_48 || uVar5 != uStack_4c) break;
          } while (iVar6 == iStack_44);
        }
        if (0xff < uVar5) goto LAB_009e23dc;
        piVar15 = (int *)__fldd((uintptr_t)__b_p4, (1) * 4);
        if (piVar15 == (int *)__fldd((uintptr_t)__b_p4, (2) * 4)) {
          piVar13 = (int *)__fldd((uintptr_t)__b_p4, 0);
          iVar3 = (intptr_t)piVar15 - (intptr_t)piVar13;
          iVar16 = iVar3 >> 2;
          if (iVar16 * -0x55555555 == 0) {
            iVar16 = 0xc;
LAB_009e2418:
            piVar11 = (int *)(uintptr_t)::operator new(iVar16);
            piVar13 = (int *)__fldd((uintptr_t)__b_p4, 0);
            piVar15 = (int *)__fldd((uintptr_t)__b_p4, (1) * 4);
            piVar17 = piVar11 + 3;
            iVar3 = (intptr_t)piVar15 - (intptr_t)piVar13;
          }
          else {
            uVar10 = iVar16 * 0x55555556;
            if ((uVar10 < (uint)(iVar16 * -0x55555555)) || (uRam009e24d0 < uVar10)) {
              iVar16 = -4;
              goto LAB_009e2418;
            }
            iVar16 = iVar16 * 8;
            piVar17 = (int *)&PrefetchAbort;
            piVar11 = (int *)0x0;
            if (uVar10 != 0) goto LAB_009e2418;
          }
          piVar19 = (int *)((intptr_t)piVar11 + iVar3);
          if (piVar19 != (int *)0x0) {
            *piVar19 = iVar4;
            piVar19[2] = iVar6;
            piVar19[1] = uVar5;
            piVar15 = (int *)__fldd((uintptr_t)__b_p4, (1) * 4);
            piVar13 = (int *)__fldd((uintptr_t)__b_p4, 0);
          }
          if (piVar13 != piVar15) {
            piVar17 = piVar13;
            piVar19 = piVar11;
            do {
              if (piVar19 != (int *)0x0) {
                *piVar19 = *piVar17;
                piVar19[1] = piVar17[1];
                piVar19[2] = piVar17[2];
              }
              piVar17 = piVar17 + 3;
              piVar19 = piVar19 + 3;
            } while (piVar17 != piVar15);
            uVar10 = (intptr_t)piVar15 - (intptr_t)(piVar13 + 3);
            piVar15 = (int *)__fldd((uintptr_t)__b_p4, 0);
            piVar17 = piVar11 + (((uVar10 >> 2) * iRam009e24cc & 0x3fffffff) + 1) * 3 + 3;
          }
          if (piVar15 != (int *)0x0) {
            ::operator delete((void *)0);
          }
          __fldd((uintptr_t)__b_p4, 0) =(uint32_t)(uintptr_t)(piVar11);
          __fldd((uintptr_t)__b_p4, (1) * 4) =(uint32_t)(uintptr_t)(piVar17);
          __fldd((uintptr_t)__b_p4, (2) * 4) = (intptr_t)piVar11 + iVar16;
        }
        else {
          iVar16 = 0;
          if (piVar15 != (int *)0x0) {
            *piVar15 = iVar4;
            piVar15[1] = uVar5;
            piVar15[2] = iVar6;
            iVar16 = __fldd((uintptr_t)__b_p4, (1) * 4);
          }
          __fldd((uintptr_t)__b_p4, (1) * 4) = iVar16 + 0xc;
        }
        if (iStack_40 + 1 == n3) break;
        iStack_40 = iStack_40 + 1;
        iStack_38 = __fldd((uintptr_t)__b_p1, (1) * 4);
        iVar16 = __fldd((uintptr_t)__b_p1, 0);
        iStack_3c = __fldd((uintptr_t)__b_p1, (2) * 4);
        uStack_4c = uVar5;
        iStack_48 = iVar4;
        iStack_44 = iVar6;
      } while( true );
    }
    uVar1 = 1;
  }
  else {
LAB_009e23dc:
    uVar1 = 0;
  }
  return uVar1;
}

// ---- clip @ 009e24d4  (_ZN5World4clipERK6WCoordS2_)
uint32_t World::clip(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uStack_a8;
  uint32_t uStack_a4;
  uint32_t uStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint8_t uStack_90;
  uint8_t uStack_8f;
  uint32_t uStack_8c;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint32_t uStack_7c;
  uint32_t uStack_78;
  int iStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  int iStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uVar1 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)__b_p1, 0)));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam009e2698));
  uVar2 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (1) * 4)));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam009e2698));
  uVar3 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (2) * 4)));
  uVar3 = __fb(__asf(uVar3) * __asf(uRam009e2698));
  uStack_a8 = uVar1;
  uStack_a4 = uVar2;
  uStack_a0 = uVar3;
  uVar4 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)__b_p2, 0)));
  uVar4 = __fb(__asf(uVar4) * __asf(uRam009e2698));
  uVar1 = stub_func_0x01884ef8(uVar4,uVar1);
  uVar4 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)__b_p2, (1) * 4)));
  uVar4 = __fb(__asf(uVar4) * __asf(uRam009e2698));
  uVar2 = stub_func_0x01884ef8(uVar4,uVar2);
  uVar4 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)__b_p2, (2) * 4)));
  uVar4 = __fb(__asf(uVar4) * __asf(uRam009e2698));
  uVar3 = stub_func_0x01884ef8(uVar4,uVar3);
  uStack_9c = uVar1;
  uStack_98 = uVar2;
  uStack_94 = uVar3;
  uVar1 = __fb(__asf(uVar1) * __asf(uVar1));
  uVar2 = __fb(__asf(uVar2) * __asf(uVar2));
  uVar1 = __fb(__asf(uVar1) + __asf(uVar2));
  uVar2 = __fb(__asf(uVar3) * __asf(uVar3));
  __fb(__asf(uVar1) + __asf(uVar2));
  uVar3 = stub_func_0x00642544();
  uVar2 = uStack_94;
  uVar1 = uStack_98;
  uVar4 = __fb(__asf(uStack_9c) * __asf(uStack_9c));
  uVar1 = __fb(__asf(uVar1) * __asf(uVar1));
  uVar1 = __fb(__asf(uVar4) + __asf(uVar1));
  uVar2 = __fb(__asf(uVar2) * __asf(uVar2));
  __fb(__asf(uVar1) + __asf(uVar2));
  uVar1 = stub_func_0x00642544();
  iVar5 = (__asf(uVar1) > __asf(uRam009e269c));
  if (iVar5 == 0) {
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
  }
  else {
    uVar1 = __fb(__asf(0x3f800000) / __asf(uVar1));
    uStack_9c = __fb(__asf(uVar1) * __asf(uStack_9c));
    uStack_98 = __fb(__asf(uVar1) * __asf(uStack_98));
    uStack_94 = __fb(__asf(uVar1) * __asf(uStack_94));
  }
  uStack_90 = 1;
  uStack_8f = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar1 = intersect((uintptr_t)(&uStack_a8),(uintptr_t)(&uStack_9c), uVar3,(uintptr_t)(&uStack_90), 0);
  uStack_7c = 0;
  uStack_78 = 0;
  if (iStack_40 != 0) {
    ::operator delete((void *)0);
  }
  if (iStack_74 != 0) {
    ::operator delete((void *)0);
  }
  return uVar1;
}

// ---- getHeight @ 009e26a0  (_ZN5World9getHeightER6WCoord)
void World::getHeight(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iStack_a4;
  uint32_t uStack_a0;
  int iStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint32_t uStack_90;
  uint32_t uStack_8c;
  uint8_t uStack_88;
  uint8_t uStack_87;
  uint32_t uStack_84;
  int iStack_80;
  uint32_t uStack_7c;
  uint32_t uStack_74;
  uint32_t uStack_70;
  int iStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iStack_9c = __fldd((uintptr_t)__b_p1, (2) * 4) * 10;
  uStack_a0 = uRam009e2760;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_8c = uRam009e2764;
  uStack_88 = 1;
  iStack_a4 = __fldd((uintptr_t)__b_p1, 0) * 10;
  uStack_94 = uRam009e2768;
  uStack_87 = 0;
  uStack_84 = 0;
  iStack_80 = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  iStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = pickGround((uintptr_t)(this),(uintptr_t)(&iStack_a4),(uintptr_t)(&uStack_88));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (iStack_80 + 1) * 100;
  }
  __fldd((uintptr_t)__b_p1, (1) * 4) = iVar2;
  uStack_74 = 0;
  uStack_70 = 0;
  if (iStack_38 != 0) {
    ::operator delete((void *)0);
  }
  if (iStack_6c != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- isBoxCollide @ 009e276c  (_ZN5World12isBoxCollideERK11CollideAABB)
uint32_t World::isBoxCollide(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint16_t *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_80;
  int iStack_70;
  int iStack_6c;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar12 = __fldd((uintptr_t)__b_p1, 0);
  iVar7 = __fldd((uintptr_t)__b_p1, (3) * 4);
  iVar9 = __fldd((uintptr_t)__b_p1, (5) * 4);
  iVar14 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar8 = __fldd((uintptr_t)__b_p1, (4) * 4);
  iVar11 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iStack_4c = iVar12;
  iStack_48 = iVar11;
  iStack_44 = iVar14;
  iStack_40 = iVar12 + iVar7;
  iStack_3c = iVar8 + iVar11;
  iStack_38 = iVar9 + iVar14;
  iVar2 = __idiv(iVar12, 100);
  iVar2 = iVar2 + (iVar12 + iVar2 * -100 >> 0x1f);
  iVar3 = __idiv(iVar11, 100);
  iVar3 = iVar3 + (iVar11 + iVar3 * -100 >> 0x1f);
  iVar4 = __idiv(iVar14, 100);
  iVar12 = iVar12 + iVar7 + -1;
  iVar4 = iVar4 + (iVar14 + iVar4 * -100 >> 0x1f);
  iVar11 = iVar8 + iVar11 + -1;
  iVar14 = iVar9 + iVar14 + -1;
  iVar7 = __idiv(iVar12, 100);
  iVar7 = iVar7 + (iVar12 + iVar7 * -100 >> 0x1f);
  iVar8 = __idiv(iVar11, 100);
  iVar8 = iVar8 + (iVar11 + iVar8 * -100 >> 0x1f);
  iVar9 = __idiv(iVar14, 100);
  iVar9 = iVar9 + (iVar14 + iVar9 * -100 >> 0x1f);
  if ((-1 < *(int *)(iRam009e2a50 + 0x9e2874) << 0x1f) &&
     (iVar11 = (1), iVar11 != 0)) {
    stub_CollisionDetect_CollisionDetect(iRam009e2a68 + 0x9e2a26);
    ((void)0);
    stub_func_0x01841314(iRam009e2a74 + 0x9e2a40,*(uint32_t *)(iRam009e2a70 + 0x9e2a3a),
                    iRam009e2a78 + 0x9e2a3e);
  }
  stub_CollisionDetect_reset_2(iRam009e2a54 + 0x9e288a, &iStack_4c, &iStack_40);
  if (iVar4 <= iVar9) {
    iStack_80 = iVar4 * 100;
    do {
      iStack_70 = iVar4 + 1;
      if (iVar3 <= iVar8) {
        iStack_94 = iVar3 * 100;
        iVar11 = iVar3;
        do {
          iVar12 = iRam009e2a58;
          iStack_98 = iVar11 + 1;
          if (iVar2 <= iVar7) {
            iVar10 = iRam009e2a5c + 0x9e290e;
            iVar14 = iVar2 + 1;
            iVar13 = iVar2 * 100;
            do {
              while( true ) {
                iStack_34 = iVar14 + -1;
                iStack_30 = iVar11;
                iStack_2c = iVar4;
                puVar6 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))(this,&iStack_34);
                if (((puVar6 != (uint16_t *)0x0) &&
                    (piVar5 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e2a60 + 0x9e2918), *puVar6 & 0xfff), piVar5 != (int *)0x0)) &&
                   (piVar5[3] != 0)) break;
                iVar13 = iVar13 + 100;
                bVar1 = iVar7 < iVar14;
                iVar14 = iVar14 + 1;
                if (bVar1) goto LAB_009e2976;
              }
              if ((((((*(uint *)(piVar5[3] + 0x10) & 1) != 0) &&
                    (iVar13 < *(int *)(iVar12 + 0x9e2918))) &&
                   ((iStack_94 < *(int *)(iVar12 + 0x9e291c) &&
                    ((iStack_80 < *(int *)(iVar12 + 0x9e2920) &&
                     (*(int *)(iVar12 + 0x9e290c) < iVar13 + 100)))))) &&
                  (*(int *)(iVar12 + 0x9e2910) < iStack_94 + 100)) &&
                 (*(int *)(iVar12 + 0x9e2914) < iStack_80 + 100)) {
                iStack_34 = iVar14 + -1;
                iStack_30 = iVar11;
                iStack_2c = iVar4;
                ((FnPtr_t)(*(void **)(*piVar5 + 0x38)))(piVar5,iVar10,this,&iStack_34);
              }
              iVar13 = iVar13 + 100;
              bVar1 = iVar14 <= iVar7;
              iVar14 = iVar14 + 1;
            } while (bVar1);
          }
LAB_009e2976:
          iStack_90 = iStack_94 + 100;
          iStack_94 = iStack_90;
          iVar11 = iStack_98;
        } while (iStack_98 <= iVar8);
      }
      iStack_6c = iStack_80 + 100;
      iStack_80 = iStack_6c;
      iVar4 = iStack_70;
    } while (iStack_70 <= iVar9);
  }
  stub_CollisionDetect_intersectBox(iRam009e2a64 + 0x9e29a2, __b_p1);
  return 0;
}

// ---- isBoxInMaterial @ 009e2a80  (_ZN5World15isBoxInMaterialERK11CollideAABBP13BlockMaterial)
int World::isBoxInMaterial(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint16_t *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_54;
  int iStack_48;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar7 = __fldd((uintptr_t)__b_p1, 0);
  iVar2 = __idiv(iVar7, 100);
  iVar2 = iVar2 + (iVar7 + iVar2 * -100 >> 0x1f);
  iVar6 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iStack_48 = __idiv(iVar6, 100);
  iStack_48 = iStack_48 + (iStack_48 * -100 + iVar6 >> 0x1f);
  iVar10 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar3 = __idiv(iVar10, 100);
  iVar3 = iVar3 + (iVar10 + iVar3 * -100 >> 0x1f);
  iVar8 = iVar7 + __fldd((uintptr_t)__b_p1, (3) * 4) + 100;
  iVar7 = __idiv(iVar8, 100);
  iVar7 = iVar7 + (iVar8 + iVar7 * -100 >> 0x1f);
  iVar8 = __fldd((uintptr_t)__b_p1, (4) * 4) + iVar6 + 100;
  iVar6 = __idiv(iVar8, 100);
  iVar6 = iVar6 + (iVar8 + iVar6 * -100 >> 0x1f);
  iVar10 = iVar10 + __fldd((uintptr_t)__b_p1, (5) * 4) + 100;
  iVar8 = __idiv(iVar10, 100);
  iVar8 = iVar8 + (iVar10 + iVar8 * -100 >> 0x1f);
  if (iStack_48 < iVar6) {
    iStack_48 = iStack_48 + 1;
    iStack_54 = iStack_48 * 100;
    do {
      iVar10 = iVar2;
      if (iVar2 < iVar7) {
        do {
          iVar9 = iVar3;
          if (iVar3 < iVar8) {
            do {
              iStack_34 = iVar10;
              iStack_30 = iStack_48 + -1;
              iStack_2c = iVar9;
              puVar4 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))(this,&iStack_34);
              if (((puVar4 != (uint16_t *)0x0) && (__b_p2 != 0)) &&
                 (iVar5 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p2, 0) + 0x6c)))(__b_p2,*puVar4 & 0xfff), iVar5 != 0)) {
                if ((uint)((int)(uint)*puVar4 >> 0xc) < 8) {
                  if (__fldd((uintptr_t)__b_p1, (1) * 4) <= iStack_54 - (((int)(uint)*puVar4 >> 0xc) * 100 >> 3)) {
                    return iVar5;
                  }
                }
                else if (__fldd((uintptr_t)__b_p1, (1) * 4) <= iStack_54) {
                  return iVar5;
                }
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 != iVar8);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != iVar7);
      }
      iStack_54 = iStack_54 + 100;
      bVar1 = iStack_48 < iVar6;
      iStack_48 = iStack_48 + 1;
    } while (bVar1);
  }
  return 0;
}

// ---- moveBox @ 009e2c38  (_ZN5World7moveBoxERK11CollideAABBRK6WCoordRN4Ogre7Vector3E)
uint32_t World::moveBox(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_84 = __fldd((uintptr_t)__b_p1, 0);
  iStack_8c = __fldd((uintptr_t)__b_p1, (1) * 4);
  iStack_78 = __fldd((uintptr_t)__b_p1, (3) * 4) + iStack_84;
  iStack_7c = __fldd((uintptr_t)__b_p1, (2) * 4);
  iStack_88 = __fldd((uintptr_t)__b_p1, (4) * 4) + iStack_8c;
  iStack_80 = __fldd((uintptr_t)__b_p1, (5) * 4) + iStack_7c;
  iVar9 = __fldd((uintptr_t)__b_p2, 0);
  if (iVar9 < 1) {
    iStack_84 = iStack_84 + iVar9;
  }
  else {
    iStack_78 = iStack_78 + iVar9;
  }
  iVar9 = __fldd((uintptr_t)__b_p2, (1) * 4);
  if (iVar9 < 1) {
    iStack_8c = iStack_8c + iVar9;
  }
  else {
    iStack_88 = iStack_88 + iVar9;
  }
  iVar9 = __fldd((uintptr_t)__b_p2, (2) * 4);
  if (iVar9 < 1) {
    iVar9 = iStack_7c + iVar9;
    iVar2 = iStack_7c;
    iStack_7c = iVar9;
  }
  else {
    iVar9 = iStack_80 + iVar9;
    iVar2 = iStack_80;
    iStack_80 = iVar9;
  }
  iVar9 = __idiv(iStack_84, 100);
  iVar9 = iVar9 + (iVar9 * -100 + iStack_84 >> 0x1f);
  iVar2 = __idiv(iStack_8c, 100);
  iVar3 = __idiv(iStack_7c, 100);
  iVar3 = iVar3 + (iVar3 * -100 + iStack_7c >> 0x1f);
  uVar10 = (iVar2 + (iVar2 * -100 + iStack_8c >> 0x1f)) - 1;
  iVar2 = __idiv(iStack_78, 100);
  iVar2 = iVar2 + (iVar2 * -100 + iStack_78 >> 0x1f);
  iVar4 = __idiv(iStack_88, 100);
  iVar5 = __idiv(iStack_80, 100);
  iVar5 = iVar5 + (iVar5 * -100 + iStack_80 >> 0x1f);
  if ((-1 < *(int *)(iRam009e2fa0 + 0x9e2d8a) << 0x1f) &&
     (iVar6 = (1), iVar6 != 0)) {
    stub_CollisionDetect_CollisionDetect(iRam009e2fbc + 0x9e2f52);
    ((void)0);
    stub_func_0x01841314(iRam009e2fc8 + 0x9e2f6c,*(uint32_t *)(iRam009e2fc4 + 0x9e2f66),
                    iRam009e2fcc + 0x9e2f6a);
  }
  stub_CollisionDetect_reset(iRam009e2fa4 + 0x9e2d9e);
  if (iVar3 <= iVar5) {
    uVar1 = uVar10;
    do {
      for (; (int)uVar1 <= iVar4 + (iVar4 * -100 + iStack_88 >> 0x1f); uVar1 = uVar1 + 1) {
        if (iVar9 <= iVar2) {
          iVar11 = iRam009e2fa8 + 0x9e2dc8;
          iVar6 = iVar9;
LAB_009e2dd0:
          do {
            iStack_64 = iVar6;
            uStack_60 = uVar1;
            iStack_5c = iVar3;
            iVar7 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))(this,&iStack_64);
            if (iVar7 == 0) {
              iStack_58 = iStack_64 * 100;
              iStack_54 = uStack_60 * 100;
              iStack_50 = iStack_5c * 100;
              iStack_40 = iStack_58 + 100;
              uStack_3c = iStack_54 + 100;
              iStack_38 = iStack_50 + 100;
              stub_CollisionDetect_addObstacle(iVar11, &iStack_58, &iStack_40);
            }
            else if ((((uVar1 < 0x100) &&
                      (iVar7 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_64), 0 < iVar7)) &&
                     (piVar12 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e2fac + 0x9e2e00)),
                     piVar12 != (int *)0x0)) &&
                    ((piVar12[3] != 0 && (*(int *)(piVar12[3] + 0x10) << 0x1f < 0)))) {
              iVar7 = iVar6 + 1;
              iStack_40 = iVar6;
              uStack_3c = uVar1;
              iStack_38 = iVar3;
              ((FnPtr_t)(*(void **)(*piVar12 + 0x38)))(piVar12,iRam009e2fb0 + 0x9e2e26,this);
              iVar6 = iVar7;
              if (iVar2 < iVar7) break;
              goto LAB_009e2dd0;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 <= iVar2);
        }
      }
      iVar3 = iVar3 + 1;
      uVar1 = uVar10;
    } while (iVar3 <= iVar5);
  }
  iStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_58 = iStack_84;
  iStack_4c = iStack_78 - iStack_84;
  piVar12 = (int *)fld_0x34_u32();
  iStack_48 = iStack_88 - iStack_8c;
  iStack_54 = iStack_8c;
  iStack_50 = iStack_7c;
  iStack_44 = iStack_80 - iStack_7c;
  if ((uintptr_t)piVar12 != ((uintptr_t)this + ((0xb) * 4))) {
    iVar9 = iRam009e2fb4 + 0x9e2e86;
    piVar13 = &iStack_58;
    do {
      iVar2 = piVar12[4];
      piVar8 = *(int **)(iVar2 + 0xa8);
      ((FnPtr_t)(*(void **)(*piVar8 + 0x18)))(piVar8,&iStack_40);
      if (((iStack_58 < iStack_40 + iStack_34) && (iStack_54 < (int)(uStack_3c + iStack_30))) &&
         ((iStack_50 < iStack_2c + iStack_38 &&
          (((iStack_40 < iStack_58 + iStack_4c && ((int)uStack_3c < iStack_48 + iStack_54)) &&
           (iStack_38 < iStack_44 + iStack_50)))))) {
        stub_ActorMechaUnit_addCollisionDetect(iVar2, iVar9, piVar13);
      }
      piVar12 = (int *)stub_func_0x0185eb44(piVar12);
    } while ((uintptr_t)piVar12 != ((uintptr_t)this + ((0xb) * 4)));
  }
  stub_CollisionDetect_moveBox(iRam009e2fb8 + 0x9e2f00, __b_p1, __b_p2, __b_p3);
  return 0;
}

// ---- moveBox_2 @ 009e2fd4  (_ZN5World7moveBoxERK11CollideAABBRK6WCoord)
void World::moveBox_2(uintptr_t p1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iStack_64;
  uint32_t uStack_58;
  uint32_t uStack_54;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_4c = __fldd((uintptr_t)v3, 0);
  iStack_48 = __fldd((uintptr_t)v3, (1) * 4);
  iStack_44 = __fldd((uintptr_t)v3, (2) * 4);
  iStack_40 = __fldd((uintptr_t)__b_p2, 0);
  iStack_3c = __fldd((uintptr_t)__b_p2, (1) * 4);
  iStack_38 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iStack_34 = __fldd((uintptr_t)__b_p2, (3) * 4);
  iStack_30 = __fldd((uintptr_t)__b_p2, (4) * 4);
  iStack_2c = __fldd((uintptr_t)__b_p2, (5) * 4);
  iStack_64 = 3;
  do {
    uVar1 = moveBox(__b_p1,(uintptr_t)(&iStack_40),(uintptr_t)(&iStack_4c));
    iVar2 = (__asf(uVar1) < __asf(0x3f800000));
    if (iVar2 == 0) {
      iStack_38 = iStack_38 + iStack_44;
      iStack_3c = iStack_3c + iStack_48;
      iStack_40 = iStack_40 + iStack_4c;
      break;
    }
    uVar3 = __fb((float)(int32_t)__w32(iStack_4c));
    uVar4 = __fb((float)(int32_t)__w32(iStack_48));
    uVar5 = __fb((float)(int32_t)__w32(iStack_44));
    __fb(__asf(uVar1) * __asf(uVar3));
    iVar2 = ((int32_t)__asf(0));
    iStack_40 = iVar2 + iStack_40;
    __fb(__asf(uVar1) * __asf(uVar4));
    iVar2 = ((int32_t)__asf(0));
    iStack_3c = iVar2 + iStack_3c;
    __fb(__asf(uVar1) * __asf(uVar5));
    iVar2 = ((int32_t)__asf(0));
    iStack_38 = iVar2 + iStack_38;
    uVar1 = stub_func_0x01884ef8(0x3f800000,uVar1);
    __fb(__asf(uVar1) * __asf(uVar3));
    iVar7 = ((int32_t)__asf(0));
    __fb(__asf(uVar1) * __asf(uVar4));
    iVar2 = ((int32_t)__asf(0));
    iStack_4c = iVar7;
    iStack_48 = iVar2;
    __fb(__asf(uVar1) * __asf(uVar5));
    iStack_44 = ((int32_t)__asf(0));
    iVar6 = (__asf(uStack_58) == __asf(0));
    if (iVar6 == 0) {
      iStack_4c = 0;
joined_r0x009e3124:
      if (iVar2 == 0) {
        iVar2 = iStack_44;
joined_r0x009e3136:
        if (iVar2 == 0) break;
      }
    }
    else {
      iVar6 = (__asf(uStack_54) == __asf(0));
      if (iVar6 == 0) {
        iStack_48 = 0;
        iVar2 = iVar7;
        goto joined_r0x009e3124;
      }
      iStack_44 = 0;
      if (iVar7 == 0) goto joined_r0x009e3136;
    }
    iStack_64 = iStack_64 + -1;
  } while (iStack_64 != 0);
  iVar2 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar7 = __fldd((uintptr_t)__b_p2, (2) * 4);
  fld_0x0_u32() = iStack_40 - __fldd((uintptr_t)__b_p2, 0);
  fld_0x4_u32() = iStack_3c - iVar2;
  fld_0x8_u32() = iStack_38 - iVar7;
  return;
}

// ---- moveBoxWalk @ 009e3154  (_ZN5World11moveBoxWalkERK11CollideAABBRK6WCoordi)
uint32_t * World::moveBoxWalk(uintptr_t p1, uintptr_t p2, uintptr_t n3, uintptr_t v4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t __sret[16];
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_70;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = __fldd((uintptr_t)__b_p2, 0);
  iStack_3c = __fldd((uintptr_t)__b_p2, (1) * 4);
  iStack_38 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iStack_34 = __fldd((uintptr_t)__b_p2, (3) * 4);
  iStack_30 = __fldd((uintptr_t)__b_p2, (4) * 4);
  iStack_2c = __fldd((uintptr_t)__b_p2, (5) * 4);
  uVar5 = __fldd((uintptr_t)n3, 0);
  uVar6 = __fldd((uintptr_t)n3, (1) * 4);
  uVar7 = __fldd((uintptr_t)n3, (2) * 4);
  iVar1 = __idiv(v4, 0x32);
  if (-1 < iVar1) {
    iVar10 = 0;
    uVar4 = 0;
    do {
      iStack_3c = iVar10 * 0x32 + __fldd((uintptr_t)__b_p2, (1) * 4);
      iVar3 = isBoxCollide((uintptr_t)(&iStack_40));
      uVar2 = uVar4;
      if (iVar3 != 0) break;
      uVar2 = moveBox((uintptr_t)(&iStack_40), n3,(uintptr_t)(&uStack_4c));
      iVar3 = (__asf(uVar2) > __asf(uVar4));
      if (iVar3 != 0) {
        uStack_54 = iStack_48;
        uStack_58 = uStack_4c;
        uStack_50 = uStack_44;
        iVar3 = (__asf(uVar2) == __asf(0x3f800000));
        uVar4 = uVar2;
        iStack_70 = iVar10;
        if (iVar3 != 0) break;
      }
      uVar2 = uVar4;
      iVar10 = iVar10 + 1;
      uVar4 = uVar2;
    } while (iVar10 <= iVar1);
    iVar1 = (__asf(uVar2) <= __asf(0));
    if (iVar1 == 0) {
      iVar8 = iStack_70 * 0x32;
      iVar9 = __fldd((uintptr_t)__b_p2, (1) * 4);
      uVar4 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)n3, (1) * 4)));
      __fb(__asf(uVar2) * __asf(uVar4));
      iVar10 = ((int32_t)__asf(0));
      uVar4 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)n3, (2) * 4)));
      __fb(__asf(uVar2) * __asf(uVar4));
      iVar3 = ((int32_t)__asf(0));
      uVar4 = __fb((float)(int32_t)__w32(__fldd((uintptr_t)n3, 0)));
      __fb(__asf(uVar2) * __asf(uVar4));
      iVar1 = ((int32_t)__asf(0));
      iStack_3c = iVar10 + iVar9 + iVar8;
      iVar1 = iStack_40 + iVar1;
      iStack_38 = iVar3 + iStack_38;
      iStack_40 = iVar1;
      iVar10 = (__asf(uVar2) < __asf(0x3f800000));
      if (iVar10 != 0) {
        uVar4 = stub_func_0x01884ef8(0x3f800000,uVar2);
        uVar5 = __fb((float)(int32_t)__w32(uVar5));
        __fb(__asf(uVar4) * __asf(uVar5));
        uStack_4c = ((int32_t)__asf(0));
        uVar5 = __fb((float)(int32_t)__w32(uVar6));
        __fb(__asf(uVar4) * __asf(uVar5));
        iStack_48 = ((int32_t)__asf(0));
        uVar5 = __fb((float)(int32_t)__w32(uVar7));
        __fb(__asf(uVar4) * __asf(uVar5));
        uStack_44 = ((int32_t)__asf(0));
        iVar1 = (__asf(uStack_58) == __asf(0));
        if (iVar1 == 0) {
          uStack_4c = 0;
        }
        else {
          uStack_44 = 0;
        }
        uVar5 = moveBox((uintptr_t)(&iStack_40),(uintptr_t)(&uStack_4c),(uintptr_t)(&uStack_58));
        uVar6 = __fb((float)(int32_t)__w32(iStack_48));
        __fb(__asf(uVar5) * __asf(uVar6));
        iVar10 = ((int32_t)__asf(0));
        uVar6 = __fb((float)(int32_t)__w32(uStack_44));
        __fb(__asf(uVar5) * __asf(uVar6));
        iVar3 = ((int32_t)__asf(0));
        uVar6 = __fb((float)(int32_t)__w32(uStack_4c));
        __fb(__asf(uVar5) * __asf(uVar6));
        iVar1 = ((int32_t)__asf(0));
        iStack_3c = iStack_3c + iVar10;
        iVar1 = iStack_40 + iVar1;
        iStack_38 = iVar3 + iStack_38;
        iStack_40 = iVar1;
      }
      if (iVar8 != 0) {
        iStack_48 = iStack_70 * -0x32;
        uStack_44 = 0;
        uStack_4c = 0;
        uVar5 = moveBox((uintptr_t)(&iStack_40),(uintptr_t)(&uStack_4c),(uintptr_t)(&uStack_58));
        uVar6 = __fb((float)(int32_t)__w32(iVar8));
        __fb(__asf(uVar5) * __asf(uVar6));
        iVar1 = ((int32_t)__asf(0));
        iStack_3c = iStack_3c - iVar1;
        iVar1 = iStack_40;
      }
      iVar3 = __fldd((uintptr_t)__b_p2, (1) * 4);
      iVar10 = __fldd((uintptr_t)__b_p2, (2) * 4);
      *__sret = iVar1 - __fldd((uintptr_t)__b_p2, 0);
      __sret[1] = iStack_3c - iVar3;
      __sret[2] = iStack_38 - iVar10;
      return __sret;
    }
  }
  moveBox_2((uintptr_t)(__sret),(uintptr_t)(this), __b_p2);
  return __sret;
}

// ---- pickAttackedActor @ 009e33b8  (_ZN5World17pickAttackedActorERKN4Ogre8WorldRayER13ActorExcludesPfi)
int * World::pickAttackedActor(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p3 = __fb(p3);
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iStack_f4;
  uint uStack_f0;
  int iStack_d8;
  uint32_t uStack_c0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int iStack_9c;
  int iStack_90;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint8_t auStack_80 [4];
  uint8_t auStack_7c [4];
  uint8_t auStack_78 [4];
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint8_t auStack_44 [24];
  uint32_t uStack_2c;

  iVar18 = __fldd((uintptr_t)__b_p1, 0);
  iVar12 = iRam009e3744 + 0x9e33d2;
  iVar1 = __idiv(iVar18, 10);
  iVar13 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar2 = __idiv(iVar13, 10);
  iVar14 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar3 = __idiv(iVar14, 10);
  iVar17 = __fldd((uintptr_t)__b_p1, (6) * 4);
  uVar4 = __fb(__asf(iVar17) * __asf(__fldd((uintptr_t)__b_p1, (3) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e3748));
  iVar5 = ((int32_t)__asf(0));
  iVar18 = __idiv(iVar18 + iVar5, 10);
  uVar4 = __fb(__asf(iVar17) * __asf(__fldd((uintptr_t)__b_p1, (4) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e3748));
  iVar5 = ((int32_t)__asf(0));
  iVar13 = __idiv(iVar5 + iVar13, 10);
  uVar4 = __fb(__asf(iVar17) * __asf(__fldd((uintptr_t)__b_p1, (5) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e3748));
  iVar5 = ((int32_t)__asf(0));
  iVar5 = __idiv(iVar5 + iVar14, 10);
  iVar14 = iVar18;
  if (iVar1 < iVar18) {
    iVar14 = iVar1;
  }
  iStack_90 = __idiv(iVar14 + -200, 0x640);
  iStack_90 = iStack_90 + (iStack_90 * -0x640 + iVar14 + -200 >> 0x1f);
  if (iVar18 < iVar1) {
    iVar18 = iVar1;
  }
  iStack_a4 = __idiv(iVar18 + 200, 0x640);
  iStack_a4 = iStack_a4 + (iVar18 + 200 + iStack_a4 * -0x640 >> 0x1f);
  iVar1 = iVar5;
  if (iVar3 < iVar5) {
    iVar1 = iVar3;
  }
  iStack_ac = __idiv(iVar1 + -200, 0x640);
  iStack_ac = iStack_ac + (iVar1 + -200 + iStack_ac * -0x640 >> 0x1f);
  if (iVar5 < iVar3) {
    iVar5 = iVar3;
  }
  iStack_9c = __idiv(iVar5 + 200, 0x640);
  iStack_9c = iStack_9c + (iVar5 + 200 + iStack_9c * -0x640 >> 0x1f);
  uStack_f0 = iVar13;
  if (iVar2 < iVar13) {
    uStack_f0 = iVar2;
  }
  iVar3 = __idiv(uStack_f0 + -200, 0x640);
  uVar15 = iVar3 + ((int)(uStack_f0 + -200 + iVar3 * -0x640) >> 0x1f);
  if (iVar13 < iVar2) {
    iVar13 = iVar2;
  }
  iStack_d8 = __idiv(iVar13 + 200, 0x640);
  iStack_d8 = iStack_d8 + (iStack_d8 * -0x640 + iVar13 + 200 >> 0x1f);
  if (0 < fld_0x5e8_i32()) {
    iVar14 = iRam009e374c + iVar14;
    iStack_90 = __idiv(iVar14, 0x640);
    iStack_90 = iStack_90 + (iVar14 + iStack_90 * -0x640 >> 0x1f);
    iStack_a4 = __idiv(iVar18 + 2000, 0x640);
    iVar1 = iRam009e374c + iVar1;
    iStack_a4 = iStack_a4 + (iVar18 + 2000 + iStack_a4 * -0x640 >> 0x1f);
    iStack_ac = __idiv(iVar1, 0x640);
    iStack_ac = iStack_ac + (iVar1 + iStack_ac * -0x640 >> 0x1f);
    iStack_9c = __idiv(iVar5 + 2000, 0x640);
    iStack_9c = iStack_9c + (iVar5 + 2000 + iStack_9c * -0x640 >> 0x1f);
    iVar18 = uStack_f0 + iRam009e374c;
    iVar5 = __idiv(iVar18, 0x640);
    uVar15 = iVar5 + (iVar18 + iVar5 * -0x640 >> 0x1f);
    iStack_d8 = __idiv(iVar13 + 2000, 0x640);
    iStack_d8 = iStack_d8 + (iVar13 + 2000 + iStack_d8 * -0x640 >> 0x1f);
  }
  uVar15 = uVar15 & (int)~uVar15 >> 0x1f;
  if (0xf < iStack_d8) {
    iStack_d8 = 0xf;
  }
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_2c = uRam009e3750;
  if (iStack_9c < iStack_ac) {
    uStack_c0 = uRam009e3750;
    piStack_a8 = (int *)0x0;
  }
  else {
    uStack_c0 = uRam009e3750;
    piStack_a8 = (int *)0x0;
    do {
      for (iVar5 = iStack_90; iVar5 <= iStack_a4; iVar5 = iVar5 + 1) {
        if ((((iVar5 < *(int *)(((uintptr_t)this) + iRam009e3754)) || (fld_0x568_i32() < iVar5)) ||
            (iStack_ac < *(int *)(((uintptr_t)this) + iRam009e3758))) ||
           (fld_0x570_i32() < iStack_ac)) {
          iStack_64 = iStack_ac;
          iStack_68 = iVar5;
          piVar10 = (int *)getWatchers((uintptr_t)(this),iVar5);
        }
        else {
          piVar10 = *(int **)(((iStack_ac - *(int *)(((uintptr_t)this) + iRam009e3758)) * 0x11 +
                               (iVar5 - *(int *)(((uintptr_t)this) + iRam009e3754)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar10 != (int *)0x0) && (iVar18 = *piVar10, iVar18 != 0)) &&
           ((int)uVar15 <= iStack_d8)) {
          piVar10 = (int *)(iVar18 + (uVar15 + 0x170) * 4);
          iStack_f4 = uVar15 << 4;
          uStack_f0 = uVar15;
          do {
            iVar14 = *piVar10;
            iVar13 = *(int *)(iVar14 + 0x3c) - *(int *)(iVar14 + 0x38) >> 2;
            if (iVar13 != 0) {
              iVar1 = *(int *)(iVar18 + 0x110);
              iVar17 = 0;
              iVar2 = *(int *)(iVar18 + 0x114) + iStack_f4;
              iVar3 = *(int *)(iVar18 + 0x118);
              iStack_68 = iVar1 * 1000;
              iStack_64 = iVar2 * 1000;
              iStack_60 = iVar3 * 1000;
              stub_WorldRay_getRelativeRay(__b_p1, auStack_44);
              do {
                piVar16 = *(int **)(iVar17 * 4 + *(int *)(iVar14 + 0x38));
                iVar6 = ((FnPtr_t)(*(void **)(*piVar16 + 0x5c)))(piVar16);
                if (iVar6 != 0) {
                  if (__fldd((uintptr_t)__b_p2, 0) < 1) {
LAB_009e3834:
                    if (((n4 == 0) ||
                        (iVar6 = __dynamic_cast(piVar16,*(uint32_t *)(iVar12 + iRam009e39f0),
                                                *(uint32_t *)(iVar12 + iRam009e39f4),0),
                        iVar6 == 0)) || (n4 != *(int *)(iVar6 + 0x1c4))) {
                      ((FnPtr_t)(*(void **)(*(int *)piVar16[0x2a] + 0x1c)))((int *)piVar16[0x2a],&iStack_5c);
                      iVar8 = iStack_54;
                      iVar7 = iStack_58;
                      iVar6 = iStack_5c;
                      uStack_74 = __fb((float)(int32_t)__w32(iStack_5c + iVar1 * -100));
                      uStack_70 = __fb((float)(int32_t)__w32(iVar7 + iVar2 * -100));
                      uStack_6c = __fb((float)(int32_t)__w32(iVar8 + iVar3 * -100));
                      iVar7 = __fb((float)(int32_t)__w32(iVar7 + iStack_4c + iVar2 * -100));
                      iVar8 = __fb((float)(int32_t)__w32(iVar8 + iStack_48 + iVar3 * -100));
                      iStack_68 = __fb((float)(int32_t)__w32(iVar6 + iStack_50 + iVar1 * -100));
                      uStack_88 = 0;
                      iStack_64 = iVar7;
                      iStack_60 = iVar8;
                      iVar6 = ((FnPtr_t)(*(void **)(*piVar16 + 0x140)))(piVar16);
                      if (iVar6 == 0x31) {
                        iVar6 = __dynamic_cast(piVar16,*(uint32_t *)(iVar12 + iRam009e39f0),
                                               *(uint32_t *)(iVar12 + iRam009e39f8),0);
                        if (iVar6 != 0) {
                          uStack_84 = 0;
                          iVar6 = stub_ActorVehicleAssemble_intersect(iVar6, __b_p1, &uStack_88, &uStack_84, auStack_80, auStack_7c, auStack_78, 1);
                          if (iVar6 == 0) goto LAB_009e3948;
                        }
                      }
                      else if ((((piVar16[0xe] != 0 || piVar16[0xf] != 0) &&
                                (piVar9 = (int *)stub_ClientActor_getRidingActor(piVar16),
                                piVar9 != (int *)0x0)) &&
                               (iVar6 = ((FnPtr_t)(*(void **)(*piVar9 + 0x140)))(), iVar6 == 0x31)) ||
                              (iVar6 = stub_Ray_intersectBox(auStack_44, &uStack_74, &iStack_68, &uStack_88),
                              iVar6 < 0)) goto LAB_009e3948;
                      uVar4 = uStack_88;
                      iVar6 = (__asf(uStack_88) < __asf(uStack_c0));
                      if (iVar6 != 0) {
                        uStack_c0 = uVar4;
                        piStack_a8 = piVar16;
                      }
                    }
                  }
                  else if (piVar16 != (int *)__fldd((uintptr_t)__b_p2, (1) * 4)) {
                    iVar6 = 0;
                    piVar9 =(int *)(__b_p2 + 2);
                    do {
                      iVar6 = iVar6 + 1;
                      if (iVar6 == __fldd((uintptr_t)__b_p2, 0)) goto LAB_009e3834;
                      piVar11 = (int *)*piVar9;
                      piVar9 = piVar9 + 1;
                    } while (piVar16 != piVar11);
                  }
                }
LAB_009e3948:
                iVar17 = iVar17 + 1;
              } while (iVar17 != iVar13);
            }
            piVar10 = piVar10 + 1;
            iStack_f4 = iStack_f4 + 0x10;
            uStack_f0 = uStack_f0 + 1;
          } while ((int)uStack_f0 <= iStack_d8);
        }
      }
      iStack_ac = iStack_ac + 1;
    } while (iStack_ac <= iStack_9c);
  }
  if (__b_p3 != 0) {
    __fldd((uintptr_t)__b_p3, 0) = uStack_c0;
  }
  return piStack_a8;
}

// ---- pickActor @ 009e39fc  (_ZN5World9pickActorERKN4Ogre8WorldRayER13ActorExcludesPf)
int * World::pickActor(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p3 = __fb(p3);
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_f0;
  int *piStack_ec;
  int iStack_e8;
  uint uStack_dc;
  int iStack_cc;
  uint32_t uStack_c0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int iStack_9c;
  int iStack_90;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint8_t auStack_80 [4];
  uint8_t auStack_7c [4];
  uint8_t auStack_78 [4];
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint8_t auStack_44 [24];
  uint32_t uStack_2c;

  iVar14 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar14, 10);
  iVar12 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar2 = __idiv(iVar12, 10);
  iVar16 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar3 = __idiv(iVar16, 10);
  iVar15 = __fldd((uintptr_t)__b_p1, (6) * 4);
  uVar4 = __fb(__asf(iVar15) * __asf(__fldd((uintptr_t)__b_p1, (3) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e3d78));
  iVar5 = ((int32_t)__asf(0));
  iVar5 = __idiv(iVar14 + iVar5, 10);
  uVar4 = __fb(__asf(iVar15) * __asf(__fldd((uintptr_t)__b_p1, (4) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e3d78));
  iVar14 = ((int32_t)__asf(0));
  iVar14 = __idiv(iVar14 + iVar12, 10);
  uVar4 = __fb(__asf(iVar15) * __asf(__fldd((uintptr_t)__b_p1, (5) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e3d78));
  iVar12 = ((int32_t)__asf(0));
  iVar12 = __idiv(iVar16 + iVar12, 10);
  iStack_f0 = iVar5;
  if (iVar1 < iVar5) {
    iStack_f0 = iVar1;
  }
  iStack_90 = __idiv(iStack_f0 + -200, 0x640);
  iStack_90 = iStack_90 + (iStack_f0 + -200 + iStack_90 * -0x640 >> 0x1f);
  if (iVar5 < iVar1) {
    iVar5 = iVar1;
  }
  iStack_a4 = __idiv(iVar5 + 200, 0x640);
  iStack_a4 = iStack_a4 + (iVar5 + 200 + iStack_a4 * -0x640 >> 0x1f);
  piStack_ec = (int *)iVar12;
  if (iVar3 < iVar12) {
    piStack_ec = (int *)iVar3;
  }
  iStack_ac = __idiv((intptr_t)piStack_ec + -200, 0x640);
  iStack_ac = iStack_ac + ((intptr_t)piStack_ec + -200 + iStack_ac * -0x640 >> 0x1f);
  if (iVar12 < iVar3) {
    iVar12 = iVar3;
  }
  iStack_9c = __idiv(iVar12 + 200, 0x640);
  iStack_9c = iStack_9c + (iVar12 + 200 + iStack_9c * -0x640 >> 0x1f);
  iVar1 = iVar14;
  if (iVar2 < iVar14) {
    iVar1 = iVar2;
  }
  iVar3 = __idiv(iVar1 + -200, 0x640);
  uVar13 = iVar3 + (iVar1 + -200 + iVar3 * -0x640 >> 0x1f);
  if (iVar14 < iVar2) {
    iVar14 = iVar2;
  }
  iStack_cc = __idiv(iVar14 + 200, 0x640);
  iStack_cc = iStack_cc + (iStack_cc * -0x640 + iVar14 + 200 >> 0x1f);
  if (0 < fld_0x5e8_i32()) {
    iStack_f0 = iStack_f0 + iRam009e3d7c;
    iStack_90 = __idiv(iStack_f0, 0x640);
    iStack_90 = iStack_90 + (iStack_f0 + iStack_90 * -0x640 >> 0x1f);
    iStack_a4 = __idiv(iVar5 + 2000, 0x640);
    iVar2 = iRam009e3d7c;
    iStack_a4 = iStack_a4 + (iVar5 + 2000 + iStack_a4 * -0x640 >> 0x1f);
    iVar5 = (intptr_t)piStack_ec + iRam009e3d7c;
    iStack_ac = __idiv(iVar5, 0x640);
    iStack_ac = iStack_ac + (iVar5 + iStack_ac * -0x640 >> 0x1f);
    iStack_9c = __idiv(iVar12 + 2000, 0x640);
    iStack_9c = iStack_9c + (iVar12 + 2000 + iStack_9c * -0x640 >> 0x1f);
    iVar5 = __idiv(iVar2 + iVar1, 0x640);
    uVar13 = iVar5 + (iVar2 + iVar1 + iVar5 * -0x640 >> 0x1f);
    iStack_cc = __idiv(iVar14 + 2000, 0x640);
    iStack_cc = iStack_cc + (iVar14 + 2000 + iStack_cc * -0x640 >> 0x1f);
  }
  uVar13 = uVar13 & (int)~uVar13 >> 0x1f;
  if (0xf < iStack_cc) {
    iStack_cc = 0xf;
  }
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_2c = uRam009e3d80;
  if (iStack_9c < iStack_ac) {
    uStack_c0 = uRam009e3d80;
    piStack_a8 = (int *)0x0;
  }
  else {
    uStack_c0 = uRam009e3d80;
    piStack_a8 = (int *)0x0;
    do {
      for (iVar5 = iStack_90; iVar5 <= iStack_a4; iVar5 = iVar5 + 1) {
        if ((((iVar5 < *(int *)(((uintptr_t)this) + iRam009e3d84)) || (fld_0x568_i32() < iVar5)) ||
            (iStack_ac < *(int *)(((uintptr_t)this) + iRam009e3d88))) ||
           (fld_0x570_i32() < iStack_ac)) {
          iStack_64 = iStack_ac;
          iStack_68 = iVar5;
          piVar10 = (int *)getWatchers((uintptr_t)(this),iVar5);
        }
        else {
          piVar10 = *(int **)(((iStack_ac - *(int *)(((uintptr_t)this) + iRam009e3d88)) * 0x11 +
                               (iVar5 - *(int *)(((uintptr_t)this) + iRam009e3d84)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar10 != (int *)0x0) && (iVar14 = *piVar10, iVar14 != 0)) &&
           ((int)uVar13 <= iStack_cc)) {
          piStack_ec = (int *)(iVar14 + (uVar13 + 0x170) * 4);
          iStack_e8 = uVar13 << 4;
          uStack_dc = uVar13;
          do {
            iVar1 = *piStack_ec;
            iVar12 = *(int *)(iVar1 + 0x3c) - *(int *)(iVar1 + 0x38) >> 2;
            if (iVar12 != 0) {
              iVar2 = *(int *)(iVar14 + 0x110);
              iVar16 = 0;
              iVar3 = *(int *)(iVar14 + 0x114) + iStack_e8;
              iVar15 = *(int *)(iVar14 + 0x118);
              iStack_68 = iVar2 * 1000;
              iStack_64 = iVar3 * 1000;
              iStack_60 = iVar15 * 1000;
              stub_WorldRay_getRelativeRay(__b_p1, auStack_44);
              do {
                piVar10 = *(int **)(iVar16 * 4 + *(int *)(iVar1 + 0x38));
                iVar6 = ((FnPtr_t)(*(void **)(*piVar10 + 0x5c)))(piVar10);
                if (iVar6 != 0) {
                  if (__fldd((uintptr_t)__b_p2, 0) < 1) {
LAB_009e3e68:
                    ((FnPtr_t)(*(void **)(*(int *)piVar10[0x2a] + 0x1c)))((int *)piVar10[0x2a],&iStack_5c);
                    iVar8 = iStack_54;
                    iVar7 = iStack_58;
                    iVar6 = iStack_5c;
                    uStack_74 = __fb((float)(int32_t)__w32(iStack_5c + iVar2 * -100));
                    uStack_70 = __fb((float)(int32_t)__w32(iVar7 + iVar3 * -100));
                    uStack_6c = __fb((float)(int32_t)__w32(iVar8 + iVar15 * -100));
                    iVar7 = __fb((float)(int32_t)__w32(iVar7 + iStack_4c + iVar3 * -100));
                    iVar8 = __fb((float)(int32_t)__w32(iVar8 + iStack_48 + iVar15 * -100));
                    iStack_68 = __fb((float)(int32_t)__w32(iStack_50 + iVar6 + iVar2 * -100));
                    uStack_88 = 0;
                    iStack_64 = iVar7;
                    iStack_60 = iVar8;
                    iVar6 = ((FnPtr_t)(*(void **)(*piVar10 + 0x140)))(piVar10);
                    if (iVar6 == 0x31) {
                      iVar6 = __dynamic_cast(piVar10,*(uint32_t *)(iRam009e3fe4 + 0x9e3f5e),
                                             *(uint32_t *)(iRam009e3fe8 + 0x9e3f60),0);
                      if (iVar6 != 0) {
                        uStack_84 = 0;
                        iVar6 = stub_ActorVehicleAssemble_intersect(iVar6, __b_p1, &uStack_88, &uStack_84, auStack_80, auStack_7c, auStack_78, 1);
                        if (iVar6 == 0) goto LAB_009e3f44;
                      }
                    }
                    else if ((((piVar10[0xe] != 0 || piVar10[0xf] != 0) &&
                              (piVar9 = (int *)stub_ClientActor_getRidingActor(piVar10),
                              piVar9 != (int *)0x0)) &&
                             (iVar6 = ((FnPtr_t)(*(void **)(*piVar9 + 0x140)))(), iVar6 == 0x31)) ||
                            (iVar6 = stub_Ray_intersectBox(auStack_44, &uStack_74, &iStack_68, &uStack_88),
                            iVar6 < 0)) goto LAB_009e3f44;
                    uVar4 = uStack_88;
                    iVar6 = (__asf(uStack_88) < __asf(uStack_c0));
                    if (iVar6 != 0) {
                      uStack_c0 = uVar4;
                      piStack_a8 = piVar10;
                    }
                  }
                  else if (piVar10 != (int *)__fldd((uintptr_t)__b_p2, (1) * 4)) {
                    iVar6 = 0;
                    piVar9 =(int *)(__b_p2 + 2);
                    do {
                      iVar6 = iVar6 + 1;
                      if (iVar6 == __fldd((uintptr_t)__b_p2, 0)) goto LAB_009e3e68;
                      piVar11 = (int *)*piVar9;
                      piVar9 = piVar9 + 1;
                    } while (piVar10 != piVar11);
                  }
                }
LAB_009e3f44:
                iVar16 = iVar16 + 1;
              } while (iVar16 != iVar12);
            }
            piStack_ec = piStack_ec + 1;
            uStack_dc = uStack_dc + 1;
            iStack_e8 = iStack_e8 + 0x10;
          } while ((int)uStack_dc <= iStack_cc);
        }
      }
      iStack_ac = iStack_ac + 1;
    } while (iStack_ac <= iStack_9c);
  }
  if (__b_p3 != 0) {
    __fldd((uintptr_t)__b_p3, 0) = uStack_c0;
  }
  return piStack_a8;
}

// ---- getRuleOptionVal @ 009e3fec  (_ZN5World16getRuleOptionValEi)
uint32_t World::getRuleOptionVal(int n1) {
  uint32_t uVar1;

  if ((**(int **)(iRam009e4010 + 0x9e3ff4) == 0) ||
     (*(int *)(**(int **)(iRam009e4010 + 0x9e3ff4) + 0x18) == 0)) {
    uVar1 = 0;
  }
  else {
    stub_GameMakerManager_getRuleOptionVal();
    uVar1 = ((int32_t)__asf(0));
  }
  return uVar1;
}

// ---- getRuleOptionID @ 009e4014  (_ZN5World15getRuleOptionIDEiRiRf)
void World::getRuleOptionID(int n1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p3 = __fb(p3);
  if ((**(int **)(iRam009e4030 + 0x9e401c) != 0) &&
     (*(int *)(**(int **)(iRam009e4030 + 0x9e401c) + 0x18) != 0)) {
    stub_GameMakerManager_getRuleOptionID();
  }
  return;
}

// ---- resetGameRuleOptions @ 009e4034  (_ZN5World20resetGameRuleOptionsEi)
void World::resetGameRuleOptions(int n1) {
  if ((**(int **)(iRam009e4050 + 0x9e403c) != 0) &&
     (*(int *)(**(int **)(iRam009e4050 + 0x9e403c) + 0x18) != 0)) {
    stub_GameMakerManager_resetGameRuleOptions();
  }
  return;
}

// ---- clearGmaeMakerEventScripts @ 009e4054  (_ZN5World26clearGmaeMakerEventScriptsEv)
void World::clearGmaeMakerEventScripts() {
  if ((**(int **)(iRam009e4070 + 0x9e405c) != 0) &&
     (*(int *)(**(int **)(iRam009e4070 + 0x9e405c) + 0x18) != 0)) {
    stub_GameMakerManager_clearEventScripts();
  }
  return;
}

// ---- getReviveMode @ 009e4074  (_ZN5World13getReviveModeERf)
bool World::getReviveMode(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_p1 = __fb(p1);
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uVar4;
  int aiStack_20 [3];

  iVar1 = iRam009e40f4;
  __fldd((uintptr_t)__b_p1, 0) = 0;
  piVar3 = *(int **)(iVar1 + 0x9e4082);
  if (((*piVar3 == 0) || (iVar1 = stub_WorldManager_isGameMakerRunMode(), iVar1 == 0)) ||
     (*(int *)(*piVar3 + 0x18) == 0)) {
    return false;
  }
  uVar2 = stub_GameMakerManager_getRuleOptionVal(*(int *)(*piVar3 + 0x18), 0x13);
  iVar1 = (__asf(uVar2) < __asf(0));
  uVar4 = 0;
  if (iVar1 == 0) {
    uVar4 = uVar2;
  }
  __fldd((uintptr_t)__b_p1, 0) = uVar4;
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  stub_GameMakerManager_getRuleOptionID(*(uint32_t *)(*piVar3 + 0x18), 0x2f, aiStack_20, aiStack_20 + 1);
  if (aiStack_20[0] - 0x47U < 2) {
    return aiStack_20[0] != 0x48;
  }
  iVar1 = (__asf(uVar2) == __asf(0));
  return (bool)(-(iVar1 == 0) & 1);
}

// ---- getBGMusicMode @ 009e40f8  (_ZN5World14getBGMusicModeERi)
uint32_t World::getBGMusicMode(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = iRam009e4144;
  __fldd((uintptr_t)__b_p1, 0) = 0;
  piVar3 = *(int **)(iVar1 + 0x9e4104);
  if (*piVar3 != 0) {
    iVar1 = stub_WorldManager_isGameMakerRunMode();
    iVar2 = *piVar3;
    if (((iVar1 != 0) || (*(int *)(iVar2 + 0x148) == 1)) &&
       (iVar1 = *(int *)(iVar2 + 0x18), iVar1 != 0)) {
      stub_GameMakerManager_getRuleOptionVal(iVar1, 0x19);
      iVar1 = ((int32_t)__asf(0));
      if (iVar1 < 0) {
        return 1;
      }
      if (iVar1 != 0) {
        __fldd((uintptr_t)__b_p1, 0) = iVar1;
        return 2;
      }
    }
  }
  return 0;
}

// ---- spawnItem @ 009e4148  (_ZN5World9spawnItemEiiiii)
uint64_t World::spawnItem(int n1, int n2, int n3, int n4, int n5) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  iStack_1c = n1 * 100 + 0x32;
  iVar1 = stub_ClientActorMgr_spawnItem(fld_0x5a0_u32(), &iStack_1c, n4, n5, 0);
  if (iVar1 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint32_t *)(iVar1 + 0xe4);
    uVar2 = *(uint32_t *)(iVar1 + 0xe0);
  }
  return CONCAT44(uVar3,uVar2);
}

// ---- despawnActor @ 009e418c  (_ZN5World12despawnActorEx)
void World::despawnActor(int64_t v1) {
  int iVar1;

  iVar1 = stub_ClientActorMgr_findActorByWID(fld_0x5a0_u32());
  if (iVar1 != 0) {
    stub_ClientActorMgr_despawnActor(fld_0x5a0_u32());
  }
  return;
}

// ---- despawnItem @ 009e41a8  (_ZN5World11despawnItemEiiiiii)
void World::despawnItem(int n1, int n2, int n3, int n4, int n5, int n6) {
  int iVar1;
  uint32_t *puVar2;
  int *piVar3;
  uint32_t *puVar4;
  uint32_t *puStack_44;
  uint32_t *puStack_40;
  uint32_t uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  iStack_38 = n4;
  if (n1 < n4) {
    iStack_38 = n1;
  }
  iStack_34 = n2;
  if (n5 < n2) {
    iStack_34 = n5;
  }
  iStack_30 = n6;
  if (n3 < n6) {
    iStack_30 = n3;
  }
  uStack_2c = n1 - n4 >> 0x1f;
  uStack_2c = (n1 - n4) + uStack_2c ^ uStack_2c;
  uStack_28 = n2 - n5 >> 0x1f;
  uStack_28 = (n2 - n5) + uStack_28 ^ uStack_28;
  uStack_24 = n3 - n6 >> 0x1f;
  uStack_24 = (n3 - n6) + uStack_24 ^ uStack_24;
  puStack_40 = (uint32_t *)0x0;
  uStack_3c = 0;
  puStack_44 = (uint32_t *)0x0;
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))(this,&puStack_44,&iStack_38,0xffffffff,0);
  puVar4 = puStack_40;
  if (iVar1 != 0) {
    puVar2 = puStack_44;
    if (puStack_44 == puStack_40) goto LAB_009e4254;
    do {
      while( true ) {
        piVar3 = (int *)*puVar2;
        iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x140)))(piVar3);
        if (iVar1 != 2) break;
        stub_ClientActorMgr_despawnActor(fld_0x5a0_u32(), piVar3);
        puVar2 = puVar2 + 1;
        if (puVar4 == puVar2) goto LAB_009e4252;
      }
      puVar2 = puVar2 + 1;
    } while (puVar4 != puVar2);
  }
LAB_009e4252:
  puVar4 = puStack_44;
LAB_009e4254:
  if (puVar4 != (uint32_t *)0x0) {
    ::operator delete((void *)puVar4);
  }
  return;
}

// ---- getIthActorInArray @ 009e4278  (_ZN5World18getIthActorInArrayEi)
uint32_t World::getIthActorInArray(int n1) {
  uint32_t uVar1;

  if ((n1 < 0) ||
     (*(int *)(((uintptr_t)this) + iRam009e4298) - fld_0x5d8_i32() >> 2 <= n1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(n1 * 4 + fld_0x5d8_i32());
  }
  return uVar1;
}

// ---- isAllWater @ 009e429c  (_ZN5World10isAllWaterERK6WCoordS2_)
bool World::isAllWater(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;

  iVar8 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar8, 100);
  iVar9 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar1 = iVar1 + (iVar8 + iVar1 * -100 >> 0x1f);
  iVar8 = __idiv(iVar9, 100);
  iVar5 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar8 = iVar8 + (iVar9 + iVar8 * -100 >> 0x1f);
  iVar9 = __idiv(iVar5, 100);
  iVar6 = __fldd((uintptr_t)__b_p2, 0);
  iVar9 = iVar9 + (iVar5 + iVar9 * -100 >> 0x1f);
  iVar5 = __idiv(iVar6 + 100, 100);
  iVar7 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar5 = iVar5 + (iVar6 + 100 + iVar5 * -100 >> 0x1f);
  iVar6 = __idiv(iVar7 + 100, 100);
  iVar6 = iVar6 + (iVar7 + 100 + iVar6 * -100 >> 0x1f);
  iVar3 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar7 = __idiv(iVar3 + 100, 100);
  iVar7 = iVar7 + (iVar3 + 100 + iVar7 * -100 >> 0x1f);
  if (iVar9 < iVar7) {
    do {
      iVar3 = iVar1;
      if (iVar1 < iVar5) {
        do {
          iVar4 = iVar8;
          if (iVar8 < iVar6) {
            do {
              iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iVar3,iVar4,iVar9);
              if ((1 < iVar2 - 3U) &&
                 (bVar10 = iVar2 - 0x13aU < 7, bVar11 = iVar2 - 0xf5U < 2, !bVar10 && !bVar11)) {
                return bVar10 || bVar11;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != iVar6);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar5);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar7);
  }
  return true;
}

// ---- shootArrowAuto @ 009e4400  (_ZN5World14shootArrowAutoEiiifffii)
void World::shootArrowAuto(int n1, int n2, int n3, float f4, float f5, float f6, int n7, int n8) {
  uintptr_t __v_f4 = __fb(f4);
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  stub_ClientActorArrow_shootArrowAuto();
  return;
}

// ---- shootImpulseAuto @ 009e443c  (_ZN5World16shootImpulseAutoEiiiifffii)
void World::shootImpulseAuto(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, int n9) {
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  uintptr_t __v_f7 = __fb(f7);
  int iVar1;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = stub_DefManager_getProjectileDef(**(uint32_t **)(iRam009e449c + 0x9e4448), n1, 0);
  uStack_28 = n4;
  uStack_24 = __v_f5;
  uStack_20 = __v_f6;
  uStack_1c = __v_f7;
  uStack_30 = n2;
  uStack_2c = n3;
  stub_ClientActorImpulse_shootImpulseAuto(n1, this, &uStack_30, &uStack_24, *(uint32_t *)(iVar1 + 0x4c), uRam009e44a0, n9, n9 >> 0x1f | n8);
  return;
}

// ---- throwItemAuto @ 009e44a4  (_ZN5World13throwItemAutoEiiiifffii)
void World::throwItemAuto(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, int n9) {
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  uintptr_t __v_f7 = __fb(f7);
  stub_ClientActorThrowable_throwItemAuto();
  return;
}

// ---- createActorFirework @ 009e44e4  (_ZN5World19createActorFireworkEiiifffii)
void World::createActorFirework(int n1, int n2, int n3, float f4, float f5, float f6, int n7, int n8) {
  uintptr_t __v_f4 = __fb(f4);
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  __fb(__asf(__v_f4) * __asf(uRam009e453c));
  iStack_24 = ((int32_t)__asf(0));
  iStack_24 = n1 + iStack_24;
  __fb(__asf(__v_f5) * __asf(uRam009e453c));
  iStack_20 = ((int32_t)__asf(0));
  iStack_20 = iStack_20 + n2;
  __fb(__asf(__v_f6) * __asf(uRam009e453c));
  iStack_1c = ((int32_t)__asf(0));
  iStack_1c = n3 + iStack_1c;
  stub_ActorFirework_create_2(this, &iStack_24, n7, n8);
  return;
}

// ---- coordDivBlock @ 009e4540  (_ZN5World13coordDivBlockEi)
int World::coordDivBlock(int n1) {
  int iVar1;

  iVar1 = __idiv(n1, 100);
  return iVar1 + (n1 + iVar1 * -100 >> 0x1f);
}

// ---- ignoreSave @ 009e4564  (_ZN5World10ignoreSaveEv)
uint World::ignoreSave() {
  uint32_t *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = **(int **)(iRam009e45ac + 0x9e456c);
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar2 = (**(FnPtr_t *)*puVar1)();
  if ((iVar2 == 0) || (*(int *)(iVar4 + 0x60) != 4)) {
    uVar3 = stub_WorldManager_isRemote(iVar4);
    if (uVar3 == 0) {
      uVar3 = (uint)(*(int *)(iVar4 + 0x14c) == 0);
    }
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar3 = stub_MiniCodeManager_getAutoSaveFlag();
    uVar3 = (uVar3 ^ 1) & 0xff;
  }
  return uVar3;
}

// ---- clearSpecialBlockPower @ 009e45b0  (_ZN5World22clearSpecialBlockPowerEv)
void World::clearSpecialBlockPower() {
  uintptr_t p_this = (uintptr_t)this;
  int iVar1;
  int *piVar2;
  uint uVar3;

  p_this = ((uintptr_t)p_this) + iRam009e45f8;
  uVar3 = 0;
  if (fld_0x8_i32() != 0) {
    do {
      piVar2 = (int *)(fld_0x4_i32() + uVar3 * 4);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        do {
          iVar1 = *(int *)(iVar1 + 0x14);
          ::operator delete((void *)0);
        } while (iVar1 != 0);
        piVar2 = (int *)(fld_0x4_i32() + uVar3 * 4);
      }
      *piVar2 = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < fld_0x8_u32());
  }
  fld_0xc_u32() = 0;
  return;
}

// ---- tick @ 009e45fc  (_ZN5World4tickEv)
void World::tick() {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int extraout_r1;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint32_t uVar9;
  int iVar10;

  piVar6 = *(int **)(iRam009e484c + 0x9e460e);
  if (*piVar6 == 0) {
    return;
  }
  piVar8 = *(int **)(iRam009e4850 + 0x9e462a);
  fld_0x4_i32() = fld_0x4_i32() + 1;
  iVar1 = iRam009e4854;
  *piVar8 = 0;
  iVar2 = iRam009e4864;
  if ((*(char *)(((uintptr_t)this) + iVar1) != '\0') &&
     (iVar5 = fld_0x5f0_i32() + 1, fld_0x5f0_i32() = iVar5, iVar1 = iRam009e4868
     , **(int **)(iVar2 + 0x9e4750) <= iVar5)) {
    fld_0x5f0_u32() = 0;
    piVar4 = *(int **)(iVar1 + 0x9e4760);
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      iVar1 = (uintptr_t)::operator new(0xb0);
      stub_GodTempleCreate_GodTempleCreate();
      *piVar4 = iVar1;
    }
    stub_GodTempleCreate_update(iVar1, this);
  }
  iVar1 = stub_Timer_getSystemTick();
  if ((*(uint32_t **)(((uintptr_t)this) + iRam009e4858) != (uint32_t *)0x0) && (*piVar6 != 0)) {
    (**(FnPtr_t *)**(uint32_t **)(((uintptr_t)this) + iRam009e4858))();
  }
  clearSpecialBlockPower();
  if (fld_0x5a0_i32() != 0) {
    stub_ClientActorMgr_tick();
  }
  if (*(int **)(((uintptr_t)this) + iRam009e485c) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(**(int **)(((uintptr_t)this) + iRam009e485c) + 8)))();
  }
  iVar2 = stub_Timer_getSystemTick();
  *piVar8 = (*piVar8 - iVar1) + iVar2;
  if (fld_0x5a8_i32() != 0) {
    stub_EffectManager_tick();
  }
  if (__ptr<int *>(fld_0x10_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x10_u32()) + 8)))();
  }
  if (fld_0x5c0_i32() != 0) {
    stub_WorldRenderer_tick();
  }
  if (fld_0x5b0_i32() != 0) {
    stub_SceneAreaManager_tick();
  }
  iVar1 = stub_Timer_getSystemTick();
  if (0x13 < *piVar8) {
    piVar4 = (int *)(iRam009e4860 + 0x9e46d0);
    if (*piVar4 + 1 < 4) {
      *piVar4 = *piVar4 + 1;
      goto LAB_009e46da;
    }
    *piVar4 = 0;
  }
  stub_ChunkGenerator_check(fld_0x598_u32());
LAB_009e46da:
  iVar2 = stub_Timer_getSystemTick();
  *piVar8 = (*piVar8 - iVar1) + iVar2;
  iVar2 = ((uintptr_t)this + ((0xb4) * 4));
  iVar1 = fld_0xbc_i32();
joined_r0x009e46fe:
  do {
    if (iVar1 == iVar2) {
LAB_009e4716:
      iVar1 = fld_0x5c_i32();
      if (iVar1 != 0) {
        iVar2 = *piVar6;
        if ((*(int *)(iVar2 + 0x48) != 0) && (*(int *)(iVar2 + 0x60) == 4)) {
          uVar9 = *(uint32_t *)(*(int *)(iVar2 + 0x48) + 0x180);
          uVar3 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(iVar2 + 0x18), 8);
          uVar3 = __fb(__asf(uVar9) * __asf(uVar3));
          stub_PhysXScene_SetGravity(iVar1, uVar3);
        }
      }
      stub_ChunkViewerList_flushSendUpdate();
      return;
    }
    if (*(int *)(iVar1 + 0x18) + 100U < fld_0x4_u32()) {
      iVar5 = *(int *)(iVar1 + 0x10);
      iVar10 = *(int *)(iVar1 + 0x14);
      __uidivmod(iVar10 + iRam009e486c + iVar5 * 0x1f, fld_0xa8_u32());
      for (piVar8 = *(int **)(extraout_r1 * 4 + fld_0xa4_i32()); piVar8 != (int *)0x0;
          piVar8 = (int *)piVar8[4]) {
        if ((iVar5 == *piVar8) && ((uintptr_t)(iVar10) == piVar8[1])) {
          iVar7 = *(int *)(piVar8[3] + 8);
          if ((*(int *)(piVar8[3] + 4) == iVar7) &&
             (iVar5 = removeChunk(iVar5, iVar10), iVar5 != 0)) {
            stub_func_0x0185eda4(iVar1,iVar2);
            ::operator delete((void *)0);
            fld_0xc4_i32() = fld_0xc4_i32() + -1;
            goto LAB_009e4716;
          }
          break;
        }
      }
      iVar5 = stub_func_0x0185ead8(iVar1);
      stub_func_0x0185eda4(iVar1,iVar2);
      ::operator delete((void *)0);
      fld_0xc4_i32() = fld_0xc4_i32() + -1;
      iVar1 = iVar5;
      goto joined_r0x009e46fe;
    }
    iVar1 = stub_func_0x0185ead8(iVar1);
  } while( true );
}

// ---- convertDirToData @ 009e4870  (_ZN5World16convertDirToDataEiii)
int World::convertDirToData(int n1, int n2, int n3) {
  int *piVar1;
  int iVar2;

  piVar1 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e48c8 + 0x9e487c));
  if (piVar1 == (int *)0x0) {
    n3 = 0;
  }
  else {
    iVar2 = *piVar1;
    if (*(FnPtr_t *)(iVar2 + 0xec) != *(FnPtr_t *)(iRam009e48cc + 0x9e4894)) {
      n2 = ((FnPtr_t)(*(void **)(iVar2 + 0xec)))(piVar1,n2,n3);
      iVar2 = *piVar1;
    }
    iVar2 = ((FnPtr_t)(*(void **)(iVar2 + 0x44)))(piVar1);
    if ((n2 != 0) || (iVar2 == 0)) {
      n3 = n2;
    }
  }
  return n3;
}

// ---- setFuncBlockTrigger @ 009e48d0  (_ZN5World19setFuncBlockTriggerEiiib)
void World::setFuncBlockTrigger(int n1, int n2, int n3, bool b4) {
  uint32_t uVar1;
  int *piVar2;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uStack_24 = n1;
  uStack_20 = n2;
  uStack_1c = n3;
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&uStack_24);
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e4920 + 0x9e48f4), uVar1);
  if ((piVar2 != (int *)0x0) && (*(FnPtr_t *)(*piVar2 + 0x114) != *(FnPtr_t *)(iRam009e4924 + 0x9e490c))
     ) {
    ((FnPtr_t)(*(void **)(*piVar2 + 0x114)))(piVar2,this,&uStack_24,b4);
  }
  return;
}

// ---- getFuncBlockTrigger @ 009e4928  (_ZN5World19getFuncBlockTriggerEiii)
uint32_t World::getFuncBlockTrigger(int n1, int n2, int n3) {
  uint32_t uVar1;
  int *piVar2;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_1c = n1;
  uStack_18 = n2;
  uStack_14 = n3;
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&uStack_1c);
  piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e4978 + 0x9e4946), uVar1);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(FnPtr_t *)(*piVar2 + 0x118) != *(FnPtr_t *)(iRam009e497c + 0x9e4960)) {
      uVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x118)))(piVar2,this,&uStack_1c);
    }
  }
  return uVar1;
}

// ---- getTerrainType @ 009e4980  (_ZN5World14getTerrainTypeEv)
uint32_t World::getTerrainType() {
  return fld_0x90_u32();
}

// ---- gotoToolMode @ 009e4988  (_ZN5World12gotoToolModeEi)
uint32_t World::gotoToolMode(int n1, uintptr_t v2, uintptr_t v3) {
  uint32_t uVar1;
  int iVar2;

  iVar2 = **(int **)(iRam009e49a8 + 0x9e4990);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_gotoToolMode(iVar2, this, n1, iVar2, v3);
  }
  return uVar1;
}

// ---- quitToolMode @ 009e49ac  (_ZN5World12quitToolModeEv)
void World::quitToolMode() {
  if (**(int **)(iRam009e49c0 + 0x9e49b4) != 0) {
    stub_WorldManager_quitToolMode();
  }
  return;
}

// ---- getToolModeCurType @ 009e49c4  (_ZN5World18getToolModeCurTypeEv)
uint32_t World::getToolModeCurType() {
  uint32_t uVar1;

  if (**(int **)(iRam009e49dc + 0x9e49cc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_WorldManager_getToolModeCurType();
  }
  return uVar1;
}

// ---- getWorldHour @ 009e49e0  (_ZN5World12getWorldHourEv)
uint32_t World::getWorldHour() {
  return *(uint32_t *)(**(int **)(((uintptr_t)0x009e49e0u) + iRam009e49f0 + 6) + 0x230);
}

// ---- setHours @ 009e49f4  (_ZN5World8setHoursEi)
void World::setHours(int n1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t extraout_r1;
  int iVar3;

  iVar3 = **(int **)(iRam009e4a80 + 0x9e49fe);
  uVar1 = __fb((float)(int32_t)__w32(n1));
  uVar1 = stub_func_0x01884ef8(uVar1,uRam009e4a84);
  iVar2 = (__asf(uVar1) < __asf(0));
  if (iVar2 != 0) {
    uVar1 = __fb(__asf(uVar1) + __asf(uRam009e4a88));
  }
  uVar1 = __fb(__asf(uVar1) * __asf(uRam009e4a8c));
  __fb(__asf(uVar1) / __asf(uRam009e4a88));
  uVar1 = ((int32_t)__asf(0));
  *(uint32_t *)(iVar3 + 0x138) = uVar1;
  __idivmod(uVar1, uRam009e4a90);
  uVar1 = __fb((float)(int32_t)__w32(extraout_r1));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam009e4a88));
  uVar1 = __fb(__asf(uVar1) / __asf(uRam009e4a8c));
  uVar1 = __fb(__asf(uVar1) + __asf(uRam009e4a84));
  iVar2 = (__asf(uVar1) >= __asf(uRam009e4a88));
  if (iVar2 != 0) {
    uVar1 = stub_func_0x01884ef8(uVar1,uRam009e4a88);
  }
  stub_func_0x0064267c(uVar1);
  uVar1 = ((int32_t)__asf(0));
  stub_WorldManager_setTimeHour(iVar3, uVar1);
  return;
}

// ---- setBlockEx @ 009e4a94  (_ZN5World10setBlockExEiiiii)
uint World::setBlockEx(int n1, int n2, int n3, int n4, int n5) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int *piVar10;
  int iVar11;
  int iStack_6c;
  uint8_t auStack_5c [4];
  uint32_t uStack_58;
  uint32_t uStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_44 = n4;
  iVar11 = iRam009e4df0 + 0x9e4ab6;
  iVar8 = *(int *)(iRam009e4df4 + 0x9e4aba);
  uStack_4c = n2;
  iStack_48 = n3;
  if (iVar8 == 0) {
    piVar5 = (int *)(uintptr_t)::operator new(0x608);
    stub_ClientPlayer_ClientPlayer();
    iVar8 = *piVar5;
    piVar10 = (int *)(iRam009e4e1c + 0x9e4d4e);
    *piVar10 = (intptr_t)piVar5;
    ((FnPtr_t)(*(void **)(iVar8 + 0x2d4)))(piVar5,0,iRam009e4e20 + 0x9e4d64,0,0);
    iVar8 = *piVar10;
  }
  iVar1 = iStack_44;
  iVar6 = iStack_48;
  uVar4 = uStack_4c;
  __idivmod(n5, 6);
  iVar7 = *(int *)(iVar11 + iRam009e4df8) + extraout_r1 * 0xc;
  iStack_38 = *(int *)(iVar7 + 8) + iVar1;
  iStack_40 = *(int *)(*(int *)(iVar11 + iRam009e4df8) + extraout_r1 * 0xc) + uVar4;
  iStack_3c = *(int *)(iVar7 + 4) + iVar6;
  stub_ClientActor_setPosition_2(iVar8, &iStack_40);
  uVar2 = __fb((float)(int32_t)__w32(iStack_48 - iStack_3c));
  uVar3 = __fb((float)(int32_t)__w32(iStack_44 - iStack_38));
  uStack_34 = __fb((float)(int32_t)__w32(uStack_4c - iStack_40));
  iStack_30 = uVar2;
  iStack_2c = uVar3;
  Direction2PitchYaw(&uStack_58,&uStack_54,&uStack_34);
  puVar9 = (uint32_t *)(iRam009e4dfc + 0x9e4b4c);
  stub_ClientActor_setFaceYaw(*puVar9, uStack_58, 0);
  stub_ClientActor_setFacePitch(*puVar9, uStack_54);
  puVar9 = *(uint32_t **)(iVar11 + iRam009e4e00);
  iVar8 = stub_DefManager_getItemDef(*puVar9, n1, 0);
  if ((iVar8 != 0) && (*(char *)(iVar8 + 0x98) != '\0')) {
    stub_func_0x018722e4(&iStack_50,iVar8 + 0x98,&uStack_34);
    iVar8 = stub_func_0x01870a7c(&iStack_50,iRam009e4e0c + 0x9e4c50,0,5);
    if (iVar8 == -1) {
      iStack_6c = *(int *)(iVar11 + iRam009e4e08);
    }
    else {
      stub_func_0x01871f40(&uStack_34,&iStack_50,0,iVar8);
      stub_func_0x01870a48(&iStack_50,&uStack_34);
      iStack_6c = *(int *)(iVar11 + iRam009e4e08);
      iVar8 = uStack_34 - 0xc;
      if ((iVar8 != iStack_6c) && (iVar6 = stub_func_0x018858cc(uStack_34 - 4,0xffffffff), iVar6 < 1)) {
        stub_func_0x01871148(iVar8,auStack_5c);
      }
      stub_func_0x01871b44(&iStack_50,iRam009e4e10 + 0x9e4c92,8);
      uStack_34 = uStack_34 & 0xffffff00;
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, iStack_50, iRam009e4e14 + 0x9e4cb2, this, n1, n2, n3, n4, n5, &uStack_34);
      uVar4 = uStack_34 & 0xff;
      if (uVar4 != 0) {
        if (iStack_50 + -0xc == iStack_6c) {
          return uVar4;
        }
        iVar8 = stub_func_0x018858cc(iStack_50 + -4,0xffffffff);
        if (iVar8 < 1) {
          stub_func_0x01871148(iStack_50 + -0xc,&uStack_34);
          return uVar4;
        }
        return uVar4;
      }
    }
    if ((iStack_50 + -0xc != iStack_6c) &&
       (iVar8 = stub_func_0x018858cc(iStack_50 + -4,0xffffffff), iVar8 < 1)) {
      stub_func_0x01871148(iStack_50 + -0xc,&uStack_34);
    }
  }
  piVar5 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iVar11 + iRam009e4e04), n1);
  if ((piVar5 == (int *)0x0) || (iVar8 = stub_DefManager_getBlockDef(*puVar9, n1, 1), iVar8 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xe0)))(this,n1,n5);
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))(this,&uStack_4c,n1,uVar4,3,0);
    iVar11 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&uStack_4c);
    if (n1 == iVar11) {
      ((FnPtr_t)(*(void **)(*piVar5 + 0xa0)))
                (piVar5,this,&uStack_4c,*(uint32_t *)(iRam009e4e18 + 0x9e4d2c));
    }
    if (1 < *(int *)(iVar8 + 0x50)) {
      iVar11 = 1;
      do {
        uStack_34 = uStack_4c;
        iStack_30 = iVar11 + iStack_48;
        iStack_2c = iStack_44;
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))(this,&uStack_34,n1,uVar4 | 8,3,0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(iVar8 + 0x50));
    }
    uVar4 = 1;
  }
  return uVar4;
}

// ---- playParticleEffect @ 009e4e24  (_ZN5World18playParticleEffectEiiiPcfi)
void World::playParticleEffect(int n1, int n2, int n3, uintptr_t p4, float f5, int n6) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __v_f5 = __fb(f5);
  uint32_t uVar1;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  if (__b_p4 != 0) {
    iStack_1c = n1 * 100 + 0x32;
    iStack_14 = n3 * 100 + 0x32;
    iStack_18 = n2 * 100 + 0x32;
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x20)))();
    stub_EffectManager_playParticleEffectForTrigger(uVar1, __b_p4, &iStack_1c, __v_f5, n6);
  }
  return;
}

// ---- playParticleEffectForCostomVisibleBlock @ 009e4e60  (_ZN5World39playParticleEffectForCostomVisibleBlockEiiiPKcif)
void World::playParticleEffectForCostomVisibleBlock(int n1, int n2, int n3, uintptr_t p4, int n5, float f6) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __v_f6 = __fb(f6);
  uint32_t uVar1;
  int iVar2;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  if (__b_p4 != 0) {
    iStack_1c = n1 * 100 + 0x32;
    iStack_14 = n3 * 100 + 0x32;
    iStack_18 = n2 * 100 + 0x32;
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x20)))();
    stub_EffectManager_playParticleEffect(uVar1, __b_p4, &iStack_1c, 0, 0, 0, 0, n5, 0, 0xffffffff, 0);
    iVar2 = (__asf(__v_f6) > __asf(0));
    if (((iVar2 != 0) && (iVar2 = __aeabi_fcmpun(__v_f6,0x3f800000), iVar2 == 0)) &&
       (iVar2 = (__asf(__v_f6) == __asf(0x3f800000)), iVar2 == 0)) {
      uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x20)))(this);
      stub_EffectManager_setParticleEffectScale(uVar1, __b_p4, &iStack_1c, __v_f6);
    }
  }
  return;
}

// ---- stopParticleEffectOnPos @ 009e4ef8  (_ZN5World23stopParticleEffectOnPosEiiiPKc)
void World::stopParticleEffectOnPos(int n1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_1c = n1 * 100 + 0x32;
  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x20)))();
  stub_EffectManager_stopParticleEffect(uVar1, __b_p4, &iStack_1c);
  return;
}

// ---- setParticleEffectScale @ 009e4f28  (_ZN5World22setParticleEffectScaleEiiiPKcf)
void World::setParticleEffectScale(int n1, int n2, int n3, uintptr_t p4, float f5) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __v_f5 = __fb(f5);
  uint32_t uVar1;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_1c = n1 * 100 + 0x32;
  iStack_14 = n3 * 100 + 0x32;
  iStack_18 = n2 * 100 + 0x32;
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x20)))();
  stub_EffectManager_setParticleEffectScale(uVar1, __b_p4, &iStack_1c, __v_f5);
  return;
}

// ---- syncEffect2Player @ 009e4f58  (_ZN5World17syncEffect2PlayerEi)
void World::syncEffect2Player(int n1) {
  stub_EffectManager_BroadcastEffectOnEnterWorld(fld_0x5a8_u32());
  stub_EffectManager_BroadcastSoundsOnEnterWorld(fld_0x5a8_u32(), n1);
  return;
}

// ---- playSoundEffect @ 009e4f74  (_ZN5World15playSoundEffectEiiiPKcffb)
void World::playSoundEffect(int n1, int n2, int n3, uintptr_t p4, float f5, float f6, bool b7) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  if (((__b_p4 != 0) && (__fldd((uintptr_t)__b_p4, 0) != '\0')) && (fld_0x5a8_i32() != 0)) {
    uStack_1c = n1;
    uStack_18 = n2;
    uStack_14 = n3;
    stub_EffectManager_playPosSound(fld_0x5a8_i32(), &uStack_1c, __b_p4, __v_f5, __v_f6, b7, 1, 0);
  }
  return;
}

// ---- stopSoundEffect @ 009e4fb8  (_ZN5World15stopSoundEffectEiiiPKc)
void World::stopSoundEffect(int n1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uStack_14;
  uint32_t uStack_10;
  uint32_t uStack_c;

  if (fld_0x5a8_i32() != 0) {
    uStack_14 = n1;
    uStack_10 = n2;
    uStack_c = n3;
    stub_EffectManager_stopPosSound(fld_0x5a8_i32(), &uStack_14, __b_p4, 1);
  }
  return;
}

// ---- canPlace @ 009e4fdc  (_ZN5World8canPlaceEiii)
void World::canPlace(int n1, int n2, int n3) {
  int *piVar1;

  piVar1 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))();
  ((FnPtr_t)(*(void **)(*piVar1 + 0x50)))();
  return;
}

// ---- stopAllSoundEffect @ 009e4ff8  (_ZN5World18stopAllSoundEffectEv)
void World::stopAllSoundEffect() {
  if (fld_0x5a8_i32() != 0) {
    stub_EffectManager_stopAllSoundEffects();
  }
  return;
}

// ---- CheckBlockRemoveCulling @ 009e500c  (_ZN5World23CheckBlockRemoveCullingEii)
uint32_t World::CheckBlockRemoveCulling(int n1, int n2) {
  uint32_t uVar1;
  uint8_t uStack_11;

  if ((*(int *)(iRam009e5068 + 0x9e5016) == n1) &&
     (*(int *)(iRam009e5080 + 0x9e505a) == n2)) {
    uStack_11 = *(uint8_t *)(iRam009e5084 + 0x9e5064);
  }
  else {
    uStack_11 = 0;
    uVar1 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar1, iRam009e506c + 0x9e5038, iRam009e5070 + 0x9e503a, n1, n2, &uStack_11);
    *(int *)(iRam009e5074 + 0x9e5044) = n1;
    *(int *)(iRam009e5078 + 0x9e504a) = n2;
    *(uint8_t *)(iRam009e507c + 0x9e5050) = uStack_11;
  }
  return (uint8_t)(uStack_11);
}

// ---- CheckBlockSettingEnable @ 009e5088  (_ZN5World23CheckBlockSettingEnableEP13BlockMateriali)
uint32_t World::CheckBlockSettingEnable(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  uint32_t uVar2;

  uVar1 = stub_WorldManager_isGameMakerRunMode(**(uint32_t **)(iRam009e50b0 + 0x9e5094));
  if ((__b_p1 == 0) < uVar1) {
    uVar2 = stub_BlockMaterial_getBlockSettingAttState(__b_p1, n2);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

// ---- getBlockSettingAttStatus @ 009e50b4  (_ZN5World24getBlockSettingAttStatusEii)
uint World::getBlockSettingAttStatus(int n1, int n2) {
  int iVar1;
  uint uVar2;

  iVar1 = stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e50e0 + 0x9e50be));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = CheckBlockSettingEnable(iVar1, n2);
    uVar2 = (uint)((iVar1 >> 0x1f) - iVar1) >> 0x1f;
  }
  return uVar2;
}

// ---- destroyBlock @ 009e50e4  (_ZN5World12destroyBlockERK6WCoord15BLOCK_MINE_TYPEi)
uint32_t World::destroyBlock(uintptr_t p1, uintptr_t v2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint16_t uVar1;
  uint16_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  uint16_t *puVar8;
  uint32_t uVar9;
  uint32_t *puVar10;
  uint32_t *puVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  uint32_t uVar14;
  int iVar15;

  iVar15 = iRam009e52e8 + 0x9e50fc;
  puVar11 = *(uint32_t **)(iVar15 + iRam009e52ec);
  iVar3 = stub_ClientManager_IsCurrentUserOuterChecker(*puVar11);
  iVar4 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,__b_p1);
  if ((((iVar4 == 0) ||
       ((iVar7 = stub_ClientManager_isEducationLiteGame(*puVar11), iVar7 != 0 && (iVar4 == 1)))) &&
      (iVar3 == 0)) ||
     (((piVar6 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iVar15 + iRam009e52f0), iVar4),
       piVar6 != (int *)0x0 && (iVar7 = CheckBlockSettingEnable((uintptr_t)(piVar6), 1), iVar7 == 0)) &&
      (iVar3 == 0)))) {
    uVar5 = 0;
  }
  else {
    if ((**(int **)(iVar15 + iRam009e52f4) != 0) &&
       (iVar3 = stub_HomeLandMgr_IsHomeLandWorld(), iVar3 != 0)) {
      *(uint8_t *)(**(int **)(iVar15 + iRam009e52f8) + 0x2d0) = 0;
    }
    if (__b_v2 != 0) {
      uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,__b_p1);
      if ((iVar4 == 0x6b || iVar4 + iRam009e5300 == 0) || (iVar4 - 0x192U < 6)) {
        puVar10 = *(uint32_t **)(iVar15 + iRam009e5304);
        *puVar10 = n3;
      }
      else {
        puVar10 = *(uint32_t **)(iVar15 + iRam009e5304);
      }
      ((FnPtr_t)(*(void **)(*piVar6 + 0xf0)))(piVar6,this,__b_p1,uVar5,__b_v2,0x3f800000);
      *puVar10 = 0;
    }
    iVar3 = stub_ClientManager_isEducationLiteGame(*puVar11);
    if ((iVar3 != 0) && (iVar4 + iRam009e52fc != 0)) {
      puVar8 = (uint16_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x34)))(this,__b_p1);
      iVar3 = stub_MiniCodeManager_getInstance();
      if (*(int *)(iVar3 + 0x28) == 1) {
        uVar5 = stub_UndoOperationManager_getInstance();
        uVar12 = __fldd((uintptr_t)__b_p1, 0);
        uVar13 = __fldd((uintptr_t)__b_p1, (1) * 4);
        uVar14 = __fldd((uintptr_t)__b_p1, (2) * 4);
        uVar1 = *puVar8;
        uVar2 = fld_0x8_u32();
        uVar9 = (uintptr_t)::operator new(0x30);
        stub_UndoOperationSetBlock_UndoOperationSetBlock(uVar9, uVar12, uVar13, uVar14, uVar1 & 0xfff, (int)(uint)uVar1 >> 0xc, uVar2 & 0xfff, 0)
        ;
        iVar3 = stub_MiniCodeManager_getInstance();
        stub_UndoOperationManager_saveJimuRunOperationSaveSubOper(uVar5, uVar9, iVar3 + 0x2c);
      }
      else {
        iVar3 = stub_MiniCodeManager_getInstance();
        if (*(int *)(iVar3 + 0x28) == 0) {
          uVar5 = stub_UndoOperationManager_getInstance();
          stub_UndoOperationManager_saveSetBlockOperation(uVar5, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), __fldd((uintptr_t)__b_p1, (2) * 4), *puVar8 & 0xfff, (int)(uint)*puVar8 >> 0xc, fld_0x8_u32() & 0xfff, 0);
        }
      }
    }
    uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x44)))(this,__b_p1,fld_0x8_u32() & 0xfff,0,3,0);
    *(uint8_t *)(**(int **)(iVar15 + iRam009e52f8) + 0x2d0) = 1;
  }
  return uVar5;
}

// ---- CheckTriggerBlockAddRemoveEnable @ 009e5308  (_ZN5World32CheckTriggerBlockAddRemoveEnableEv)
bool World::CheckTriggerBlockAddRemoveEnable() {
  return *(int *)(((uintptr_t)this) + iRam009e5314) == 0;
}

// ---- clearGraphics @ 009e5318  (_ZN5World13clearGraphicsEv)
void World::clearGraphics() {
  stub_GraphicsMgr_clear(*(uint32_t *)(**(int **)(iRam009e5330 + 0x9e5320) + 0x2cc));
  return;
}

// ---- calcProjectileSpeed @ 009e5334  (_ZN5World19calcProjectileSpeedEi)
uint32_t World::calcProjectileSpeed(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  uint32_t uVar4;

  puVar3 = *(uint32_t **)(iRam009e5384 + 0x9e533e);
  iVar1 = stub_DefManager_getItemDef(*puVar3, n1, 0);
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 0x3c) & 0xfffffffb) != 8)) {
    uVar2 = uRam009e5388;
  }
  else {
    iVar1 = stub_DefManager_getProjectileDef(*puVar3, n1, 0);
    uVar4 = *(uint32_t *)(iVar1 + 0x4c);
    iVar1 = stub_DefManager_getToolDef(*puVar3, n1);
    uVar2 = __fb(__asf(*(uint32_t *)(iVar1 + 500)) + __asf(0x3f800000));
    uVar2 = __fb(__asf(uVar4) * __asf(uVar2));
  }
  return uVar2;
}

// ---- createProjectileWithShooter @ 009e538c  (_ZN5World27createProjectileWithShooterEiiiifffiP11ClientActor)
uint64_t World::createProjectileWithShooter(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, uintptr_t p9) {
  uintptr_t __b_p9 = (uintptr_t)p9;
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  uintptr_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  int iVar2;
  uint32_t *puVar3;
  uint32_t uVar4;
  FnPtr_t pcVar5;
  int *piVar6;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uVar1 = __fb((float)(int32_t)__w32(n8));
  iVar2 = (__asf(uVar1) < __asf(0));
  if (iVar2 != 0) {
    calcProjectileSpeed(n1);
    n8 = ((int32_t)__asf(0));
    uVar1 = __fb((float)(int32_t)__w32(0));
  }
  iVar2 = (__asf(uVar1) < __asf(0));
  if (iVar2 != 0) {
    n8 = 300;
  }
  puVar3 = (uint32_t *)
           stub_DefManager_getProjectileDef(**(uint32_t **)(iRam009e54b8 + 0x9e53c6), n1, 1);
  if ((puVar3 == (uint32_t *)0x0) ||
     (iVar2 = stub_ProjectileFactory_createProjectile(*puVar3, __b_p9), iVar2 == 0)) {
    uVar1 = 0;
    uVar4 = 0;
  }
  else {
    if (__b_p9 != 0) {
      stub_ClientActorProjectile_setShootingActor(iVar2, __b_p9);
    }
    uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xa8)))(this);
    uStack_24 = n4;
    uStack_2c = n2;
    uStack_28 = n3;
    stub_ClientActorMgr_spawnActor_2(uVar1, iVar2, &uStack_2c, 0, 0);
    puVar3 = (uint32_t *)stub_ClientActor_getPosition(iVar2);
    *(uint32_t *)(iVar2 + 0x1c0) = *puVar3;
    *(uint32_t *)(iVar2 + 0x1c4) = puVar3[1];
    *(uint32_t *)(iVar2 + 0x1c8) = puVar3[2];
    piVar6 = *(int **)(iVar2 + 0xa8);
    pcVar5 = *(FnPtr_t *)(*piVar6 + 0x78);
    uStack_2c = __v_f5;
    uStack_28 = __v_f6;
    uStack_24 = __v_f7;
    uVar1 = __fb((float)(int32_t)__w32(n8));
    (*pcVar5)(piVar6,&uStack_2c,uVar1,uRam009e54bc);
    stub_ClientActorProjectile_playMotion(iVar2, *(int *)(iVar2 + 0x1dc) + 0xe4, 1, 0);
    *(uint32_t *)(iVar2 + 0x1cc) = *(uint32_t *)(*(int *)(iVar2 + 0x1dc) + 300);
    if (*(int *)(*(int *)(iVar2 + 0x1dc) + 0x58) == 4) {
      *(uint32_t *)(iVar2 + 0x1d8) = 0;
    }
    uVar1 = *(uint32_t *)(iVar2 + 0xe0);
    uVar4 = *(uint32_t *)(iVar2 + 0xe4);
  }
  return CONCAT44(uVar4,uVar1);
}

// ---- shootProjectileAuto @ 009e54c0  (_ZN5World19shootProjectileAutoEiiiifffii)
void World::shootProjectileAuto(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, int n9) {
  uintptr_t __v_f5 = __fb(f5);
  uintptr_t __v_f6 = __fb(f6);
  uintptr_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  int iVar2;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uVar1 = calcProjectileSpeed(0);
  iVar2 = (__asf(uVar1) < __asf(0));
  if (iVar2 != 0) {
    uVar1 = uRam009e5520;
  }
  uStack_28 = n4;
  uStack_24 = __v_f5;
  uStack_20 = __v_f6;
  uStack_1c = __v_f7;
  uStack_30 = n2;
  uStack_2c = n3;
  stub_ClientActorProjectile_shootProjectileAuto(n1, this, &uStack_30, &uStack_24, uVar1, uRam009e5524, n9, n9 >> 0x1f | n8);
  return;
}

// ---- IsBlockInPowered @ 009e5528  (_ZN5World16IsBlockInPoweredEiii)
void World::IsBlockInPowered(int n1, int n2, int n3) {
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x98)))();
  return;
}

// ---- getBlockLightEx @ 009e5540  (_ZN5World15getBlockLightExEiii)
int World::getBlockLightEx(int n1, int n2, int n3) {
  int *piVar1;
  int extraout_r1;

  __uidivmod(n2 + iRam009e558c + (n1 * 0x1f + n3) * 0x1f, fld_0x68_u32());
  piVar1 = *(int **)(extraout_r1 * 4 + fld_0x64_i32());
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (((n1 == *piVar1) && (n2 == piVar1[1])) && (n3 == piVar1[2])) break;
    piVar1 = (int *)piVar1[5];
  }
  return piVar1[4];
}

// ---- calBlockLightValue @ 009e5590  (_ZN5World18calBlockLightValueEiRK6WCoord)
int World::calBlockLightValue(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  int iVar5;
  uint8_t *pbVar6;
  int iVar7;
  uint32_t *puVar8;
  FnPtr_t pcVar9;
  int iVar10;
  int *piVar11;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if ((n1 == 0) &&
     (iVar10 = __fldd((uintptr_t)__b_p2, (1) * 4), iVar7 = getTopHeight(__fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_p2, (2) * 4)), iVar7 <= iVar10)) {
    return 0xf;
  }
  iVar7 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,__b_p2);
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xac)))(this);
  if (uVar1 < 2) {
    iVar10 = 1;
  }
  else {
    iVar10 = stub_LuaInterface_get_lua_const(**(uint32_t **)(iRam009e5700 + 0x9e55ca));
    iVar10 = *(int *)(iVar10 + 0x8c);
  }
  puVar8 = *(uint32_t **)(iRam009e5704 + 0x9e55e6);
  iVar2 = stub_BlockMaterialMgr_getMaterial(*puVar8, iVar7);
  if (iVar2 != 0) {
    piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(*puVar8, iVar7);
    pcVar9 = *(FnPtr_t *)(*piVar3 + 0x130);
    uVar4 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,__b_p2);
    iVar2 = (*pcVar9)(piVar3,uVar4);
    iVar5 = getBlockLightEx(__fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_p2, (1) * 4), __fldd((uintptr_t)__b_p2, (2) * 4));
    if (iVar2 < iVar5) {
      iVar2 = iVar5;
    }
    iVar5 = 0;
    if (n1 != 0) {
      iVar5 = iVar2;
    }
    iVar7 = (uint)*(uint8_t *)(*(int *)(iRam009e5708 + 0x9e5642) + iVar7) * iVar10;
    if ((0 < iVar2) && (0xe < iVar7)) {
      iVar7 = iVar10;
    }
    if (iVar7 < 1) {
      iVar7 = iVar10;
    }
    if (iVar7 < 0xf) {
      if (0xd < iVar5) {
        return iVar5;
      }
      piVar3 = *(int **)(iRam009e570c + 0x9e567c);
      piVar11 = piVar3 + 0x12;
      do {
        iStack_30 = __fldd((uintptr_t)__b_p2, (1) * 4) + piVar3[1];
        iStack_2c = __fldd((uintptr_t)__b_p2, (2) * 4) + piVar3[2];
        iStack_34 = __fldd((uintptr_t)__b_p2, 0) + *piVar3;
        pbVar6 = (uint8_t *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x38)))(this,&iStack_34);
        iVar10 = ((int)(uint)*pbVar6 >> ((n1 & 0x3f) << 2) & 0xfU) - iVar7;
        if (iVar5 < iVar10) {
          if (0xd < iVar10) {
            return iVar10;
          }
          iVar5 = iVar10;
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != piVar11);
      return iVar5;
    }
  }
  return 0;
}

// ---- blockLightingChange @ 009e5710  (_ZN5World19blockLightingChangeEiRK6WCoord)
void World::blockLightingChange(int n1, uintptr_t p2, uintptr_t v3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint16_t *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  FnPtr_t pcVar16;
  uint uVar17;
  uint8_t uStack00000000;
  uint auStack_224 [128];

  iVar4 = iRam009e5a90;
  iVar7 = iRam009e5a90 + 0x200;
  iVar11 = iRam009e5a8c + 0x9e5728;
  *(int *)((intptr_t)auStack_224 + iRam009e5a90 + 0x220) = iVar11;
  uVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xac)))();
  *(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x21c) = 1;
  if (1 < uVar5) {
    iVar11 = stub_LuaInterface_get_lua_const(**(uint32_t **)(iVar11 + iRam009e5a94));
    *(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x21c) = *(uint32_t *)(iVar11 + 0x8c);
  }
  iVar11 = __fldd((uintptr_t)__b_p2, 0);
  piVar1 = (int *)(&v10 + iVar4);
  iVar10 = __fldd((uintptr_t)__b_p2, (1) * 4);
  pcVar16 = *(FnPtr_t *)(fld_0x0_u32() + 0x24);
  *(int *)(&v10 + iVar4) = iVar11 + -0x10;
  iVar12 = __fldd((uintptr_t)__b_p2, (2) * 4);
  *(int *)(&v11 + iVar4) = iVar10 + -0x10;
  *(int *)(&v12 + iVar4) = iVar12 + -0x10;
  *(uint8_t **)((intptr_t)auStack_224 + iVar4 + 0x218) = (uint8_t *)(&v13 + iVar4);
  *(int *)(&v13 + iVar4) = iVar11 + 0x10;
  *(int *)(&v14 + iVar4) = iVar10 + 0x10;
  *(int *)(&v15 + iVar4) = iVar12 + 0x10;
  iVar11 = (*pcVar16)(this,piVar1,&v13 + iVar4);
  if (iVar11 == 0) {
    iVar11 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x28)))(this,__b_p2);
    if (iVar11 != 0) {
      puVar6 = (uint16_t *)
               stub_Chunk_getBlock(iVar11, __fldd((uintptr_t)__b_p2, 0) - *(int *)(iVar11 + 0x110), __fldd((uintptr_t)__b_p2, (1) * 4) - *(int *)(iVar11 + 0x114), __fldd((uintptr_t)__b_p2, (2) * 4) - *(int *)(iVar11 + 0x118));
      if ((n1 == 1) ||
         ((n1 == 0 &&
          (iVar10 = *(int *)(*(int *)((intptr_t)auStack_224 + iVar4 + 0x220) + iRam009e5a98),
          cVar3 = *(char *)(iVar10 + (*puVar6 & 0xfff)),
          *(int *)((intptr_t)auStack_224 + iVar4 + 0x20c) = iVar10, cVar3 != '\0')))) {
        iVar10 = *(int *)(iVar11 + 0x110);
        iVar12 = __fldd((uintptr_t)__b_p2, 0);
        iVar4 = __fldd((uintptr_t)__b_p2, (1) * 4);
        *(uint *)((intptr_t)auStack_224 + iVar7) = __fldd((uintptr_t)__b_p2, (2) * 4) - *(int *)(iVar11 + 0x118) & 0xff;
        stub_Chunk_markLightDirty(iVar11, n1 & 0xff, iVar12 - iVar10 & 0xff, (char)iVar4);
      }
    }
  }
  else {
    iVar7 = getBlockLightByType(n1, __b_p2);
    iVar11 = calBlockLightValue(n1, __b_p2);
    piVar2 = (int *)(&v7 + iVar4);
    *(uint32_t *)(&v7 + iVar4) = 0;
    *(uint32_t *)(&v8 + iVar4) = 0;
    *(uint32_t *)(&v9 + iVar4) = 0;
    if (iVar7 < iVar11) {
      iVar11 = __fldd((uintptr_t)__b_p2, (1) * 4);
      **(uint **)((intptr_t)auStack_224 + iVar4 + 0x218) = uRam009e5aa0;
      *(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x210) = 1;
      iVar7 = __fldd((uintptr_t)__b_p2, 0);
      iVar10 = __fldd((uintptr_t)__b_p2, (2) * 4);
    }
    else {
      if (iVar7 <= iVar11) {
        return;
      }
      iVar11 = __fldd((uintptr_t)__b_p2, (1) * 4);
      puVar13 = *(uint **)((intptr_t)auStack_224 + iVar4 + 0x218);
      iVar10 = __fldd((uintptr_t)__b_p2, (2) * 4);
      *puVar13 = iVar7 << 0x12 | uRam009e5aa0;
      *(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x210) = 1;
      *(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x20c) = 0;
      iVar7 = __fldd((uintptr_t)__b_p2, 0);
      *(uint *)((intptr_t)auStack_224 + iVar4 + 0x214) = n1;
      do {
        *(int *)((intptr_t)auStack_224 + iVar4 + 0x20c) = *(int *)((intptr_t)auStack_224 + iVar4 + 0x20c) + 1;
        uVar5 = *puVar13;
        uVar17 = (int)uVar5 >> 0x12 & 0xf;
        *piVar2 = ((uVar5 & 0x3f) - 0x20) + iVar7;
        *(uint *)(&v8 + iVar4) = (((int)uVar5 >> 6 & 0x3fU) - 0x20) + iVar11;
        *(uint *)(&v9 + iVar4) = (((int)uVar5 >> 0xc & 0x3fU) - 0x20) + iVar10;
        uVar5 = getBlockLightByType(*(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x214),(uintptr_t)(piVar2));
        if ((uVar17 == uVar5) &&
           (setBlockLightByType(*(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x214),(uintptr_t)(piVar2), 0),
           uVar17 != 0)) {
          iVar14 = *piVar2;
          *(uint32_t *)(&v5 + iVar4) = *(uint32_t *)(&v9 + iVar4);
          *(int *)(&v6 + iVar4) = *(int *)(&v8 + iVar4);
          iVar7 = __fldd((uintptr_t)__b_p2, 0);
          uVar9 = iVar14 - iVar7 >> 0x1f;
          iVar11 = __fldd((uintptr_t)__b_p2, (1) * 4);
          iVar12 = *(int *)(&v8 + iVar4) - iVar11;
          uVar5 = iVar12 >> 0x1f;
          iVar10 = __fldd((uintptr_t)__b_p2, (2) * 4);
          uVar8 = *(int *)(&v5 + iVar4) - iVar10 >> 0x1f;
          if ((int)(((*(int *)(&v5 + iVar4) - iVar10) + uVar8 ^ uVar8) +
                   ((iVar14 - iVar7) + uVar9 ^ uVar9) + (iVar12 + uVar5 ^ uVar5)) < 0x10) {
            iVar10 = *(int *)((intptr_t)auStack_224 + iVar4 + 0x220);
            iVar7 = *(int *)(&v5 + iVar4);
            piVar15 = *(int **)(iVar10 + iRam009e5aa8);
            *(int **)(&v4 + iVar4) = (int *)(piVar15 + 0x12);
            iVar11 = *(int *)(&v6 + iVar4);
            *(uint32_t *)(&v5 + iVar4) = *(uint32_t *)(iVar10 + iRam009e5a98);
            while( true ) {
              iVar10 = piVar15[2];
              *(int *)(&v11 + iVar4) = iVar11 + piVar15[1];
              iVar11 = *piVar15;
              *(int *)(&v12 + iVar4) = iVar7 + iVar10;
              iVar7 = fld_0x0_u32();
              *piVar1 = iVar14 + iVar11;
              iVar7 = ((FnPtr_t)(*(void **)(iVar7 + 0x3c)))(this,piVar1);
              uVar5 = (uint)*(uint8_t *)(*(int *)(&v5 + iVar4) + iVar7);
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              iVar11 = *(int *)((intptr_t)auStack_224 + iVar4 + 0x21c);
              iVar7 = getBlockLightByType(*(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x214),(uintptr_t)(piVar1));
              iVar11 = uVar17 - uVar5 * iVar11;
              if ((iVar7 == iVar11) &&
                 (uVar5 = *(uint *)((intptr_t)auStack_224 + iVar4 + 0x210),
                 (uint)(uVar5 <= uRam009e5b5c) != (int)uVar5 >> 0x1f)) {
                *(uint *)(*(int *)((intptr_t)auStack_224 + iVar4 + 0x218) + uVar5 * 4) =
                     iVar11 * 0x40000 |
                     ((*(int *)(&v12 + iVar4) - __fldd((uintptr_t)__b_p2, (2) * 4)) + 0x20) * 0x1000 |
                     ((*(int *)(&v11 + iVar4) - __fldd((uintptr_t)__b_p2, (1) * 4)) + 0x20) * 0x40 |
                     (*piVar1 - __fldd((uintptr_t)__b_p2, 0)) + 0x20U;
                *(uint *)((intptr_t)auStack_224 + iVar4 + 0x210) = uVar5 + 1;
              }
              piVar15 = piVar15 + 3;
              if (piVar15 == *(int **)(&v4 + iVar4)) break;
              iVar14 = *piVar2;
              iVar11 = *(int *)(&v8 + iVar4);
              iVar7 = *(int *)(&v9 + iVar4);
            }
            goto LAB_009e59be;
          }
        }
        else {
LAB_009e59be:
          iVar7 = __fldd((uintptr_t)__b_p2, 0);
          iVar11 = __fldd((uintptr_t)__b_p2, (1) * 4);
          iVar10 = __fldd((uintptr_t)__b_p2, (2) * 4);
        }
        puVar13 = puVar13 + 1;
      } while (*(int *)((intptr_t)auStack_224 + iVar4 + 0x20c) <
               *(int *)((intptr_t)auStack_224 + iVar4 + 0x210));
      n1 = *(uint *)((intptr_t)auStack_224 + iVar4 + 0x214);
    }
    puVar13 = *(uint **)((intptr_t)auStack_224 + iVar4 + 0x218);
    *(uint32_t *)((intptr_t)auStack_224 + iVar4 + 0x20c) = 0;
    while( true ) {
      *(int *)((intptr_t)auStack_224 + iVar4 + 0x20c) = *(int *)((intptr_t)auStack_224 + iVar4 + 0x20c) + 1;
      uVar5 = *puVar13;
      *piVar2 = ((uVar5 & 0x3f) - 0x20) + iVar7;
      *(uint *)(&v8 + iVar4) = (((int)uVar5 >> 6 & 0x3fU) - 0x20) + iVar11;
      *(uint *)(&v9 + iVar4) = (((int)uVar5 >> 0xc & 0x3fU) - 0x20) + iVar10;
      iVar7 = getBlockLightByType(n1,(uintptr_t)(piVar2));
      iVar11 = calBlockLightValue(n1,(uintptr_t)(piVar2));
      if (((iVar7 != iVar11) && (setBlockLightByType(n1,(uintptr_t)(piVar2), iVar11), iVar7 < iVar11)
          ) && (uVar5 = *(uint *)((intptr_t)auStack_224 + iVar4 + 0x210),
               (uint)(uVar5 <= uRam009e5aa4) != (int)uVar5 >> 0x1f)) {
        iVar12 = *piVar2;
        iVar7 = __fldd((uintptr_t)__b_p2, 0);
        iVar10 = __fldd((uintptr_t)__b_p2, (1) * 4);
        *(int *)((intptr_t)auStack_224 + iVar4 + 0x21c) = iVar12;
        iVar14 = *(int *)(&v8 + iVar4);
        iVar12 = iVar12 - iVar7;
        uVar5 = iVar12 >> 0x1f;
        uVar17 = iVar14 - iVar10 >> 0x1f;
        iVar7 = *(int *)(&v9 + iVar4);
        uVar8 = iVar7 - __fldd((uintptr_t)__b_p2, (2) * 4) >> 0x1f;
        if ((int)((iVar12 + uVar5 ^ uVar5) + ((iVar14 - iVar10) + uVar17 ^ uVar17) +
                 ((iVar7 - __fldd((uintptr_t)__b_p2, (2) * 4)) + uVar8 ^ uVar8)) < 0x10) {
          piVar15 = *(int **)(*(int *)((intptr_t)auStack_224 + iVar4 + 0x220) + iRam009e5aa8);
          *(int **)((intptr_t)auStack_224 + iVar4 + 0x214) = (int *)(piVar15 + 0x12);
          iVar10 = *(int *)((intptr_t)auStack_224 + iVar4 + 0x21c);
          while( true ) {
            iVar12 = piVar15[2];
            *(int *)(&v11 + iVar4) = iVar14 + piVar15[1];
            iVar14 = *piVar15;
            *(int *)(&v12 + iVar4) = iVar7 + iVar12;
            *piVar1 = iVar10 + iVar14;
            iVar7 = getBlockLightByType(n1,(uintptr_t)(piVar1));
            if (iVar7 < iVar11) {
              iVar7 = *(int *)((intptr_t)auStack_224 + iVar4 + 0x210);
              *(uint *)(*(int *)((intptr_t)auStack_224 + iVar4 + 0x218) + iVar7 * 4) =
                   ((*(int *)(&v12 + iVar4) - __fldd((uintptr_t)__b_p2, (2) * 4)) + 0x20) * 0x1000 |
                   ((*(int *)(&v11 + iVar4) - __fldd((uintptr_t)__b_p2, (1) * 4)) + 0x20) * 0x40 |
                   (*piVar1 - __fldd((uintptr_t)__b_p2, 0)) + 0x20U;
              *(int *)((intptr_t)auStack_224 + iVar4 + 0x210) = iVar7 + 1;
            }
            piVar15 = piVar15 + 3;
            if (piVar15 == *(int **)((intptr_t)auStack_224 + iVar4 + 0x214)) break;
            iVar10 = *piVar2;
            iVar14 = *(int *)(&v8 + iVar4);
            iVar7 = *(int *)(&v9 + iVar4);
          }
        }
      }
      puVar13 = puVar13 + 1;
      if (*(int *)((intptr_t)auStack_224 + iVar4 + 0x210) <= *(int *)((intptr_t)auStack_224 + iVar4 + 0x20c))
      break;
      iVar7 = __fldd((uintptr_t)__b_p2, 0);
      iVar11 = __fldd((uintptr_t)__b_p2, (1) * 4);
      iVar10 = __fldd((uintptr_t)__b_p2, (2) * 4);
    }
  }
  return;
}

// ---- markBlocksDirtyVertical @ 009e5b60  (_ZN5World23markBlocksDirtyVerticalEiiii)
void World::markBlocksDirtyVertical(int n1, int n2, int n3, int n4) {
  FnPtr_t pcVar1;
  int iVar2;
  int iVar3;
  uint32_t uStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  iVar3 = n4;
  if (n4 < n3) {
    iVar3 = n3;
    n3 = n4;
  }
  pcVar1 = *(FnPtr_t *)(*__ptr<int *>(fld_0x598_u32()) + 0x10);
  if ((pcVar1 == *(FnPtr_t *)(iRam009e5bf0 + 0x9e5b8c)) ||
     ((iVar2 = (*pcVar1)(), iVar2 != 0 && (n3 <= iVar3)))) {
    iStack_28 = n3;
    do {
      iVar2 = iStack_28 + 1;
      uStack_2c = n1;
      uStack_24 = n2;
      blockLightingChange(0, (uintptr_t)(&uStack_2c), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
      iStack_28 = iVar2;
    } while (iVar2 <= iVar3);
  }
  uStack_38 = n1;
  iStack_34 = n3;
  uStack_30 = n2;
  uStack_2c = n1;
  iStack_28 = iVar3;
  uStack_24 = n2;
  markBlockForUpdate((uintptr_t)(&uStack_38), (bool)(&uStack_2c));
  return;
}

// ---- blockLightingChange @ 009e5bf4  (_ZN5World19blockLightingChangeERK6WCoord)
void World::blockLightingChange(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  FnPtr_t pcVar2;
  FnPtr_t pcVar3;
  FnPtr_t extraout_r3;

  pcVar2 = *(FnPtr_t *)(*__ptr<int *>(fld_0x598_u32()) + 0x10);
  pcVar3 = *(FnPtr_t *)(iRam009e5c2c + 0x9e5c0a);
  if ((pcVar2 == pcVar3) || (iVar1 = (*pcVar2)(), pcVar3 = extraout_r3, iVar1 != 0)) {
    blockLightingChange(0, (uintptr_t)(__b_p1), (uintptr_t)(pcVar3), (uintptr_t)(v3), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
  }
  blockLightingChange((int)(1), (uintptr_t)(__b_p1), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
  return;
}

// ---- setBlockAll @ 009e5c30  (_ZN5World11setBlockAllERK6WCoordiiib)
int World::setBlockAll(uintptr_t p1, int n2, int n3, int n4, bool b5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint16_t uVar1;
  int iVar2;
  int *piVar3;
  uint16_t *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar5 = __fldd((uintptr_t)__b_p1, 0);
  iVar6 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  iVar6 = iVar6 + (iVar5 + iVar6 * -0x10 >> 0x1f);
  iVar5 = (int)(((uint)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  iVar5 = iVar5 + (iVar2 + iVar5 * -0x10 >> 0x1f);
  if ((((iVar6 < *(int *)((int)((uintptr_t)this) + iRam009e5da4)) || (fld_0x568_u32() < iVar6)) ||
      (iVar5 < *(int *)((int)((uintptr_t)this) + iRam009e5da8))) || (fld_0x570_u32() < iVar5)) {
    piVar3 = (int *)getWatchers((uintptr_t)(this));
  }
  else {
    piVar3 = (int *)__fldd((uintptr_t)this, ((iVar5 - *(int *)((int)((uintptr_t)this) + iRam009e5da8)) * 0x11 +
                            (iVar6 - *(int *)((int)((uintptr_t)this) + iRam009e5da4)) + 0x38) * 4);
  }
  if (((piVar3 != (int *)0x0) && (iVar2 = *piVar3, iVar2 != 0)) && ((uint)__fldd((uintptr_t)__b_p1, (1) * 4) < 0x100)) {
    iVar6 = __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar2 + 0x110);
    iVar5 = __fldd((uintptr_t)__b_p1, (1) * 4) - *(int *)(iVar2 + 0x114);
    iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar2 + 0x118);
    uVar1 = *(uint16_t *)(iVar2 + 0x590);
    if ((n4 & 1) != 0) {
      puVar4 = (uint16_t *)stub_Chunk_getBlock(iVar2, iVar6, iVar5, iVar7);
      uVar1 = *puVar4;
    }
    iVar6 = stub_Chunk_setBlockAll(iVar2, iVar6, iVar5, iVar7, n2, n3);
    blockLightingChange_2(this,__b_p1);
    if ((iVar6 != 0) || (b5 != '\0')) {
      if (((int)(n4 << 0x1e) < 0) &&
         (((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x68)))(this,__b_p1,1), (int)(n4 << 0x1c) < 0)) {
        *(uint8_t *)(iVar2 + iRam009e5db4) = 1;
      }
      if ((n4 & 1) <= (uint)*(uint8_t *)((int)((uintptr_t)this) + iRam009e5dac)) {
        return iVar6;
      }
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x54)))(this,__b_p1,uVar1 & 0xfff);
      piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e5db0 + 0x9e5d5a), n2);
      iVar2 = ((FnPtr_t)(*(void **)(*piVar3 + 0xdc)))();
      if (iVar2 == 0) {
        return iVar6;
      }
      comparatorInputChange(__b_p1, n2);
      return iVar6;
    }
  }
  return 0;
}

// ---- clearBlockLightEx @ 009e5db8  (_ZN5World17clearBlockLightExEv)
void World::clearBlockLightEx() {
  int extraout_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = fld_0x6c_i32();
  iVar4 = 0;
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      piVar1 = __ptr<int *>(fld_0x64_u32());
      if (iVar3 == 0) {
        iVar3 = *piVar1;
        iVar2 = 0;
      }
      else {
        __uidivmod(*(uint32_t *)(iVar3 + 0xc), fld_0x68_u32());
        iVar3 = *(int *)(iVar3 + 0x14);
        iVar2 = extraout_r1;
      }
      if (iVar3 == 0) {
        iVar2 = iVar2 + 1;
        if (iVar2 != fld_0x68_i32()) {
          piVar1 = piVar1 + iVar2;
          do {
            iVar3 = *piVar1;
            if (iVar3 != 0) goto LAB_009e5e02;
            iVar2 = iVar2 + 1;
            piVar1 = piVar1 + 1;
          } while (iVar2 != fld_0x68_i32());
        }
      }
      else {
LAB_009e5e02:
        *(uint32_t *)(iVar3 + 0x10) = 0;
        blockLightingChange_2(this,iVar3);
        iVar6 = fld_0x6c_i32();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  uVar5 = 0;
  if (fld_0x68_i32() != 0) {
    do {
      piVar1 = (int *)(fld_0x64_i32() + uVar5 * 4);
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        do {
          iVar3 = *(int *)(iVar3 + 0x14);
          ::operator delete((void *)0);
        } while (iVar3 != 0);
        piVar1 = (int *)(fld_0x64_i32() + uVar5 * 4);
      }
      *piVar1 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < fld_0x68_u32());
  }
  fld_0x6c_u32() = 0;
  return;
}

// ---- removeMechUnit @ 009e5ec0  (_ZN5World14removeMechUnitEP14ActorMechaUnit)
void World::removeMechUnit(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = fld_0x30_i32();
  iVar4 = ((uintptr_t)this + ((0x2c) * 4));
  if (iVar8 != 0) {
    iVar3 = iVar8;
    iVar6 = iVar4;
LAB_009e5ee2:
    do {
      iVar5 = iVar3;
      if (__b_p1 <= *(uint *)(iVar5 + 0x10)) {
        if (__b_p1 < *(uint *)(iVar5 + 0x10)) goto code_r0x009e5eea;
        piVar1 = (int *)(iVar5 + 0xc);
        iVar3 = *(int *)(iVar5 + 8);
        while (iVar2 = *piVar1, iVar7 = iVar5, iVar3 != 0) {
          while (iVar7 = iVar3, __b_p1 <= *(uint *)(iVar7 + 0x10)) {
            iVar3 = *(int *)(iVar7 + 8);
            iVar5 = iVar7;
            if (*(int *)(iVar7 + 8) == 0) goto joined_r0x009e5f20;
          }
          iVar3 = *(int *)(iVar7 + 0xc);
        }
joined_r0x009e5f20:
        while (iVar3 = iVar2, iVar3 != 0) {
          if (__b_p1 < *(uint *)(iVar3 + 0x10)) {
            iVar2 = *(int *)(iVar3 + 8);
            iVar6 = iVar3;
          }
          else {
            iVar2 = *(int *)(iVar3 + 0xc);
          }
        }
        if ((iVar6 != iVar4) || (iVar7 != fld_0x34_i32())) {
          while (iVar6 != iVar7) {
            iVar8 = stub_func_0x0185eb44(iVar7);
            stub_func_0x0185eda4(iVar7,iVar4);
            ::operator delete((void *)0);
            fld_0x3c_i32() = fld_0x3c_i32() + -1;
            iVar7 = iVar8;
          }
          return;
        }
        goto LAB_009e5f3c;
      }
      iVar3 = *(int *)(iVar5 + 0xc);
    } while (*(int *)(iVar5 + 0xc) != 0);
    goto LAB_009e5ef2;
  }
  if (iVar4 != fld_0x34_i32()) {
    return;
  }
LAB_009e5f54:
  fld_0x34_i32() = iVar4;
  fld_0x38_i32() = iVar4;
  fld_0x30_u32() = 0;
  fld_0x3c_u32() = 0;
  return;
code_r0x009e5eea:
  iVar3 = *(int *)(iVar5 + 8);
  iVar6 = iVar5;
  if (*(int *)(iVar5 + 8) == 0) goto LAB_009e5ef2;
  goto LAB_009e5ee2;
LAB_009e5ef2:
  if (iVar4 != iVar6) {
    return;
  }
  if (iVar6 != fld_0x34_i32()) {
    return;
  }
LAB_009e5f3c:
  do {
    stub_func_0x009e5ea0(((uintptr_t)this + ((0x28) * 4)),*(uint32_t *)(iVar8 + 0xc));
    iVar6 = *(int *)(iVar8 + 8);
    ::operator delete((void *)iVar8);
    iVar8 = iVar6;
  } while (iVar6 != 0);
  goto LAB_009e5f54;
}

// ---- removeSpecialUnit @ 009e5fc0  (_ZN5World17removeSpecialUnitEP11ClientActor)
void World::removeSpecialUnit(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = fld_0x48_i32();
  iVar4 = ((uintptr_t)this + ((0x44) * 4));
  if (iVar8 != 0) {
    iVar3 = iVar8;
    iVar6 = iVar4;
LAB_009e5fe2:
    do {
      iVar5 = iVar3;
      if (__b_p1 <= *(uint *)(iVar5 + 0x10)) {
        if (__b_p1 < *(uint *)(iVar5 + 0x10)) goto code_r0x009e5fea;
        piVar1 = (int *)(iVar5 + 0xc);
        iVar3 = *(int *)(iVar5 + 8);
        while (iVar2 = *piVar1, iVar7 = iVar5, iVar3 != 0) {
          while (iVar7 = iVar3, __b_p1 <= *(uint *)(iVar7 + 0x10)) {
            iVar3 = *(int *)(iVar7 + 8);
            iVar5 = iVar7;
            if (*(int *)(iVar7 + 8) == 0) goto joined_r0x009e6020;
          }
          iVar3 = *(int *)(iVar7 + 0xc);
        }
joined_r0x009e6020:
        while (iVar3 = iVar2, iVar3 != 0) {
          if (__b_p1 < *(uint *)(iVar3 + 0x10)) {
            iVar2 = *(int *)(iVar3 + 8);
            iVar6 = iVar3;
          }
          else {
            iVar2 = *(int *)(iVar3 + 0xc);
          }
        }
        if ((iVar6 != iVar4) || (iVar7 != fld_0x4c_i32())) {
          while (iVar6 != iVar7) {
            iVar8 = stub_func_0x0185eb44(iVar7);
            stub_func_0x0185eda4(iVar7,iVar4);
            ::operator delete((void *)0);
            fld_0x54_i32() = fld_0x54_i32() + -1;
            iVar7 = iVar8;
          }
          return;
        }
        goto LAB_009e603c;
      }
      iVar3 = *(int *)(iVar5 + 0xc);
    } while (*(int *)(iVar5 + 0xc) != 0);
    goto LAB_009e5ff2;
  }
  if (iVar4 != fld_0x4c_i32()) {
    return;
  }
LAB_009e6054:
  fld_0x4c_i32() = iVar4;
  fld_0x50_i32() = iVar4;
  fld_0x48_u32() = 0;
  fld_0x54_u32() = 0;
  return;
code_r0x009e5fea:
  iVar3 = *(int *)(iVar5 + 8);
  iVar6 = iVar5;
  if (*(int *)(iVar5 + 8) == 0) goto LAB_009e5ff2;
  goto LAB_009e5fe2;
LAB_009e5ff2:
  if (iVar4 != iVar6) {
    return;
  }
  if (iVar6 != fld_0x4c_i32()) {
    return;
  }
LAB_009e603c:
  do {
    stub_func_0x009e5fa0(((uintptr_t)this + ((0x40) * 4)),*(uint32_t *)(iVar8 + 0xc));
    iVar6 = *(int *)(iVar8 + 8);
    ::operator delete((void *)iVar8);
    iVar8 = iVar6;
  } while (iVar6 != 0);
  goto LAB_009e6054;
}

// ---- ~World @ 009e61b8  (_ZN5WorldD2Ev)
World::~World() {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint8_t auStack_24 [4];

  iVar2 = iRam009e6444;
  if (*(int *)((int)((uintptr_t)this) + iVar2) != 0) {
    ::operator delete((void *)0);
    *(uint32_t *)((int)((uintptr_t)this) + iVar2) = 0;
  }
  fld_0x5a8_u32() = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e6448) = 0;
  fld_0x5a0_u32() = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e644c) = 0;
  fld_0x5b8_u32() = 0;
  fld_0x5b0_u32() = 0;
  fld_0x5c0_u32() = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e6450) = 0;
  if (fld_0x600_u32() != 0) {
    iVar6 = *(int *)(iRam009e6454 + 0x9e6228);
    iVar2 = fld_0x600_u32();
    do {
      while( true ) {
        stub_std__M_erase_3(((uintptr_t)this + ((0x17e) * 4)), *(uint32_t *)(iVar2 + 0xc));
        iVar4 = *(int *)(iVar2 + 8);
        if (*(FnPtr_t *)(iVar2 + 0x1c) != 0) {
          ((FnPtr_t)(*(void **)(iVar2 + 0x1c)))(iVar2 + 0x14,iVar2 + 0x14,3);
        }
        iVar7 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar7 == iVar6) ||
           (iVar1 = stub_func_0x018858cc(*(int *)(iVar2 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_24);
        ::operator delete((void *)iVar2);
        iVar2 = iVar4;
        if (iVar4 == 0) goto LAB_009e627c;
      }
      ::operator delete((void *)iVar2);
      iVar2 = iVar4;
    } while (iVar4 != 0);
  }
LAB_009e627c:
  if (fld_0x5d8_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar2 = iRam009e6458;
  uVar5 = 0;
  if (*(int *)((int)((uintptr_t)this) + iRam009e6458 + 8) != 0) {
    do {
      piVar3 = (int *)(*(int *)((int)((uintptr_t)this) + iVar2 + 4) + uVar5 * 4);
      iVar6 = *piVar3;
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(iVar6 + 0x14);
          ::operator delete((void *)0);
        } while (iVar6 != 0);
        piVar3 = (int *)(*(int *)((int)((uintptr_t)this) + iVar2 + 4) + uVar5 * 4);
      }
      *piVar3 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)((uintptr_t)this) + iVar2 + 8));
  }
  *(uint32_t *)((int)((uintptr_t)this) + iVar2 + 0xc) = 0;
  if (*(int *)((int)((uintptr_t)this) + iVar2 + 4) != 0) {
    delete__();
  }
  iVar2 = fld_0xd0_u32();
  while (iVar2 != 0) {
    stub_func_0x009e6118(((uintptr_t)this + ((0x32) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar6 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar6;
  }
  iVar2 = fld_0xb8_u32();
  while (iVar2 != 0) {
    stub_func_0x009e60f8(((uintptr_t)this + ((0x2c) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar6 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar6;
  }
  uVar5 = 0;
  if (fld_0xa8_u32() != 0) {
    do {
      piVar3 = (int *)(fld_0xa4_u32() + uVar5 * 4);
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        do {
          iVar2 = *(int *)(iVar2 + 0x10);
          ::operator delete((void *)0);
        } while (iVar2 != 0);
        piVar3 = (int *)(fld_0xa4_u32() + uVar5 * 4);
      }
      *piVar3 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)fld_0xa8_u32());
  }
  fld_0xac_u32() = 0;
  if (fld_0xa4_u32() != 0) {
    delete__();
  }
  iVar2 = fld_0x78_u32();
  while (iVar2 != 0) {
    stub_func_0x009e60a0(((uintptr_t)this + ((0x1c) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar4 = *(int *)(iVar2 + 8);
    iVar6 = *(int *)(iVar2 + 0x24);
    while (iVar6 != 0) {
      stub_func_0x0094b150(iVar2 + 0x1c,*(uint32_t *)(iVar6 + 0xc));
      iVar7 = *(int *)(iVar6 + 8);
      if (*(int *)(iVar6 + 0x14) != 0) {
        ::operator delete((void *)0);
      }
      ::operator delete((void *)iVar6);
      iVar6 = iVar7;
    }
    ::operator delete((void *)iVar2);
    iVar2 = iVar4;
  }
  uVar5 = 0;
  if (fld_0x68_u32() != 0) {
    do {
      piVar3 = (int *)(fld_0x64_u32() + uVar5 * 4);
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        do {
          iVar2 = *(int *)(iVar2 + 0x14);
          ::operator delete((void *)0);
        } while (iVar2 != 0);
        piVar3 = (int *)(fld_0x64_u32() + uVar5 * 4);
      }
      *piVar3 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)fld_0x68_u32());
  }
  fld_0x6c_u32() = 0;
  if (fld_0x64_u32() != 0) {
    delete__();
  }
  iVar2 = fld_0x48_u32();
  while (iVar2 != 0) {
    stub_func_0x009e5fa0(((uintptr_t)this + ((0x10) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar6 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar6;
  }
  iVar2 = fld_0x30_u32();
  while (iVar2 != 0) {
    stub_func_0x009e5ea0(((uintptr_t)this + ((10) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar6 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar6;
  }
  if (fld_0x14_u32() != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- findAllBlock @ 009e6790  (_ZN5World12findAllBlockERSt6vectorI6WCoordSaIS1_EERKS1_S6_S6_iib)
uint32_t World::findAllBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6, bool b7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint32_t uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uStack_78;
  int *piStack_74;
  int iStack_68;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar14 = __fldd((uintptr_t)__b_p3, 0);
  iVar7 = __fldd((uintptr_t)__b_p3, (2) * 4);
  iVar18 = (int)(((uint)(iVar14 >> 0x1f) >> 0x1c) + iVar14) >> 4;
  iVar18 = iVar18 + (iVar14 + iVar18 * -0x10 >> 0x1f);
  iVar15 = __fldd((uintptr_t)__b_p4, 0);
  iVar19 = (int)(((uint)(iVar15 >> 0x1f) >> 0x1c) + iVar15) >> 4;
  iVar16 = (int)(((uint)(iVar7 >> 0x1f) >> 0x1c) + iVar7) >> 4;
  iVar17 = __fldd((uintptr_t)__b_p4, (2) * 4);
  iVar14 = (int)(((uint)(iVar17 >> 0x1f) >> 0x1c) + iVar17) >> 4;
  if (n6 < 1) {
    iStack_68 = iRam009e6a98;
  }
  else {
    iStack_68 = n6 * n6;
  }
  uVar12 = 0;
  do {
    if (iVar19 + (iVar15 + iVar19 * -0x10 >> 0x1f) < iVar18) {
      return uVar12;
    }
    for (iVar11 = iVar16 + (iVar7 + iVar16 * -0x10 >> 0x1f);
        iVar11 <= iVar14 + (iVar17 + iVar14 * -0x10 >> 0x1f); iVar11 = iVar11 + 1) {
      if ((((iVar18 < *(int *)(((uintptr_t)this) + iRam009e6a90)) || (fld_0x568_i32() < iVar18)) ||
          (iVar11 < *(int *)(((uintptr_t)this) + iRam009e6a94))) || (fld_0x570_i32() < iVar11)) {
        iStack_34 = iVar18;
        iStack_30 = iVar11;
        piVar3 = (int *)getWatchers((uintptr_t)(this),iVar18);
      }
      else {
        piVar3 = *(int **)(((iVar11 - *(int *)(((uintptr_t)this) + iRam009e6a94)) * 0x11 +
                            (iVar18 - *(int *)(((uintptr_t)this) + iRam009e6a90)) + 0x38) * 4 + ((uintptr_t)this));
      }
      if (((piVar3 != (int *)0x0) && (iVar8 = *piVar3, iVar8 != 0)) &&
         ((iVar1 = stub_Chunk_getSearchBlocks(iVar8, n5), iVar1 != 0 &&
          (iVar4 = *(int *)(iVar1 + 4), *(int *)(iVar1 + 8) - iVar4 >> 1 != 0)))) {
        uStack_78 = 0;
        do {
          uVar5 = (uint)*(uint16_t *)(uStack_78 * 2 + iVar4);
          iStack_40 = (uVar5 & 0xf) + *(int *)(iVar8 + 0x110);
          iStack_3c = ((int)uVar5 >> 8) + *(int *)(iVar8 + 0x114);
          iStack_38 = ((int)uVar5 >> 4 & 0xfU) + *(int *)(iVar8 + 0x118);
          iVar4 = iStack_40 - __fldd((uintptr_t)__b_p2, 0);
          iVar9 = iStack_3c - __fldd((uintptr_t)__b_p2, (1) * 4);
          iVar6 = iStack_38 - __fldd((uintptr_t)__b_p2, (2) * 4);
          iVar4 = iVar4 * iVar4 + iVar9 * iVar9 + iVar6 * iVar6;
          if (iVar4 < iStack_68) {
            if (b7 == '\0') {
              piStack_74 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
LAB_009e69fa:
              if ((int *)__fldd((uintptr_t)__b_p1, (2) * 4) != piStack_74) {
                if (piStack_74 == (int *)0x0) {
                  iVar4 = 0;
                }
                else {
                  *piStack_74 = iStack_40;
                  piStack_74[1] = iStack_3c;
                  piStack_74[2] = iStack_38;
                  iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
                }
                __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4 + 0xc;
                uVar12 = 1;
                goto LAB_009e69a8;
              }
              stub_func_0x006e4f48(__b_p1,&iStack_40);
            }
            else {
              piVar3 = (int *)__fldd((uintptr_t)__b_p1, 0);
              piStack_74 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
              iVar6 = ((intptr_t)piStack_74 - (intptr_t)piVar3 >> 2) * -0x55555555;
              if (iVar6 == 0) goto LAB_009e69fa;
              iVar9 = 0;
              do {
                iVar13 = *piVar3 - __fldd((uintptr_t)__b_p2, 0);
                iVar2 = piVar3[1] - __fldd((uintptr_t)__b_p2, (1) * 4);
                iVar10 = piVar3[2] - __fldd((uintptr_t)__b_p2, (2) * 4);
                if (iVar4 <= iVar13 * iVar13 + iVar2 * iVar2 + iVar10 * iVar10) {
                  goto LAB_009e698a;
                }
                iVar9 = iVar9 + 1;
                piVar3 = piVar3 + 3;
              } while (iVar9 != iVar6);
              piVar3 = piStack_74;
LAB_009e698a:
              if (piStack_74 == piVar3) {
                if (piStack_74 != (int *)__fldd((uintptr_t)__b_p1, (2) * 4)) {
                  iVar4 = 0;
                  if (piStack_74 != (int *)0x0) {
                    *piStack_74 = iStack_40;
                    piStack_74[1] = iStack_3c;
                    piStack_74[2] = iStack_38;
                    iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
                  }
                  __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4 + 0xc;
                }
                else {
LAB_009e699e:
                  stub_func_0x009e6600(__b_p1,piVar3,&iStack_40);
                }
              }
              else {
                if (piStack_74 == (int *)__fldd((uintptr_t)__b_p1, (2) * 4)) goto LAB_009e699e;
                iStack_34 = iStack_40;
                iStack_30 = iStack_3c;
                iStack_2c = iStack_38;
                stub_func_0x009e6470(__b_p1);
              }
            }
            uVar12 = 1;
          }
LAB_009e69a8:
          uStack_78 = uStack_78 + 1;
          iVar4 = *(int *)(iVar1 + 4);
        } while (uStack_78 < (uint)(*(int *)(iVar1 + 8) - iVar4 >> 1));
      }
    }
    iVar18 = iVar18 + 1;
  } while( true );
  return 0;
}

// ---- getActorsInBoxExclude @ 009e6b78  (_ZN5World21getActorsInBoxExcludeERSt6vectorIP11ClientActorSaIS2_EERK11CollideAABBS2_)
void World::getActorsInBoxExclude(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))(this,__b_p1,__b_p2,0xffffffff,0);
  uVar5 = 0;
  iVar6 = __fldd((uintptr_t)__b_p1, 0);
  iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar7 = iVar4 - iVar6;
  do {
    if ((uint)(iVar7 >> 2) <= uVar5) {
      return;
    }
    while (piVar2 = (int *)(iVar6 + uVar5 * 4), *piVar2 != __b_p3) {
      uVar5 = uVar5 + 1;
      if ((uint)(iVar7 >> 2) <= uVar5) {
        return;
      }
    }
    *piVar2 = *(int *)(iVar4 + -4);
    iVar6 = __fldd((uintptr_t)__b_p1, 0);
    iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
    iVar7 = iVar4 - iVar6;
    uVar1 = iVar7 >> 2;
    uVar3 = uVar1 - 1;
    if (uVar1 < uVar3) {
      stub_func_0x009e6a9c(__b_p1,0xffffffff);
      iVar6 = __fldd((uintptr_t)__b_p1, 0);
      iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4);
      iVar7 = iVar4 - iVar6;
    }
    else if (uVar3 < uVar1) {
      iVar4 = iVar6 + uVar3 * 4;
      iVar7 = iVar4 - iVar6;
      __fldd((uintptr_t)__b_p1, (1) * 4) = iVar4;
    }
  } while( true );
}

// ---- getActorsOfTypeInBox @ 009e6bf8  (_ZN5World20getActorsOfTypeInBoxERSt6vectorIP11ClientActorSaIS2_EERK11CollideAABBii)
void World::getActorsOfTypeInBox(uintptr_t p1, uintptr_t p2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  iVar4 = iRam009e6d0c + 0x9e6c10;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))(this,__b_p1,__b_p2,0xffffffff,0);
  uVar6 = 0;
  iVar5 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
joined_r0x009e6c34:
  do {
    if ((uint)(iVar1 >> 2) <= uVar6) {
      return;
    }
    piVar7 = *(int **)(iVar5 + uVar6 * 4);
    iVar5 = ((FnPtr_t)(*(void **)(*piVar7 + 0x140)))(piVar7);
    if (iVar5 == n3) {
      if (n4 < 1) {
LAB_009e6c96:
        iVar5 = __fldd((uintptr_t)__b_p1, 0);
        uVar6 = uVar6 + 1;
        iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
        goto joined_r0x009e6c34;
      }
      if ((n3 == 0x2b) || (n3 == 0)) {
        iVar5 = __dynamic_cast(piVar7,*(uint32_t *)(iVar4 + iRam009e6d10),
                               *(uint32_t *)(iVar4 + iRam009e6d14),0);
        if (iVar5 != 0) {
          iVar5 = **(int **)(iVar5 + 0x210);
joined_r0x009e6cdc:
          if (iVar5 == n4) goto LAB_009e6c96;
        }
      }
      else {
        if (n3 != 2) goto LAB_009e6c96;
        iVar5 = __dynamic_cast(piVar7,*(uint32_t *)(iVar4 + iRam009e6d10),
                               *(uint32_t *)(iVar4 + iRam009e6d18),0);
        if (iVar5 != 0) {
          iVar5 = stub_ClientItem_getItemID();
          goto joined_r0x009e6cdc;
        }
      }
    }
    *(uint32_t *)(__fldd((uintptr_t)__b_p1, 0) + uVar6 * 4) = *(uint32_t *)(__fldd((uintptr_t)__b_p1, (1) * 4) + -4);
    iVar5 = __fldd((uintptr_t)__b_p1, 0);
    iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
    uVar2 = iVar1 >> 2;
    uVar3 = uVar2 - 1;
    if (uVar2 < uVar3) {
      stub_func_0x009e6a9c(__b_p1,0xffffffff);
      iVar5 = __fldd((uintptr_t)__b_p1, 0);
      iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar5;
    }
    else if (uVar3 < uVar2) {
      iVar1 = iVar5 + uVar3 * 4;
      __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1;
      iVar1 = iVar1 - iVar5;
    }
  } while( true );
}

// ---- getActorsInBox @ 009e6d1c  (_ZN5World14getActorsInBoxERSt6vectorIP11ClientActorSaIS2_EERK11CollideAABBib)
int World::getActorsInBox(uintptr_t p1, uintptr_t p2, int n3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint32_t uVar6;
  uint32_t *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iStack_80;
  int iStack_68;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar4 = iRam009e7018 + 0x9e6d3e;
  if (n3 < 0) {
    n3 = 200;
  }
  iVar8 = __fldd((uintptr_t)__b_p2, 0);
  iVar12 = iVar8 - n3;
  iVar2 = __idiv(iVar12, 0x640);
  piVar5 = (int *)(iVar2 + (iVar12 + iVar2 * -0x640 >> 0x1f));
  iVar9 = n3 + iVar8 + __fldd((uintptr_t)__b_p2, (3) * 4);
  iVar2 = __idiv(iVar9, 0x640);
  iVar8 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar12 = iVar8 - n3;
  iStack_68 = __idiv(iVar12, 0x640);
  iStack_68 = iStack_68 + (iVar12 + iStack_68 * -0x640 >> 0x1f);
  iVar12 = n3 + iVar8 + __fldd((uintptr_t)__b_p2, (5) * 4);
  iVar8 = __idiv(iVar12, 0x640);
  iVar13 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar14 = iVar13 - n3;
  iVar8 = iVar8 + (iVar12 + iVar8 * -0x640 >> 0x1f);
  iVar12 = __idiv(iVar14, 0x640);
  uVar10 = iVar12 + (iVar14 + iVar12 * -0x640 >> 0x1f);
  n3 = n3 + iVar13 + __fldd((uintptr_t)__b_p2, (4) * 4);
  iStack_80 = __idiv(n3, 0x640);
  uVar10 = uVar10 & (int)~uVar10 >> 0x1f;
  iStack_80 = iStack_80 + (n3 + iStack_80 * -0x640 >> 0x1f);
  if (0xf < iStack_80) {
    iStack_80 = 0xf;
  }
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar12 = __fldd((uintptr_t)__b_p1, 0);
  if (__fldd((uintptr_t)__b_p1, (1) * 4) - iVar12 >> 2 != 0) {
    __fldd((uintptr_t)__b_p1, (1) * 4) = iVar12;
  }
  if (iStack_68 <= iVar8) {
    piVar1 = piVar5;
    do {
      for (; (intptr_t)piVar1 <= (uintptr_t)(iVar2) + (iVar9 + iVar2 * -0x640 >> 0x1f);
          piVar1 = (int *)((intptr_t)piVar1 + 1)) {
        if (((((intptr_t)piVar1 < *(int *)(((uintptr_t)this) + iRam009e701c)) ||
             (fld_0x568_i32() < (intptr_t)piVar1)) ||
            (iStack_68 < *(int *)(((uintptr_t)this) + iRam009e7020))) ||
           (fld_0x570_i32() < iStack_68)) {
          iStack_44 = iStack_68;
          piStack_48 = piVar1;
          piVar3 = (int *)getWatchers((uintptr_t)(this),(uintptr_t)(piVar1));
        }
        else {
          piVar3 = *(int **)(((intptr_t)piVar1 +
                             ((iStack_68 - *(int *)(((uintptr_t)this) + iRam009e7020)) * 0x11 -
                             *(int *)(((uintptr_t)this) + iRam009e701c)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) && ((int)uVar10 <= iStack_80)) {
          piVar3 = (int *)(*piVar3 + (uVar10 + 0x170) * 4);
          uVar15 = uVar10;
          do {
            iVar13 = *piVar3;
            uVar11 = 0;
            iVar12 = *(int *)(iVar13 + 0x38);
            if (*(int *)(iVar13 + 0x3c) - iVar12 >> 2 != 0) {
              do {
                while ((piStack_48 = *(int **)(uVar11 * 4 + iVar12), piStack_48 == (int *)0x0 ||
                       (-1 < piStack_48[6]))) {
LAB_009e6f04:
                  iVar12 = *(int *)(iVar13 + 0x38);
                  uVar11 = uVar11 + 1;
                  if ((uint)(*(int *)(iVar13 + 0x3c) - iVar12 >> 2) <= uVar11) goto LAB_009e6fa8;
                }
                iVar12 = ((FnPtr_t)(*(void **)(*piStack_48 + 0x140)))();
                piVar16 = piStack_48;
                if (iVar12 == 5) {
                  if (piStack_48 == (int *)0x0) {
                    if (b4 != '\0') goto LAB_009e704a;
                  }
                  else {
                    uVar6 = *(uint32_t *)(iVar4 + iRam009e7024);
                    iVar12 = __dynamic_cast(piStack_48,uVar6,*(uint32_t *)(iVar4 + iRam009e7028),0
                                           );
                    if ((iVar12 != 0) && (*(int *)(iVar12 + 0x460) != 0)) goto LAB_009e6f04;
                    if (b4 != '\0') goto LAB_009e6f68;
                  }
LAB_009e7034:
                  iVar12 = ((FnPtr_t)(*(void **)(*piVar16 + 0x140)))(piVar16);
                  piVar16 = piStack_48;
                  if (((iVar12 != 0x31) || (piStack_48 == (int *)0x0)) ||
                     (iVar12 = __dynamic_cast(piStack_48,*(uint32_t *)(iVar4 + iRam009e713c),
                                              *(uint32_t *)(iVar4 + iRam009e7140),0), iVar12 == 0)
                     ) goto LAB_009e704a;
                  iVar12 = stub_ActorVehicleAssemble_checkIntersectBox(iVar12, __b_p2);
                  if (iVar12 == 0) goto LAB_009e6f04;
                  puVar7 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                  if (puVar7 != (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) {
LAB_009e70ca:
                    if (puVar7 == (uint32_t *)0x0) {
                      iVar12 = 0;
                    }
                    else {
                      *puVar7 =(uint32_t)(uintptr_t)(piStack_48);
                      iVar12 = __fldd((uintptr_t)__b_p1, (1) * 4);
                    }
                    goto LAB_009e6f94;
                  }
LAB_009e710e:
                  stub_func_0x006a7628(__b_p1,&piStack_48);
                  goto LAB_009e6f04;
                }
                iVar12 = ((FnPtr_t)(*(void **)(*piStack_48 + 0x140)))();
                if (iVar12 == 0x27) goto LAB_009e6f04;
                piVar16 = piStack_48;
                if (b4 == '\0') {
                  goto LAB_009e7034;
                }
                if (piStack_48 == (int *)0x0) {
LAB_009e704a:
                  ((FnPtr_t)(*(void **)(*(int *)piVar16[0x2a] + 0x18)))((int *)piVar16[0x2a],&iStack_40);
                  if ((((__fldd((uintptr_t)__b_p2, 0) < iStack_40 + iStack_34) && (__fldd((uintptr_t)__b_p2, (1) * 4) < iStack_30 + iStack_3c))
                      && ((__fldd((uintptr_t)__b_p2, (2) * 4) < iStack_2c + iStack_38 &&
                          ((iStack_40 < __fldd((uintptr_t)__b_p2, 0) + __fldd((uintptr_t)__b_p2, (3) * 4) &&
                           (iStack_3c < __fldd((uintptr_t)__b_p2, (4) * 4) + __fldd((uintptr_t)__b_p2, (1) * 4))))))) &&
                     (iStack_38 < __fldd((uintptr_t)__b_p2, (2) * 4) + __fldd((uintptr_t)__b_p2, (5) * 4))) {
                    puVar7 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                    if (puVar7 != (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) goto LAB_009e70ca;
                    goto LAB_009e710e;
                  }
                  goto LAB_009e6f04;
                }
                uVar6 = *(uint32_t *)(iVar4 + iRam009e7024);
LAB_009e6f68:
                iVar12 = __dynamic_cast(piVar16,uVar6,*(uint32_t *)(iVar4 + iRam009e702c),0);
                if (iVar12 == 0) goto LAB_009e704a;
                puVar7 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                if (puVar7 == (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) goto LAB_009e710e;
                iVar12 = 0;
                if (puVar7 != (uint32_t *)0x0) {
                  *puVar7 =(uint32_t)(uintptr_t)(piVar16);
                  iVar12 = __fldd((uintptr_t)__b_p1, (1) * 4);
                }
LAB_009e6f94:
                __fldd((uintptr_t)__b_p1, (1) * 4) = iVar12 + 4;
                iVar12 = *(int *)(iVar13 + 0x38);
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)(*(int *)(iVar13 + 0x3c) - iVar12 >> 2));
            }
LAB_009e6fa8:
            uVar15 = uVar15 + 1;
            piVar3 = piVar3 + 1;
          } while ((int)uVar15 <= iStack_80);
        }
      }
      iStack_68 = iStack_68 + 1;
      piVar1 = piVar5;
    } while (iStack_68 <= iVar8);
    iVar12 = __fldd((uintptr_t)__b_p1, 0);
  }
  return __fldd((uintptr_t)__b_p1, (1) * 4) - iVar12 >> 2;
}

// ---- getActorVehiclesInBox @ 009e7144  (_ZN5World21getActorVehiclesInBoxERSt6vectorIP11ClientActorSaIS2_EERK11CollideAABBixb)
int World::getActorVehiclesInBox(uintptr_t p1, uintptr_t p2, int n3, int64_t v4, bool b5, uintptr_t v6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iStack_54;
  int *piStack_30;
  int iStack_2c;

  if (fld_0x5e8_i32() < 1) {
    iVar4 = 0;
  }
  else {
    if (n3 < 0) {
      n3 = 1;
    }
    iVar11 = __fldd((uintptr_t)__b_p2, 0);
    iVar4 = __idiv(iVar11, 0x640);
    piVar5 = (int *)((iVar4 + (iVar11 + iVar4 * -0x640 >> 0x1f)) - n3);
    iVar6 = __fldd((uintptr_t)__b_p2, (3) * 4);
    iVar4 = __idiv(iVar11 + iVar6, 0x640);
    iVar12 = __fldd((uintptr_t)__b_p2, (2) * 4);
    iVar2 = __idiv(iVar12, 0x640);
    iStack_54 = (iVar2 + (iVar12 + iVar2 * -0x640 >> 0x1f)) - n3;
    iVar7 = __fldd((uintptr_t)__b_p2, (5) * 4);
    iVar2 = __idiv(iVar12 + iVar7, 0x640);
    iVar12 = n3 + iVar2 + (iVar12 + iVar7 + iVar2 * -0x640 >> 0x1f);
    iVar13 = __fldd((uintptr_t)__b_p2, (1) * 4);
    iVar2 = __idiv(iVar13, 0x640);
    iVar8 = __fldd((uintptr_t)__b_p2, (4) * 4);
    iVar7 = __idiv(iVar13 + iVar8, 0x640);
    uVar14 = (iVar2 + (iVar13 + iVar2 * -0x640 >> 0x1f)) - n3;
    iVar2 = n3 + iVar7 + (iVar13 + iVar8 + iVar7 * -0x640 >> 0x1f);
    uVar14 = uVar14 & (int)~uVar14 >> 0x1f;
    if (0xf < iVar2) {
      iVar2 = 0xf;
    }
    iVar7 = __fldd((uintptr_t)__b_p1, 0);
    if (__fldd((uintptr_t)__b_p1, (1) * 4) - iVar7 >> 2 != 0) {
      __fldd((uintptr_t)__b_p1, (1) * 4) = iVar7;
    }
    if (iStack_54 <= iVar12) {
      piVar1 = piVar5;
      do {
        for (; (intptr_t)piVar1 <= n3 + iVar4 + (iVar11 + iVar6 + iVar4 * -0x640 >> 0x1f);
            piVar1 = (int *)((intptr_t)piVar1 + 1)) {
          if (((((intptr_t)piVar1 < *(int *)(((uintptr_t)this) + iRam009e7420)) ||
               (fld_0x568_i32() < (intptr_t)piVar1)) ||
              (iStack_54 < *(int *)(((uintptr_t)this) + iRam009e7424))) ||
             (fld_0x570_i32() < iStack_54)) {
            iStack_2c = iStack_54;
            piStack_30 = piVar1;
            piVar3 = (int *)getWatchers((uintptr_t)(this),(uintptr_t)(piVar1));
          }
          else {
            piVar3 = *(int **)(((intptr_t)piVar1 +
                               ((iStack_54 - *(int *)(((uintptr_t)this) + iRam009e7424)) * 0x11 -
                               *(int *)(((uintptr_t)this) + iRam009e7420)) + 0x38) * 4 + ((uintptr_t)this));
          }
          if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) && ((int)uVar14 <= iVar2)) {
            piVar3 = (int *)(*piVar3 + (uVar14 + 0x170) * 4);
            uVar15 = uVar14;
            do {
              iVar8 = *piVar3;
              uVar10 = 0;
              iVar7 = *(int *)(iVar8 + 0x38);
              if (*(int *)(iVar8 + 0x3c) - iVar7 >> 2 != 0) {
                do {
                  while (((piStack_30 = *(int **)(uVar10 * 4 + iVar7), piStack_30 == (int *)0x0 ||
                          (-1 < piStack_30[6])) ||
                         ((iVar7 = ((FnPtr_t)(*(void **)(*piStack_30 + 0x140)))(), iVar7 != 0x31 ||
                          (((piStack_30[0x38] == v4 && (piStack_30[0x39] == b5)) ||
                           (iVar7 = __dynamic_cast(piStack_30,
                                                   *(uint32_t *)(iRam009e7428 + 0x9e735c),
                                                   *(uint32_t *)(iRam009e742c + 0x9e735e),0),
                           iVar7 == 0))))))) {
LAB_009e731a:
                    iVar7 = *(int *)(iVar8 + 0x38);
                    uVar10 = uVar10 + 1;
                    if ((uint)(*(int *)(iVar8 + 0x3c) - iVar7 >> 2) <= uVar10) goto LAB_009e739a;
                  }
                  if (v6 == '\0') {
                    iVar7 = stub_ActorVehicleAssemble_isBoxIntersect(iVar7, __b_p2);
                    if (iVar7 != 0) {
                      puVar9 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                      if (puVar9 == (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) goto LAB_009e73ee;
                      goto LAB_009e737a;
                    }
                    goto LAB_009e731a;
                  }
                  puVar9 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                  if (puVar9 == (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) {
LAB_009e73ee:
                    stub_func_0x006a7628(__b_p1,&piStack_30);
                    goto LAB_009e731a;
                  }
LAB_009e737a:
                  iVar7 = 0;
                  if (puVar9 != (uint32_t *)0x0) {
                    *puVar9 =(uint32_t)(uintptr_t)(piStack_30);
                    iVar7 = __fldd((uintptr_t)__b_p1, (1) * 4);
                  }
                  __fldd((uintptr_t)__b_p1, (1) * 4) = iVar7 + 4;
                  iVar7 = *(int *)(iVar8 + 0x38);
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (uint)(*(int *)(iVar8 + 0x3c) - iVar7 >> 2));
              }
LAB_009e739a:
              uVar15 = uVar15 + 1;
              piVar3 = piVar3 + 1;
            } while ((int)uVar15 <= iVar2);
          }
        }
        iStack_54 = iStack_54 + 1;
        piVar1 = piVar5;
      } while (iStack_54 <= iVar12);
      iVar7 = __fldd((uintptr_t)__b_p1, 0);
    }
    iVar4 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar7 >> 2;
  }
  return iVar4;
}

// ---- pickAttackedActors @ 009e7430  (_ZN5World18pickAttackedActorsERKN4Ogre8WorldRayER13ActorExcludesP15IntersectResulti)
uintptr_t World::pickAttackedActors(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint32_t *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint32_t *puVar14;
  int *piVar15;
  uint32_t *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint32_t *puVar22;
  uint32_t *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int *piStack_e0;
  int iStack_dc;
  uint uStack_d8;
  uint32_t *puStack_d0;
  int iStack_c0;
  int iStack_9c;
  int *piStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint8_t auStack_44 [24];
  uint32_t uStack_2c;

  iVar24 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __idiv(iVar24, 10);
  iVar17 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar2 = __idiv(iVar17, 10);
  iVar18 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar3 = __idiv(iVar18, 10);
  iVar27 = __fldd((uintptr_t)__b_p1, (6) * 4);
  uVar4 = __fb(__asf(iVar27) * __asf(__fldd((uintptr_t)__b_p1, (3) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e7778));
  iVar5 = ((int32_t)__asf(0));
  iVar24 = __idiv(iVar24 + iVar5, 10);
  uVar4 = __fb(__asf(iVar27) * __asf(__fldd((uintptr_t)__b_p1, (4) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e7778));
  iVar5 = ((int32_t)__asf(0));
  iVar17 = __idiv(iVar5 + iVar17, 10);
  uVar4 = __fb(__asf(iVar27) * __asf(__fldd((uintptr_t)__b_p1, (5) * 4)));
  __fb(__asf(uVar4) * __asf(uRam009e7778));
  iVar5 = ((int32_t)__asf(0));
  iVar18 = __idiv(iVar5 + iVar18, 10);
  iVar5 = iVar24;
  if (iVar1 < iVar24) {
    iVar5 = iVar1;
  }
  iVar27 = __idiv(iVar5 + -200, 0x640);
  iVar27 = iVar27 + (iVar27 * -0x640 + iVar5 + -200 >> 0x1f);
  if (iVar24 < iVar1) {
    iVar24 = iVar1;
  }
  iVar1 = __idiv(iVar24 + 200, 0x640);
  iVar5 = iVar18;
  if (iVar3 < iVar18) {
    iVar5 = iVar3;
  }
  iStack_9c = __idiv(iVar5 + -200, 0x640);
  iStack_9c = iStack_9c + (iVar5 + -200 + iStack_9c * -0x640 >> 0x1f);
  if (iVar18 < iVar3) {
    iVar18 = iVar3;
  }
  iVar3 = __idiv(iVar18 + 200, 0x640);
  iVar3 = iVar3 + (iVar18 + 200 + iVar3 * -0x640 >> 0x1f);
  iVar5 = iVar17;
  if (iVar2 < iVar17) {
    iVar5 = iVar2;
  }
  iVar18 = __idiv(iVar5 + -200, 0x640);
  uVar26 = iVar18 + (iVar5 + -200 + iVar18 * -0x640 >> 0x1f);
  if (iVar17 < iVar2) {
    iVar17 = iVar2;
  }
  iStack_c0 = __idiv(iVar17 + 200, 0x640);
  uVar26 = uVar26 & (int)~uVar26 >> 0x1f;
  iStack_c0 = iStack_c0 + (iVar17 + 200 + iStack_c0 * -0x640 >> 0x1f);
  if (0xf < iStack_c0) {
    iStack_c0 = 0xf;
  }
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  if (iStack_9c <= iVar3) {
    iVar5 = iVar27;
    uStack_2c = uRam009e777c;
    do {
      for (; iVar5 <= iVar1 + (iVar24 + 200 + iVar1 * -0x640 >> 0x1f); iVar5 = iVar5 + 1) {
        if ((((iVar5 < *(int *)(((uintptr_t)this) + iRam009e7780)) || (fld_0x568_i32() < iVar5)) ||
            (iStack_9c < *(int *)(((uintptr_t)this) + iRam009e7784))) ||
           (fld_0x570_i32() < iStack_9c)) {
          iStack_64 = iStack_9c;
          iStack_68 = iVar5;
          piVar11 = (int *)getWatchers((uintptr_t)(this),iVar5);
        }
        else {
          piVar11 = *(int **)(((iStack_9c - *(int *)(((uintptr_t)this) + iRam009e7784)) * 0x11 +
                               (iVar5 - *(int *)(((uintptr_t)this) + iRam009e7780)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar11 != (int *)0x0) && (iVar17 = *piVar11, iVar17 != 0)) &&
           ((int)uVar26 <= iStack_c0)) {
          piStack_e0 = (int *)(iVar17 + (uVar26 + 0x170) * 4);
          iStack_dc = uVar26 << 4;
          uStack_d8 = uVar26;
          do {
            iVar2 = *piStack_e0;
            iVar18 = *(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38) >> 2;
            if (iVar18 != 0) {
              iVar19 = *(int *)(iVar17 + 0x110);
              iVar25 = 0;
              iVar20 = *(int *)(iVar17 + 0x114) + iStack_dc;
              iVar21 = *(int *)(iVar17 + 0x118);
              iStack_68 = iVar19 * 1000;
              iStack_64 = iVar20 * 1000;
              iStack_60 = iVar21 * 1000;
              stub_WorldRay_getRelativeRay(__b_p1, auStack_44);
              do {
                piStack_7c = *(int **)(iVar25 * 4 + *(int *)(iVar2 + 0x38));
                iVar6 = ((FnPtr_t)(*(void **)(*piStack_7c + 0x5c)))();
                piVar11 = piStack_7c;
                if (iVar6 != 0) {
                  if (__fldd((uintptr_t)__b_p2, 0) < 1) {
LAB_009e779a:
                    if (((n4 == 0) || (piStack_7c == (int *)0x0)) ||
                       ((iVar6 = __dynamic_cast(piStack_7c,*(uint32_t *)(iRam009e79a4 + 0x9e77ae),
                                                *(uint32_t *)(iRam009e79a8 + 0x9e77b0),0),
                        iVar6 == 0 || (n4 != *(int *)(iVar6 + 0x1c4))))) {
                      ((FnPtr_t)(*(void **)(*(int *)piVar11[0x2a] + 0x1c)))((int *)piVar11[0x2a],&iStack_5c);
                      iVar8 = iStack_54;
                      iVar7 = iStack_58;
                      iVar6 = iStack_5c;
                      uStack_74 = __fb((float)(int32_t)__w32(iStack_5c + iVar19 * -100));
                      uStack_70 = __fb((float)(int32_t)__w32(iVar7 + iVar20 * -100));
                      uStack_6c = __fb((float)(int32_t)__w32(iVar8 + iVar21 * -100));
                      iVar7 = __fb((float)(int32_t)__w32(iVar7 + iStack_4c + iVar20 * -100));
                      iVar8 = __fb((float)(int32_t)__w32(iVar8 + iStack_48 + iVar21 * -100));
                      iStack_68 = __fb((float)(int32_t)__w32(iStack_50 + iVar6 + iVar19 * -100));
                      iStack_64 = iVar7;
                      iStack_60 = iVar8;
                      iVar6 = stub_Ray_intersectBox(auStack_44, &uStack_74, &iStack_68, &uStack_78);
                      if (-1 < iVar6) {
                        iVar6 = *(int *)(__b_p3 + 0x18);
                        puVar22 = *(uint32_t **)(iVar6 + 4);
                        if (puVar22 == *(uint32_t **)(iVar6 + 8)) {
                          stub_func_0x006a7628(iVar6,&piStack_7c);
                        }
                        else {
                          iVar7 = 0;
                          if (puVar22 != (uint32_t *)0x0) {
                            *puVar22 =(uint32_t)(uintptr_t)(piStack_7c);
                            iVar7 = *(int *)(iVar6 + 4);
                          }
                          *(int *)(iVar6 + 4) = iVar7 + 4;
                        }
                        puVar22 = *(uint32_t **)(__b_p3 + 0x20);
                        if (puVar22 == *(uint32_t **)(__b_p3 + 0x24)) {
                          puVar16 = *(uint32_t **)(__b_p3 + 0x1c);
                          iVar6 = (intptr_t)puVar22 - (intptr_t)puVar16;
                          uVar13 = iVar6 >> 2;
                          if (uVar13 == 0) {
                            iVar7 = 4;
LAB_009e78ee:
                            puVar10 = (uint32_t *)(uintptr_t)::operator new(iVar7);
                            puVar16 = *(uint32_t **)(__b_p3 + 0x1c);
                            puVar22 = *(uint32_t **)(__b_p3 + 0x20);
                            iVar6 = (intptr_t)puVar22 - (intptr_t)puVar16;
                            puStack_d0 = puVar10 + 1;
                          }
                          else {
                            uVar9 = uVar13 * 2;
                            if ((uVar9 < uVar13) || (uRam009e79ac < uVar9)) {
                              iVar7 = -4;
                              goto LAB_009e78ee;
                            }
                            iVar7 = uVar13 << 3;
                            if (uVar9 != 0) goto LAB_009e78ee;
                            puStack_d0 = (uint32_t *)&UndefinedInstruction;
                            puVar10 = (uint32_t *)0x0;
                          }
                          if ((uint32_t *)(iVar6 + (intptr_t)puVar10) != (uint32_t *)0x0) {
                            *(uint32_t *)(iVar6 + (intptr_t)puVar10) = uStack_78;
                            puVar16 = *(uint32_t **)(__b_p3 + 0x1c);
                            puVar22 = *(uint32_t **)(__b_p3 + 0x20);
                          }
                          if (puVar16 != puVar22) {
                            puVar14 = puVar10;
                            puVar23 = puVar16;
                            do {
                              if (puVar14 != (uint32_t *)0x0) {
                                *puVar14 = *puVar23;
                              }
                              puVar23 = puVar23 + 1;
                              puVar14 = puVar14 + 1;
                            } while (puVar22 != puVar23);
                            uVar13 = (intptr_t)puVar22 - (intptr_t)(puVar16 + 1);
                            puVar22 = *(uint32_t **)(__b_p3 + 0x1c);
                            puStack_d0 = (uint32_t *)((uVar13 & 0xfffffffc) + 8 + (intptr_t)puVar10);
                          }
                          if (puVar22 != (uint32_t *)0x0) {
                            ::operator delete((void *)0);
                          }
                          *(uint32_t **)(__b_p3 + 0x1c) = (uint32_t *)(puVar10);
                          *(uint32_t **)(__b_p3 + 0x20) = (uint32_t *)(puStack_d0);
                          *(int *)(__b_p3 + 0x24) = iVar7 + (intptr_t)puVar10;
                        }
                        else {
                          iVar6 = 0;
                          if (puVar22 != (uint32_t *)0x0) {
                            *puVar22 = uStack_78;
                            iVar6 = *(int *)(__b_p3 + 0x20);
                          }
                          *(int *)(__b_p3 + 0x20) = iVar6 + 4;
                        }
                      }
                    }
                  }
                  else if (piStack_7c != (int *)__fldd((uintptr_t)__b_p2, (1) * 4)) {
                    iVar6 = 0;
                    piVar15 =(int *)(__b_p2 + 2);
                    do {
                      iVar6 = iVar6 + 1;
                      if (iVar6 == __fldd((uintptr_t)__b_p2, 0)) goto LAB_009e779a;
                      piVar12 = (int *)*piVar15;
                      piVar15 = piVar15 + 1;
                    } while (piStack_7c != piVar12);
                  }
                }
                iVar25 = iVar25 + 1;
              } while (iVar25 != iVar18);
            }
            piStack_e0 = piStack_e0 + 1;
            uStack_d8 = uStack_d8 + 1;
            iStack_dc = iStack_dc + 0x10;
          } while ((int)uStack_d8 <= iStack_c0);
        }
      }
      iStack_9c = iStack_9c + 1;
      iVar5 = iVar27;
    } while (iStack_9c <= iVar3);
  }
  return 0;
}

// ---- pickAll @ 009e79b0  (_ZN5World7pickAllERKN4Ogre8WorldRayEP15IntersectResultR13ActorExcludes11PICK_METHODi)
uint32_t World::pickAll(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t v4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_v4 = (uintptr_t)v4;
  char cVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int *piVar9;
  uint64_t uVar10;
  uint32_t uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iStack_3c = __fldd((uintptr_t)__b_p1, 0);
  iStack_38 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iStack_34 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iStack_30 = __fldd((uintptr_t)__b_p1, (3) * 4);
  uStack_40 = 0;
  iVar6 = __fldd((uintptr_t)__b_p1, (4) * 4);
  iVar7 = __fldd((uintptr_t)__b_p1, (5) * 4);
  iStack_24 = __fldd((uintptr_t)__b_p1, (6) * 4);
  iStack_2c = iVar6;
  iStack_28 = iVar7;
  iVar2 = (__asf(__fldd((uintptr_t)__b_p1, (3) * 4)) == __asf(0));
  if (iVar2 != 0) {
    iStack_30 = iRam009e7bf8;
  }
  iVar2 = (__asf(iVar6) == __asf(0));
  if (iVar2 != 0) {
    iStack_2c = iRam009e7bf8;
  }
  iVar2 = (__asf(iVar7) == __asf(0));
  if (iVar2 != 0) {
    iStack_28 = iRam009e7bf8;
  }
  cVar1 = pickGround((uintptr_t)(&iStack_3c), __b_p2, __b_v4);
  __fldd((uintptr_t)__b_p2, 0) = cVar1;
  if (__b_v4 == 1) {
    iVar2 =(int)(uintptr_t)(pickAttackedActor((uintptr_t)(&iStack_3c), __b_p3,(uintptr_t)(&uStack_40), n5));
    *(int *)(__b_p2 + 0x14) = iVar2;
LAB_009e7a44:
    uVar5 = uStack_40;
    __fldd((uintptr_t)__b_p2, (1) * 4) = iVar2 != 0;
    if (iVar2 != 0) {
      uVar8 = *(uint32_t *)(iVar2 + 0xe4);
      *(uint32_t *)(__b_p2 + 0x68) = *(uint32_t *)(iVar2 + 0xe0);
      *(uint32_t *)(__b_p2 + 0x6c) = uVar8;
      if (__fldd((uintptr_t)__b_p2, 0) == '\0') {
        piVar9 = *(int **)(iRam009e7c00 + 0x9e7b52);
        *(uint32_t *)(__b_p2 + 0x28) = uStack_40;
        uVar10 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (1) * 4) - piVar9[1]));
        __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e7bf0, uRam009e7bf4)));
        uVar8 = __fb((float)__asd(0));
        uVar3 = __fb(__asf(uVar5) * __asf(__fldd((uintptr_t)__b_p1, (4) * 4)));
        __fb(__asf(uVar8) + __asf(uVar3));
        uVar3 = ((int32_t)__asf(0));
        uVar10 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (2) * 4) - piVar9[2]));
        __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e7bf0, uRam009e7bf4)));
        uVar8 = __fb((float)__asd(0));
        uVar4 = __fb(__asf(uVar5) * __asf(__fldd((uintptr_t)__b_p1, (5) * 4)));
        __fb(__asf(uVar8) + __asf(uVar4));
        uVar4 = ((int32_t)__asf(0));
        uVar10 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, 0) - *piVar9));
        __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e7bf0, uRam009e7bf4)));
        uVar8 = __fb((float)__asd(0));
        uVar5 = __fb(__asf(uVar5) * __asf(__fldd((uintptr_t)__b_p1, (3) * 4)));
LAB_009e7afa:
        __fb(__asf(uVar8) + __asf(uVar5));
        uVar5 = ((int32_t)__asf(0));
        *(uint32_t *)(__b_p2 + 0x60) = uVar3;
        *(uint32_t *)(__b_p2 + 0x5c) = uVar5;
        *(uint32_t *)(__b_p2 + 100) = uVar4;
        return 2;
      }
      iVar6 = (__asf(*(uint32_t *)(__b_p2 + 0x28)) > __asf(uStack_40));
      iVar2 = iRam009e7bfc;
      if (iVar6 != 0) {
        *(uint32_t *)(__b_p2 + 0x28) = uVar5;
        piVar9 = *(int **)(iVar2 + 0x9e7a7c);
        uVar10 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (1) * 4) - piVar9[1]));
        __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e7bf0, uRam009e7bf4)));
        uVar8 = __fb((float)__asd(0));
        uVar3 = __fb(__asf(uVar5) * __asf(__fldd((uintptr_t)__b_p1, (4) * 4)));
        __fb(__asf(uVar8) + __asf(uVar3));
        uVar3 = ((int32_t)__asf(0));
        uVar10 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, (2) * 4) - piVar9[2]));
        __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e7bf0, uRam009e7bf4)));
        uVar8 = __fb((float)__asd(0));
        uVar4 = __fb(__asf(uVar5) * __asf(__fldd((uintptr_t)__b_p1, (5) * 4)));
        __fb(__asf(uVar8) + __asf(uVar4));
        uVar4 = ((int32_t)__asf(0));
        uVar10 = __db((double)(int32_t)__w32(__fldd((uintptr_t)__b_p1, 0) - *piVar9));
        __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e7bf0, uRam009e7bf4)));
        uVar8 = __fb((float)__asd(0));
        uVar5 = __fb(__asf(uVar5) * __asf(__fldd((uintptr_t)__b_p1, (3) * 4)));
        goto LAB_009e7afa;
      }
      goto LAB_009e7b36;
    }
    cVar1 = __fldd((uintptr_t)__b_p2, 0);
  }
  else {
    if (__b_v4 != 3) {
      iVar2 =(int)(uintptr_t)(pickActor((uintptr_t)(&iStack_3c), __b_p3,(uintptr_t)(&uStack_40)));
      *(int *)(__b_p2 + 0x14) = iVar2;
      goto LAB_009e7a44;
    }
    pickAttackedActors((uintptr_t)(&iStack_3c), __b_p3, __b_p2, n5);
    __fldd((uintptr_t)__b_p2, (0x14) * 4) = '\0';
    __fldd((uintptr_t)__b_p2, (0x15) * 4) = '\0';
    __fldd((uintptr_t)__b_p2, (0x16) * 4) = '\0';
    __fldd((uintptr_t)__b_p2, (0x17) * 4) = '\0';
    __fldd((uintptr_t)__b_p2, (1) * 4) = '\0';
    cVar1 = __fldd((uintptr_t)__b_p2, 0);
  }
  if (cVar1 == '\0') {
    return 0;
  }
LAB_009e7b36:
  __fldd((uintptr_t)__b_p2, (0x14) * 4) = '\0';
  __fldd((uintptr_t)__b_p2, (0x15) * 4) = '\0';
  __fldd((uintptr_t)__b_p2, (0x16) * 4) = '\0';
  __fldd((uintptr_t)__b_p2, (0x17) * 4) = '\0';
  __fldd((uintptr_t)__b_p2, (1) * 4) = '\0';
  return 1;
}

// ---- getRayLength @ 009e7c08  (_ZN5World12getRayLengthEiiiiiif)
uint32_t World::getRayLength(int n1, int n2, int n3, int n4, int n5, int n6, float f7) {
  uintptr_t __v_f7 = __fb(f7);
  uint32_t uVar1;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  uint32_t uStack_148;
  uint32_t uStack_144;
  uint32_t uStack_140;
  uint32_t uStack_13c;
  char acStack_138 [4];
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  uint32_t uStack_124;
  uint32_t uStack_120;
  int iStack_11c;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  uint32_t uStack_f8;
  uint32_t uStack_f4;
  uint32_t uStack_f0;
  uint32_t uStack_ec;
  int iStack_e8;
  uint32_t uStack_e4;
  uint32_t uStack_e0;
  uint32_t uStack_dc;
  uint32_t uStack_d8;
  uint32_t uStack_d4;
  uint32_t uStack_d0;
  uint32_t uStack_cc;
  uint32_t auStack_c8 [42];

  iStack_154 = n1 * 10;
  iStack_150 = n2 * 10;
  iStack_14c = n3 * 10;
  uStack_148 = __fb((float)(int32_t)__w32(n4 - n1));
  uStack_144 = __fb((float)(int32_t)__w32(n5 - n2));
  uStack_140 = __fb((float)(int32_t)__w32(n6 - n3));
  uStack_13c = __v_f7;
  acStack_138[0] = '\x01';
  uStack_d0 = 0;
  uStack_cc = 0;
  auStack_c8[0] = 0;
  acStack_138[1] = 0;
  iStack_134 = 0;
  iStack_130 = 0;
  iStack_12c = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  iStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  iStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  pickAll((uintptr_t)(&iStack_154),(uintptr_t)(acStack_138),(uintptr_t)(auStack_c8), 1, 0);
  if (acStack_138[0] == '\0') {
    uVar1 = uRam009e7d44;
  }
  else {
    n1 = n1 - (iStack_134 * 100 + 0x32);
    n2 = n2 + iStack_130 * -100;
    n3 = n3 - (iStack_12c * 100 + 0x32);
    __fb((float)(int32_t)__w32(n1 * n1 + n2 * n2 + n3 * n3));
    uVar1 = stub_func_0x00642544();
    uVar1 = __fb(__asf(uVar1) / __asf(uRam009e7d48));
  }
  uStack_124 = 0;
  uStack_120 = 0;
  if (iStack_e8 != 0) {
    ::operator delete((void *)0);
  }
  if (iStack_11c != 0) {
    ::operator delete((void *)0);
  }
  return uVar1;
}

// ---- getRayBlock @ 009e7d4c  (_ZN5World11getRayBlockEiiiif)
uint32_t World::getRayBlock(int n1, int n2, int n3, int n4, float f5) {
  uintptr_t __v_f5 = __fb(f5);
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  uint32_t uStack_150;
  uint32_t uStack_14c;
  uint32_t uStack_148;
  uint32_t uStack_144;
  char acStack_140 [4];
  uint32_t uStack_13c;
  uint32_t uStack_138;
  uint32_t uStack_134;
  uint32_t uStack_12c;
  uint32_t uStack_128;
  int iStack_124;
  uint32_t uStack_120;
  uint32_t uStack_11c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  uint32_t uStack_f8;
  uint32_t uStack_f4;
  int iStack_f0;
  uint32_t uStack_ec;
  uint32_t uStack_e8;
  uint32_t uStack_e4;
  uint32_t uStack_e0;
  uint32_t uStack_dc;
  uint32_t uStack_d8;
  uint32_t uStack_d4;
  uint32_t auStack_d0 [43];

  uVar3 = 0;
  if (n4 < 6) {
    iVar2 = *(int *)(iRam009e7e70 + 0x9e7d7e);
    uVar3 = __fb((float)(int32_t)__w32(*(uint32_t *)(n4 * 0xc + iVar2)));
    iVar2 = n4 * 0xc + iVar2;
    uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar2 + 4)));
    uStack_148 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar2 + 8)));
    iStack_15c = n1 * 10;
    uStack_144 = __v_f5;
    iStack_158 = n2 * 10;
    iStack_154 = n3 * 10;
    acStack_140[0] = '\x01';
    auStack_d0[0] = 0;
    acStack_140[1] = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    iStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    iStack_f0 = 0;
    uStack_ec = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_150 = uVar3;
    uStack_14c = uVar1;
    pickAll((uintptr_t)(&iStack_15c),(uintptr_t)(acStack_140),(uintptr_t)(auStack_d0), 1, 0);
    if (acStack_140[0] == '\0') {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&uStack_13c);
    }
    uStack_12c = 0;
    uStack_128 = 0;
    if (iStack_f0 != 0) {
      ::operator delete((void *)0);
    }
    if (iStack_124 != 0) {
      ::operator delete((void *)0);
    }
  }
  return uVar3;
}

// ---- pickAllVehicleActors @ 009e7e74  (_ZN5World20pickAllVehicleActorsERKN4Ogre8WorldRayER13ActorExcludesPfb)
uint32_t * World::pickAllVehicleActors(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p3 = __fb(p3);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint32_t *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint8_t auStack_44 [24];
  uint32_t uStack_2c;

  fld_0x0_u32() = 0;
  fld_0x4_u32() = 0;
  fld_0x8_u32() = 0;
  iVar16 = __fldd((uintptr_t)__b_p2, 0);
  iVar2 = __idiv(iVar16, 10);
  iVar14 = __fldd((uintptr_t)__b_p2, (1) * 4);
  iVar3 = __idiv(iVar14, 10);
  iVar20 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar4 = __idiv(iVar20, 10);
  iVar22 = __fldd((uintptr_t)__b_p2, (6) * 4);
  iVar12 = __fldd((uintptr_t)__b_p2, (5) * 4);
  iVar5 = __fldd((uintptr_t)__b_p2, (3) * 4);
  uVar6 = __fb(__asf(iVar5) * __asf(iVar22));
  __fb(__asf(uVar6) * __asf(uRam009e8254));
  iVar7 = ((int32_t)__asf(0));
  iVar8 = __idiv(iVar7 + iVar16, 10);
  iVar19 = __fldd((uintptr_t)__b_p2, (4) * 4);
  uVar6 = __fb(__asf(iVar22) * __asf(iVar19));
  __fb(__asf(uVar6) * __asf(uRam009e8254));
  iVar7 = ((int32_t)__asf(0));
  iVar7 = __idiv(iVar7 + iVar14, 10);
  uVar6 = __fb(__asf(iVar22) * __asf(iVar12));
  __fb(__asf(uVar6) * __asf(uRam009e8254));
  iVar9 = ((int32_t)__asf(0));
  iVar9 = __idiv(iVar9 + iVar20, 10);
  if (0 < *(int *)(__b_p1 + 0x5e8)) {
    uVar6 = __fb(__asf(iVar22) + __asf(uRam009e8258));
    uVar10 = __fb(__asf(iVar5) * __asf(uVar6));
    __fb(__asf(uVar10) * __asf(uRam009e8254));
    iVar7 = ((int32_t)__asf(0));
    iVar8 = __idiv(iVar7 + iVar16, 10);
    uVar10 = __fb(__asf(uVar6) * __asf(iVar19));
    __fb(__asf(uVar10) * __asf(uRam009e8254));
    iVar7 = ((int32_t)__asf(0));
    iVar7 = __idiv(iVar7 + iVar14, 10);
    uVar6 = __fb(__asf(uVar6) * __asf(iVar12));
    __fb(__asf(uVar6) * __asf(uRam009e8254));
    iVar9 = ((int32_t)__asf(0));
    iVar9 = __idiv(iVar9 + iVar20, 10);
  }
  iVar5 = iVar8;
  if (iVar2 < iVar8) {
    iVar5 = iVar2;
  }
  iVar12 = __idiv(iVar5 + -200, 0x640);
  piVar17 = (int *)(iVar12 + (iVar5 + -200 + iVar12 * -0x640 >> 0x1f));
  if (iVar8 < iVar2) {
    iVar8 = iVar2;
  }
  iVar5 = __idiv(iVar8 + 200, 0x640);
  iVar2 = iVar9;
  if (iVar4 < iVar9) {
    iVar2 = iVar4;
  }
  iStack_a4 = __idiv(iVar2 + -200, 0x640);
  iStack_a4 = iStack_a4 + (iVar2 + -200 + iStack_a4 * -0x640 >> 0x1f);
  if (iVar9 < iVar4) {
    iVar9 = iVar4;
  }
  iVar2 = __idiv(iVar9 + 200, 0x640);
  iVar2 = iVar2 + (iVar9 + 200 + iVar2 * -0x640 >> 0x1f);
  iVar9 = iVar7;
  if (iVar3 < iVar7) {
    iVar9 = iVar3;
  }
  iVar4 = __idiv(iVar9 + -200, 0x640);
  uVar21 = iVar4 + (iVar9 + -200 + iVar4 * -0x640 >> 0x1f);
  if (iVar7 < iVar3) {
    iVar7 = iVar3;
  }
  iStack_a8 = __idiv(iVar7 + 200, 0x640);
  uVar21 = uVar21 & (int)~uVar21 >> 0x1f;
  iStack_a8 = iStack_a8 + (iVar7 + 200 + iStack_a8 * -0x640 >> 0x1f);
  if (0xf < iStack_a8) {
    iStack_a8 = 0xf;
  }
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  if (iStack_a4 <= iVar2) {
    piVar1 = piVar17;
    uStack_2c = uRam009e825c;
    do {
      for (; (intptr_t)piVar1 <= (uintptr_t)(iVar5) + (iVar8 + 200 + iVar5 * -0x640 >> 0x1f);
          piVar1 = (int *)((intptr_t)piVar1 + 1)) {
        if (((((intptr_t)piVar1 < *(int *)(__b_p1 + iRam009e8260)) ||
             (*(int *)(__b_p1 + 0x568) < (intptr_t)piVar1)) ||
            (iStack_a4 < *(int *)(__b_p1 + iRam009e8264))) ||
           (*(int *)(__b_p1 + 0x570) < iStack_a4)) {
          iStack_64 = iStack_a4;
          piStack_68 = piVar1;
          piVar11 = (int *)getWatchers(__b_p1,(uintptr_t)(piVar1));
        }
        else {
          piVar11 = *(int **)(((intptr_t)piVar1 +
                              ((iStack_a4 - *(int *)(__b_p1 + iRam009e8264)) * 0x11 -
                              *(int *)(__b_p1 + iRam009e8260)) + 0x38) * 4 + __b_p1);
        }
        if (((piVar11 != (int *)0x0) && (iVar7 = *piVar11, iVar7 != 0)) &&
           ((int)uVar21 <= iStack_a8)) {
          piVar11 = (int *)(iVar7 + (uVar21 + 0x170) * 4);
          iStack_b0 = uVar21 << 4;
          uStack_ac = uVar21;
          do {
            iVar3 = *piVar11;
            iVar9 = *(int *)(iVar3 + 0x3c) - *(int *)(iVar3 + 0x38) >> 2;
            if (iVar9 != 0) {
              iStack_64 = (*(int *)(iVar7 + 0x114) + iStack_b0) * 1000;
              iStack_60 = *(int *)(iVar7 + 0x118) * 1000;
              piStack_68 = (int *)(*(int *)(iVar7 + 0x110) * 1000);
              stub_WorldRay_getRelativeRay(__b_p2, auStack_44, &piStack_68);
              iVar4 = 0;
              do {
                piStack_68 = *(int **)(iVar4 * 4 + *(int *)(iVar3 + 0x38));
                iVar12 = ((FnPtr_t)(*(void **)(*piStack_68 + 0x5c)))();
                if (iVar12 != 0) {
                  if (__fldd((uintptr_t)__b_p3, 0) < 1) {
LAB_009e822c:
                    ((FnPtr_t)(*(void **)(*(int *)piStack_68[0x2a] + 0x1c)))
                              ((int *)piStack_68[0x2a],&uStack_5c);
                    iVar12 = ((FnPtr_t)(*(void **)(*piStack_68 + 0x140)))();
                    piVar15 = piStack_68;
                    if (((iVar12 == 0x31) && (piStack_68 != (int *)0x0)) &&
                       (iVar12 = __dynamic_cast(piStack_68,*(uint32_t *)(iRam009e8300 + 0x9e8278),
                                                *(uint32_t *)(iRam009e8304 + 0x9e827a),0),
                       iVar12 != 0)) {
                      puVar18 = (uint32_t *)fld_0x4_u32();
                      if (puVar18 == (uint32_t *)fld_0x8_u32()) {
                        stub_func_0x006a7628(this,&piStack_68);
                      }
                      else {
                        iVar12 = 0;
                        if (puVar18 != (uint32_t *)0x0) {
                          *puVar18 =(uint32_t)(uintptr_t)(piVar15);
                          iVar12 = fld_0x4_u32();
                        }
                        fld_0x4_u32() = iVar12 + 4;
                      }
                    }
                  }
                  else if (piStack_68 != (int *)__fldd((uintptr_t)__b_p3, (1) * 4)) {
                    iVar12 = 0;
                    piVar15 =(int *)(__b_p3 + 2);
                    do {
                      iVar12 = iVar12 + 1;
                      if (iVar12 == __fldd((uintptr_t)__b_p3, 0)) goto LAB_009e822c;
                      piVar13 = (int *)*piVar15;
                      piVar15 = piVar15 + 1;
                    } while (piStack_68 != piVar13);
                  }
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 != iVar9);
            }
            piVar11 = piVar11 + 1;
            iStack_b0 = iStack_b0 + 0x10;
            uStack_ac = uStack_ac + 1;
          } while ((int)uStack_ac <= iStack_a8);
        }
      }
      iStack_a4 = iStack_a4 + 1;
      piVar1 = piVar17;
    } while (iStack_a4 <= iVar2);
  }
  return (uint32_t *)(uintptr_t)(this);
}

// ---- requireArrayOfActors @ 009e8308  (_ZN5World20requireArrayOfActorsEiiiiiii)
int World::requireArrayOfActors(int n1, int n2, int n3, int n4, int n5, int n6, int n7) {
  int iVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t *puVar5;
  int *piStack_48;
  uint32_t *puStack_44;
  uint32_t *puStack_40;
  uint32_t uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  iStack_38 = n2;
  if (n5 < n2) {
    iStack_38 = n5;
  }
  iStack_34 = n3;
  if (n6 < n3) {
    iStack_34 = n6;
  }
  iStack_30 = n7;
  if (n4 < n7) {
    iStack_30 = n4;
  }
  uStack_2c = n2 - n5 >> 0x1f;
  uStack_2c = (n2 - n5) + uStack_2c ^ uStack_2c;
  uStack_28 = n3 - n6 >> 0x1f;
  uStack_28 = (n3 - n6) + uStack_28 ^ uStack_28;
  uStack_24 = n4 - n7 >> 0x1f;
  uStack_24 = (n4 - n7) + uStack_24 ^ uStack_24;
  *(int *)((int)((uintptr_t)this) + iRam009e8420) = fld_0x5d8_u32();
  puStack_40 = (uint32_t *)0x0;
  uStack_3c = 0;
  puStack_44 = (uint32_t *)0x0;
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))(this,&puStack_44,&iStack_38,0xffffffff,0);
  puVar5 = puStack_40;
  if (iVar1 != 0) {
    if (puStack_44 == puStack_40) goto LAB_009e83de;
    puVar3 = puStack_44;
LAB_009e83b0:
    do {
      piStack_48 = (int *)*puVar3;
      iVar1 = ((FnPtr_t)(*(void **)(*piStack_48 + 0x140)))();
      if (iVar1 == n1) {
        puVar2 = (uint32_t *)fld_0x5dc_u32();
        if (puVar2 != (uint32_t *)fld_0x5e0_u32()) {
          iVar1 = 0;
          if (puVar2 != (uint32_t *)0x0) {
            *puVar2 =(uint32_t)(uintptr_t)(piStack_48);
            iVar1 = fld_0x5dc_u32();
          }
          puVar3 = puVar3 + 1;
          fld_0x5dc_u32() = iVar1 + 4;
          if (puVar5 == puVar3) break;
          goto LAB_009e83b0;
        }
        stub_func_0x006a7628(((uintptr_t)this + ((0x176) * 4)),&piStack_48);
      }
      puVar3 = puVar3 + 1;
    } while (puVar5 != puVar3);
  }
  puVar5 = puStack_44;
LAB_009e83de:
  iVar1 = *(int *)((int)((uintptr_t)this) + iRam009e8420);
  iVar4 = fld_0x5d8_u32();
  if (puVar5 != (uint32_t *)0x0) {
    ::operator delete((void *)puVar5);
  }
  return iVar1 - iVar4 >> 2;
}

// ---- setSpecialBlockPower @ 009e8424  (_ZN5World20setSpecialBlockPowerERK6WCoordi)
void World::setSpecialBlockPower(uintptr_t p1, int n2) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar2 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar7 = __fldd((uintptr_t)__b_p1, 0);
  iVar8 = __fldd((uintptr_t)__b_p1, (1) * 4);
  p_this = ((uintptr_t)p_this) + iRam009e84ec;
  uVar3 = fld_0x8_u32();
  iVar4 = fld_0x4_i32();
  __uidivmod(iVar8 + iRam009e84f0 + (iVar7 * 0x1f + iVar2) * 0x1f, uVar3);
  piVar6 = *(int **)(extraout_r1 * 4 + iVar4);
  while( true ) {
    if (piVar6 == (int *)0x0) {
      if (n2 != 0) {
        iVar2 = stub_func_0x00966a18(p_this,__b_p1);
        *(int *)(iVar2 + 0x10) = n2;
      }
      return;
    }
    if (((iVar7 == *piVar6) && ((uintptr_t)(iVar8) == piVar6[1])) && ((uintptr_t)(iVar2) == piVar6[2])) break;
    piVar6 = (int *)piVar6[5];
  }
  if (n2 != 0) {
    if (piVar6[4] < n2) {
      piVar6[4] = n2;
      return;
    }
    return;
  }
  __uidivmod(piVar6[3], uVar3);
  piVar5 = (int *)(iVar4 + extraout_r1_00 * 4);
  piVar1 = (int *)*piVar5;
  if (piVar1 == piVar6) {
    *piVar5 = piVar6[5];
  }
  else {
    while ((int *)piVar1[5] != piVar6) {
      piVar1 = (int *)piVar1[5];
    }
    piVar1[5] = piVar6[5];
  }
  ::operator delete((void *)piVar6);
  fld_0xc_i32() = fld_0xc_i32() + -1;
  return;
}

// ---- setSpecialBlockPower @ 009e84f4  (_ZN5World20setSpecialBlockPowerEiiib)
void World::setSpecialBlockPower(int n1, int n2, int n3, bool b4) {
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uStack_2c = n1;
  uStack_28 = n2;
  uStack_24 = n3;
  uVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&uStack_2c);
  iVar2 = stub_DefManager_getItemDef(**(uint32_t **)(iRam009e85d4 + 0x9e8526), uVar1, 0);
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar2 + 0x1ec);
    iVar2 = *(int *)(iVar2 + 0x1f0) - (intptr_t)piVar3 >> 2;
    if (iVar2 != 0) {
      if (*piVar3 != (uintptr_t)(0x16)) {
        iVar4 = 0;
        do {
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar2) {
            return;
          }
        } while (*piVar3 != (uintptr_t)(0x16));
      }
      iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xc0)))(this,&uStack_2c);
      if (((iVar2 < 1) || (b4 == 0)) && ((iVar2 == 0) <= b4)) {
        if (b4 == 0) {
          setSpecialBlockPower((uintptr_t)(&uStack_2c), 0);
        }
        else {
          setSpecialBlockPower((uintptr_t)(&uStack_2c), (int)(0xf));
        }
        piVar3 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam009e85d8 + 0x9e85a4), uVar1);
        if ((piVar3 != (int *)0x0) &&
           (*(FnPtr_t *)(*piVar3 + 0x110) != *(FnPtr_t *)(iRam009e85dc + 0x9e85bc))) {
          ((FnPtr_t)(*(void **)(*piVar3 + 0x110)))(piVar3,this,&uStack_2c,b4);
        }
      }
    }
  }
  return;
}

// ---- setBlockLightEx @ 009e85e0  (_ZN5World15setBlockLightExEiiiib)
void World::setBlockLightEx(int n1, int n2, int n3, int n4, bool b5) {
  int iVar1;
  int extraout_r1;
  int *piVar2;

  if ((int)n4 < 0x10) {
    n4 = n4 & (int)~n4 >> 0x1f;
  }
  else {
    n4 = 0xf;
  }
  __uidivmod(n2 + iRam009e8684 + (n1 * 0x1f + n3) * 0x1f, fld_0x68_u32());
  piVar2 = *(int **)(extraout_r1 * 4 + fld_0x64_i32());
  do {
    if (piVar2 == (int *)0x0) {
      iVar1 = stub_func_0x00966a18(((uintptr_t)this + ((0x60) * 4)));
      *(uint *)(iVar1 + 0x10) = n4;
LAB_009e8646:
      if (b5 != '\0') {
        blockLightingChange_2(this);
      }
      return;
    }
    if (((n1 == *piVar2) && (n2 == piVar2[1])) && (n3 == piVar2[2])) {
      piVar2[4] = n4;
      goto LAB_009e8646;
    }
    piVar2 = (int *)piVar2[5];
  } while( true );
}

// ---- isUninitSpecialRefershBlock @ 009e86e4  (_ZN5World27isUninitSpecialRefershBlockE6WCoord)
bool World::isUninitSpecialRefershBlock(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;

  iVar1 = stub_func_0x009e8688(((uintptr_t)this + ((0x70) * 4)));
  return ((uintptr_t)this + ((0x74) * 4)) == iVar1;
}

// ---- updataSpecialRefershBlockWithId @ 009e8704  (_ZN5World31updataSpecialRefershBlockWithIdEiii)
void World::updataSpecialRefershBlockWithId(int n1, int n2, int n3) {
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint32_t auStack_2c [2];

  if (n3 + 3 < 7) {
    if (0 < (int)n3) {
      n2 = n2 << (n3 & 0xff);
    }
    piVar4 = (int *)fld_0x7c_u32();
    if ((uintptr_t)piVar4 != ((uintptr_t)this + ((0x1d) * 4))) {
      auStack_2c[0] = n1;
      do {
        piVar1 = (int *)stub_func_0x009b5fc0(piVar4 + 7,auStack_2c);
        if ((piVar1 != piVar4 + 8) && (iVar5 = piVar1[5], (uintptr_t)(iVar5) != piVar1[6])) {
          do {
            iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,iVar5);
            if ((int)n3 < 0) {
              uVar3 = (iVar2 >> (n3 + 4 & 0xff) & 0xfU) << (n3 + 4 & 0xff);
            }
            else {
              uVar3 = (int)(iVar2 << (4 - n3 & 0xff) & 0xfU) >> (4 - n3 & 0xff);
            }
            n2 = n2 | uVar3;
            ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x50)))(this,iVar5,n2,2);
            iVar5 = iVar5 + 0xc;
          } while ((uintptr_t)(iVar5) != piVar1[6]);
        }
        piVar4 = (int *)stub_func_0x0185ead8(piVar4);
      } while ((uintptr_t)piVar4 != ((uintptr_t)this + ((0x1d) * 4)));
    }
  }
  return;
}

// ---- setGameRule @ 009e87c8  (_ZN5World11setGameRuleEiif)
void World::setGameRule(int n1, int n2, float f3) {
  uintptr_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int iVar2;
  FnPtr_t pcVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  int *piVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t uVar10;
  uint64_t uVar11;
  int aiStack_118 [64];

  iVar5 = iRam009e89e8 + 0x9e87d8;
  piVar7 = *(int **)(iVar5 + iRam009e89ec);
  if ((*piVar7 != 0) && (iVar2 = *(int *)(*piVar7 + 0x18), iVar2 != 0)) {
    stub_GameMakerManager_setGameRule(iVar2, n1, n2, __v_f3);
    if (n1 == 8) {
      uVar11 = __db((double)__asf(__v_f3));
      __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam009e89e0, uRam009e89e4)));
      stub_func_0x00642700();
      uVar1 = ((int32_t)__asd(0));
      updataSpecialRefershBlockWithId(uRam009e8a08, uVar1, 0);
    }
    else {
      if (n1 != 0x19) {
        iVar2 = stub_WorldManager_isGameMakerMode(*piVar7);
        if (iVar2 == 0) {
          return;
        }
        if (n1 == 1) {
          iVar2 = *piVar7;
          uVar1 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(iVar2 + 0x18), 1);
          uVar1 = stub_func_0x01884ef8(uVar1,uRam009e8a0c);
          iVar5 = (__asf(uVar1) < __asf(0));
          if (iVar5 != 0) {
            uVar1 = __fb(__asf(uVar1) + __asf(uRam009e8a14));
          }
          uVar1 = __fb(__asf(uVar1) * __asf(uRam009e8a10));
          __fb(__asf(uVar1) / __asf(uRam009e8a14));
          uVar1 = ((int32_t)__asf(0));
          *(uint32_t *)(iVar2 + 0x138) = uVar1;
          __idivmod(uVar1, uRam009e8a18);
          uVar1 = __fb((float)(int32_t)__w32(extraout_r1_01));
          uVar1 = __fb(__asf(uVar1) * __asf(uRam009e8a14));
          uVar1 = __fb(__asf(uVar1) / __asf(uRam009e8a10));
          uVar1 = __fb(__asf(uVar1) + __asf(uRam009e8a0c));
          iVar5 = (__asf(uVar1) >= __asf(uRam009e8a14));
          if (iVar5 != 0) {
            uVar1 = stub_func_0x01884ef8(uVar1,uRam009e8a14);
          }
          stub_func_0x0064267c(uVar1);
          uVar1 = ((int32_t)__asf(0));
          stub_WorldManager_setTimeHour(iVar2, uVar1);
          return;
        }
        if (n1 == 4) {
          uVar10 = **(uint32_t **)(iVar5 + iRam009e8a1c);
          uVar1 = fld_0x8_u32();
          uVar6 = fld_0xc_u32();
          stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar7 + 0x18), 4);
          uVar11 = ((int32_t)__asf(0));
          stub_ClientCSMgr_changeMaxPlayers(uVar10, (int)((uint64_t)uVar11 >> 0x20), uVar1, uVar6, (int)uVar11);
          return;
        }
        if (n1 == 0xc) {
          puVar9 = *(uint32_t **)(iVar5 + iRam009e89f8);
          piVar4 = (int *)*puVar9;
          pcVar3 = *(FnPtr_t *)(*piVar4 + 0x2b8);
          uVar1 = stub_WorldManager_getNewPlayerTeamID(*piVar7, piVar4);
          (*pcVar3)(piVar4,uVar1);
          iVar2 = stub_ClientPlayer_getUin(*puVar9);
          stub_ObserverEvent_ObserverEvent(aiStack_118);
          iVar8 = *(int *)(iVar5 + iRam009e89fc);
          aiStack_118[0] = iVar8 + 8;
          stub_ObserverEvent_SetData_EventObj(aiStack_118, extraout_r1, iVar2, iVar2 >> 0x1f);
          stub_ObserverEvent_SetData_ToObj(aiStack_118, extraout_r1_00, 0xffffffff, 0xffffffff);
          stub_ObserverEvent_SetData_Hurt(aiStack_118, 0);
          stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar5 + iRam009e8a00), iRam009e8a04 + 0x9e88d8, aiStack_118);
          aiStack_118[0] = iVar8 + 8;
          stub_ObserverEvent_ObserverEvent(aiStack_118);
          return;
        }
        return;
      }
      if ((fld_0x9c_i32() == 1) ||
         (iVar2 = stub_WorldManager_isGameMakerMode(*piVar7), iVar2 != 0)) {
        stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar7 + 0x18), 0x19);
        iVar2 = ((int32_t)__asf(0));
        if (0 < iVar2) {
          stub_func_0x00642448(aiStack_118,iRam009e89f0 + 0x9e8850);
          stub_ClientManager_playMusic(**(uint32_t **)(iVar5 + iRam009e89f4), aiStack_118, 1);
        }
        else {
          stub_ClientManager_stopMusic(**(uint32_t **)(iVar5 + iRam009e89f4));
        }
        updataSpecialRefershBlockWithId(0x578, 0 < iVar2, 3);
      }
    }
    stub_WorldManager_isGameMakerMode(*piVar7);
  }
  return;
}

// ---- World @ 009e8ae8  (_ZN5WorldC1Ev)
World::World() {
  uint32_t uVar1;
  int *piVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t *puVar5;
  uint8_t auStack_40 [4];
  uint32_t uStack_3c;
  uint32_t *puStack_38;
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;

  iVar4 = *(int *)(iRam009e8e48 + 0x9e8afe);
  fld_0x34_u32() = (int)(((uintptr_t)this + ((0xb) * 4)));
  fld_0x38_u32() = (int)(((uintptr_t)this + ((0xb) * 4)));
  fld_0x4c_u32() = (int)(((uintptr_t)this + ((0x11) * 4)));
  fld_0x50_u32() = (int)(((uintptr_t)this + ((0x11) * 4)));
  fld_0x14_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x1c_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0x2c_u32() = 0;
  fld_0x30_u32() = 0;
  fld_0x3c_u32() = 0;
  fld_0x44_u32() = 0;
  fld_0x48_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0x68_u32() = 300;
  fld_0x6c_u32() = 0;
  iVar4 = new__(0x4b0);
  fld_0x64_u32() = iVar4;
  stub_func_0x0064240c(iVar4,0,fld_0x68_u32() << 2);
  fld_0x74_u32() = 0;
  fld_0x78_u32() = 0;
  fld_0x84_u32() = 0;
  fld_0x7c_u32() = (int)(((uintptr_t)this + ((0x1d) * 4)));
  fld_0x80_u32() = (int)(((uintptr_t)this + ((0x1d) * 4)));
  fld_0x9c_u32() = 0;
  iVar4 = iRam009e8e4c;
  fld_0xac_u32() = 0;
  uVar1 = uRam009e8e50;
  fld_0xa8_u32() = iVar4;
  iVar4 = new__(uVar1);
  fld_0xa4_u32() = iVar4;
  stub_func_0x0064240c(iVar4,0,fld_0xa8_u32() << 2);
  fld_0xbc_u32() = (int)(((uintptr_t)this + ((0x2d) * 4)));
  fld_0xc0_u32() = (int)(((uintptr_t)this + ((0x2d) * 4)));
  fld_0xb8_u32() = 0;
  fld_0xb4_u32() = 0;
  fld_0xc4_u32() = 0;
  fld_0xcc_u32() = 0;
  fld_0xd0_u32() = 0;
  fld_0xdc_u32() = 0;
  fld_0xd4_u32() = (int)(((uintptr_t)this + ((0x33) * 4)));
  fld_0xd8_u32() = (int)(((uintptr_t)this + ((0x33) * 4)));
  iVar4 = iRam009e8e54;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e54) = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iVar4 + 4) = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iVar4 + 8) = 0;
  iVar4 = iRam009e8e58;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e58) = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iVar4 + 4) = 0xffffffff;
  *(uint32_t *)((int)((uintptr_t)this) + iVar4 + 8) = 0;
  iVar4 = iRam009e8e5c;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e5c + 0xc) = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iVar4 + 8) = 0x1e;
  uVar1 = new__(0x78);
  *(uint32_t *)((int)((uintptr_t)this) + iVar4 + 4) = uVar1;
  stub_func_0x0064240c(uVar1,0,*(int *)((int)((uintptr_t)this) + iVar4 + 8) << 2);
  fld_0x5d8_u32() = 0;
  fld_0x5dc_u32() = 0;
  fld_0x5e0_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this) + iRam009e8e60) = 0;
  fld_0x5f0_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this) + iRam009e8e64) = 0;
  fld_0x5fc_u32() = 0;
  fld_0x600_u32() = 0;
  fld_0x60c_u32() = 0;
  iVar4 = (int)((uintptr_t)this) + iRam009e8e68;
  fld_0x604_u32() = iVar4;
  fld_0x608_u32() = iVar4;
  fld_0x10_u32() = 0;
  fld_0x598_u32() = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e6c) = 0;
  fld_0x5a0_u32() = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e70) = 0;
  fld_0x5b8_u32() = 0;
  fld_0x5a8_u32() = 0;
  fld_0x5c_u32() = 0;
  fld_0x5b0_u32() = 0;
  fld_0x5c0_u32() = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e74) = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e78) = 1;
  fld_0x568_u32() = 0;
  fld_0x4_u32() = 0;
  piVar2 = (int *)(uintptr_t)::operator new(8);
  iVar4 = *(int *)(iRam009e8e7c + 0x9e8c70);
  piVar2[1] = (intptr_t)this;
  *piVar2 = iVar4 + 8;
  *(int **)((int)((uintptr_t)this) + iRam009e8e80) = (int *)(piVar2);
  fld_0x25_u32() = 0xffff;
  fld_0x98_u32() = 0;
  iVar4 = iRam009e8e84;
  fld_0x8_u32() = 0;
  fld_0xc_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this) + iVar4) = 0;
  fld_0x16_u8() = (uint8_t)(0);
  uStack_3c = 0;
  puStack_38 = (uint32_t *)0x0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e88) = 0;
  fld_0x588_u32() = 0;
  fld_0x5e8_u32() = 0;
  uStack_2c = 0;
  *(uint32_t *)((int)((uintptr_t)this) + iRam009e8e8c) = 0;
  iVar4 = **(int **)(iRam009e8e90 + 0x9e8cbc);
  puStack_34 = &uStack_3c;
  puStack_30 = &uStack_3c;
  if ((auStack_40 != (uint8_t *)(iVar4 + 0x290)) && (*(int *)(iVar4 + 0x298) != 0)) {
    puStack_38 = (uint32_t *)stub_func_0x009e8a20(auStack_40,*(int *)(iVar4 + 0x298),&uStack_3c);
    puVar3 = puStack_38;
    while (puStack_30 = puStack_38, (uint32_t *)puVar3[2] != (uint32_t *)0x0) {
      puVar3 = (uint32_t *)puVar3[2];
    }
    while ((uint32_t *)puStack_30[3] != (uint32_t *)0x0) {
      puStack_30 = (uint32_t *)puStack_30[3];
    }
    uStack_2c = *(uint32_t *)(iVar4 + 0x2a4);
    puStack_34 = puVar3;
    for (; puVar3 != &uStack_3c; puVar3 = (uint32_t *)stub_func_0x0185ead8(puVar3)) {
      setBlockLightEx(puVar3[4], puVar3[5], puVar3[6], puVar3[7], 0);
    }
  }
  *(uint8_t *)((int)((uintptr_t)this) + iRam009e8e94) = 1;
  puVar3 = puStack_38;
  while (puVar3 != (uint32_t *)0x0) {
    stub_func_0x0094b1b8(auStack_40,puVar3[3]);
    puVar5 = (uint32_t *)puVar3[2];
    ::operator delete((void *)puVar3);
    puVar3 = puVar5;
  }
  return;
}

// ---- getActorVehiclesAndCollidePosInBox @ 009e8fa4  (_ZN5World34getActorVehiclesAndCollidePosInBoxERSt3mapI6WCoordP11ClientActorSt4lessIS1_ESaISt4pairIKS1_S3_EEERK11CollideAABBix)
uint32_t World::getActorVehiclesAndCollidePosInBox(uintptr_t p1, uintptr_t p2, int n3, int64_t v4, uintptr_t v5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  uint uStack_8c;
  int iStack_80;
  int iStack_64;
  uint32_t uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (0 < fld_0x5e8_i32()) {
    if (n3 < 0) {
      n3 = 1;
    }
    iVar14 = __fldd((uintptr_t)__b_p2, 0);
    iVar3 = __idiv(iVar14, 0x640);
    iVar9 = (iVar3 + (iVar14 + iVar3 * -0x640 >> 0x1f)) - n3;
    iVar10 = __fldd((uintptr_t)__b_p2, (3) * 4);
    iVar3 = __idiv(iVar14 + iVar10, 0x640);
    iVar15 = __fldd((uintptr_t)__b_p2, (2) * 4);
    iVar4 = __idiv(iVar15, 0x640);
    iStack_64 = (iVar4 + (iVar15 + iVar4 * -0x640 >> 0x1f)) - n3;
    iVar11 = __fldd((uintptr_t)__b_p2, (5) * 4);
    iVar4 = __idiv(iVar15 + iVar11, 0x640);
    iVar19 = __fldd((uintptr_t)__b_p2, (1) * 4);
    iVar15 = n3 + iVar4 + (iVar15 + iVar11 + iVar4 * -0x640 >> 0x1f);
    iVar4 = __idiv(iVar19, 0x640);
    iVar12 = __fldd((uintptr_t)__b_p2, (4) * 4);
    iVar11 = __idiv(iVar19 + iVar12, 0x640);
    uVar16 = (iVar4 + (iVar19 + iVar4 * -0x640 >> 0x1f)) - n3;
    uVar16 = uVar16 & (int)~uVar16 >> 0x1f;
    iStack_80 = n3 + iVar11 + (iVar19 + iVar12 + iVar11 * -0x640 >> 0x1f);
    if (0xf < iStack_80) {
      iStack_80 = 0xf;
    }
    iVar4 = *(int *)(__b_p1 + 8);
    while (iVar4 != 0) {
      stub_func_0x009e8f84(__b_p1,*(uint32_t *)(iVar4 + 0xc));
      iVar11 = *(int *)(iVar4 + 8);
      ::operator delete((void *)iVar4);
      iVar4 = iVar11;
    }
    iVar11 = __b_p1 + 4;
    *(int *)(__b_p1 + 0xc) = iVar11;
    *(uint32_t *)(__b_p1 + 8) = 0;
    *(uint32_t *)(__b_p1 + 0x14) = 0;
    *(int *)(__b_p1 + 0x10) = iVar11;
    iVar4 = iVar9;
    if (iStack_64 <= iVar15) {
      do {
        while (n3 + iVar3 + (iVar14 + iVar10 + iVar3 * -0x640 >> 0x1f) < iVar4) {
          iStack_64 = iStack_64 + 1;
          iVar4 = iVar9;
          if (iVar15 < iStack_64) {
            return *(uint32_t *)(__b_p1 + 0x14);
          }
        }
        if ((((iVar4 < *(int *)(((uintptr_t)this) + iRam009e9384)) || (fld_0x568_i32() < iVar4)) ||
            (iStack_64 < *(int *)(((uintptr_t)this) + iRam009e9388))) ||
           (fld_0x570_i32() < iStack_64)) {
          iStack_2c = iStack_64;
          iStack_30 = iVar4;
          piVar6 = (int *)getWatchers((uintptr_t)(this),iVar4);
        }
        else {
          piVar6 = *(int **)(((iStack_64 - *(int *)(((uintptr_t)this) + iRam009e9388)) * 0x11 +
                              (iVar4 - *(int *)(((uintptr_t)this) + iRam009e9384)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar6 != (int *)0x0) && (*piVar6 != 0)) && ((int)uVar16 <= iStack_80)) {
          piVar6 = (int *)((uVar16 + 0x170) * 4 + *piVar6);
          uStack_8c = uVar16;
          do {
            iVar20 = *piVar6;
            uVar17 = 0;
            iVar19 = *(int *)(iVar20 + 0x38);
            iVar12 = *(int *)(iVar20 + 0x3c);
            if (iVar12 - iVar19 >> 2 != 0) {
              do {
                while ((piVar18 = *(int **)(iVar19 + uVar17 * 4), piVar18 != (int *)0x0 &&
                       (piVar18[6] < 0))) {
                  iVar12 = ((FnPtr_t)(*(void **)(*piVar18 + 0x140)))(piVar18);
                  if ((iVar12 == 0x31) &&
                     (((piVar18[0x38] != v4 || (piVar18[0x39] != v5)) &&
                      (iVar12 = __dynamic_cast(piVar18,*(uint32_t *)(iRam009e938c + 0x9e922e),
                                               *(uint32_t *)(iRam009e9390 + 0x9e9230),0),
                      iVar12 != 0)))) {
                    uStack_3c = 0;
                    iVar5 = stub_ActorVehicleAssemble_intersectBox(iVar12, __b_p2, &uStack_3c, &iStack_38, &iStack_34, &iStack_30, 0)
                    ;
                    iVar2 = iStack_30;
                    iVar1 = iStack_34;
                    iVar19 = iStack_38;
                    if (iVar5 != 0) {
                      iVar5 = *(int *)(__b_p1 + 8);
                      if (iVar5 == 0) {
                        iVar13 = iVar11;
LAB_009e9328:
                        if (*(int *)(__b_p1 + 0xc) != iVar13) {
                          iVar5 = stub_func_0x0185ebb0(iVar13);
                          iVar8 = *(int *)(iVar5 + 0x14);
                          goto joined_r0x009e92a8;
                        }
                      }
                      else {
                        while( true ) {
                          iVar8 = *(int *)(iVar5 + 0x14);
                          if ((iStack_34 < iVar8) ||
                             ((iStack_34 <= iVar8 &&
                              ((iStack_30 < *(int *)(iVar5 + 0x18) ||
                               ((iStack_30 <= *(int *)(iVar5 + 0x18) &&
                                (iStack_38 < *(int *)(iVar5 + 0x10))))))))) {
                            iVar13 = *(int *)(iVar5 + 8);
                            bVar7 = true;
                          }
                          else {
                            iVar13 = *(int *)(iVar5 + 0xc);
                            bVar7 = false;
                          }
                          if (iVar13 == 0) break;
                          iVar5 = iVar13;
                        }
                        iVar13 = iVar5;
                        if (bVar7) goto LAB_009e9328;
joined_r0x009e92a8:
                        if (((iVar1 <= iVar8) &&
                            ((iVar1 < iVar8 ||
                             ((iVar2 <= *(int *)(iVar5 + 0x18) &&
                              ((iVar2 < *(int *)(iVar5 + 0x18) || (iVar19 <= *(int *)(iVar5 + 0x10))
                               ))))))) || (iVar13 == 0)) goto LAB_009e91c8;
                      }
                      if (iVar11 == iVar13) {
                        bVar7 = true;
                      }
                      else {
                        bVar7 = true;
                        if ((*(int *)(iVar13 + 0x14) <= iVar1) &&
                           (bVar7 = false, iVar1 <= *(int *)(iVar13 + 0x14))) {
                          bVar7 = true;
                          if ((*(int *)(iVar13 + 0x18) <= iVar2) &&
                             (bVar7 = false, iVar2 <= *(int *)(iVar13 + 0x18))) {
                            bVar7 = iVar19 < *(int *)(iVar13 + 0x10);
                          }
                        }
                      }
                      iVar5 = (uintptr_t)::operator new(0x20);
                      *(int *)(iVar5 + 0x10) = iVar19;
                      *(int *)(iVar5 + 0x14) = iVar1;
                      *(int *)(iVar5 + 0x18) = iVar2;
                      *(int *)(iVar5 + 0x1c) = iVar12;
                      stub_func_0x0185ec2c(bVar7,iVar5,iVar13,iVar11);
                      *(int *)(__b_p1 + 0x14) = *(int *)(__b_p1 + 0x14) + 1;
                    }
                  }
LAB_009e91c8:
                  iVar19 = *(int *)(iVar20 + 0x38);
                  iVar12 = *(int *)(iVar20 + 0x3c);
                  uVar17 = uVar17 + 1;
                  if ((uint)(iVar12 - iVar19 >> 2) <= uVar17) goto LAB_009e91d6;
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < (uint)(iVar12 - iVar19 >> 2));
            }
LAB_009e91d6:
            piVar6 = piVar6 + 1;
            uStack_8c = uStack_8c + 1;
          } while ((int)uStack_8c <= iStack_80);
        }
        iVar4 = iVar4 + 1;
      } while( true );
    }
  }
  return 0;
}

// ---- getActorsOfTypeInBox_2 @ 009e9440  (_ZN5World20getActorsOfTypeInBoxERSt6vectorIP11ClientActorSaIS2_EERK11CollideAABBiRKS0_IiSaIiEE)
void World::getActorsOfTypeInBox_2(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iStack_40;
  int aiStack_2c [2];

  uVar10 = 0;
  iVar5 = iRam009e9668 + 0x9e9460;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x7c)))(this,__b_p1,__b_p2,0xffffffff,0);
  iVar4 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar4;
joined_r0x009e947e:
  do {
    while( true ) {
      if ((uint)(iVar1 >> 2) <= uVar10) {
        return;
      }
      piVar11 = *(int **)(iVar4 + uVar10 * 4);
      iVar4 = ((FnPtr_t)(*(void **)(*piVar11 + 0x140)))(piVar11);
      if (iVar4 != n3) goto LAB_009e9494;
      piVar8 = (int *)__fldd((uintptr_t)__b_p4, 0);
      piVar7 = (int *)__fldd((uintptr_t)__b_p4, (1) * 4);
      iStack_40 = (intptr_t)piVar7 - (intptr_t)piVar8 >> 2;
      if (iStack_40 != 0) break;
LAB_009e958a:
      iVar4 = __fldd((uintptr_t)__b_p1, 0);
      uVar10 = uVar10 + 1;
      iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar4;
    }
    if (n3 == 0) {
      iVar4 = __dynamic_cast(piVar11,*(uint32_t *)(iVar5 + iRam009e966c),
                             *(uint32_t *)(iVar5 + iRam009e9670),0);
      if (iVar4 != 0) {
        piVar11 = *(int **)(iVar4 + 0x210);
        iVar4 = (intptr_t)piVar7 - (intptr_t)piVar8 >> 4;
        if (iVar4 < 1) {
LAB_009e9562:
          if (iStack_40 == 2) {
            iVar4 = *piVar11;
LAB_009e964a:
            if (*piVar8 == (uintptr_t)(iVar4)) goto LAB_009e9582;
            piVar8 = piVar8 + 1;
          }
          else {
            if (iStack_40 == 3) {
              iVar4 = *piVar11;
              if (*piVar8 == (uintptr_t)(iVar4)) goto LAB_009e9582;
              piVar8 = piVar8 + 1;
              goto LAB_009e964a;
            }
            if (iStack_40 != 1) goto LAB_009e9494;
            iVar4 = *piVar11;
          }
          if (*piVar8 != (uintptr_t)(iVar4)) goto LAB_009e9494;
        }
        else {
          iVar1 = *piVar11;
          if (*piVar8 != (uintptr_t)(iVar1)) {
            if ((uintptr_t)(iVar1) == piVar8[1]) {
              piVar8 = piVar8 + 1;
            }
            else if ((uintptr_t)(iVar1) == piVar8[2]) {
              piVar8 = piVar8 + 2;
            }
            else {
              piVar3 = piVar8 + iVar4 * 4;
              piVar9 = piVar8;
              if ((uintptr_t)(iVar1) != piVar8[3]) {
                while (piVar8 = piVar9 + 4, piVar3 != piVar8) {
                  if (piVar9[4] == iVar1) goto LAB_009e9582;
                  if (piVar9[5] == iVar1) {
                    piVar8 = piVar9 + 5;
                    goto LAB_009e9582;
                  }
                  if (piVar9[6] == iVar1) {
                    piVar8 = piVar9 + 6;
                    goto LAB_009e9582;
                  }
                  if (piVar9[7] == iVar1) {
                    piVar8 = piVar9 + 7;
                    goto LAB_009e9582;
                  }
                  piVar9 = piVar8;
                }
                iStack_40 = (intptr_t)piVar7 - (intptr_t)piVar3 >> 2;
                piVar8 = piVar3;
                goto LAB_009e9562;
              }
              piVar8 = piVar8 + 3;
            }
          }
        }
LAB_009e9582:
        if (piVar7 != piVar8) goto LAB_009e958a;
      }
    }
    else if (n3 == 2) {
      iVar4 = __dynamic_cast(piVar11,*(uint32_t *)(iVar5 + iRam009e966c),
                             *(uint32_t *)(iVar5 + iRam009e967c),0);
      if (iVar4 != 0) {
        aiStack_2c[0] = stub_ClientItem_getItemID();
LAB_009e95ec:
        iVar4 = stub_func_0x009e9394(piVar8,piVar7,aiStack_2c,0);
        if (__fldd((uintptr_t)__b_p4, (1) * 4) != iVar4) {
          iVar4 = __fldd((uintptr_t)__b_p1, 0);
          uVar10 = uVar10 + 1;
          iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar4;
          goto joined_r0x009e947e;
        }
      }
    }
    else {
      if (n3 != 0x10) goto LAB_009e958a;
      piVar11 = (int *)__dynamic_cast(piVar11,*(uint32_t *)(iVar5 + iRam009e966c),
                                      *(uint32_t *)(iVar5 + iRam009e9674),0);
      if (piVar11 != (int *)0x0) {
        if (*(FnPtr_t *)(*piVar11 + 0x1b0) == *(FnPtr_t *)(iVar5 + iRam009e9678)) {
          aiStack_2c[0] = piVar11[0x82];
        }
        else {
          aiStack_2c[0] = ((FnPtr_t)(*(void **)(*piVar11 + 0x1b0)))();
        }
        goto LAB_009e95ec;
      }
    }
LAB_009e9494:
    *(uint32_t *)(__fldd((uintptr_t)__b_p1, 0) + uVar10 * 4) = *(uint32_t *)(__fldd((uintptr_t)__b_p1, (1) * 4) + -4);
    iVar4 = __fldd((uintptr_t)__b_p1, 0);
    iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar4;
    uVar2 = iVar1 >> 2;
    uVar6 = uVar2 - 1;
    if (uVar2 < uVar6) {
      stub_func_0x009e6a9c(__b_p1,0xffffffff);
      iVar4 = __fldd((uintptr_t)__b_p1, 0);
      iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4) - iVar4;
    }
    else if (uVar6 < uVar2) {
      iVar1 = iVar4 + uVar6 * 4;
      __fldd((uintptr_t)__b_p1, (1) * 4) = iVar1;
      iVar1 = iVar1 - iVar4;
    }
  } while( true );
}

// ---- removeSpecialRefershBlock @ 009e9abc  (_ZN5World25removeSpecialRefershBlockE6WCoordS0_i)
void World::removeSpecialRefershBlock(uintptr_t v1, uintptr_t v2, int n3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [4];
  uint32_t *apuStack_2c [2];

  iVar11 = ((uintptr_t)this + ((0x70) * 4));
  uStack_3c = __b_v1;
  uStack_38 = __b_v2;
  uStack_34 = n3;
  iVar1 = stub_func_0x009e8688(iVar11,&uStack_3c);
  if (((uintptr_t)this + ((0x74) * 4)) == iVar1) {
    return;
  }
  uVar2 = stub_func_0x009e9a38(iVar11,&uStack_3c);
  iVar1 = stub_func_0x009b5fc0(uVar2,&v7);
  iVar3 = stub_func_0x009e9a38(iVar11,&uStack_3c);
  if (iVar1 == iVar3 + 4) {
    return;
  }
  iVar1 = stub_func_0x009e9a38(iVar11,&uStack_3c);
  iVar3 = iVar1 + 4;
  if (*(int *)(iVar1 + 8) == 0) {
    iVar8 = iVar3;
  }
  else {
    iVar4 = iVar3;
    iVar6 = *(int *)(iVar1 + 8);
    do {
      while (iVar8 = iVar6, v7 <= *(int *)(iVar8 + 0x10)) {
        iVar4 = iVar8;
        iVar6 = *(int *)(iVar8 + 8);
        if (*(int *)(iVar8 + 8) == 0) goto LAB_009e9b38;
      }
      piVar10 = (int *)(iVar8 + 0xc);
      iVar8 = iVar4;
      iVar6 = *piVar10;
    } while (*piVar10 != 0);
LAB_009e9b38:
    if ((iVar3 != iVar8) && (*(int *)(iVar8 + 0x10) <= v7)) goto LAB_009e9b46;
  }
  apuStack_2c[0] =(uint32_t *)(&v7);
  iVar8 = stub_func_0x009e96fc(iVar1,iVar8,iRam009e9c90 + 0x9e9c58,apuStack_2c,auStack_30);
LAB_009e9b46:
  piVar10 = *(int **)(iVar8 + 0x14);
  iVar1 = iRam009e9c88 + 0x9e9b52;
  do {
    iVar4 = stub_func_0x009e9a38(iVar11,&uStack_3c);
    iVar3 = iVar4 + 4;
    if (*(int *)(iVar4 + 8) == 0) {
LAB_009e9b8e:
      apuStack_2c[0] =(uint32_t *)(&v7);
      iVar5 = stub_func_0x009e96fc(iVar4,iVar3,iVar1,apuStack_2c,auStack_30);
    }
    else {
      iVar6 = iVar3;
      iVar8 = *(int *)(iVar4 + 8);
      do {
        while (iVar5 = iVar8, v7 <= *(int *)(iVar5 + 0x10)) {
          iVar6 = iVar5;
          iVar8 = *(int *)(iVar5 + 8);
          if (*(int *)(iVar5 + 8) == 0) goto LAB_009e9b82;
        }
        piVar9 = (int *)(iVar5 + 0xc);
        iVar5 = iVar6;
        iVar8 = *piVar9;
      } while (*piVar9 != 0);
LAB_009e9b82:
      if ((iVar5 == iVar3) || (iVar3 = iVar5, v7 < *(int *)(iVar5 + 0x10))) goto LAB_009e9b8e;
    }
    if (*(int **)(iVar5 + 0x18) == piVar10) {
      return;
    }
    if (((*piVar10 == v4) && (piVar10[1] == v5)) && (piVar10[2] == v6)) break;
    piVar10 = piVar10 + 3;
  } while( true );
  iVar1 = stub_func_0x009e9a38(iVar11,&uStack_3c);
  iVar11 = iVar1 + 4;
  if (*(int *)(iVar1 + 8) == 0) {
    iVar6 = iVar11;
  }
  else {
    iVar3 = iVar11;
    iVar4 = *(int *)(iVar1 + 8);
    do {
      while (iVar6 = iVar4, v7 <= *(int *)(iVar6 + 0x10)) {
        iVar3 = iVar6;
        iVar4 = *(int *)(iVar6 + 8);
        if (*(int *)(iVar6 + 8) == 0) goto LAB_009e9c7a;
      }
      piVar9 = (int *)(iVar6 + 0xc);
      iVar6 = iVar3;
      iVar4 = *piVar9;
    } while (*piVar9 != 0);
LAB_009e9c7a:
    if ((iVar6 != iVar11) && (*(int *)(iVar6 + 0x10) <= v7)) goto LAB_009e9bea;
  }
  apuStack_2c[0] =(uint32_t *)(&v7);
  iVar6 = stub_func_0x009e96fc(iVar1,iVar6,iRam009e9c8c + 0x9e9be4,apuStack_2c,auStack_30);
LAB_009e9bea:
  piVar7 = *(int **)(iVar6 + 0x18);
  piVar9 = piVar10 + 3;
  if ((piVar9 != piVar7) && (iVar1 = ((intptr_t)piVar7 - (intptr_t)piVar9 >> 2) * -0x55555555, 0 < iVar1)) {
    do {
      piVar9[-3] = *piVar9;
      piVar9[-2] = piVar9[1];
      piVar7 = piVar9 + 3;
      piVar9[-1] = piVar9[2];
      piVar9 = piVar7;
    } while (piVar7 != piVar10 + (iVar1 + 1) * 3);
    piVar7 = *(int **)(iVar6 + 0x18);
  }
  *(int **)(iVar6 + 0x18) = (int *)(piVar7 + -3);
  return;
}

// ---- updataSpecialRefershBlock @ 009e9c94  (_ZN5World25updataSpecialRefershBlockE6WCoordiii)
void World::updataSpecialRefershBlock(uintptr_t v1, int n2, int n3, int n4, uintptr_t v5, uintptr_t v6) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uint uVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [4];

  uVar1 = v6;
  if (6 < v6 + 3) {
    return;
  }
  if (0 < (int)v6) {
    v5 = v5 << (v6 & 0xff);
  }
  piVar11 =(int *)(((uintptr_t)this + ((0x1c) * 4)));
  uStack_3c = __b_v1;
  uStack_38 = n2;
  uStack_34 = n3;
  piVar2 = (int *)stub_func_0x009e8688(piVar11,&uStack_3c);
  if (((uintptr_t)this + ((0x1d) * 4)) == (uintptr_t)piVar2) {
    return;
  }
  uVar3 = stub_func_0x009e9a38(piVar11,&uStack_3c);
  iVar4 = stub_func_0x009b5fc0(uVar3,&n4);
  iVar5 = stub_func_0x009e9a38(piVar11,&uStack_3c);
  if (iVar4 == iVar5 + 4) {
    return;
  }
  iVar5 = stub_func_0x009e9a38(piVar11,&uStack_3c);
  iVar4 = iVar5 + 4;
  if (*(int *)(iVar5 + 8) != 0) {
    iVar6 = iVar4;
    iVar9 = *(int *)(iVar5 + 8);
    do {
      while (iVar8 = iVar9, n4 <= *(int *)(iVar8 + 0x10)) {
        iVar6 = iVar8;
        iVar9 = *(int *)(iVar8 + 8);
        if (*(int *)(iVar8 + 8) == 0) goto LAB_009e9d22;
      }
      piVar2 = (int *)(iVar8 + 0xc);
      iVar8 = iVar6;
      iVar9 = *piVar2;
    } while (*piVar2 != 0);
LAB_009e9d22:
    bVar12 = iVar4 != iVar8;
    iVar4 = iVar8;
    if ((bVar12) && (*(int *)(iVar8 + 0x10) <= n4)) goto LAB_009e9d2c;
  }
  iVar8 = stub_func_0x009e96fc(iVar5,iVar4,iRam009e9e00 + 0x9e9de0,auStack_30 + 4,auStack_30);
LAB_009e9d2c:
  iVar4 = *(int *)(iVar8 + 0x14);
  do {
    iVar6 = stub_func_0x009e9a38(piVar11,&uStack_3c);
    iVar5 = iVar6 + 4;
    if (*(int *)(iVar6 + 8) == 0) {
LAB_009e9d70:
      iVar7 = stub_func_0x009e96fc(iVar6,iVar5,iRam009e9dfc + 0x9e9d80,auStack_30 + 4,auStack_30);
    }
    else {
      iVar9 = iVar5;
      iVar8 = *(int *)(iVar6 + 8);
      do {
        while (iVar7 = iVar8, n4 <= *(int *)(iVar7 + 0x10)) {
          iVar9 = iVar7;
          iVar8 = *(int *)(iVar7 + 8);
          if (*(int *)(iVar7 + 8) == 0) goto LAB_009e9d66;
        }
        piVar2 = (int *)(iVar7 + 0xc);
        iVar7 = iVar9;
        iVar8 = *piVar2;
      } while (*piVar2 != 0);
LAB_009e9d66:
      bVar12 = iVar5 == iVar7;
      iVar5 = iVar7;
      if ((bVar12) || (n4 < *(int *)(iVar7 + 0x10))) goto LAB_009e9d70;
    }
    if (*(int *)(iVar7 + 0x18) == iVar4) {
      return;
    }
    iVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,iVar4);
    if ((int)uVar1 < 0) {
      uVar10 = (iVar5 >> (uVar1 + 4 & 0xff) & 0xfU) << (uVar1 + 4 & 0xff);
    }
    else {
      uVar10 = (int)(iVar5 << (4 - uVar1 & 0xff) & 0xfU) >> (4 - uVar1 & 0xff);
    }
    v5 = v5 | uVar10;
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x50)))(this,iVar4,v5,2);
    iVar4 = iVar4 + 0xc;
  } while( true );
}

// ---- addSpecialRefershBlock @ 009e9e04  (_ZN5World22addSpecialRefershBlockE6WCoordS0_i)
void World::addSpecialRefershBlock(uintptr_t v1, uintptr_t v2, int n3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint uVar1;
  int **ppiVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t *puVar7;
  int extraout_r1;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint32_t *puVar11;
  int **ppiVar12;
  uint32_t *puVar13;
  uint32_t **ppuVar14;
  uint32_t **ppuVar15;
  bool bVar16;
  uint8_t auStack_7ffffffe [2147483490];
  uint32_t *puStack_9c;
  int iStack_98;
  int iStack_94;
  uint8_t auStack_90 [8];
  int iStack_88;
  int iStack_84;
  uint32_t *puStack_80;
  uint32_t *puStack_7c;
  uint32_t uStack_78;
  uint32_t *apuStack_74 [3];
  int iStack_68;
  uint32_t *puStack_64;
  uint32_t *puStack_60;
  uint32_t *puStack_5c;
  uint32_t **ppuStack_58;
  uint32_t **ppuStack_54;
  uint32_t uStack_50;
  uint32_t *puStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  int **ppiStack_34;
  int **ppiStack_30;
  uint32_t uStack_2c;

  iVar9 = ((uintptr_t)this + ((0x70) * 4));
  puStack_9c =(uint32_t *)(__b_v1);
  iStack_98 = __b_v2;
  iStack_94 = n3;
  iVar4 = stub_func_0x009e8688(iVar9,&puStack_9c);
  iVar10 = ((uintptr_t)this + ((0x74) * 4));
  if (iVar10 == iVar4) {
    puStack_80 = (uint32_t *)0x0;
    puStack_60 = (uint32_t *)0x0;
    puStack_7c = (uint32_t *)0x0;
    uStack_78 = 0;
    puStack_5c = (uint32_t *)0x0;
    uStack_50 = 0;
    ppuStack_58 = &puStack_60;
    ppuStack_54 = ppuStack_58;
    stub_func_0x006e4f48(&puStack_80,&v4);
    apuStack_74[0] =(uint32_t *)(v7);
    iVar4 = (intptr_t)puStack_7c - (intptr_t)puStack_80;
    uVar1 = (iVar4 >> 2) * -0x55555555;
    puVar7 = (uint32_t *)0x0;
    apuStack_74[1] = (uint32_t *)0x0;
    apuStack_74[2] = (uint32_t *)0x0;
    iStack_68 = 0;
    if (uVar1 != 0) {
      if (uRam009ea218 < uVar1) {
        stub_func_0x018700cc();
        ppuVar15 = (uint32_t **)(extraout_r1 << 4);
        *(char *)((intptr_t)register0x00000054 + 0x204 + (intptr_t)apuStack_74) = (char)(intptr_t)apuStack_74;
        ppuVar14 = (uint32_t **)((intptr_t)register0x00000054 + 0x204 >> 0x15);
LAB_009ea21c:
        stub_func_0x018700cc();
        do {
          if (apuStack_74[0] != (uint32_t *)0x0) {
            ::operator delete((void *)0);
          }
          ((void)0);
          if (ppuVar15[1] != (uint32_t *)0x0) {
            ::operator delete((void *)0);
          }
          iVar4 = iStack_44;
          while (iVar4 != 0) {
            stub_func_0x0094b150(ppuVar14,*(uint32_t *)(iVar4 + 0xc));
            iVar9 = *(int *)(iVar4 + 8);
            stub_func_0x00644778(iVar4);
            iVar4 = iVar9;
          }
        } while( true );
      }
      puVar7 = (uint32_t *)(uintptr_t)::operator new(iVar4);
    }
    iStack_68 = (intptr_t)puVar7 + iVar4;
    apuStack_74[2] = puVar7;
    if (puStack_80 != puStack_7c) {
      puVar13 = puVar7;
      puVar11 = puStack_80;
      do {
        if (puVar13 != (uint32_t *)0x0) {
          *puVar13 = *puVar11;
          puVar13[1] = puVar11[1];
          puVar13[2] = puVar11[2];
        }
        puVar11 = puVar11 + 3;
        puVar13 = puVar13 + 3;
      } while (puStack_7c != puVar11);
      apuStack_74[2] =
           puVar7 + ((iRam009ea214 * ((uint)((intptr_t)puStack_7c - (intptr_t)(puStack_80 + 3)) >> 2) &
                     0x3fffffff) + 1) * 3;
    }
    apuStack_74[1] = puVar7;
    stub_func_0x009b55c4(auStack_90,&puStack_64,apuStack_74);
    if (apuStack_74[1] != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
    puStack_4c = puStack_9c;
    iStack_48 = iStack_98;
    iStack_44 = iStack_94;
    piStack_3c = (int *)0x0;
    ppiStack_38 = (int **)0x0;
    uStack_2c = 0;
    ppiStack_34 = &piStack_3c;
    ppiStack_30 = &piStack_3c;
    if (puStack_5c != (uint32_t *)0x0) {
      ppiStack_38 = (int **)stub_func_0x009517ac(&piStack_40,puStack_5c,&piStack_3c);
      ppiStack_34 = ppiStack_38;
      while( true ) {
        ppiStack_30 = ppiStack_38;
        if ((int **)ppiStack_34[2] == (int **)0x0) break;
        ppiStack_34 = (int **)ppiStack_34[2];
      }
      for (; (int **)ppiStack_30[3] != (int **)0x0; ppiStack_30 = (int **)ppiStack_30[3]) {
      }
      uStack_2c = uStack_50;
    }
    stub_func_0x009e97ec(&iStack_88,iVar9,&puStack_4c);
    if (iStack_84 != 0) {
      if ((iStack_88 == 0) && (iVar10 != iStack_84)) {
        bVar16 = true;
        if ((*(int *)(iStack_84 + 0x14) <= iStack_48) &&
           (bVar16 = false, iStack_48 <= *(int *)(iStack_84 + 0x14))) {
          bVar16 = true;
          if ((*(int *)(iStack_84 + 0x18) <= iStack_44) &&
             (bVar16 = false, iStack_44 <= *(int *)(iStack_84 + 0x18))) {
            bVar16 = (intptr_t)puStack_4c < *(int *)(iStack_84 + 0x10);
          }
        }
      }
      else {
        bVar16 = true;
      }
      iVar4 = (uintptr_t)::operator new(0x34);
      *(uint32_t **)(iVar4 + 0x10) = (uint32_t *)(puStack_4c);
      piVar8 = (int *)(iVar4 + 0x20);
      *(int *)(iVar4 + 0x14) = iStack_48;
      *(int **)(iVar4 + 0x28) = (int *)(piVar8);
      *(int **)(iVar4 + 0x2c) = (int *)(piVar8);
      *(int *)(iVar4 + 0x18) = iStack_44;
      *(uint32_t *)(iVar4 + 0x20) = 0;
      *(uint32_t *)(iVar4 + 0x24) = 0;
      *(uint32_t *)(iVar4 + 0x30) = 0;
      if (ppiStack_38 != (int **)0x0) {
        *(int ***)(iVar4 + 0x24) = ppiStack_38;
        *(int ***)(iVar4 + 0x28) = ppiStack_34;
        *(int ***)(iVar4 + 0x2c) = ppiStack_30;
        ppiStack_38[1] = piVar8;
        ppiStack_38 = (int **)0x0;
        *(uint32_t *)(iVar4 + 0x30) = uStack_2c;
        uStack_2c = 0;
        ppiStack_34 = &piStack_3c;
        ppiStack_30 = &piStack_3c;
      }
      stub_func_0x0185ec2c(bVar16,iVar4,iStack_84,iVar10);
      fld_0x84_i32() = fld_0x84_i32() + 1;
    }
    ppiVar2 = ppiStack_38;
    while (ppiVar2 != (int **)0x0) {
      stub_func_0x0094b150(&piStack_40,ppiVar2[3]);
      ppiVar12 = (int **)ppiVar2[2];
      if (ppiVar2[5] != (int *)0x0) {
        ::operator delete((void *)0);
      }
      ::operator delete((void *)ppiVar2);
      ppiVar2 = ppiVar12;
    }
    puVar7 = puStack_5c;
    while (puVar13 = puStack_80, puVar7 != (uint32_t *)0x0) {
      stub_func_0x0094b150(&puStack_64,puVar7[3]);
      puVar13 = (uint32_t *)puVar7[2];
      if (puVar7[5] != 0) {
        ::operator delete((void *)0);
      }
      ::operator delete((void *)puVar7);
      puVar7 = puVar13;
    }
joined_r0x009ea0ce:
    if (puVar13 != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
    return;
  }
  uVar5 = stub_func_0x009e9a38(iVar9,&puStack_9c);
  iVar4 = stub_func_0x009b5fc0(uVar5,&v7);
  iVar10 = stub_func_0x009e9a38(iVar9,&puStack_9c);
  if (iVar4 == iVar10 + 4) {
    ppuVar14 = &puStack_4c;
    apuStack_74[0] = (uint32_t *)0x0;
    iStack_48 = 0;
    apuStack_74[1] = (uint32_t *)0x0;
    apuStack_74[2] = (uint32_t *)0x0;
    iStack_44 = 0;
    ppiStack_38 = (int **)0x0;
    piStack_40 = &iStack_48;
    piStack_3c = piStack_40;
    stub_func_0x006e4f48(apuStack_74,&v4);
    uVar5 = stub_func_0x009e9a38(iVar9,&puStack_9c);
    iVar4 = (intptr_t)apuStack_74[1] - (intptr_t)apuStack_74[0];
    puStack_64 =(uint32_t *)(v7);
    uVar1 = (iVar4 >> 2) * -0x55555555;
    puVar7 = (uint32_t *)0x0;
    ppuVar15 = &puStack_64;
    puStack_60 = (uint32_t *)0x0;
    puStack_5c = (uint32_t *)0x0;
    ppuStack_58 = (uint32_t **)0x0;
    if (uVar1 != 0) {
      if (uRam009ea218 < uVar1) goto LAB_009ea21c;
      puVar7 = (uint32_t *)(uintptr_t)::operator new(iVar4);
    }
    ppuStack_58 = (uint32_t **)((intptr_t)puVar7 + iVar4);
    puStack_5c = puVar7;
    if (apuStack_74[1] != apuStack_74[0]) {
      puVar13 = puVar7;
      puVar11 = apuStack_74[0];
      do {
        if (puVar13 != (uint32_t *)0x0) {
          *puVar13 = *puVar11;
          puVar13[1] = puVar11[1];
          puVar13[2] = puVar11[2];
        }
        puVar11 = puVar11 + 3;
        puVar13 = puVar13 + 3;
      } while (apuStack_74[1] != puVar11);
      puStack_5c = puVar7 + ((((uint)((intptr_t)apuStack_74[1] - (intptr_t)(apuStack_74[0] + 3)) >> 2) *
                              iRam009ea214 & 0x3fffffff) + 1) * 3;
    }
    puStack_60 = puVar7;
    stub_func_0x009b55c4(&puStack_80,uVar5,ppuVar15);
    iVar4 = iStack_44;
    if (puStack_60 != (uint32_t *)0x0) {
      ::operator delete((void *)0);
      iVar4 = iStack_44;
    }
    while (puVar13 = apuStack_74[0], iVar4 != 0) {
      stub_func_0x0094b150(ppuVar14,*(uint32_t *)(iVar4 + 0xc));
      iVar9 = *(int *)(iVar4 + 8);
      if (*(int *)(iVar4 + 0x14) != 0) {
        ::operator delete((void *)0);
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar9;
    }
    goto joined_r0x009ea0ce;
  }
  iVar9 = stub_func_0x009e9a38(iVar9,&puStack_9c);
  iVar4 = iVar9 + 4;
  if (*(int *)(iVar9 + 8) != 0) {
    iVar10 = iVar4;
    iVar3 = *(int *)(iVar9 + 8);
    do {
      while (iVar6 = iVar3, *(int *)(iVar6 + 0x10) < (int)v7) {
        piVar8 = (int *)(iVar6 + 0xc);
        iVar6 = iVar10;
        iVar3 = *piVar8;
        if (*piVar8 == 0) goto LAB_009e9e80;
      }
      iVar10 = iVar6;
      iVar3 = *(int *)(iVar6 + 8);
    } while (*(int *)(iVar6 + 8) != 0);
LAB_009e9e80:
    bVar16 = iVar6 != iVar4;
    iVar4 = iVar6;
    if ((bVar16) && (*(int *)(iVar6 + 0x10) <= (int)v7)) goto LAB_009e9e8a;
  }
  puStack_4c =(uint32_t *)(&v7);
  iVar6 = stub_func_0x009e96fc(iVar9,iVar4,iRam009ea210 + 0x9e9ec6,&puStack_4c);
LAB_009e9e8a:
  puVar7 = *(uint32_t **)(iVar6 + 0x18);
  if (puVar7 == *(uint32_t **)(iVar6 + 0x1c)) {
    stub_func_0x006e4f48(iVar6 + 0x14,&v4);
    return;
  }
  iVar4 = 0;
  if (puVar7 != (uint32_t *)0x0) {
    *puVar7 = v4;
    puVar7[1] = v5;
    puVar7[2] = v6;
    iVar4 = *(int *)(iVar6 + 0x18);
  }
  *(int *)(iVar6 + 0x18) = iVar4 + 0xc;
  return;
}

// ---- enableUpdateGodTempleCreate @ 009ea288  (_ZN5World27enableUpdateGodTempleCreateEb)
void World::enableUpdateGodTempleCreate(bool b1) {
  uint32_t uVar1;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint8_t uStack_18;
  uint uStack_14;

  *(uint8_t *)(((uintptr_t)this) + iRam009ea2e4) = b1;
  fld_0x5f0_u32() = 0;
  *(uint8_t *)(((uintptr_t)this) + iRam009ea2e8) = b1;
  stub_PB_GodTempleCreateHC_PB_GodTempleCreateHC(auStack_28);
  uStack_14 = (uint)fld_0x94_u32();
  uStack_20 = uStack_20 | 3;
  uStack_18 = b1;
  uVar1 = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendBroadCast(uVar1, uRam009ea2ec, auStack_28, 0, 1, 3);
  stub_PB_GodTempleCreateHC_PB_GodTempleCreateHC(auStack_28);
  return;
}

// ---- clear @ 009ead3c  (_ZN5World5clearEv)
int World::clear() {
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r3;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t unaff_r10;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint8_t auStack_60 [4];
  int iStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;

  iVar5 = *(int *)((int)((uintptr_t)this) + iRam009eaf30);
  iVar9 = iRam009eaf34 + 0x9ead50;
  iVar8 = (int)((uintptr_t)this) + iRam009eaf38;
  while( true ) {
    if (iVar8 == iVar5) {
      if (*(char *)((int)((uintptr_t)this) + iRam009eaf3c) != '\0') {
        *(uint8_t *)((int)((uintptr_t)this) + iRam009eaf3c) = 0;
        piVar6 = *(int **)(iVar9 + iRam009eaf54);
        piVar3 = (int *)*piVar6;
        if (piVar3 != (int *)0x0) {
          ((FnPtr_t)(*(void **)(*piVar3 + 4)))();
          *piVar6 = 0;
        }
      }
      if (fld_0x598_u32() != 0) {
        stub_ChunkGenerator_stopThread();
      }
      iVar5 = iRam009eaf40;
      if (*(int **)((int)((uintptr_t)this) + iRam009eaf40) == (int *)0x0) {
        piVar3 = (int *)fld_0x5b0_u32();
      }
      else {
        ((FnPtr_t)(*(void **)(**(int **)((int)((uintptr_t)this) + iRam009eaf40) + 4)))();
        *(uint32_t *)((int)((uintptr_t)this) + iVar5) = 0;
        piVar3 = (int *)fld_0x5b0_u32();
      }
      if (piVar3 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar3 + 4)))();
        fld_0x5b0_u32() = 0;
      }
      if ((int *)fld_0x10_u32() != 0) {
        ((FnPtr_t)(*(void **)(*(int *)fld_0x10_u32() + 4)))();
        fld_0x10_u32() = 0;
      }
      if ((int *)fld_0x598_u32() != 0) {
        ((FnPtr_t)(*(void **)(*(int *)fld_0x598_u32() + 4)))();
        fld_0x598_u32() = 0;
      }
      iVar5 = fld_0x5a0_u32();
      if (iVar5 != 0) {
        stub_ClientActorMgr_ClientActorMgr(iVar5);
        ::operator delete((void *)iVar5);
        fld_0x5a0_u32() = 0;
      }
      iVar5 = *(int *)((int)((uintptr_t)this) + iRam009eaf44);
      if (iVar5 != 0) {
        stub_WorldContainerMgr_WorldContainerMgr(iVar5);
        ::operator delete((void *)iVar5);
        *(uint32_t *)((int)((uintptr_t)this) + iRam009eaf44) = 0;
      }
      if (*(int **)((int)((uintptr_t)this) + iRam009eaf48) != (int *)0x0) {
        ((FnPtr_t)(*(void **)(**(int **)((int)((uintptr_t)this) + iRam009eaf48) + 4)))();
        *(uint32_t *)((int)((uintptr_t)this) + iRam009eaf48) = 0;
      }
      if ((int *)fld_0x5b8_u32() != 0) {
        ((FnPtr_t)(*(void **)(*(int *)fld_0x5b8_u32() + 4)))();
        fld_0x5b8_u32() = 0;
      }
      iVar5 = fld_0x5a8_u32();
      if (iVar5 != 0) {
        stub_EffectManager_EffectManager(iVar5);
        ::operator delete((void *)iVar5);
        fld_0x5a8_u32() = 0;
      }
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xcc)))(this,0);
      iVar5 = fld_0x5c0_u32();
      if (iVar5 != 0) {
        stub_WorldRenderer_WorldRenderer(iVar5);
        ::operator delete((void *)iVar5);
        fld_0x5c0_u32() = 0;
      }
      stub_func_0x00642448(&uStack_58,iRam009eaf4c + 0x9eae96,(short)fld_0x94_u32(),this);
      uVar1 = stub_PhysXManager_getSingleton();
      stub_func_0x018722e4(&iStack_5c,&uStack_58,&uStack_64);
      iVar5 = stub_PhysXManager_DeletePhysXScene(uVar1, &iStack_5c);
      if ((iStack_5c + -0xc != *(int *)(iVar9 + iRam009eaf50)) &&
         (iVar5 = stub_func_0x018858cc(iStack_5c + -4,0xffffffff), iVar5 < 1)) {
        iVar5 = stub_func_0x01871148(iStack_5c + -0xc,auStack_60);
      }
      fld_0x5c_u32() = 0;
      return iVar5;
    }
    if (*(int *)(iVar5 + 0x1c) == 0) break;
    ((FnPtr_t)(*(void **)(iVar5 + 0x20)))(iVar5 + 0x14);
    iVar5 = stub_func_0x0185ead8(iVar5);
  }
  stub_func_0x0187050c();
  iVar5 = *(int *)(iVar9 + iRam009eaf50);
  if (iStack_5c + -0xc != iVar5) {
    stub_func_0x00644790(iStack_5c + -0xc,auStack_60);
  }
  iVar4 = 0;
  iVar7 = extraout_r3 * 0x10;
  uVar1 = __fb(__asf(extraout_r2 + iVar4 * -0x1000000) * __asf(0));
  uVar2 = __fb(__asf(uStack_64) * __asf(iVar9));
  uVar1 = stub_func_0x01884ef8(uVar1,uVar2);
  uVar2 = __fb(__asf(iVar5) * __asf(iVar8));
  uVar1 = stub_func_0x01884ef8(uVar1,uVar2);
  uVar2 = __fb(__asf(uStack_68) * __asf(0));
  uVar1 = stub_func_0x01884ef8(uVar1,uVar2);
  *(uint32_t *)(iVar7 + 0xc) = uVar1;
  *(uint32_t *)(iVar7 + 0x10) = uStack_58;
  *(uint32_t *)(iVar7 + 0x14) = uStack_54;
  *(uint32_t *)(iVar7 + 0x18) = unaff_r10;
  return iVar7;
}

// ---- clearChunk @ 009eaf58  (_ZN5World10clearChunkEb)
void World::clearChunk(bool b1) {
  int extraout_r1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = fld_0x14_i32();
  if (fld_0x18_i32() - iVar1 >> 2 != 0) {
    uVar5 = 0;
    do {
      iVar6 = uVar5 * 4;
      if (b1 != 0) {
        stub_Chunk_clearPhysActor(*(uint32_t *)(iVar1 + iVar6));
        iVar1 = fld_0x14_i32();
      }
      if (*(int **)(iVar1 + iVar6) != (int *)0x0) {
        ((FnPtr_t)(*(void **)(**(int **)(iVar1 + iVar6) + 8)))();
        *(uint32_t *)(fld_0x14_i32() + iVar6) = 0;
        iVar1 = fld_0x14_i32();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(fld_0x18_i32() - iVar1 >> 2));
  }
  fld_0x18_i32() = iVar1;
  piVar3 = __ptr<int *>(fld_0xa4_u32());
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    iVar6 = fld_0xa8_i32();
    if (iVar6 != 1) {
      iVar2 = 1;
      do {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) goto LAB_009eafdc;
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar6);
      goto LAB_009eb020;
    }
  }
  else {
LAB_009eafdc:
    while( true ) {
      do {
        iVar6 = *(int *)(iVar1 + 0xc);
        if (iVar6 != 0) {
          stub_ChunkViewerList_ChunkViewerList(iVar6);
          ::operator delete((void *)iVar6);
          *(uint32_t *)(iVar1 + 0xc) = 0;
        }
        iVar2 = fld_0xa4_i32();
        iVar6 = fld_0xa8_i32();
        __uidivmod(*(uint32_t *)(iVar1 + 8), iVar6);
        iVar1 = *(int *)(iVar1 + 0x10);
      } while (iVar1 != 0);
      iVar4 = extraout_r1 + 1;
      if (iVar6 == iVar4) break;
      piVar3 = (int *)(iVar2 + iVar4 * 4);
      while (iVar1 = *piVar3, iVar1 == 0) {
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
        if (iVar6 == iVar4) goto LAB_009eb020;
      }
    }
LAB_009eb020:
    if (iVar6 == 0) goto LAB_009eb052;
  }
  uVar5 = 0;
  do {
    piVar3 = (int *)(fld_0xa4_i32() + uVar5 * 4);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      do {
        iVar1 = *(int *)(iVar1 + 0x10);
        ::operator delete((void *)0);
      } while (iVar1 != 0);
      piVar3 = (int *)(fld_0xa4_i32() + uVar5 * 4);
    }
    *piVar3 = 0;
    uVar5 = uVar5 + 1;
  } while (uVar5 < fld_0xa8_u32());
LAB_009eb052:
  fld_0xac_u32() = 0;
  return;
}

// ---- createChunkProvider @ 009eb064  (_ZN5World19createChunkProviderEi10ChunkIndexS0_)
uint32_t World::createChunkProvider(int n1, uintptr_t v2, uintptr_t v3, uintptr_t v4, uintptr_t v5) {
  uintptr_t __b_v2 = (uintptr_t)v2;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uint32_t uVar1;
  int iVar2;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uStack_30 = __b_v2;
  uStack_2c = __b_v3;
  if (n1 == 1) {
    uStack_28 = 0xffffffce;
    uStack_24 = 0xffffffce;
    uStack_20 = 0x32;
    uStack_1c = 0x32;
    uVar1 = (uintptr_t)::operator new(0xd0);
    stub_ChunkGenEarthCore_ChunkGenEarthCore(uVar1, this, fld_0x88_u32(), fld_0x8c_u32(), uStack_28, uStack_24, uStack_20, uStack_1c);
  }
  else {
    uStack_28 = __b_v2;
    uStack_24 = __b_v3;
    if (n1 == 2) {
      uStack_20 = v4;
      uStack_1c = v5;
      uVar1 = (uintptr_t)::operator new(0x148);
      stub_ChunkGenPlanetSpace_ChunkGenPlanetSpace(uVar1, this, 1, fld_0x88_u32(), fld_0x8c_u32(), uStack_28, uStack_24, uStack_20, uStack_1c);
    }
    else {
      iVar2 = fld_0x90_i32();
      if (iVar2 == 0xd) {
        uStack_28 = 0xffffffff;
        uStack_24 = 0xffffffff;
        uStack_20 = 0xffffffff;
        uStack_1c = 0;
        uVar1 = (uintptr_t)::operator new(0x50);
        stub_ChunkGenCustomize_ChunkGenCustomize(uVar1, this, &uStack_30, &v4, &uStack_28, &uStack_20, fld_0x9c_u32());
      }
      else if ((iVar2 - 10U < 3) || (iVar2 == 0)) {
        uStack_20 = v4;
        uStack_1c = v5;
        uVar1 = (uintptr_t)::operator new(0x40);
        stub_ChunkGenFlat_ChunkGenFlat(uVar1, this, uStack_28, uStack_24, uStack_20, uStack_1c, fld_0x90_u32());
      }
      else if (iVar2 == 1) {
        uStack_20 = v4;
        uStack_1c = v5;
        uVar1 = (uintptr_t)::operator new(0x118);
        stub_ChunkGenNormal_ChunkGenNormal(uVar1, this, 1, fld_0x88_u32(), fld_0x8c_u32(), uStack_28, uStack_24, uStack_20, uStack_1c);
      }
      else if (iVar2 == 2) {
        uStack_20 = v4;
        uStack_1c = v5;
        uVar1 = (uintptr_t)::operator new(0x118);
        stub_ChunkGenNormal_ChunkGenNormal(uVar1, this, 1, fld_0x88_u32(), fld_0x8c_u32(), uStack_28, uStack_24, uStack_20, uStack_1c);
      }
      else if (iVar2 == 4) {
        uStack_20 = v4;
        uStack_1c = v5;
        uVar1 = (uintptr_t)::operator new(0xb8);
        stub_ChunkGenAirIsland_ChunkGenAirIsland(uVar1, this, fld_0x88_u32(), fld_0x8c_u32(), uStack_28, uStack_24, uStack_20, uStack_1c);
      }
      else {
        uStack_20 = v4;
        uStack_1c = v5;
        uVar1 = (uintptr_t)::operator new(0x118);
        stub_ChunkGenNormal_ChunkGenNormal(uVar1, this, 1, fld_0x88_u32(), fld_0x8c_u32(), uStack_28, uStack_24, uStack_20, uStack_1c);
      }
    }
  }
  stub_ChunkGenerator_startThread(uVar1);
  return uVar1;
}

// ---- create @ 009eb2b8  (_ZN5World6createERK15WorldCreateDatatii)
void World::create(uintptr_t p1, uint16_t v2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint8_t auStack_a4 [4];
  uint8_t auStack_a0 [4];
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int aiStack_88 [3];
  uint32_t uStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;

  fld_0x88_u32() = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar10 = iRam009eb5dc;
  fld_0x8c_u32() = __fldd((uintptr_t)__b_p1, (2) * 4);
  fld_0x94_u32() = v2;
  fld_0x9c_u32() = n4;
  fld_0x98_u32() = n3;
  iVar10 = iVar10 + 0x9eb2ee;
  fld_0x90_u32() = __fldd((uintptr_t)__b_p1, 0);
  iVar2 = stub_ClientCSMgr_getTerrainTypeByFile(**(uint32_t **)(iVar10 + iRam009eb5e0), n4, fld_0x8_u32(), fld_0xc_u32(), n4);
  if (iVar2 == -1) {
    iVar2 = fld_0x90_i32();
  }
  else {
    fld_0x90_i32() = iVar2;
  }
  uVar6 = __fldd((uintptr_t)__b_p1, (0x17) * 4);
  puVar7 = *(uint32_t **)(iVar10 + iRam009eb5e4);
  *puVar7 = __fldd((uintptr_t)__b_p1, (0x16) * 4);
  puVar7[1] = uVar6;
  iStack_98 = -0x8000000;
  iStack_94 = -0x8000000;
  iStack_90 = iRam009eb5e8;
  iStack_8c = iRam009eb5e8;
  if (iVar2 == 0xc) {
    uStack_68 = uRam009eb77c;
    uStack_60 = uRam009eb77c;
    uStack_64 = 700;
    piVar9 = *(int **)(iVar10 + iRam009eb780);
    if (*piVar9 != 0) {
      stub_ClientActor_setPosition_2();
    }
    if ((**(int **)(iVar10 + iRam009eb784) != 0) &&
       (*(int *)(**(int **)(iVar10 + iRam009eb784) + 0x60) != 5)) {
      iVar2 = stub_WorldManager_getIsEmptyFlatCreated();
      if (iVar2 == 0) {
        if ((*piVar9 != 0) && (iVar2 = stub_ClientPlayer_getBackPack(), iVar2 != 0)) {
          uVar6 = stub_ClientPlayer_getBackPack(*piVar9);
          stub_BackPack_setItem(uVar6, uRam009eb78c, 1000, 1, iRam009eb788 + 0x9eb71c);
        }
      }
      else if ((*piVar9 != 0) && (iVar2 = stub_ClientPlayer_getBackPack(), iVar2 != 0)) {
        uVar6 = stub_ClientPlayer_getBackPack(*piVar9);
        stub_ClientPlayer_getBackPack(*piVar9);
        iVar2 = stub_BackPack_getShortcutStartIndex();
        iVar2 = stub_BackPack_getGridItem(uVar6, iVar2 + 1);
        if (iVar2 == 0) {
          uVar6 = stub_ClientPlayer_getBackPack(*piVar9);
          stub_ClientPlayer_getBackPack(*piVar9);
          uVar4 = stub_BackPack_getShortcutStartIndex();
          stub_BackPack_removeItem(uVar6, uVar4, 1);
        }
      }
    }
  }
  uVar1 = *(uint16_t *)((intptr_t)__b_p1 + 0x4e);
  if (uVar1 != 0) {
    iStack_98 = -(uint)(uVar1 >> 1);
    iStack_90 = (int)(uVar1 - 1) >> 1;
  }
  uVar1 = *(uint16_t *)(__b_p1 + 0x14);
  if (uVar1 != 0) {
    iStack_94 = -(uint)(uVar1 >> 1);
    iStack_8c = (int)(uVar1 - 1) >> 1;
  }
  piVar9 = (int *)createChunkProvider(fld_0x94_u32(), iStack_98, iStack_94, iStack_90, iStack_8c);
  __pfldw<int *>(fld_0x598_u32()) = piVar9;
  uVar6 = ((FnPtr_t)(*(void **)(*piVar9 + 0x2c)))();
  stub_Block_setAll(((uintptr_t)this + ((0x20) * 4)), uVar6, 0);
  iVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x598_u32()) + 0x10)))();
  **(uint8_t **)(iVar10 + iRam009eb5ec) = 0;
  **(uint8_t **)(iVar10 + iRam009eb5f0) = -(iVar2 != 0) & 0xf;
  uVar6 = (uintptr_t)::operator new(0x34);
  stub_WorldContainerMgr_WorldContainerMgr(uVar6, this);
  *(uint32_t *)(((uintptr_t)this) + iRam009eb5f4) = uVar6;
  uVar6 = (uintptr_t)::operator new(0xdc);
  stub_ClientActorMgr_ClientActorMgr(uVar6, this);
  fld_0x5a0_u32() = uVar6;
  stub_ClientActorMgr_setMobGen(uVar6, ~__fldd((uintptr_t)__b_p1, (0x18) * 4) & 1, ~((uint)__fldd((uintptr_t)__b_p1, (0x18) * 4) >> 1) & 1);
  uVar6 = (uintptr_t)::operator new(0xa4);
  stub_BlockTickMgr_BlockTickMgr(uVar6, this);
  *(uint32_t *)(((uintptr_t)this) + iRam009eb5f8) = uVar6;
  uVar6 = (uintptr_t)::operator new(0x4c);
  stub_MpActorManager_MpActorManager(uVar6, this);
  fld_0x5b8_u32() = uVar6;
  puVar7 = *(uint32_t **)(iVar10 + iRam009eb5fc);
  pcVar3 = (char *)stub_ClientManager_getEnterParam(*puVar7, iRam009eb600 + 0x9eb414);
  if (*pcVar3 != '\0') {
    uVar6 = stub_func_0x0064243c();
    piVar9 = (int *)*puVar7;
    ((FnPtr_t)(*(void **)(*piVar9 + 0x110)))(piVar9,uVar6);
  }
  uVar6 = (uintptr_t)::operator new(0x70);
  stub_EffectManager_EffectManager(uVar6, this);
  fld_0x5a8_u32() = uVar6;
  uVar6 = (uintptr_t)::operator new(0x9c);
  stub_Environment_Environment(uVar6, this);
  fld_0x10_u32() = uVar6;
  uVar6 = (uintptr_t)::operator new(0x5c);
  stub_WorldRenderer_WorldRenderer(uVar6, this);
  fld_0x5c0_u32() = uVar6;
  uVar6 = (uintptr_t)::operator new(0x34);
  stub_SceneAreaManager_SceneAreaManager(uVar6, this);
  fld_0x5b0_u32() = uVar6;
  uVar6 = (uintptr_t)::operator new(0x20);
  stub_SceneEffectManager_SceneEffectManager(uVar6, this);
  iVar2 = iRam009eb608;
  *(uint32_t *)(((uintptr_t)this) + iRam009eb604) = uVar6;
  stub_func_0x00642448(&uStack_68,iVar2 + 0x9eb48a,fld_0x94_u32(),this);
  uVar6 = stub_PhysXManager_getSingleton();
  stub_func_0x018722e4(aiStack_88,&uStack_68,auStack_a0);
  iVar2 = stub_PhysXManager_CreatePhysXScene(uVar6, aiStack_88);
  iVar8 = *(int *)(iVar10 + iRam009eb60c);
  iVar11 = aiStack_88[0] + -0xc;
  if ((iVar11 != iVar8) && (iVar5 = stub_func_0x018858cc(aiStack_88[0] + -4,0xffffffff), iVar5 < 1)) {
    stub_func_0x01871148(iVar11,&iStack_9c);
  }
  if (iVar2 == 0) {
    uVar6 = stub_PhysXManager_getSingleton();
    stub_func_0x018722e4(aiStack_88,&uStack_68,auStack_a0);
    uVar6 = stub_PhysXManager_GetPhysXScene(uVar6, aiStack_88);
    fld_0x5c_u32() = uVar6;
    if ((aiStack_88[0] + -0xc != iVar8) &&
       (iVar10 = stub_func_0x018858cc(aiStack_88[0] + -4,0xffffffff), iVar10 < 1)) {
      stub_func_0x01871148(aiStack_88[0] + -0xc,&iStack_9c);
    }
  }
  else {
    aiStack_88[1] = 0x3f800000;
    piVar9 = *(int **)(iVar10 + iRam009eb610);
    iVar2 = *(int *)(*piVar9 + 0x48);
    aiStack_88[0] = CONCAT31((aiStack_88[0] >> 8),(char)*(uint32_t *)(iVar2 + 0x31c));
    aiStack_88[2] = *(uint32_t *)(iVar2 + 0x3cc);
    uStack_7c = *(uint32_t *)(iVar2 + 0x3d0);
    uStack_78 = *(uint32_t *)(iVar2 + 0x3d4);
    uStack_74 = *(uint32_t *)(iVar2 + 0x3d8);
    uStack_70 = *(uint32_t *)(iVar2 + 0x3dc);
    uStack_6c = *(uint32_t *)(iVar2 + 0x3e0);
    uVar6 = stub_PhysXManager_getSingleton();
    stub_func_0x018722e4(&iStack_9c,&uStack_68,auStack_a4);
    uVar6 = stub_PhysXManager_GetPhysXScene(uVar6, &iStack_9c);
    fld_0x5c_u32() = uVar6;
    if (iStack_9c + -0xc != iVar8) {
      iVar2 = stub_func_0x018858cc(iStack_9c + -4,0xffffffff);
      if (iVar2 < 1) {
        stub_func_0x01871148(iStack_9c + -0xc,auStack_a0);
        uVar6 = fld_0x5c_u32();
      }
      else {
        uVar6 = fld_0x5c_u32();
      }
    }
    stub_PhysXScene_CreateScene(uVar6, uRam009eb618, aiStack_88, 0, *(uint32_t *)(iVar10 + iRam009eb614), *(uint32_t *)(iVar10 + iRam009eb61c), *(uint32_t *)(iVar10 + iRam009eb620));
    iVar10 = *(int *)(*piVar9 + 0x48);
    if (iVar10 != 0) {
      stub_PhysXScene_SetGravity(fld_0x5c_u32(), *(uint32_t *)(iVar10 + 0x180));
    }
  }
  return;
}

// ---- setRemoteMode @ 009eb794  (_ZN5World13setRemoteModeEb)
void World::setRemoteMode(bool b1) {
  *(uint8_t *)(((uintptr_t)this) + iRam009eb79c) = b1;
  return;
}

// ---- isRemoteMode @ 009eb7a0  (_ZN5World12isRemoteModeEv)
/* 原库 Thumb 24 字节 (含字面池 0x5bc): push {r3,lr}; ldr r3,[pc,#0x10]; ldrb r0,[r0,r3];
 * cmp r0,#0; bne .ret; bl getInstance; bl isRecordPlaying; .ret: pop {r3,pc}.
 * 两条分支都以 r0 返回 (标志字节或 isRecordPlaying 的返回值), 故返回类型是 bool 而非 void. */
bool World::isRemoteMode() {
  if (*(char *)(((uintptr_t)this) + iRam009eb7b4) != '\0') {
    return true;
  }
  stub_RecordPkgManager_getInstance();
  return stub_RecordPkgManager_isRecordPlaying() != 0;
}

// ---- onServer @ 009eb7b8  (_ZN5World8onServerEv)
uint32_t World::onServer() {
  uint8_t bVar1;

  bVar1 = 0;
  if (*(char *)(((uintptr_t)this) + iRam009eb7d8) == '\0') {
    stub_RecordPkgManager_getInstance(0);
    bVar1 = stub_RecordPkgManager_isRecordPlaying();
    bVar1 = bVar1 ^ 1;
  }
  return (uint8_t)(bVar1);
}

// ---- createSpawnPoint @ 009eb7dc  (_ZN5World16createSpawnPointEv)
uint32_t * World::createSpawnPoint() {
  uint32_t __sret[16];
  uint32_t extraout_r1;
  uint8_t auStack_20 [12];

  stub_ChunkRandGen_ChunkRandGen_2(auStack_20);
  stub_ChunkRandGen_setSeed64(auStack_20, extraout_r1, fld_0x88_u32() ^ fld_0x8c_u32() << 0xc, fld_0x8c_u32() >> 0x14);
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x598_u32()) + 0x38)))(__sret,__ptr<int *>(fld_0x598_u32()),auStack_20);
  return __sret;
}

// ---- getPortalPoint @ 009eb814  (_ZN5World14getPortalPointEv)
void World::getPortalPoint(uintptr_t v1) {
  fld_0x0_u32() = *(uint32_t *)(v1 + iRam009eb82c);
  v1 = v1 + iRam009eb82c;
  fld_0x4_u32() = *(uint32_t *)(v1 + 4);
  fld_0x8_u32() = *(uint32_t *)(v1 + 8);
  return;
}

// ---- resetPortalPoint @ 009eb830  (_ZN5World16resetPortalPointERK6WCoord)
void World::resetPortalPoint(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = iRam009eb844;
  *(uint32_t *)(((uintptr_t)this) + iRam009eb844) = __fldd((uintptr_t)__b_p1, 0);
  *(uint32_t *)(((uintptr_t)this) + iVar1 + 4) = __fldd((uintptr_t)__b_p1, (1) * 4);
  *(uint32_t *)(((uintptr_t)this) + iVar1 + 8) = __fldd((uintptr_t)__b_p1, (2) * 4);
  return;
}

// ---- addIntegralSave @ 009eb908  (_ZN5World15addIntegralSaveEiiii)
void World::addIntegralSave(int n1, int n2, int n3, int n4) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(((uintptr_t)this) + iRam009eb9bc) + 1;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  *(int *)(((uintptr_t)this) + iRam009eb9bc) = iVar3;
  iVar3 = n2;
  do {
    iVar2 = n1;
    if (n4 < iVar3) {
      return;
    }
    for (; iVar2 <= n3; iVar2 = iVar2 + 1) {
      iVar1 = getChunk_2(this,iVar2,iVar3);
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0x560);
        if (iVar4 != 0) {
          do {
            iVar3 = n1;
            do {
              iVar2 = getChunk_2(this,iVar3,n2);
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x560) = iVar4;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 <= n3);
            n2 = n2 + 1;
          } while (n2 <= n4);
          return;
        }
        *(uint32_t *)(iVar1 + 0x560) = *(uint32_t *)(((uintptr_t)this) + iRam009eb9bc);
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

// ---- saveChunk @ 009eb9c0  (_ZN5World9saveChunkEP5Chunkb)
void World::saveChunk(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t auStack_160 [2];
  uint32_t uStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  uint32_t uStack_140;
  uint32_t uStack_13c;
  uint16_t uStack_138;
  uint8_t uStack_136;
  uint8_t uStack_c0;

  piVar3 = *(int **)(iRam009ebabc + 0x9eb9ce);
  iVar2 = *piVar3;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
    iVar2 = stub_Chunk_saveDBBuffer(__b_p1);
    if (iVar2 != 0) {
      stub_func_0x0064240c(auStack_160,0,0x140);
      iVar1 = *(int *)(__b_p1 + 0x110);
      iStack_154 = (int)(((uint)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
      iStack_154 = iStack_154 + (iVar1 + iStack_154 * -0x10 >> 0x1f);
      iVar1 = *(int *)(__b_p1 + 0x118);
      iStack_150 = (int)(((uint)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
      iStack_150 = iStack_150 + (iVar1 + iStack_150 * -0x10 >> 0x1f);
      iStack_14c = iVar2;
      uStack_158 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xac)))(this);
      if (b2 == 0) {
        auStack_160[0] = 1;
        if (fld_0x9c_u32() == 1) {
          iVar1 = stub_HomeLandMgr_IsInChunkOfType(**(uint32_t **)(iRam009ebacc + 0x9eba9a), 1, iStack_154, iStack_150);
          if (iVar1 == 0) {
            stub_func_0x006424a8(iVar2);
            return;
          }
          uStack_c0 = 0;
          auStack_160[0] = 0xb;
        }
        else if (fld_0x9c_u32() == 6) {
          uStack_140 = *(uint32_t *)(iRam009ebac8 + 0x9eba84);
          uStack_13c = *(uint32_t *)(iRam009ebac8 + 0x9eba88);
          uStack_138 = *(uint16_t *)(iRam009ebac8 + 0x9eba8c);
          uStack_136 = *(uint8_t *)(iRam009ebac8 + 0x9eba8e);
        }
      }
      else {
        auStack_160[0] = 2;
      }
      stub_ChunkIOMgr_pushCmd_2(*(uint32_t *)(*piVar3 + 4), auStack_160);
    }
    *(uint8_t *)(__b_p1 + iRam009ebac0) = 0;
    *(uint8_t *)(__b_p1 + iRam009ebac4) = 0;
    *(int *)(__b_p1 + 0x548) = fld_0x4_u32();
  }
  return;
}

// ---- saveChunks @ 009ebad0  (_ZN5World10saveChunksEb)
int World::saveChunks(bool b1) {
  uint32_t *puVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_2c;

  iVar4 = **(int **)(iRam009ebc3c + 0x9ebae2);
  if (iVar4 != 0) {
    puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar2 = (**(FnPtr_t *)*puVar1)();
    if ((iVar2 == 0) || (*(int *)(iVar4 + 0x60) != 4)) {
      iVar2 = stub_WorldManager_isRemote(iVar4);
      if (iVar2 != 0) {
        return 0;
      }
      uVar3 = (*(uint *)(iVar4 + 0x14c) & 0xf) >> 3;
    }
    else {
      stub_MiniCodeManager_getInstance();
      uVar3 = stub_MiniCodeManager_getAutoSaveFlag();
    }
    if (uVar3 != 0) {
      iVar2 = fld_0x14_i32();
      iVar4 = fld_0x18_i32() - iVar2 >> 2;
      if (iVar4 != 0) {
        iVar8 = 0;
        iStack_2c = 0;
        iVar7 = 0;
        do {
          iVar5 = fld_0x588_i32();
          __uidivmod(iVar5, iVar4);
          iVar6 = *(int *)(extraout_r1 * 4 + iVar2);
          fld_0x588_i32() = iVar5 + 1;
          iVar2 = stub_Chunk_needSave(iVar6, b1);
          if (iVar2 != 0) {
            if (b1 == 0) {
              if ((iStack_2c == 0) && (*(int *)(iVar6 + 0x560) != 0)) {
                iStack_2c = *(int *)(iVar6 + 0x560);
              }
              saveChunk(iVar6, 0);
              *(uint32_t *)(iVar6 + 0x560) = 0;
              iVar8 = iVar8 + 1;
              if (2 < iVar8) {
LAB_009ebbba:
                iVar4 = iRam009ebc40;
                if (iStack_2c == 0) {
                  return iVar8;
                }
                iVar7 = fld_0x14_i32();
                iVar2 = fld_0x18_i32();
                if (iVar2 - iVar7 >> 2 == 0) {
                  return iVar8;
                }
                uVar3 = 0;
                do {
                  while (iVar5 = *(int *)(iVar7 + uVar3 * 4), *(int *)(iVar5 + 0x560) != iStack_2c)
                  {
                    uVar3 = uVar3 + 1;
                    if ((uint)(iVar2 - iVar7 >> 2) <= uVar3) {
                      return iVar8;
                    }
                  }
                  if (*(char *)(iVar5 + iVar4) != '\0') {
                    saveChunk(iVar5, 0);
                    iVar8 = iVar8 + 1;
                  }
                  *(uint32_t *)(iVar5 + 0x560) = 0;
                  iVar7 = fld_0x14_i32();
                  iVar2 = fld_0x18_i32();
                  uVar3 = uVar3 + 1;
                } while (uVar3 < (uint)(iVar2 - iVar7 >> 2));
                return iVar8;
              }
            }
            else {
              saveChunk(iVar6, 0);
              *(uint32_t *)(iVar6 + 0x560) = 0;
              iVar8 = iVar8 + 1;
            }
          }
          if (iVar7 + 1 == iVar4) goto LAB_009ebbba;
          iVar7 = iVar7 + 1;
          iVar2 = fld_0x14_i32();
        } while( true );
      }
    }
  }
  return 0;
}

// ---- removeChunk @ 009ebc44  (_ZN5World11removeChunkE10ChunkIndex)
uint32_t World::removeChunk(uintptr_t v1, uintptr_t v2) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int *piVar1;
  uint32_t *puVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint32_t uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;

  piVar1 = (int *)getChunk_2();
  iVar6 = fld_0xa4_i32();
  uVar7 = fld_0xa8_u32();
  __uidivmod(iRam009ebe48 + v2 + __b_v1 * 0x1f, uVar7);
  piVar9 = *(int **)(extraout_r1 * 4 + iVar6);
  if (piVar9 != (int *)0x0) {
LAB_009ebc90:
    if ((__b_v1 != *piVar9) || (v2 != piVar9[1])) goto LAB_009ebc8a;
    iVar10 = piVar9[3];
    if (iVar10 != 0) {
      stub_ChunkViewerList_ChunkViewerList(iVar10);
      ::operator delete((void *)iVar10);
      piVar9[3] = 0;
      iVar6 = fld_0xa4_i32();
      uVar7 = fld_0xa8_u32();
    }
    __uidivmod(piVar9[2], uVar7);
    piVar4 = (int *)(extraout_r1_00 * 4 + iVar6);
    piVar8 = (int *)*piVar4;
    if (piVar8 == piVar9) {
      *piVar4 = piVar9[4];
    }
    else {
      for (; (int *)piVar8[4] != piVar9; piVar8 = (int *)piVar8[4]) {
      }
      piVar8[4] = piVar9[4];
    }
    ::operator delete((void *)piVar9);
    fld_0xac_i32() = fld_0xac_i32() + -1;
  }
LAB_009ebce8:
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  clearCacheBlock();
  piVar8 = __ptr<int *>(fld_0x14_u32());
  piVar9 = __ptr<int *>(fld_0x18_u32());
  iVar6 = (intptr_t)piVar9 - (intptr_t)piVar8;
  if (iVar6 >> 4 < 1) {
LAB_009ebd4c:
    iVar6 = iVar6 >> 2;
    piVar4 = piVar9;
    if (iVar6 == 2) {
LAB_009ebe1a:
      if (piVar1 != (int *)*piVar8) {
        piVar8 = piVar8 + 1;
LAB_009ebe22:
        if (piVar1 != (int *)*piVar8) goto LAB_009ebd5a;
      }
      goto LAB_009ebdd0;
    }
    if (iVar6 == 3) {
      if (piVar1 == (int *)*piVar8) goto LAB_009ebdd0;
      piVar8 = piVar8 + 1;
      goto LAB_009ebe1a;
    }
    if (iVar6 == 1) goto LAB_009ebe22;
  }
  else {
    if (piVar1 != (int *)*piVar8) {
      if (piVar1 == (int *)piVar8[1]) {
        piVar8 = piVar8 + 1;
      }
      else if (piVar1 == (int *)piVar8[2]) {
        piVar8 = piVar8 + 2;
      }
      else {
        piVar5 = piVar8 + (iVar6 >> 4) * 4;
        piVar4 = piVar8;
        if (piVar1 != (int *)piVar8[3]) {
          while (piVar8 = piVar4 + 4, piVar5 != piVar8) {
            if (piVar1 == (int *)piVar4[4]) goto LAB_009ebdd0;
            if (piVar1 == (int *)piVar4[5]) {
              piVar8 = piVar4 + 5;
              goto LAB_009ebdd0;
            }
            if (piVar1 == (int *)piVar4[6]) {
              piVar8 = piVar4 + 6;
              goto LAB_009ebdd0;
            }
            if (piVar1 == (int *)piVar4[7]) {
              piVar8 = piVar4 + 7;
              goto LAB_009ebdd0;
            }
            piVar4 = piVar8;
          }
          iVar6 = (intptr_t)piVar9 - (intptr_t)piVar8;
          goto LAB_009ebd4c;
        }
        piVar8 = piVar8 + 3;
      }
    }
LAB_009ebdd0:
    piVar4 = piVar8;
    if ((piVar9 != piVar8) && (piVar5 = piVar8 + 1, piVar9 != piVar5)) {
      do {
        if (piVar1 != (int *)*piVar5) {
          *piVar8 = *piVar5;
          piVar8 = piVar8 + 1;
        }
        piVar5 = piVar5 + 1;
      } while (piVar9 != piVar5);
      piVar9 = __ptr<int *>(fld_0x18_u32());
      piVar4 = piVar8;
    }
  }
LAB_009ebd5a:
  if (piVar9 != piVar4) {
    __pfldw<int *>(fld_0x18_u32()) = piVar4;
  }
  iVar6 = stub_Chunk_needSave(piVar1, 1);
  uVar7 = 0;
  if (iVar6 == 0) goto LAB_009ebd6e;
  iVar10 = **(int **)(iRam009ebe4c + 0x9ebd90);
  puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar6 = (**(FnPtr_t *)*puVar2)();
  if ((iVar6 == 0) || (*(int *)(iVar10 + 0x60) != 4)) {
    iVar6 = stub_WorldManager_isRemote(iVar10);
    if (iVar6 == 0) {
      uVar3 = (*(uint *)(iVar10 + 0x14c) & 0xf) >> 3;
      goto LAB_009ebdba;
    }
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar3 = stub_MiniCodeManager_getAutoSaveFlag();
LAB_009ebdba:
    if (uVar3 != 0) {
      saveChunk((uintptr_t)(piVar1), 0);
      uVar7 = 1;
      goto LAB_009ebd6e;
    }
  }
  saveChunk((uintptr_t)(piVar1), 1);
  uVar7 = 1;
LAB_009ebd6e:
  stub_Chunk_onLeaveWorld(piVar1);
  ((FnPtr_t)(*(void **)(*piVar1 + 8)))(piVar1);
  return uVar7;
LAB_009ebc8a:
  piVar9 = (int *)piVar9[4];
  if (piVar9 == (int *)0x0) goto LAB_009ebce8;
  goto LAB_009ebc90;
  return 0;
}

// ---- getWatchers @ 009ebe50  (_ZN5World11getWatchersE10ChunkIndex)
int World::getWatchers(uintptr_t v1, uintptr_t v2) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int extraout_r1;
  int *piVar1;

  __uidivmod(v2 + iRam009ebe9c + __b_v1 * 0x1f, fld_0xa8_u32());
  piVar1 = *(int **)(extraout_r1 * 4 + fld_0xa4_i32());
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((__b_v1 == *piVar1) && (v2 == piVar1[1])) break;
    piVar1 = (int *)piVar1[4];
  }
  return piVar1[3];
}

// ---- updateEnterSectionPhysics @ 009ebea0  (_ZN5World25updateEnterSectionPhysicsEiii)
void World::updateEnterSectionPhysics(int n1, int n2, int n3) {
  int *piVar1;
  int iVar2;

  if ((((n1 < *(int *)(((uintptr_t)this) + iRam009ebf0c)) || (fld_0x568_i32() < n1)) ||
      (n3 < *(int *)(((uintptr_t)this) + iRam009ebf10))) || (fld_0x570_i32() < n3)) {
    piVar1 = (int *)getWatchers(n1, n3);
  }
  else {
    piVar1 = *(int **)(((n3 - *(int *)(((uintptr_t)this) + iRam009ebf10)) * 0x11 +
                        (n1 - *(int *)(((uintptr_t)this) + iRam009ebf0c)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     ((n2 < 0x10 && (iVar2 = *(int *)((n2 + 0x170) * 4 + *piVar1), iVar2 != 0)))) {
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
  }
  return;
}

// ---- updateLeaveSectionPhysics @ 009ebf14  (_ZN5World25updateLeaveSectionPhysicsEiii)
void World::updateLeaveSectionPhysics(int n1, int n2, int n3) {
  int *piVar1;
  int iVar2;

  if ((((n1 < *(int *)(((uintptr_t)this) + iRam009ebfa4)) || (fld_0x568_i32() < n1)) ||
      (n3 < *(int *)(((uintptr_t)this) + iRam009ebfa8))) || (fld_0x570_i32() < n3)) {
    piVar1 = (int *)getWatchers(n1, n3);
  }
  else {
    piVar1 = *(int **)(((n3 - *(int *)(((uintptr_t)this) + iRam009ebfa8)) * 0x11 +
                        (n1 - *(int *)(((uintptr_t)this) + iRam009ebfa4)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     ((n2 < 0x10 && (iVar2 = *(int *)((n2 + 0x170) * 4 + *piVar1), iVar2 != 0)))) {
    if (0 < *(int *)(iVar2 + 0x34)) {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
    }
    if ((*(int *)(iVar2 + 0xa0) != 0) && (*(int *)(iVar2 + 0x34) == 0)) {
      stub_PhysXScene_DeleteRigidActor(fld_0x5c_u32());
      *(uint32_t *)(iVar2 + 0xa0) = 0;
      *(uint8_t *)(iVar2 + 0x32) = 1;
    }
  }
  return;
}

// ---- saveChunkRange @ 009ebfac  (_ZN5World14saveChunkRangeERK6WCoordi)
void World::saveChunkRange(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar13 = **(int **)(iRam009ec0ec + 0x9ebfbe);
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar2 = (**(FnPtr_t *)*puVar1)();
  if ((iVar2 == 0) || (*(int *)(iVar13 + 0x60) != 4)) {
    iVar2 = stub_WorldManager_isRemote(iVar13);
    if (iVar2 != 0) {
      return;
    }
    uVar6 = (*(uint *)(iVar13 + 0x14c) & 0xf) >> 3;
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar6 = stub_MiniCodeManager_getAutoSaveFlag();
  }
  iVar13 = iRam009ec0f4;
  iVar2 = iRam009ec0f0;
  if (uVar6 != 0) {
    iVar10 = __fldd((uintptr_t)__b_p1, 0) - n2;
    iVar7 = (int)(((uint)(iVar10 >> 0x1f) >> 0x1c) + iVar10) >> 4;
    iVar3 = n2 + __fldd((uintptr_t)__b_p1, 0);
    iVar11 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    iVar8 = __fldd((uintptr_t)__b_p1, (2) * 4) - n2;
    iVar12 = (int)(((uint)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
    n2 = n2 + __fldd((uintptr_t)__b_p1, (2) * 4);
    iVar9 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
    for (iVar12 = iVar12 + (iVar8 + iVar12 * -0x10 >> 0x1f);
        iVar8 = iVar7 + (iVar10 + iVar7 * -0x10 >> 0x1f),
        iVar12 <= iVar9 + (n2 + iVar9 * -0x10 >> 0x1f); iVar12 = iVar12 + 1) {
      for (; iVar8 <= iVar11 + (iVar3 + iVar11 * -0x10 >> 0x1f); iVar8 = iVar8 + 1) {
        if ((((iVar8 < *(int *)(((uintptr_t)this) + iVar2)) || (fld_0x568_i32() < iVar8)) ||
            (iVar12 < *(int *)(((uintptr_t)this) + iVar13))) || (fld_0x570_i32() < iVar12)) {
          piVar4 = (int *)getWatchers(iVar8, iVar12);
        }
        else {
          piVar4 = *(int **)(((iVar12 - *(int *)(((uintptr_t)this) + iVar13)) * 0x11 +
                              (iVar8 - *(int *)(((uintptr_t)this) + iVar2)) + 0x38) * 4 + ((uintptr_t)this));
        }
        if (((piVar4 != (int *)0x0) && (iVar14 = *piVar4, iVar14 != 0)) &&
           (iVar5 = stub_Chunk_needSave(iVar14, 1), iVar5 != 0)) {
          saveChunk(iVar14, 0);
        }
      }
    }
  }
  return;
}

// ---- doOnePopulate @ 009ec0f8  (_ZN5World13doOnePopulateEii)
int World::doOnePopulate(int n1, int n2) {
  int *piVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  int iVar5;

  if ((((n1 < *(int *)((int)((uintptr_t)this) + iRam009ec22c)) || (fld_0x568_u32() < n1)) ||
      (n2 < *(int *)((int)((uintptr_t)this) + iRam009ec230))) || (fld_0x570_u32() < n2)) {
    piVar1 = (int *)getWatchers(n1, n2);
  }
  else {
    piVar1 = (int *)__fldd((uintptr_t)this, ((n2 - *(int *)((int)((uintptr_t)this) + iRam009ec230)) * 0x11 +
                            (n1 - *(int *)((int)((uintptr_t)this) + iRam009ec22c)) + 0x38) * 4);
  }
  if (((piVar1 != (int *)0x0) && (iVar5 = *piVar1, iVar5 != 0)) &&
     (*(char *)(iVar5 + 0x10c) == '\0')) {
    iVar2 = chunkExist(n1 + 1, n2);
    if (iVar2 != 0) {
      iVar2 = chunkExist(n1, n2 + 1);
      if ((iVar2 != 0) && (iVar2 = chunkExist(n1 + 1, n2 + 1), iVar2 != 0)) {
        puVar3 = (uint32_t *)stub_MiniCodeManager_getInstance();
        iVar4 = (**(FnPtr_t *)*puVar3)();
        if (iVar4 != 0) {
          iVar4 = stub_MiniCodeManager_getInstance();
          *(uint8_t *)(iVar4 + 0x3c) = 1;
        }
        ((FnPtr_t)(*(void **)(*(int *)fld_0x598_u32() + 0xc)))((int *)fld_0x598_u32(),n1,n2);
        puVar3 = (uint32_t *)stub_MiniCodeManager_getInstance();
        iVar4 = (**(FnPtr_t *)*puVar3)();
        if (iVar4 != 0) {
          iVar4 = stub_MiniCodeManager_getInstance();
          *(uint8_t *)(iVar4 + 0x3c) = 0;
        }
        *(uint8_t *)(iVar5 + 0x10c) = 1;
        *(uint8_t *)(iVar5 + iRam009ec234) = 1;
        iVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 8)))(this);
        if (iVar5 != 0) {
          return iVar2;
        }
        piVar1 = *(int **)(iRam009ec238 + 0x9ec1ee);
        iVar5 = stub_WorldManager_isGameMakerRunMode(*piVar1);
        if (iVar5 == 0) {
          return iVar2;
        }
        stub_GameMakerManager_callEventScript(*(uint32_t *)(*piVar1 + 0x18), 9, n1, n2, 0, 0, 0);
        return iVar5;
      }
    }
  }
  return 0;
}

// ---- populateChunk @ 009ec23c  (_ZN5World13populateChunkEP5Chunk)
void World::populateChunk(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar3 = *(int *)(__b_p1 + 0x110);
  iVar4 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar4 = iVar4 + (iVar3 + iVar4 * -0x10 >> 0x1f);
  iVar3 = *(int *)(__b_p1 + 0x118);
  iVar5 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar5 = iVar5 + (iVar3 + iVar5 * -0x10 >> 0x1f);
  doOnePopulate(iVar4, iVar5);
  iVar3 = iVar4 + -1;
  doOnePopulate(iVar3, iVar5);
  doOnePopulate(iVar4, iVar5 + -1);
  doOnePopulate(iVar3, iVar5 + -1);
  iVar6 = iVar5 + 1;
  do {
    iVar7 = iVar6 + -2;
    iVar11 = iVar3;
    do {
      if ((((iVar11 < *(int *)(((uintptr_t)this) + iRam009ec424)) || (fld_0x568_i32() < iVar11)) ||
          (iVar7 < *(int *)(((uintptr_t)this) + iRam009ec428))) || (fld_0x570_i32() < iVar7)) {
        iStack_34 = iVar11;
        iStack_30 = iVar7;
        piVar2 = (int *)getWatchers(iVar11, iVar7);
      }
      else {
        piVar2 = *(int **)(((iVar7 - *(int *)(((uintptr_t)this) + iRam009ec428)) * 0x11 +
                            (iVar11 - *(int *)(((uintptr_t)this) + iRam009ec424)) + 0x38) * 4 + ((uintptr_t)this));
      }
      if (((piVar2 != (int *)0x0) && (iVar10 = *piVar2, iVar10 != 0)) &&
         (*(int *)(iVar10 + 0x578) != *(int *)(iVar10 + iRam009ec42c))) {
        iVar8 = iVar6 + -3;
        iVar14 = 1;
LAB_009ec332:
        do {
          iVar12 = iVar11 + -1;
          do {
            iVar1 = chunkExist(iVar12, iVar8);
            if (iVar1 == 0) {
              iVar8 = iVar8 + 1;
              iVar14 = 0;
              if (iVar6 == iVar8) goto LAB_009ec34e;
              goto LAB_009ec332;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 != iVar11 + 2);
          iVar8 = iVar8 + 1;
        } while (iVar6 != iVar8);
LAB_009ec34e:
        if (iVar14 != 0) {
          iVar8 = *(int *)(iVar10 + 0x578);
          if (*(int *)(iVar10 + iRam009ec42c) - iVar8 >> 2 != 0) {
            uVar13 = 0;
            do {
              uVar9 = *(uint *)(uVar13 * 4 + iVar8);
              uVar13 = uVar13 + 1;
              iStack_30 = ((int)uVar9 >> 8) + *(int *)(iVar10 + 0x114);
              iStack_2c = ((int)uVar9 >> 4 & 0xfU) + *(int *)(iVar10 + 0x118);
              iStack_34 = (uVar9 & 0xf) + *(int *)(iVar10 + 0x110);
              blockLightingChange((int)(1), (uintptr_t)(&iStack_34), (uintptr_t)(iStack_34), (uintptr_t)(*(int *)(iVar10 + 0x110)), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
              iVar8 = *(int *)(iVar10 + 0x578);
            } while (uVar13 < (uint)(*(int *)(iVar10 + iRam009ec42c) - iVar8 >> 2));
          }
          *(int *)(iVar10 + iRam009ec42c) = iVar8;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar4 + 2);
    iVar6 = iVar6 + 1;
    if (iVar6 == iVar5 + 4) {
      return;
    }
  } while( true );
}

// ---- getTopUncoverBlock @ 009ec430  (_ZN5World18getTopUncoverBlockEii)
uint World::getTopUncoverBlock(int n1, int n2) {
  int iVar1;
  int *piVar2;
  uint16_t *puVar3;
  uint uVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;

  iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x598_u32()) + 0x18)))();
  iVar5 = (int)(((uint)(n1 >> 0x1f) >> 0x1c) + n1) >> 4;
  iVar5 = iVar5 + (n1 + iVar5 * -0x10 >> 0x1f);
  iVar9 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  iVar9 = iVar9 + (n2 + iVar9 * -0x10 >> 0x1f);
  if ((((iVar5 < *(int *)(((uintptr_t)this) + iRam009ec564)) || (fld_0x568_i32() < iVar5)) ||
      (iVar9 < *(int *)(((uintptr_t)this) + iRam009ec56c))) || (fld_0x570_i32() < iVar9)) {
    piVar2 = (int *)getWatchers(iVar5, iVar9);
  }
  else {
    piVar2 = *(int **)(((iVar9 - *(int *)(((uintptr_t)this) + iRam009ec56c)) * 0x11 +
                        (iVar5 - *(int *)(((uintptr_t)this) + iRam009ec564)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if ((piVar2 == (int *)0x0) || (iVar5 = *piVar2, iVar5 == 0)) {
    uVar4 = uRam009ec570;
  }
  else {
    n1 = n1 - *(int *)(iVar5 + 0x110);
    n2 = n2 - *(int *)(iVar5 + 0x118);
    puVar6 = *(uint32_t **)(iRam009ec568 + 0x9ec4c0);
    while( true ) {
      uVar7 = *puVar6;
      iVar8 = iVar1 + 1;
      puVar3 = (uint16_t *)stub_Chunk_getBlock(iVar5, n1, iVar8, n2);
      iVar9 = stub_BlockMaterialMgr_getMaterial(uVar7, *puVar3 & 0xfff);
      if (iVar9 == 0) break;
      uVar7 = *puVar6;
      puVar3 = (uint16_t *)stub_Chunk_getBlock(iVar5, n1, iVar8, n2);
      piVar2 = (int *)stub_BlockMaterialMgr_getMaterial(uVar7, *puVar3 & 0xfff);
      iVar9 = ((FnPtr_t)(*(void **)(*piVar2 + 0x4c)))();
      if (iVar9 != 0) break;
      iVar1 = iVar8;
    }
    if (0xff < iVar1) {
      iVar1 = 0x40;
    }
    puVar3 = (uint16_t *)stub_Chunk_getBlock(iVar5, n1, iVar1, n2);
    uVar4 = *puVar3 & 0xfff;
  }
  return uVar4;
}

// ---- findNearestActor @ 009ec574  (_ZN5World16findNearestActorE6WCoordiii)
int * World::findNearestActor(uintptr_t v1, int n2, int n3, int n4, uintptr_t v5) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piStack_54;
  uint uStack_4c;
  int iStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  iVar1 = __idiv(__b_v1, 100);
  iVar1 = iVar1 + (iVar1 * -100 + __b_v1 >> 0x1f);
  iVar2 = __idiv(n3, 100);
  iVar4 = (int)(((uint)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
  iVar2 = iVar2 + (iVar2 * -100 + n3 >> 0x1f);
  iVar5 = (int)(((uint)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  stub_ChunkViewer_makeViewChunks(&iStack_34, iVar4 + (iVar1 + iVar4 * -0x10 >> 0x1f), iVar5 + (iVar2 + iVar5 * -0x10 >> 0x1f), n4);
  if (iStack_30 - iStack_34 >> 3 != 0) {
    uStack_4c = 0;
    do {
      iVar1 = getChunk_2(this,*(uint32_t *)(uStack_4c * 8 + iStack_34),
                         *(uint32_t *)(iStack_34 + uStack_4c * 8 + 4));
      if (iVar1 != 0) {
        piVar9 = (int *)(iVar1 + 0x5c0);
        piStack_54 = (int *)0x0;
        iVar2 = iRam009ec708;
        do {
          iVar8 = *piVar9;
          iVar4 = *(int *)(iVar8 + 0x38);
          iVar5 = *(int *)(iVar8 + 0x3c) - iVar4 >> 2;
          if (iVar5 != 0) {
            iVar6 = 0;
            while( true ) {
              piVar7 = *(int **)(iVar6 * 4 + iVar4);
              iVar4 = ((FnPtr_t)(*(void **)(*piVar7 + 0x140)))(piVar7);
              if (iVar4 == v5) {
                piVar3 = (int *)stub_ClientActor_getPosition(piVar7);
                iVar4 = (__b_v1 - *piVar3) * (__b_v1 - *piVar3) +
                        (n2 - piVar3[1]) * (n2 - piVar3[1]) +
                        (n3 - piVar3[2]) * (n3 - piVar3[2]);
                if (iVar4 < iVar2) {
                  iVar2 = iVar4;
                  piStack_54 = piVar7;
                }
              }
              if (iVar6 + 1 == iVar5) break;
              iVar6 = iVar6 + 1;
              iVar4 = *(int *)(iVar8 + 0x38);
            }
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != (int *)(iVar1 + 0x600));
        if (piStack_54 != (int *)0x0) goto LAB_009ec6dc;
      }
      uStack_4c = uStack_4c + 1;
    } while (uStack_4c < (uint)(iStack_30 - iStack_34 >> 3));
  }
  piStack_54 = (int *)0x0;
LAB_009ec6dc:
  if (iStack_34 != 0) {
    ::operator delete((void *)0);
  }
  return piStack_54;
}

// ---- findNearActors @ 009ec70c  (_ZN5World14findNearActorsERSt6vectorIP11ClientActorSaIS2_EE6WCoordii)
void World::findNearActors(uintptr_t p1, uintptr_t v2, int n3, int n4, uintptr_t v5, uintptr_t v6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint32_t *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  int iVar10;
  int *piVar11;
  uint32_t unaff_r8;
  int *piVar12;
  FnPtr_t UNRECOVERED_JUMPTABLE;
  int64_t lVar13;
  uint32_t *puStack_5c;
  uint32_t *puStack_58;
  uint32_t *puStack_50;
  uint32_t *puStack_4c;
  uint uStack_48;
  int iStack_3c;
  int iStack_38;
  uint32_t uStack_34;

  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  iVar1 = __idiv(__b_v2, 100);
  iVar1 = iVar1 + (__b_v2 + iVar1 * -100 >> 0x1f);
  iVar2 = __idiv(n4, 100);
  iVar6 = (int)(((uint)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
  iVar2 = iVar2 + (n4 + iVar2 * -100 >> 0x1f);
  iVar7 = (int)(((uint)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  lVar13 = stub_ChunkViewer_makeViewChunks(&iStack_3c, iVar6 + (iVar1 + iVar6 * -0x10 >> 0x1f), iVar7 + (iVar2 + iVar7 * -0x10 >> 0x1f), v5);
  if (iStack_38 - iStack_3c >> 3 != 0) {
    uStack_48 = 0;
    do {
      lVar13 = getChunk_2(this,*(uint32_t *)(uStack_48 * 8 + iStack_3c),
                          *(uint32_t *)(iStack_3c + uStack_48 * 8 + 4));
      iVar1 = (int)lVar13;
      if (iVar1 != 0) {
        piVar12 = (int *)(iVar1 + 0x5c0);
        do {
          iVar2 = *piVar12;
          if (iVar2 != 0) {
            iVar6 = *(int *)(iVar2 + 0x38);
            iVar7 = *(int *)(iVar2 + 0x3c) - iVar6 >> 2;
            if (iVar7 != 0) {
              iVar10 = 0;
              do {
                piVar11 = *(int **)(iVar10 * 4 + iVar6);
                if ((piVar11 != (int *)0x0) &&
                   (lVar13 = ((FnPtr_t)(*(void **)(*piVar11 + 0x140)))(piVar11), (int)lVar13 == v6)) {
                  puVar9 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                  if (puVar9 == (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) {
                    puStack_4c = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
                    iVar6 = (intptr_t)puVar9 - (intptr_t)puStack_4c;
                    uVar5 = iVar6 >> 2;
                    if (uVar5 == 0) {
                      puStack_58 = (uint32_t *)&UndefinedInstruction;
LAB_009ec87a:
                      puVar4 = (uint32_t *)(uintptr_t)::operator new((size_t)(puStack_58));
                      puStack_4c = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
                      puVar9 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                      iVar6 = (intptr_t)puVar9 - (intptr_t)puStack_4c;
                      puStack_50 = puVar4 + 1;
                      puStack_5c = puVar4;
                    }
                    else {
                      uVar3 = uVar5 * 2;
                      if ((uVar3 < uVar5) || (uRam009ec91c < uVar3)) {
                        puStack_58 = (uint32_t *)0xfffffffc;
                        goto LAB_009ec87a;
                      }
                      puVar4 = (uint32_t *)(uVar5 << 3);
                      puStack_58 = puVar4;
                      if (uVar3 != 0) goto LAB_009ec87a;
                      puStack_50 = (uint32_t *)&UndefinedInstruction;
                      puStack_5c = (uint32_t *)0x0;
                    }
                    if ((uint32_t *)(iVar6 + (intptr_t)puStack_5c) != (uint32_t *)0x0) {
                      *(uint32_t *)(iVar6 + (intptr_t)puStack_5c) =(uint32_t)(uintptr_t)(piVar11);
                      puStack_4c = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
                      puVar9 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
                    }
                    if (puStack_4c != puVar9) {
                      puVar4 = puStack_5c;
                      puVar8 = puStack_4c;
                      do {
                        if (puVar4 != (uint32_t *)0x0) {
                          *puVar4 = *puVar8;
                        }
                        puVar8 = puVar8 + 1;
                        puVar4 = puVar4 + 1;
                      } while (puVar9 != puVar8);
                      uVar5 = (intptr_t)puVar9 - (intptr_t)(puStack_4c + 1);
                      puVar9 = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
                      puStack_50 = (uint32_t *)((uVar5 & 0xfffffffc) + 8 + (intptr_t)puStack_5c);
                    }
                    lVar13 = ((uint64_t)(uintptr_t)puVar4) << 0x20;
                    if (puVar9 != (uint32_t *)0x0) {
                      ::operator delete((void *)((void *)0));
                      lVar13 = 0;
                    }
                    __fldd((uintptr_t)__b_p1, (1) * 4) = (intptr_t)puStack_50;
                    __fldd((uintptr_t)__b_p1, 0) = (intptr_t)puStack_5c;
                    __fldd((uintptr_t)__b_p1, (2) * 4) = (int)((intptr_t)puStack_58 + (intptr_t)puStack_5c);
                  }
                  else {
                    iVar6 = 0;
                    if (puVar9 != (uint32_t *)0x0) {
                      *puVar9 =(uint32_t)(uintptr_t)(piVar11);
                      iVar6 = __fldd((uintptr_t)__b_p1, (1) * 4);
                    }
                    __fldd((uintptr_t)__b_p1, (1) * 4) = iVar6 + 4;
                  }
                }
                if (iVar10 + 1 == iVar7) break;
                iVar10 = iVar10 + 1;
                iVar6 = *(int *)(iVar2 + 0x38);
              } while( true );
            }
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != (int *)(iVar1 + 0x600));
      }
      uStack_48 = uStack_48 + 1;
    } while (uStack_48 < (uint)(iStack_38 - iStack_3c >> 3));
  }
  if (iStack_3c != 0) {
    ::operator delete((void *)((void *)iStack_3c));
    lVar13 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x009ec860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)lVar13,(int)((uint64_t)lVar13 >> 0x20),unaff_r8);
  return;
}

// ---- resetGenMesh @ 009ec920  (_ZN5World12resetGenMeshERK6WCoord)
void World::resetGenMesh(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;

  iVar1 = fld_0x14_i32();
  uVar2 = 0;
  if (fld_0x18_i32() - iVar1 >> 2 != 0) {
    do {
      stub_Chunk_genMesh(*(uint32_t *)(uVar2 * 4 + iVar1), __b_p1);
      iVar1 = fld_0x14_i32();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(fld_0x18_i32() - iVar1 >> 2));
  }
  return;
}

// ---- addChunk @ 009eca3c  (_ZN5World8addChunkEP5Chunk)
uint32_t World::addChunk(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar3 = __fldd((uintptr_t)__b_p1, (0x44) * 4);
  iVar5 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar5 = iVar5 + (iVar3 + iVar5 * -0x10 >> 0x1f);
  iVar3 = __fldd((uintptr_t)__b_p1, (0x46) * 4);
  iVar6 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar6 = iVar6 + (iVar3 + iVar6 * -0x10 >> 0x1f);
  piStack_3c =(int *)(__b_p1);
  iStack_38 = iVar5;
  iStack_34 = iVar6;
  __uidivmod(iVar5 * 0x1f + iRam009eccc8 + iVar6, fld_0xa8_u32());
  piVar4 = *(int **)(extraout_r1 * 4 + fld_0xa4_i32());
  while( true ) {
    if (piVar4 == (int *)0x0) {
      ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
      return (uint8_t)(0);
    }
    if ((uintptr_t)(iVar6) == piVar4[1] && iVar5 == *piVar4) break;
    piVar4 = (int *)piVar4[4];
  }
  if (*(int *)piVar4[3] != 0) {
    ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
    return (uint8_t)(1);
  }
  stub_ChunkViewerList_setChunk((int *)piVar4[3], __b_p1);
  piVar4 = __ptr<int *>(fld_0x18_u32());
  if (piVar4 == __ptr<int *>(fld_0x1c_u32())) {
    stub_func_0x009ec950(((uintptr_t)this + ((0x14) * 4)),&piStack_3c);
  }
  else {
    iVar3 = 0;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (intptr_t)piStack_3c;
      iVar3 = fld_0x18_i32();
    }
    fld_0x18_i32() = iVar3 + 4;
  }
  clearCacheBlock();
  iVar3 = stub_func_0x009ec9f4(((uintptr_t)this + ((200) * 4)),&iStack_38);
  if (((uintptr_t)this + ((0xcc) * 4)) != iVar3) {
    stub_PhysXScene_DeleteRigidActor(fld_0x5c_u32(), *(uint32_t *)(iVar3 + 0x18));
    stub_func_0x0185eda4(iVar3,((uintptr_t)this + ((0xcc) * 4)));
    ::operator delete((void *)0);
    fld_0xdc_i32() = fld_0xdc_i32() + -1;
  }
  stub_Chunk_onEnterWorld(piStack_3c, this);
  iVar3 = iRam009ecccc;
  iVar5 = -1;
  do {
    iVar1 = iRam009eccd0;
    iVar6 = -1;
    do {
      iStack_2c = iStack_34 + iVar5;
      iStack_30 = iStack_38 + iVar6;
      iVar2 = getChunk_2(this);
      if ((iVar2 != 0) && (iVar5 != 0 || iVar6 != 0)) {
        if (*(short *)(*(int *)(iVar2 + iVar3) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iVar3) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5f8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5f8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iVar1) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iVar1) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5f0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5f0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iRam009eccd4) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iRam009eccd4) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5e8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5e8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iRam009eccd8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iRam009eccd8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5e0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5e0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iRam009eccdc) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iRam009eccdc) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5d8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5d8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iRam009ecce0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iRam009ecce0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5d0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5d0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iRam009ecce4) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iRam009ecce4) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5c8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5c8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + iRam009ecce8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + iRam009ecce8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar2 + 0x5c0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar2 + 0x5c0) + 0x2f) = 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 2);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 2);
  return (uint8_t)(1);
}

// ---- addChunkFromServer @ 009ecd78  (_ZN5World18addChunkFromServerEP5ChunkP11ChunkViewer)
uint32_t World::addChunkFromServer(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar5 = *(int *)(__b_p1 + 0x110);
  iStack_38 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  iStack_38 = iStack_38 + (iVar5 + iStack_38 * -0x10 >> 0x1f);
  iVar5 = *(int *)(__b_p1 + 0x118);
  iStack_34 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  iStack_34 = iStack_34 + (iVar5 + iStack_34 * -0x10 >> 0x1f);
  iStack_3c = __b_p1;
  uVar3 = (uintptr_t)::operator new(0x98);
  stub_ChunkViewerList_ChunkViewerList();
  stub_ChunkViewerList_setChunk(uVar3, iStack_3c);
  iVar5 = stub_func_0x009eccec(((uintptr_t)this + ((0xa0) * 4)),&iStack_38);
  *(uint32_t *)(iVar5 + 0xc) = uVar3;
  piVar6 = __ptr<int *>(fld_0x18_u32());
  if (piVar6 == __ptr<int *>(fld_0x1c_u32())) {
    stub_func_0x009ec950(((uintptr_t)this + ((0x14) * 4)),&iStack_3c);
  }
  else {
    iVar5 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iStack_3c;
      iVar5 = fld_0x18_i32();
    }
    fld_0x18_i32() = iVar5 + 4;
  }
  clearCacheBlock();
  stub_Chunk_onEnterWorld(iStack_3c, this);
  iVar1 = iRam009ecf88;
  iVar5 = -1;
  do {
    iVar2 = iRam009ecf8c;
    iVar7 = -1;
    do {
      iStack_2c = iVar5 + iStack_34;
      iStack_30 = iStack_38 + iVar7;
      iVar4 = getChunk_2(this);
      if ((iVar4 != 0) && (iVar7 != 0 || iVar5 != 0)) {
        if (*(short *)(*(int *)(iVar4 + iVar1) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iVar1) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5f8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5f8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iVar2) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iVar2) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5f0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5f0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iRam009ecf90) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iRam009ecf90) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5e8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5e8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iRam009ecf94) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iRam009ecf94) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5e0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5e0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iRam009ecf98) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iRam009ecf98) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5d8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5d8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iRam009ecf9c) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iRam009ecf9c) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5d0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5d0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iRam009ecfa0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iRam009ecfa0) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5c8) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5c8) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + iRam009ecfa4) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + iRam009ecfa4) + 0x2f) = 1;
        }
        if (*(short *)(*(int *)(iVar4 + 0x5c0) + 0x2a) != 0) {
          *(uint8_t *)(*(int *)(iVar4 + 0x5c0) + 0x2f) = 1;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 2);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 2);
  return 1;
}

// ---- updateSectionPhysics @ 009ed17c  (_ZN5World20updateSectionPhysicsEiii)
uintptr_t World::updateSectionPhysics(int n1, int n2, int n3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29, uintptr_t v30, uintptr_t v31, uintptr_t v32, uintptr_t v33, uintptr_t v34, uintptr_t v35, uintptr_t v36, uintptr_t v37, uintptr_t v38, uintptr_t v39, uintptr_t v40, uintptr_t v41, uintptr_t v42, uintptr_t v43, uintptr_t v44, uintptr_t v45, uintptr_t v46, uintptr_t v47, uintptr_t v48, uintptr_t v49, uintptr_t v50, uintptr_t v51, uintptr_t v52, uintptr_t v53, uintptr_t v54, uintptr_t v55, uintptr_t v56, uintptr_t v57, uintptr_t v58) {
  uint16_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint16_t *puVar5;
  uint32_t uVar6;
  char *pcVar7;
  uint8_t *puVar8;
  uint8_t *puVar9;
  int iVar10;
  uint32_t *puVar11;
  char *pcVar12;
  uint8_t *puVar13;
  int iVar14;
  int iVar15;
  uint8_t *puVar16;
  char *pcVar17;
  int iVar18;
  uint32_t uVar19;
  int iVar20;
  bool bVar21;
  uint8_t uStack00000000;
  uint8_t uStack00000114;
  uint8_t uStack00000118;
  uint8_t uStack0000011c;
  int aiStack_224 [128];

  iVar2 = iRam009ed214;
  iVar10 = iRam009ed214 + 0x200;
  iVar4 = iRam009ed214 + 0x200;
  iVar18 = iRam009ed214 + 0x200;
  *(int *)(((uintptr_t)&v13 + (uintptr_t)iRam009ed214)) = iRam009ed218 + 0x9ed198;
  if ((((n1 < *(int *)(((uintptr_t)this) + iRam009ed21c)) || (fld_0x568_i32() < n1)) ||
      (n3 < *(int *)(((uintptr_t)this) + iRam009ed220))) || (fld_0x570_i32() < n3)) {
    *(int *)(((uintptr_t)&v39 + (uintptr_t)iRam009ed224) + iRam009ed214) = n1;
    *(int *)(((uintptr_t)&v39 + (uintptr_t)iRam009ed228) + iRam009ed214) = n3;
    piVar3 = (int *)getWatchers(n1, n3);
  }
  else {
    piVar3 = *(int **)(((n3 - *(int *)(((uintptr_t)this) + iRam009ed220)) * 0x11 +
                        (n1 - *(int *)(((uintptr_t)this) + iRam009ed21c)) + 0x38) * 4 + ((uintptr_t)this));
  }
  if (piVar3 != (int *)0x0) {
    iVar10 = *piVar3;
    if (iVar10 == 0) {
      stub_func_0x009ed96e();
    }
    if (0xf < n2) {
      return 0;
    }
    *(int *)(&v46 + iVar2) = n1;
    *(int *)(&v47 + iVar2) = n3;
    iVar4 = stub_func_0x009ec9f4(((uintptr_t)this + ((200) * 4)));
    if (((uintptr_t)this + ((0xcc) * 4)) != iVar4) {
      stub_PhysXScene_DeleteRigidActor(fld_0x5c_u32(), *(uint32_t *)(iVar4 + 0x18));
      stub_func_0x0185eda4(iVar4,((uintptr_t)this + ((0xcc) * 4)));
      ::operator delete((void *)0);
      fld_0xdc_i32() = fld_0xdc_i32() + -1;
    }
    iVar10 = *(int *)((n2 + 0x170) * 4 + iVar10);
    *(int *)(&v4 + iVar2) = iVar10;
    if (*(char *)(iVar10 + 0x32) == '\0') {
      return 0;
    }
    if (*(int *)(iVar10 + 0xa0) != 0) {
      stub_PhysXScene_DeleteRigidActor(fld_0x5c_u32());
      *(uint32_t *)(*(int *)(&v4 + iVar2) + 0xa0) = 0;
    }
    *(int *)(&v37 + iVar2) = n1 * 0x640;
    *(uint *)(&v38 + iVar2) = n2 * 0x640;
    *(int *)(&v39 + iVar2) = n3 * 0x640;
    *(uint8_t **)(&v30 + iVar2) = (uint8_t *)(&v48 + iVar2);
    *(uint32_t *)(&v49 + iVar2) = 0;
    *(uint32_t *)(&v50 + iVar2) = 0;
    *(uint8_t **)(&v31 + iVar2) = (uint8_t *)(&v51 + iVar2);
    *(uint32_t *)(&v48 + iVar2) = 0;
    *(uint32_t *)(&v51 + iVar2) = 0;
    *(uint32_t *)(&v52 + iVar2) = 0;
    *(uint32_t *)(&v53 + iVar2) = 0;
    puVar16 = &uStack00000114 + iVar2;
    *(uint8_t **)(&v18 + iVar2) = (uint8_t *)(puVar16);
    stub_func_0x0064240c(puVar16,0,0x1000);
    puVar9 =(uint8_t *)(((uintptr_t)&v39 + (uintptr_t)iRam009ed548) + iVar2);
    stub_func_0x0064240c(puVar9,0,0x40000);
    *(uint8_t **)(&v14 + iVar2) = (uint8_t *)(&v57 + iVar2);
    stub_func_0x0064240c(&v57 + iVar2,0,0x40);
    iVar10 = 0;
    *(uint8_t **)(&v16 + iVar2) = (uint8_t *)(puVar16);
    *(uint8_t **)((intptr_t)aiStack_224 + iVar2 + 0x220) = (uint8_t *)(puVar9);
    *(uint8_t **)(&v5 + iVar2) = (uint8_t *)(puVar16);
    *(uint32_t *)(&v17 + iVar2) = 0;
    do {
      *(int *)(&v8 + iVar2) = (iVar10 >> 2) << 2;
      iVar4 = 0;
      *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) =
           *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x220);
      do {
        iVar14 = 0;
        *(int *)(&v7 + iVar2) = ((iVar4 >> 2) + *(int *)(&v8 + iVar2)) * 4;
        do {
          puVar5 = (uint16_t *)
                   ((FnPtr_t)(*(void **)(**(int **)(&v4 + iVar2) + 0x14)))
                             (*(int **)(&v4 + iVar2),iVar14,iVar10,iVar4);
          uVar1 = *puVar5;
          *(uint16_t **)(&v6 + iVar2) = (uint16_t *)(puVar5);
          if ((uVar1 & 0xfff) != 0) {
            stub_func_0x009eda98();
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0x10);
        iVar4 = iVar4 + 1;
        *(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) =
             *(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + 0x100;
      } while (iVar4 != 0x10);
      iVar10 = iVar10 + 1;
      *(int *)(&v5 + iVar2) = *(int *)(&v5 + iVar2) + 0x100;
      *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) =
           *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) + 0x4000;
    } while (iVar10 != 0x10);
    *(uint32_t *)(&v11 + iVar2) = 0;
    *(uint32_t *)(&v15 + iVar2) = 0;
    *(uint32_t *)(&v6 + iVar2) = 0;
    puVar11 = (uint32_t *)(&v54 + iVar2);
    do {
      *(int *)(&v6 + iVar2) = *(int *)(&v6 + iVar2) + 1;
      *(uint32_t *)(&v12 + iVar2) = *(uint32_t *)(&v15 + iVar2);
      *(uint32_t *)(&v7 + iVar2) = *(uint32_t *)(&v16 + iVar2);
      *(uint32_t *)(&v10 + iVar2) = 0;
      *(uint32_t *)(&v5 + iVar2) = 0;
      do {
        iVar10 = 0;
        pcVar17 = *(char **)(&v7 + iVar2);
        *(int *)(&v5 + iVar2) = *(int *)(&v5 + iVar2) + 1;
        do {
          if (*pcVar17 != '\0') {
            if (iVar10 == 0xf) {
              stub_func_0x009eddec();
            }
            if (pcVar17[1] != '\x01') {
              stub_func_0x009eddec();
            }
            if (0xf < iVar10 + 2U) {
              stub_func_0x009edde6();
            }
            if (pcVar17[2] != '\x01') {
              stub_func_0x009edde6();
            }
            if (0xf < iVar10 + 3U) {
              stub_func_0x009edde0();
            }
            if (pcVar17[3] != '\x01') {
              stub_func_0x009edde0();
            }
            if (0xf < iVar10 + 4U) {
              stub_func_0x009eddda();
            }
            if (pcVar17[4] != '\x01') {
              stub_func_0x009eddda();
            }
            if (0xf < iVar10 + 5U) {
              stub_func_0x009eddd4();
            }
            if (pcVar17[5] != '\x01') {
              stub_func_0x009eddd4();
            }
            if (0xf < iVar10 + 6U) {
              stub_func_0x009eddce();
            }
            if (pcVar17[6] != '\x01') {
              stub_func_0x009eddce();
            }
            if (0xf < iVar10 + 7U) {
              stub_func_0x009eddc8();
            }
            if (pcVar17[7] != '\x01') {
              stub_func_0x009eddc8();
            }
            if (0xf < iVar10 + 8U) {
              stub_func_0x009eddc2();
            }
            if (pcVar17[8] != '\x01') {
              stub_func_0x009eddc2();
            }
            if (0xf < iVar10 + 9U) {
              stub_func_0x009eddbc();
            }
            if (pcVar17[9] != '\x01') {
              stub_func_0x009eddbc();
            }
            if (0xf < iVar10 + 10U) {
              stub_func_0x009eddb6();
            }
            if (pcVar17[10] != '\x01') {
              stub_func_0x009eddb6();
            }
            if (0xf < iVar10 + 0xbU) {
              stub_func_0x009eddb0();
            }
            if (pcVar17[0xb] != '\x01') {
              stub_func_0x009eddb0();
            }
            if (0xf < iVar10 + 0xcU) {
              stub_func_0x009eddaa();
            }
            if (pcVar17[0xc] != '\x01') {
              stub_func_0x009eddaa();
            }
            if (0xf < iVar10 + 0xdU) {
              stub_func_0x009edda4();
            }
            if (pcVar17[0xd] != '\x01') {
              stub_func_0x009edda4();
            }
            if (0xf < iVar10 + 0xeU) {
              stub_func_0x009edd88();
            }
            if (pcVar17[0xe] != '\x01') {
              stub_func_0x009edd88();
            }
            if (iVar10 != 0) {
              stub_func_0x009edd82();
            }
            if (pcVar17[0xf] != '\x01') {
              stub_func_0x009edd82();
            }
            *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) = 800;
            if (*(int *)(&v5 + iVar2) == 0x10) {
              stub_func_0x009edd8e();
            }
            iVar14 = 0x11 - *(int *)(&v5 + iVar2);
            iVar4 = 1;
            uVar6 = *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c);
            pcVar7 = pcVar17;
            do {
              if ((((((pcVar7[0x10] == '\0') || (pcVar7[0x11] == '\0')) ||
                    ((pcVar7[0x12] == '\0' || ((pcVar7[0x13] == '\0' || (pcVar7[0x14] == '\0'))))))
                   || (pcVar7[0x15] == '\0')) ||
                  ((((pcVar7[0x16] == '\0' || (pcVar7[0x17] == '\0')) || (pcVar7[0x18] == '\0')) ||
                   ((pcVar7[0x19] == '\0' || (pcVar7[0x1a] == '\0')))))) ||
                 (((pcVar7[0x1b] == '\0' || ((pcVar7[0x1c] == '\0' || (pcVar7[0x1d] == '\0')))) ||
                  ((pcVar7[0x1e] == '\0' || (pcVar7[0x1f] == '\0')))))) {
                *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) = uVar6;
                *(int *)(&v8 + iVar2) = iVar4 * 0x32;
                goto LAB_009ed620;
              }
              iVar4 = iVar4 + 1;
              pcVar7 = pcVar7 + 0x10;
            } while (iVar4 != iVar14);
            *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) = uVar6;
            *(int *)(&v8 + iVar2) = iVar14 * 0x32;
            iVar4 = iVar14;
LAB_009ed620:
            if (*(int *)(&v6 + iVar2) == 0x10) {
              *(uint32_t *)(&v9 + iVar2) = 0x32;
              *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x220) = 1;
            }
            else {
              *(int *)(&v9 + iVar2) = 0x11 - *(int *)(&v6 + iVar2);
              *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x220) = 1;
              pcVar7 = pcVar17;
              do {
                pcVar7 = pcVar7 + 0x100;
                iVar14 = 0;
                pcVar12 = pcVar7;
                if (0 < iVar4) {
                  do {
                    if (((((*pcVar12 == '\0') || (pcVar12[1] == '\0')) || (pcVar12[2] == '\0')) ||
                        (((pcVar12[3] == '\0' || (pcVar12[4] == '\0')) ||
                         ((pcVar12[5] == '\0' || ((pcVar12[6] == '\0' || (pcVar12[7] == '\0'))))))))
                       || ((pcVar12[8] == '\0' ||
                           (((((pcVar12[9] == '\0' || (pcVar12[10] == '\0')) ||
                              (pcVar12[0xb] == '\0')) ||
                             ((pcVar12[0xc] == '\0' || (pcVar12[0xd] == '\0')))) ||
                            ((pcVar12[0xe] == '\0' || (pcVar12[0xf] == '\0'))))))))
                    goto LAB_009ed70e;
                    iVar14 = iVar14 + 1;
                    pcVar12 = pcVar12 + 0x10;
                  } while (iVar14 != iVar4);
                }
                iVar14 = *(int *)(&v9 + iVar2);
                iVar20 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) + 1;
                *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) = iVar20;
              } while (iVar20 != iVar14);
LAB_009ed70e:
              *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) =
                   *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c);
              *(int *)(&v9 + iVar2) = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) * 0x32;
            }
            uVar6 = __fb((float)(int32_t)__w32(iVar10 * 100 + *(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c)));
            *puVar11 = uVar6;
            uVar6 = __fb((float)(int32_t)__w32(*(int *)(&v9 + iVar2) + *(int *)(&v11 + iVar2)));
            *(uint32_t *)(&v55 + iVar2) = uVar6;
            uVar6 = __fb((float)(int32_t)__w32(*(int *)(&v8 + iVar2) + *(int *)(&v10 + iVar2)));
            *(uint32_t *)(&v56 + iVar2) = uVar6;
            stub_func_0x00752aac(*(uint32_t *)(&v30 + iVar2),puVar11);
            uVar6 = __fb((float)(int32_t)__w32(0x10));
            uVar6 = __fb(__asf(uVar6) * __asf(uRam009eda74));
            uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
            *puVar11 = uVar6;
            uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x220)));
            uVar6 = __fb(__asf(uVar6) * __asf(uRam009eda74));
            uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
            *(uint32_t *)(&v55 + iVar2) = uVar6;
            uVar6 = __fb((float)(int32_t)__w32(iVar4));
            uVar6 = __fb(__asf(uVar6) * __asf(uRam009eda74));
            uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
            *(uint32_t *)(&v56 + iVar2) = uVar6;
            stub_func_0x00752aac(*(uint32_t *)(&v31 + iVar2),puVar11);
            iVar15 = *(int *)(&v12 + iVar2);
            iVar20 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220);
            iVar14 = *(int *)(&v18 + iVar2);
            puVar16 = (uint8_t *)((iVar15 + iVar4) * 0x10 + iVar10 + iVar14);
            do {
              puVar8 = puVar16 + iVar4 * -0x10;
              do {
                *puVar8 = 0;
                puVar8[1] = 0;
                puVar8[2] = 0;
                puVar8[3] = 0;
                puVar8[4] = 0;
                puVar8[5] = 0;
                puVar8[6] = 0;
                puVar8[7] = 0;
                puVar8[8] = 0;
                puVar8[9] = 0;
                puVar8[10] = 0;
                puVar8[0xb] = 0;
                puVar8[0xc] = 0;
                puVar8[0xd] = 0;
                puVar8[0xe] = 0;
                puVar8[0xf] = 0;
                puVar8 = puVar8 + 0x10;
              } while (puVar16 != puVar8);
              puVar16 = puVar16 + 0x100;
            } while (puVar16 !=
                     (uint8_t *)(iVar10 + (iVar20 * 0x10 + iVar15 + iVar4) * 0x10 + iVar14));
          }
          iVar10 = iVar10 + 1;
          pcVar17 = pcVar17 + 1;
        } while (iVar10 != 0x10);
        *(int *)(&v7 + iVar2) = *(int *)(&v7 + iVar2) + 0x10;
        *(int *)(&v12 + iVar2) = *(int *)(&v12 + iVar2) + 1;
        *(int *)(&v10 + iVar2) = *(int *)(&v10 + iVar2) + 100;
      } while (*(int *)(&v5 + iVar2) != 0x10);
      *(int *)(&v16 + iVar2) = *(int *)(&v16 + iVar2) + 0x100;
      *(int *)(&v15 + iVar2) = *(int *)(&v15 + iVar2) + 0x10;
      *(int *)(&v11 + iVar2) = *(int *)(&v11 + iVar2) + 100;
      if (*(int *)(&v6 + iVar2) == 0x10) {
        if (*(int *)(&v17 + iVar2) != 0) {
          *(uint32_t *)(&v9 + iVar2) = 0;
          *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x220) = 0;
          puVar11 = (uint32_t *)(&v54 + iVar2);
          do {
            iVar10 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220);
            *(int *)(&v20 + iVar2) = *(int *)(&v14 + iVar2) + iVar10;
            *(int *)(&v22 + iVar2) = 0x10 - *(int *)(&v9 + iVar2);
            *(int *)(&v15 + iVar2) = iVar10 << 0xc;
            *(int *)(&v35 + iVar2) = iVar10 * 0x19;
            *(uint32_t *)(&v7 + iVar2) = 0;
            *(int *)(&v44 + iVar2) = 0x40 - iVar10;
            do {
              *(int *)(&v34 + iVar2) = *(int *)(&v7 + iVar2) * 0x19;
              *(uint32_t *)(&v16 + iVar2) = *(uint32_t *)(&v20 + iVar2);
              *(uint32_t *)(&v6 + iVar2) = 0;
              *(int *)(&v43 + iVar2) = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) + 1;
              do {
                if (**(char **)(&v16 + iVar2) == '\0') {
                  *(int *)(&v29 + iVar2) = *(int *)(&v6 + iVar2) + 0x10;
                }
                else {
                  iVar10 = *(int *)(&v6 + iVar2);
                  *(uint32_t *)(&v27 + iVar2) = *(uint32_t *)(&v43 + iVar2);
                  *(uint32_t *)(&v25 + iVar2) = *(uint32_t *)(&v44 + iVar2);
                  *(int *)(&v23 + iVar2) = *(int *)(&v15 + iVar2) + 0x1000 + iVar10;
                  *(int *)(&v33 + iVar2) = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) + 0x11;
                  *(int *)(&v36 + iVar2) = iVar10 * 0x19;
                  *(uint32_t *)(&v26 + iVar2) = *(uint32_t *)(&v9 + iVar2);
                  *(int *)(&v29 + iVar2) = iVar10 + 0x10;
                  *(uint32_t *)(&v28 + iVar2) = *(uint32_t *)(&v35 + iVar2);
                  *(uint32_t *)(&v8 + iVar2) = *(uint32_t *)(&v22 + iVar2);
                  *(int *)(&v42 + iVar2) = 0x40 - *(int *)(&v7 + iVar2);
                  do {
                    *(int *)(&v10 + iVar2) = *(int *)(&v8 + iVar2) + -0x10;
                    *(uint32_t *)(&v19 + iVar2) = *(uint32_t *)(&v42 + iVar2);
                    *(uint32_t *)(&v21 + iVar2) = *(uint32_t *)(&v34 + iVar2);
                    *(uint32_t *)(&v17 + iVar2) = *(uint32_t *)(&v23 + iVar2);
                    *(int *)(&v41 + iVar2) = 0x40 - *(int *)(&v6 + iVar2);
                    do {
                      iVar10 = *(int *)(&v17 + iVar2);
                      *(uint8_t **)((intptr_t)aiStack_224 + iVar2 + 0x21c) =
                           puVar9 + iVar10 + iRam009ee1f8;
                      *(int *)(&v11 + iVar2) = iVar10;
                      *(uint32_t *)(&v5 + iVar2) = *(uint32_t *)(&v41 + iVar2);
                      *(uint32_t *)(&v24 + iVar2) = *(uint32_t *)(&v36 + iVar2);
                      *(uint32_t *)(&v12 + iVar2) = *(uint32_t *)(&v6 + iVar2);
                      *(int *)(&v40 + iVar2) = *(int *)(&v26 + iVar2) + 1;
                      do {
                        if (**(char **)((intptr_t)aiStack_224 + iVar2 + 0x21c) == '\0') {
                          *(int *)(&v32 + iVar2) = *(int *)(&v12 + iVar2) + 1;
                        }
                        else {
                          *(int *)(&v32 + iVar2) = *(int *)(&v12 + iVar2) + 1;
                          if ((*(int *)(&v12 + iVar2) + 1 < 0x40) &&
                             (*(char *)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + 1) != '\0')) {
                            iVar10 = 1;
                            do {
                              iVar10 = iVar10 + 1;
                              if (iVar10 == *(int *)(&v5 + iVar2)) {
                                iVar4 = *(int *)(&v5 + iVar2) * 0x19 >> 1;
                                iVar10 = *(int *)(&v5 + iVar2);
                                goto LAB_009edff6;
                              }
                            } while (*(char *)(*(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) + iVar10)
                                     != '\0');
                            iVar4 = iVar10 * 0x19 >> 1;
                            if (*(int *)(&v40 + iVar2) + *(int *)(&v10 + iVar2) < 0x40)
                            goto LAB_009ee004;
LAB_009ee184:
                            *(uint32_t *)(&v18 + iVar2) = 0xc;
                            iVar14 = 1;
                            if (*(int *)(&v27 + iVar2) < 0x40) goto LAB_009ee03e;
LAB_009ee194:
                            iVar15 = 0xc;
                            iVar20 = 1;
                          }
                          else {
                            iVar4 = 0xc;
                            iVar10 = 1;
LAB_009edff6:
                            if (0x3f < *(int *)(&v40 + iVar2) + *(int *)(&v10 + iVar2))
                            goto LAB_009ee184;
LAB_009ee004:
                            iVar14 = 1;
                            pcVar17 =(char *)(puVar9 + *(int *)(&v11 + iVar2) + iRam009ee1fc + iVar10);
                            do {
                              pcVar7 = pcVar17 + -iVar10;
                              do {
                                if (*pcVar7 == '\0') goto LAB_009ee028;
                                pcVar7 = pcVar7 + 1;
                              } while (pcVar17 != pcVar7);
                              iVar14 = iVar14 + 1;
                              pcVar17 = pcVar17 + 0x40;
                            } while (iVar14 != *(int *)(&v19 + iVar2));
LAB_009ee028:
                            *(int *)(&v18 + iVar2) = iVar14 * 0x19 >> 1;
                            if (0x3f < *(int *)(&v27 + iVar2)) goto LAB_009ee194;
LAB_009ee03e:
                            iVar20 = 1;
                            pcVar17 =(char *)(puVar9 + iVar10 + *(int *)(&v11 + iVar2));
                            do {
                              iVar15 = 0;
                              pcVar7 = pcVar17;
                              if (0 < iVar14) {
                                do {
                                  pcVar12 = pcVar7 + -iVar10;
                                  do {
                                    if (*pcVar12 == '\0') goto LAB_009ee084;
                                    pcVar12 = pcVar12 + 1;
                                  } while (pcVar12 != pcVar7);
                                  iVar15 = iVar15 + 1;
                                  pcVar7 = pcVar7 + 0x40;
                                } while (iVar15 != iVar14);
                              }
                              iVar20 = iVar20 + 1;
                              pcVar17 = pcVar17 + 0x1000;
                            } while (iVar20 != *(int *)(&v25 + iVar2));
LAB_009ee084:
                            iVar15 = iVar20 * 0x19 >> 1;
                          }
                          uVar6 = __fb((float)(int32_t)__w32(iVar4 + *(int *)(&v24 + iVar2)));
                          *puVar11 = uVar6;
                          uVar6 = __fb((float)(int32_t)__w32(iVar15 + *(int *)(&v28 + iVar2)));
                          *(uint32_t *)(&v55 + iVar2) = uVar6;
                          uVar6 = __fb((float)(int32_t)__w32(*(int *)(&v18 + iVar2) +
                                              *(int *)(&v21 + iVar2)));
                          *(uint32_t *)(&v56 + iVar2) = uVar6;
                          stub_func_0x00752aac(*(uint32_t *)(&v30 + iVar2),puVar11);
                          uVar6 = __fb((float)(int32_t)__w32(iVar10));
                          uVar6 = __fb(__asf(uVar6) * __asf(uRam009ee200));
                          uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
                          *puVar11 = uVar6;
                          uVar6 = __fb((float)(int32_t)__w32(iVar20));
                          uVar6 = __fb(__asf(uVar6) * __asf(uRam009ee200));
                          uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
                          *(uint32_t *)(&v55 + iVar2) = uVar6;
                          uVar6 = __fb((float)(int32_t)__w32(iVar14));
                          uVar6 = __fb(__asf(uVar6) * __asf(uRam009ee200));
                          uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
                          *(uint32_t *)(&v56 + iVar2) = uVar6;
                          stub_func_0x00752aac(*(uint32_t *)(&v31 + iVar2),puVar11);
                          iVar15 = *(int *)(&v10 + iVar2);
                          iVar4 = *(int *)(&v12 + iVar2);
                          puVar16 = puVar9 + (iVar15 + iVar14) * 0x40 + iVar4;
                          do {
                            puVar8 = puVar16 + iVar14 * -0x40;
                            do {
                              puVar13 = puVar8;
                              do {
                                *puVar13 = 0;
                                puVar13 = puVar13 + 1;
                              } while (puVar8 + (uintptr_t)(iVar10) != puVar13);
                              puVar8 = puVar8 + 0x40;
                            } while (puVar8 != puVar16);
                            puVar16 = puVar16 + 0x1000;
                          } while (puVar16 !=
                                   puVar9 + (iVar15 + iVar14 + iVar20 * 0x40) * 0x40 + iVar4);
                        }
                        iVar4 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c);
                        *(int *)(&v24 + iVar2) = *(int *)(&v24 + iVar2) + 0x19;
                        iVar10 = *(int *)(&v5 + iVar2);
                        *(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c) = iVar4 + 1;
                        *(int *)(&v5 + iVar2) = iVar10 + -1;
                        *(int *)(&v11 + iVar2) = *(int *)(&v11 + iVar2) + 1;
                        *(int *)(&v12 + iVar2) = *(int *)(&v32 + iVar2);
                      } while (*(int *)(&v32 + iVar2) != *(int *)(&v29 + iVar2));
                      *(int *)(&v21 + iVar2) = *(int *)(&v21 + iVar2) + 0x19;
                      *(int *)(&v17 + iVar2) = *(int *)(&v17 + iVar2) + 0x40;
                      iVar10 = *(int *)(&v10 + iVar2);
                      *(int *)(&v19 + iVar2) = *(int *)(&v19 + iVar2) + -1;
                      *(int *)(&v10 + iVar2) = iVar10 + 1;
                    } while (*(int *)(&v8 + iVar2) != iVar10 + 1);
                    *(int *)(&v26 + iVar2) = *(int *)(&v26 + iVar2) + -0x40;
                    *(int *)(&v8 + iVar2) = *(int *)(&v8 + iVar2) + 0x40;
                    *(int *)(&v25 + iVar2) = *(int *)(&v25 + iVar2) + -1;
                    *(int *)(&v28 + iVar2) = *(int *)(&v28 + iVar2) + 0x19;
                    iVar10 = *(int *)(&v27 + iVar2);
                    *(int *)(&v23 + iVar2) = *(int *)(&v23 + iVar2) + 0x1000;
                    *(int *)(&v27 + iVar2) = iVar10 + 1;
                  } while (iVar10 + 1 != *(int *)(&v33 + iVar2));
                }
                *(int *)(&v16 + iVar2) = *(int *)(&v16 + iVar2) + 1;
                *(int *)(&v6 + iVar2) = *(int *)(&v29 + iVar2);
              } while (*(int *)(&v29 + iVar2) != 0x40);
              *(int *)(&v20 + iVar2) = *(int *)(&v20 + iVar2) + 4;
              *(int *)(&v15 + iVar2) = *(int *)(&v15 + iVar2) + 0x400;
              *(int *)(&v22 + iVar2) = *(int *)(&v22 + iVar2) + 0x10;
              iVar10 = *(int *)(&v7 + iVar2);
              *(int *)(&v7 + iVar2) = iVar10 + 0x10;
            } while (iVar10 + 0x10 != 0x40);
            iVar10 = *(int *)(&v9 + iVar2);
            iVar4 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) + 0x10;
            *(int *)((intptr_t)aiStack_224 + iVar2 + 0x220) = iVar4;
            *(int *)(&v9 + iVar2) = iVar10 + iRam009eda78;
          } while (iVar4 != 0x40);
        }
        iVar4 = *(int *)(&v48 + iVar2);
        iVar10 = (*(int *)(&v49 + iVar2) - iVar4 >> 2) * -0x55555555;
        if (iVar10 != 0) {
          uVar19 = fld_0x5c_u32();
          uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(&v37 + iVar2)));
          *(uint32_t *)(&v54 + iVar2) = uVar6;
          uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(&v38 + iVar2)));
          *(uint32_t *)(&v55 + iVar2) = uVar6;
          uVar6 = __fb((float)(int32_t)__w32(*(uint32_t *)(&v39 + iVar2)));
          *(uint32_t *)(&v56 + iVar2) = uVar6;
          iVar14 = **(int **)(*(int *)(&v13 + iVar2) + iRam009edefc);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) =
               *(uint32_t *)(*(int *)(&v13 + iVar2) + iRam009edf00);
          uVar6 = *(uint32_t *)(&v51 + iVar2);
          iVar14 = *(int *)(iVar14 + 0x48);
          *(int *)((intptr_t)aiStack_224 + iVar2 + 0x204) = iVar10;
          *(uint32_t *)((intptr_t)aiStack_224 + iVar18) = uVar6;
          *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x208) = *(uint32_t *)(iVar14 + 0x19c);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x20c) = *(uint32_t *)(iVar14 + 0x1a0);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x210) = *(uint32_t *)(iVar14 + 0x1a4);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x214) = 0;
          uVar6 = stub_PhysXScene_AddRigidStaticActor_2(uVar19, &v54 + iVar2, *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c), iVar4);
          *(uint32_t *)(*(int *)(&v4 + iVar2) + 0xa0) = uVar6;
        }
        if (*(int *)(&v51 + iVar2) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(&v48 + iVar2) != 0) {
          ::operator delete((void *)0);
        }
        *(uint8_t *)(*(int *)(&v4 + iVar2) + 0x32) = 0;
        return 0;
      }
    } while( true );
  }
  *(uint8_t **)(&v14 + iVar2) = (uint8_t *)(&v57 + iVar2);
  *(int *)(&v57 + iVar2) = n1;
  *(int *)(&v58 + iVar2) = n3;
  iVar14 = stub_func_0x009ec9f4(((uintptr_t)this + ((200) * 4)),&v57 + iVar2);
  iVar18 = ((uintptr_t)this + ((0xcc) * 4));
  if (iVar18 != iVar14) {
    return 0;
  }
  iVar14 = fld_0x5c_i32();
  if (iVar14 == 0) {
    stub_func_0x009ed1f0();
  }
  uVar6 = __fb((float)(int32_t)__w32(n1 * 0x640 + 800));
  *(uint32_t *)(&uStack00000114 + iVar2) = uVar6;
  *(uint32_t *)(&uStack00000118 + iVar2) = uRam009eda7c;
  uVar6 = __fb((float)(int32_t)__w32(n3 * 0x640 + 800));
  *(uint32_t *)(&uStack0000011c + iVar2) = uVar6;
  puVar11 = (uint32_t *)(((uintptr_t)&v39 + (uintptr_t)iRam009eda80) + iVar2);
  *puVar11 = uRam009eda84;
  puVar11[2] = uRam009eda84;
  puVar11[1] = uRam009eda88;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c) =
       *(uint32_t *)(*(int *)(&v13 + iVar2) + iRam009eda8c);
  uVar6 = *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x21c);
  *(uint32_t *)((intptr_t)aiStack_224 + iVar10) = uRam009eda90;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x204) = uRam009eda90;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x208) = uRam009eda90;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x20c) = 0;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar2 + 0x210) = 0;
  uVar6 = stub_PhysXScene_AddRigidStaticActor(iVar14, &uStack00000114 + iVar2, uVar6, puVar11);
  if (fld_0xd0_i32() != 0) {
    iVar20 = *(int *)(&v57 + iVar2);
    iVar10 = fld_0xd0_i32();
    iVar14 = iVar18;
    do {
      if ((*(int *)(iVar10 + 0x10) < iVar20) ||
         ((*(int *)(iVar10 + 0x10) <= iVar20 &&
          (*(int *)(iVar10 + 0x14) < *(int *)(&v58 + iVar2))))) {
        iVar15 = *(int *)(iVar10 + 0xc);
      }
      else {
        iVar15 = *(int *)(iVar10 + 8);
        iVar14 = iVar10;
      }
      iVar10 = iVar15;
    } while (iVar15 != 0);
    bVar21 = iVar18 != iVar14;
    iVar18 = iVar14;
    if (bVar21) {
      if ((*(int *)(iVar14 + 0x10) <= iVar20) &&
         ((*(int *)(iVar14 + 0x10) < iVar20 ||
          (*(int *)(iVar14 + 0x14) <= *(int *)(&v58 + iVar2))))) goto LAB_009eda66;
    }
  }
  *(uint32_t *)(((uintptr_t)&v39 + (uintptr_t)iRam009eda80) + iVar2) = *(uint32_t *)(&v14 + iVar2);
  *(uint8_t **)((intptr_t)aiStack_224 + iVar4) = (uint8_t *)(&uStack00000114 + iVar2);
  iVar14 = stub_func_0x009ed03c(((uintptr_t)this + ((200) * 4)),iVar18,iRam009eda94 + 0x9eda62,puVar11);
LAB_009eda66:
  *(uint32_t *)(iVar14 + 0x18) = uVar6;
  return 0;
}

// ---- tryLoadChunk @ 009ee444  (_ZN5World12tryLoadChunkE10ChunkIndexP11ChunkViewer)
uint32_t World::tryLoadChunk(uintptr_t v1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  uint uVar6;
  uint32_t *puVar7;
  uint uVar8;
  int iStack_178;
  int iStack_174;
  int *piStack_16c;
  int *piStack_168;
  int *piStack_164;
  uint32_t auStack_160 [2];
  uint uStack_158;
  int iStack_154;
  int iStack_150;
  uint8_t auStack_140 [128];
  uint8_t uStack_c0;
  uint8_t auStack_bf [131];
  int iStack_3c;
  uint uStack_38;

  iStack_178 = __b_v1;
  iStack_174 = __b_p2;
  __uidivmod(__b_p2 + iRam009ee6ec + __b_v1 * 0x1f, fld_0xa8_u32());
  piVar5 = *(int **)(extraout_r1 * 4 + fld_0xa4_i32());
  while( true ) {
    if (piVar5 == (int *)0x0) {
      uVar3 = (uintptr_t)::operator new(0x98);
      stub_ChunkViewerList_ChunkViewerList();
      iVar4 = stub_func_0x009eccec(((uintptr_t)this + ((0xa0) * 4)),&iStack_178);
      *(uint32_t *)(iVar4 + 0xc) = uVar3;
      if (v3 == 0) {
        puVar7 = (uint32_t *)stub_func_0x009ee3d8(((uintptr_t)this + ((0xb0) * 4)),&iStack_178);
        *puVar7 = fld_0x4_u32();
      }
      else {
        stub_ChunkViewerList_addViewer(uVar3, v3);
      }
      stub_func_0x0064240c(auStack_160,0,0x140);
      if (fld_0x9c_i32() == 1) {
        auStack_160[0] = 10;
        uStack_158 = (uint)fld_0x94_u32();
        puVar7 = *(uint32_t **)(iRam009ee6f4 + 0x9ee5a8);
        iStack_154 = iStack_178;
        iStack_150 = iStack_174;
        piStack_16c = (int *)stub_HomeLandMgr_IsInChunkOfType(*puVar7, 1, iStack_178);
        if (piStack_16c == (int *)0x0) {
          piStack_168 = piStack_16c;
          piStack_164 = piStack_16c;
          stub_HomeLandMgr_getHomeRegionConfig(*puVar7, iStack_154, iStack_150);
          stub_func_0x0064240c(auStack_140,0,0x80);
          if ((intptr_t)piStack_168 - (intptr_t)piStack_16c >> 2 == 0) {
            uStack_c0 = 1;
          }
          else {
            uVar8 = 0;
            iVar4 = iRam009ee6fc + 0x9ee674;
            do {
              stub_func_0x00642448(auStack_140,iVar4,auStack_140,piStack_16c[uVar8]);
              stub_func_0x00642448(auStack_bf,iVar4,auStack_bf,1);
              uVar8 = uVar8 + 1;
              uVar6 = (intptr_t)piStack_168 - (intptr_t)piStack_16c >> 2;
            } while (uVar8 < uVar6);
            uStack_c0 = 1;
            if (1 < uVar6) {
              iStack_3c = piStack_16c[1];
              uStack_38 = *piStack_16c << 8;
              if (uVar6 == 3) {
                uStack_38 = uStack_38 | piStack_16c[2];
              }
            }
          }
        }
        else {
          uStack_c0 = 0;
          piStack_16c = (int *)0x0;
          piStack_168 = (int *)0x0;
          piStack_164 = (int *)0x0;
          stub_HomeLandMgr_getHomeRegionConfig(*puVar7, iStack_154, iStack_150);
          stub_func_0x0064240c(auStack_140,0,0x80);
          if ((intptr_t)piStack_168 - (intptr_t)piStack_16c >> 2 != 0) {
            iVar4 = iRam009ee6f8 + 0x9ee5f2;
            uVar8 = 0;
            do {
              stub_func_0x00642448(auStack_140,iVar4,auStack_140,piStack_16c[uVar8]);
              stub_func_0x00642448(auStack_bf,iVar4,auStack_bf,1);
              uVar8 = uVar8 + 1;
              uVar6 = (intptr_t)piStack_168 - (intptr_t)piStack_16c >> 2;
            } while (uVar8 < uVar6);
            if (1 < uVar6) {
              iStack_3c = piStack_16c[1];
              uStack_38 = *piStack_16c << 8;
            }
          }
        }
        if (piStack_16c != (int *)0x0) {
          ::operator delete((void *)0);
        }
      }
      else {
        uStack_158 = (uint)fld_0x94_u32();
        iStack_154 = iStack_178;
        iStack_150 = iStack_174;
      }
      if ((**(int **)(iRam009ee6f0 + 0x9ee568) == 0) ||
         (iVar4 = *(int *)(**(int **)(iRam009ee6f0 + 0x9ee568) + 4), iVar4 == 0)) {
        return (uint8_t)(0);
      }
      stub_ChunkIOMgr_pushCmd_2(iVar4, auStack_160);
      return (uint8_t)(0);
    }
    if (__b_p2 == piVar5[1] && __b_v1 == *piVar5) break;
    piVar5 = (int *)piVar5[4];
  }
  if (v3 != 0) {
    stub_ChunkViewerList_addViewer(piVar5[3], v3);
  }
  if (fld_0xb8_i32() == 0) {
    return (uint8_t)(1);
  }
  iVar4 = ((uintptr_t)this + ((0xb4) * 4));
  iVar1 = fld_0xb8_i32();
  do {
    while( true ) {
      iVar2 = iVar1;
      if ((*(int *)(iVar2 + 0x10) < iStack_178) ||
         ((*(int *)(iVar2 + 0x10) <= iStack_178 && (*(int *)(iVar2 + 0x14) < iStack_174)))) break;
      iVar4 = iVar2;
      iVar1 = *(int *)(iVar2 + 8);
      if (*(int *)(iVar2 + 8) == 0) goto LAB_009ee4e0;
    }
    piVar5 = (int *)(iVar2 + 0xc);
    iVar2 = iVar4;
    iVar1 = *piVar5;
  } while (*piVar5 != 0);
LAB_009ee4e0:
  if (((uintptr_t)this + ((0xb4) * 4)) != iVar2) {
    if ((*(int *)(iVar2 + 0x10) <= iStack_178) &&
       ((*(int *)(iVar2 + 0x10) < iStack_178 || (*(int *)(iVar2 + 0x14) <= iStack_174)))) {
      stub_func_0x0185eda4();
      ::operator delete((void *)0);
      fld_0xc4_i32() = fld_0xc4_i32() + -1;
    }
  }
  return (uint8_t)(1);
}

// ---- syncLoadChunk @ 009ee700  (_ZN5World13syncLoadChunkEii)
uint32_t World::syncLoadChunk(int n1, int n2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;

  iVar3 = fld_0x598_i32();
  uVar5 = 0;
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x1c) <= n1)) && (n1 <= *(int *)(iVar3 + 0x24)))
     && ((*(int *)(iVar3 + 0x20) <= n2 && (n2 <= *(int *)(iVar3 + 0x28))))) {
    tryLoadChunk(0, 0, 0);
    iVar1 = iRam009ee7d8;
    iVar3 = iRam009ee7d4;
    while( true ) {
      iVar4 = *(int *)(((uintptr_t)this) + iVar3);
      if (((n1 < iVar4) || (fld_0x568_i32() < n1)) ||
         ((n2 < *(int *)(((uintptr_t)this) + iVar1) || (fld_0x570_i32() < n2)))) {
        piVar2 = (int *)getWatchers(n1, n2);
      }
      else {
        piVar2 = *(int **)(((n2 - *(int *)(((uintptr_t)this) + iVar1)) * 0x11 + (n1 - iVar4) + 0x38)
                           * 4 + ((uintptr_t)this));
      }
      if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) break;
      if ((**(int **)(iRam009ee7dc + 0x9ee758) != 0) &&
         (*(int *)(**(int **)(iRam009ee7dc + 0x9ee758) + 4) != 0)) {
        stub_ChunkIOMgr_tick();
      }
      stub_ChunkGenerator_check(fld_0x598_u32());
      stub_Ogre_ThreadSleep(1);
    }
    uVar5 = 1;
  }
  return uVar5;
}

// ---- syncLoadChunk @ 009ee7e0  (_ZN5World13syncLoadChunkERK6WCoordi)
void World::syncLoadChunk(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __fldd((uintptr_t)__b_p1, 0) - n2;
  iVar5 = (int)(((uint)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
  iVar3 = __fldd((uintptr_t)__b_p1, 0) + n2;
  iVar7 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar2 = __fldd((uintptr_t)__b_p1, (2) * 4) - n2;
  n2 = n2 + __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar6 = (int)(((uint)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  iVar4 = (int)(((uint)(n2 >> 0x1f) >> 0x1c) + n2) >> 4;
  for (iVar6 = iVar6 + (iVar2 + iVar6 * -0x10 >> 0x1f);
      iVar2 = iVar5 + (iVar1 + iVar5 * -0x10 >> 0x1f),
      iVar6 <= iVar4 + (n2 + iVar4 * -0x10 >> 0x1f); iVar6 = iVar6 + 1) {
    for (; iVar2 <= iVar7 + (iVar3 + iVar7 * -0x10 >> 0x1f); iVar2 = iVar2 + 1) {
      syncLoadChunk_2(this,iVar2,iVar6);
    }
  }
  return;
}

// ---- createPortal @ 009ee868  (_ZN5World12createPortalERK6WCoord)
void World::createPortal(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int64_t lVar14;
  int64_t lVar15;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint8_t auStack_44 [8];
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_50 = __fldd((uintptr_t)__b_p1, 0);
  iStack_58 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iStack_54 = __fldd((uintptr_t)__b_p1, (1) * 4);
  iVar1 = GenRandomInt(4);
  iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x598_u32() + 0x18)))();
  iVar3 = ((FnPtr_t)(*(void **)(*(int *)fld_0x598_u32() + 0x28)))();
  iVar3 = iVar3 / 2;
  iVar6 = __fldd((uintptr_t)__b_p1, 0);
  iStack_70 = iVar6 + -0x10;
  if (iStack_70 <= iVar6 + 0x10) {
    iStack_64 = -1;
    iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4);
    do {
      iStack_74 = iVar7 + -0x10;
      if (iStack_74 <= iVar7 + 0x10) {
        do {
          iStack_78 = iVar3;
          if (iVar2 <= iVar3) {
            do {
              while (iVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iStack_70,iStack_78,iStack_74),
                    iVar6 == 0) {
                if (iVar2 < iStack_78) {
                  while( true ) {
                    iVar7 = iStack_78 + -1;
                    iVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iStack_70,iVar7,iStack_74);
                    if (iVar6 != 0) break;
                    if (iVar7 == iVar2) {
                      iVar7 = iVar2 + -1;
                      iVar6 = iVar2;
                      iStack_78 = iStack_78 + -2;
                      goto LAB_009ee93a;
                    }
                    iStack_78 = iVar7;
                  }
                  iVar6 = iStack_78;
                  iStack_78 = iVar7;
                }
                else {
                  iVar7 = iStack_78 + -1;
                  iVar6 = iStack_78;
                  iStack_78 = iVar7;
                }
LAB_009ee93a:
                iStack_90 = iVar1;
                do {
                  iStack_94 = iStack_90 % 2;
                  iVar10 = 1 - iStack_94;
                  if (1 < iStack_90 % 4) {
                    iStack_94 = -iStack_94;
                    iVar10 = -iVar10;
                  }
                  iStack_7c = iStack_70 - iStack_94;
                  iStack_88 = iStack_74 - iVar10;
                  iStack_6c = 3;
                  do {
                    iVar12 = 4;
                    iVar8 = iStack_7c;
                    iVar9 = iStack_88;
                    do {
                      iVar13 = 0;
                      while( true ) {
                        while( true ) {
                          iStack_30 = iVar7 + iVar13;
                          iStack_34 = iVar8;
                          iStack_2c = iVar9;
                          if (iVar13 != 0) break;
                          piVar4 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))(this,&iStack_34);
                          iVar13 = ((FnPtr_t)(*(void **)(*piVar4 + 0x44)))();
                          if (iVar13 == 0) goto LAB_009ee9b0;
                          iVar13 = 1;
                        }
                        iVar11 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
                        if (iVar11 != 0) goto LAB_009ee9b0;
                        if (iVar13 == 4) break;
                        iVar13 = iVar13 + 1;
                      }
                      iVar12 = iVar12 + -1;
                      iVar8 = iVar8 + iStack_94;
                      iVar9 = iVar9 + iVar10;
                    } while (iVar12 != 0);
                    iStack_7c = iStack_7c + iVar10;
                    iStack_6c = iStack_6c + -1;
                    iStack_88 = iStack_88 - iStack_94;
                  } while (iStack_6c != 0);
                  iVar8 = iVar6 - __fldd((uintptr_t)__b_p1, (1) * 4);
                  iVar10 = iStack_74 - __fldd((uintptr_t)__b_p1, (2) * 4);
                  lVar14 = __lmul(iStack_70 - __fldd((uintptr_t)__b_p1, 0), iStack_70 - __fldd((uintptr_t)__b_p1, 0) >> 0x1f);
                  lVar15 = __lmul(iVar8, iVar8 >> 0x1f);
                  iVar8 = (int)(lVar14 + lVar15);
                  iVar10 = __lmul(iVar10, iVar10 >> 0x1f)
                  ;
                  if ((iStack_64 < 0) || (iVar10 + iVar8 < iStack_64)) {
                    iStack_58 = iStack_74;
                    iStack_50 = iStack_70;
                    iStack_64 = iVar10 + iVar8;
                    iStack_54 = iVar6;
                  }
                  iStack_90 = iStack_90 + 1;
                } while (iStack_90 <= iVar1 + 3);
LAB_009ee9b0:
                if (iStack_78 < iVar2) goto LAB_009ee9ba;
              }
              iStack_78 = iStack_78 + -1;
            } while (iVar2 <= iStack_78);
LAB_009ee9ba:
            iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4);
          }
          iStack_74 = iStack_74 + 1;
        } while (iStack_74 <= iVar7 + 0x10);
        iVar6 = __fldd((uintptr_t)__b_p1, 0);
      }
      iStack_70 = iStack_70 + 1;
    } while (iStack_70 <= iVar6 + 0x10);
    if ((iStack_64 < 0) && (iStack_8c = iVar6 + -0x10, iStack_8c <= iVar6 + 0x10)) {
      do {
        iStack_90 = iVar7 + -0x10;
        if (iStack_90 <= iVar7 + 0x10) {
          do {
            iStack_78 = iVar3;
            if (iVar2 <= iVar3) {
              do {
                while (iVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iStack_8c,iStack_78,iStack_90)
                      , iVar6 == 0) {
                  if (iVar2 < iStack_78) {
                    while( true ) {
                      iVar7 = iStack_78 + -1;
                      iVar6 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xb4)))(this,iStack_8c,iVar7,iStack_90);
                      if (iVar6 != 0) break;
                      if (iVar7 == iVar2) {
                        iStack_78 = iStack_78 + -2;
                        iVar7 = iVar2 + -1;
                        iVar6 = iVar2;
                        goto LAB_009eebfc;
                      }
                      iStack_78 = iVar7;
                    }
                    iVar6 = iStack_78;
                    iStack_78 = iVar7;
                  }
                  else {
                    iVar7 = iStack_78 + -1;
                    iVar6 = iStack_78;
                    iStack_78 = iVar7;
                  }
LAB_009eebfc:
                  iVar10 = iVar1;
                  do {
                    iVar8 = iVar10 % 2;
                    iVar9 = iStack_8c - iVar8;
                    iVar12 = iStack_90 - (1 - iVar8);
                    iVar13 = 4;
                    do {
                      iVar11 = 0;
                      while( true ) {
                        while( true ) {
                          iStack_30 = iVar7 + iVar11;
                          iStack_34 = iVar9;
                          iStack_2c = iVar12;
                          if (iVar11 != 0) break;
                          piVar4 = (int *)((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x30)))(this,&iStack_34);
                          iVar11 = ((FnPtr_t)(*(void **)(*piVar4 + 0x44)))();
                          if (iVar11 == 0) goto LAB_009eec4a;
                          iVar11 = 1;
                        }
                        iVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
                        if (iVar5 != 0) goto LAB_009eec4a;
                        if (iVar11 == 4) break;
                        iVar11 = iVar11 + 1;
                      }
                      iVar13 = iVar13 + -1;
                      iVar9 = iVar9 + iVar8;
                      iVar12 = iVar12 + (1 - iVar8);
                    } while (iVar13 != 0);
                    iVar9 = iVar6 - __fldd((uintptr_t)__b_p1, (1) * 4);
                    iVar12 = iStack_90 - __fldd((uintptr_t)__b_p1, (2) * 4);
                    iVar8 = __lmul(iStack_8c - __fldd((uintptr_t)__b_p1, 0), iStack_8c - __fldd((uintptr_t)__b_p1, 0) >> 0x1f);
                    iVar9 = __lmul(iVar9, iVar9 >> 0x1f);
                    iVar12 = __lmul(iVar12, iVar12 >> 0x1f);
                    iVar12 = iVar12 + iVar8 + iVar9;
                    if ((iStack_64 < 0) || (iVar12 < iStack_64)) {
                      iStack_58 = iStack_90;
                      iStack_50 = iStack_8c;
                      iStack_64 = iVar12;
                      iStack_54 = iVar6;
                    }
                    iVar10 = iVar10 + 1;
                  } while (iVar10 <= iVar1 + 1);
LAB_009eec4a:
                  if (iStack_78 < iVar2) goto LAB_009eec54;
                }
                iStack_78 = iStack_78 + -1;
              } while (iVar2 <= iStack_78);
LAB_009eec54:
              iVar7 = __fldd((uintptr_t)__b_p1, (2) * 4);
            }
            iStack_90 = iStack_90 + 1;
          } while (iStack_90 <= iVar7 + 0x10);
          iVar6 = __fldd((uintptr_t)__b_p1, 0);
        }
        iStack_8c = iStack_8c + 1;
      } while (iStack_8c <= iVar6 + 0x10);
    }
  }
  iStack_34 = iStack_50;
  iStack_30 = iStack_54;
  iStack_2c = iStack_58;
  syncLoadChunk((int)((intptr_t)(&iStack_34)), (int)(5));
  stub_ChunkRandGen_ChunkRandGen_2(auStack_44);
  iStack_3c = *(int *)(iRam009eed58 + 0x9eea1c) + 8;
  piStack_38 =(int *)(this);
  piVar4 = (int *)stub_ChunkGenerator_getModelGen(fld_0x598_u32(), iRam009eed5c + 0x9eea20);
  ((FnPtr_t)(*(void **)(*piVar4 + 8)))(piVar4,&iStack_3c,auStack_44,&iStack_34);
  saveChunkRange((uintptr_t)(&iStack_34), 5);
  *(int *)((int)((uintptr_t)this) + iRam009eed60) = iStack_34;
  fld_0x590_u32() = iStack_30 + 1;
  *(int *)((int)((uintptr_t)this) + iRam009eed64) = iStack_2c;
  return;
}

// ---- unloadChunk @ 009eed90  (_ZN5World11unloadChunkE10ChunkIndexP11ChunkViewer)
void World::unloadChunk(uintptr_t v1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t *puVar1;
  int extraout_r1;
  int *piVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;

  iStack_28 = __b_v1;
  iStack_24 = __b_p2;
  __uidivmod(__b_p2 + iRam009eee08 + __b_v1 * 0x1f, fld_0xa8_u32());
  piVar2 = *(int **)(extraout_r1 * 4 + fld_0xa4_i32());
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if ((__b_v1 == *piVar2) && (__b_p2 == piVar2[1])) break;
    piVar2 = (int *)piVar2[4];
  }
  iVar3 = piVar2[3];
  stub_ChunkViewerList_removeViewer(iVar3, v3);
  if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
    puVar1 = (uint32_t *)stub_func_0x009ee3d8(((uintptr_t)this + ((0xb0) * 4)),&iStack_28);
    *puVar1 = fld_0x4_u32();
    return;
  }
  return;
}

// ---- intersect @ 00a39538  (_ZN5World9intersectERKN4Ogre7Vector3ES3_fP15IntersectResult11PICK_METHOD)
uint32_t World::intersect(uintptr_t p1, uintptr_t p2, float f3, uintptr_t p4, uintptr_t v5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_v5 = (uintptr_t)v5;
  uintptr_t __v_f3 = __fb(f3);
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint32_t uVar12;
  uint32_t *puVar13;
  uint32_t uVar14;
  uint32_t uVar15;
  uint32_t uVar16;
  int iStack_74;
  int iStack_5c;
  int iStack_58;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar14 = __fldd((uintptr_t)__b_p1, 0);
  uVar16 = __fldd((uintptr_t)__b_p1, (1) * 4);
  uVar15 = __fldd((uintptr_t)__b_p1, (2) * 4);
  uStack_40 = __fb(__asf(uVar14) * __asf(uRam00a39858));
  uStack_3c = __fb(__asf(uVar16) * __asf(uRam00a39858));
  uStack_38 = __fb(__asf(uVar15) * __asf(uRam00a39858));
  stub_func_0x0064267c(uVar14);
  iVar1 = ((int32_t)__asf(0));
  stub_func_0x0064267c(uVar16);
  uVar2 = ((int32_t)__asf(0));
  stub_func_0x0064267c(uVar15);
  iVar3 = ((int32_t)__asf(0));
  uVar15 = __fldd((uintptr_t)__b_p2, 0);
  uVar16 = __fldd((uintptr_t)__b_p2, (1) * 4);
  uVar12 = __fldd((uintptr_t)__b_p2, (2) * 4);
  iVar4 = (__asf(uVar15) > __asf(0));
  iStack_5c = 1;
  if (iVar4 == 0) {
    iVar4 = (__asf(uVar15) < __asf(0));
    iStack_5c = -(-(uint)(iVar4 != 0) & 1);
  }
  iVar4 = (__asf(uVar16) > __asf(0));
  iStack_58 = 1;
  if (iVar4 == 0) {
    iVar4 = (__asf(uVar16) < __asf(0));
    iStack_58 = -(-(uint)(iVar4 != 0) & 1);
  }
  iVar4 = (__asf(uVar12) > __asf(0));
  iStack_74 = 1;
  if (iVar4 == 0) {
    iVar4 = (__asf(uVar12) < __asf(0));
    iStack_74 = -(-(uint)(iVar4 != 0) & 1);
  }
  uVar14 = intbound(uVar14,uVar15);
  uVar5 = intbound(__fldd((uintptr_t)__b_p1, (1) * 4),uVar16);
  uVar6 = intbound(__fldd((uintptr_t)__b_p1, (2) * 4),uVar12);
  uVar7 = __fb((float)(int32_t)__w32(iStack_5c));
  uVar15 = __fb(__asf(uVar7) / __asf(uVar15));
  uVar7 = __fb((float)(int32_t)__w32(iStack_58));
  uVar16 = __fb(__asf(uVar7) / __asf(uVar16));
  uVar7 = __fb((float)(int32_t)__w32(iStack_74));
  uVar12 = __fb(__asf(uVar7) / __asf(uVar12));
  puVar13 = *(uint32_t **)(iRam00a3985c + 0xa39636);
  uVar7 = __idiv(*puVar13, 10);
  iVar4 = __idiv(uVar7, 100);
  uVar7 = __idiv(puVar13[1], 10);
  iVar8 = __idiv(uVar7, 100);
  uVar7 = __idiv(puVar13[2], 10);
  iVar9 = __idiv(uVar7, 100);
joined_r0x00a3967a:
  do {
    if (uVar2 < 0x100) {
      iStack_34 = iVar1 + iVar4;
      iStack_30 = uVar2 + iVar8;
      iStack_2c = iVar9 + iVar3;
      iVar10 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,&iStack_34);
      if (0 < iVar10) {
        piVar11 = (int *)stub_BlockMaterialMgr_getMaterial(**(uint32_t **)(iRam00a39860 + 0xa396e8));
        if (__b_v5 == 0) {
          if (((piVar11 != (int *)0x0) && (piVar11[3] != 0)) && (*(int *)(piVar11[3] + 0xc) != 0)) {
LAB_00a3970e:
            iVar10 = IsBlockCollideWithRay(piVar11,this,&iStack_34,&uStack_40,__b_p2,__b_p4);
            if (iVar10 != 0) {
              return 1;
            }
          }
        }
        else if (__b_v5 == 2) {
          if ((*(int *)(piVar11[3] + 0xc) != 0) &&
             (iVar10 = IsBlockCollideWithRay(piVar11,this,&iStack_34,&uStack_40,__b_p2,__b_p4),
             iVar10 != 0)) {
            return 1;
          }
          iVar10 = ((FnPtr_t)(*(void **)(*piVar11 + 0x48)))();
          if ((iVar10 != 0) &&
             (iVar10 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,&iStack_34), iVar10 == 0)) {
            *(int *)(__b_p4 + 4) = iStack_34;
            *(int *)(__b_p4 + 8) = iStack_30;
            *(int *)(__b_p4 + 0xc) = iStack_2c;
            return 1;
          }
        }
        else if ((((__b_v5 & 0xfffffffd) == 1) && (piVar11 != (int *)0x0)) &&
                ((*(int *)(piVar11[3] + 0x10) == 4 || (*(int *)(piVar11[3] + 0x10) == 1))))
        goto LAB_00a3970e;
      }
    }
    iVar10 = (__asf(uVar14) < __asf(uVar5));
    if (iVar10 == 0) {
      iVar10 = (__asf(uVar5) < __asf(uVar6));
      if (iVar10 == 0) {
LAB_00a39720:
        iVar10 = (__asf(uVar6) > __asf(__v_f3));
        if (iVar10 != 0) {
          return 0;
        }
        iVar3 = iVar3 + iStack_74;
        uVar6 = __fb(__asf(uVar6) + __asf(uVar12));
      }
      else {
        iVar10 = (__asf(uVar5) > __asf(__v_f3));
        if (iVar10 != 0) {
          return 0;
        }
        uVar2 = uVar2 + iStack_58;
        uVar5 = __fb(__asf(uVar5) + __asf(uVar16));
      }
      goto joined_r0x00a3967a;
    }
    iVar10 = (__asf(uVar14) < __asf(uVar6));
    if (iVar10 == 0) goto LAB_00a39720;
    iVar10 = (__asf(uVar14) > __asf(__v_f3));
    if (iVar10 != 0) {
      return 0;
    }
    iVar1 = iVar1 + iStack_5c;
    uVar14 = __fb(__asf(uVar14) + __asf(uVar15));
  } while( true );
  return 0;
}

// ---- BindWorldPtr @ 00b0ce9c  (_ZN5World12BindWorldPtrEPKcSt8functionIFvvEE)
void World::BindWorldPtr(uintptr_t p1, uint64_t o2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o2 = (uintptr_t)o2;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t uVar7;
  uint uVar8;
  int iVar9;
  FnPtr_t pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint8_t auStack_50 [8];
  uint8_t auStack_48 [4];
  int iStack_44;
  int *piStack_40;
  uint32_t uStack_3c;
  int *piStack_38;
  uint32_t uStack_34;
  FnPtr_t pcStack_30;
  uint32_t uStack_2c;

  stub_func_0x018722e4(&iStack_44,__b_p1,auStack_50);
  iVar3 = iStack_44;
  iVar9 = iRam00b0d00c + ((uintptr_t)this);
  if (fld_0x600_i32() != 0) {
    uVar12 = *(uint *)(iStack_44 + -0xc);
    iVar2 = fld_0x600_i32();
    iVar13 = iVar9;
    do {
      while( true ) {
        iVar6 = iVar2;
        uVar11 = *(uint *)(*(int *)(iVar6 + 0x10) + -0xc);
        uVar8 = uVar11;
        if (uVar12 < uVar11) {
          uVar8 = uVar12;
        }
        iVar2 = stub_func_0x006423b8(*(int *)(iVar6 + 0x10),iVar3,uVar8);
        if (iVar2 == 0) {
          iVar2 = uVar11 - uVar12;
        }
        if (-1 < iVar2) break;
        piVar1 = (int *)(iVar6 + 0xc);
        iVar2 = *piVar1;
        iVar6 = iVar13;
        if (*piVar1 == 0) goto LAB_00b0cf06;
      }
      iVar2 = *(int *)(iVar6 + 8);
      iVar13 = iVar6;
    } while (*(int *)(iVar6 + 8) != 0);
LAB_00b0cf06:
    bVar14 = iVar9 != iVar6;
    iVar9 = iVar6;
    if (bVar14) {
      uVar11 = *(uint *)(*(int *)(iVar6 + 0x10) + -0xc);
      uVar8 = uVar11;
      if (uVar12 < uVar11) {
        uVar8 = uVar12;
      }
      iVar3 = stub_func_0x006423b8(iVar3,*(int *)(iVar6 + 0x10),uVar8);
      if (iVar3 == 0) {
        iVar3 = uVar12 - uVar11;
      }
      if (-1 < iVar3) {
        pcStack_30 = *(FnPtr_t *)(__b_o2 + 8);
        goto joined_r0x00b0cfc4;
      }
    }
  }
  piStack_40 = &iStack_44;
  iVar6 = stub_func_0x00b0cdd0(((uintptr_t)this + ((0x5f8) * 4)),iVar9,iRam00b0d014 + 0xb0cfb2,&piStack_40,auStack_48);
  pcStack_30 = *(FnPtr_t *)(__b_o2 + 8);
joined_r0x00b0cfc4:
  if (pcStack_30 == 0) {
    pcStack_30 = 0;
  }
  else {
    uStack_2c = *(uint32_t *)(__b_o2 + 0xc);
    (*pcStack_30)(&piStack_38,__b_o2,2);
  }
  uStack_3c = uStack_34;
  piStack_40 = piStack_38;
  puVar4 = *(uint32_t **)(iVar6 + 0x14);
  uVar5 = *(uint32_t *)(iVar6 + 0x18);
  *(int **)(iVar6 + 0x14) = (int *)(piStack_38);
  *(uint32_t *)(iVar6 + 0x18) = uStack_34;
  pcVar10 = *(FnPtr_t *)(iVar6 + 0x1c);
  *(FnPtr_t *)(iVar6 + 0x1c) = pcStack_30;
  uVar7 = *(uint32_t *)(iVar6 + 0x20);
  *(uint32_t *)(iVar6 + 0x20) = uStack_2c;
  piStack_38 =(int *)(puVar4);
  uStack_34 = uVar5;
  pcStack_30 = pcVar10;
  uStack_2c = uVar7;
  if (pcVar10 != 0) {
    (*pcVar10)(&piStack_38,&piStack_38,3);
  }
  if ((iStack_44 + -0xc != *(int *)(iRam00b0d010 + 0xb0cf82)) &&
     (iVar3 = stub_func_0x018858cc(iStack_44 + -4,0xffffffff), iVar3 < 1)) {
    stub_func_0x01871148(iStack_44 + -0xc,&piStack_38);
  }
  return;
}

// ---- isVehicleWorld @ 009dd778  (原库 _ZN14WorldInterface14isVehicleWorldEv, World 未覆写)
uint32_t World::isVehicleWorld() {
  return 0;
}
