#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "ca_globals.h"
#include "cm_globals.h"
#include "wm_globals.h"
#include "cl_stubs.h"
#include "cl_globals.h"
#include "g5_stubs.h"
#include "g5_globals.h"
#include "g6_stubs.h"
#include "g6_globals.h"
#include "g13_abi.h"
#include "g13_stubs.h"
#include "g13_globals.h"
#include "ModEditorManager.h"

static_assert(sizeof(ModEditorManager) >= 544, "ModEditorManager 对象体需覆盖原库 544 字节");

// ---- ~ModEditorManager @ 007f5408  (_ZN16ModEditorManagerD1Ev)
ModEditorManager::~ModEditorManager() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  fld_0x20c_u32() = 0;
  iVar2 = *(int *)(uintptr_t)(iRam007f55d4 + 0x7f5422);
  iVar3 = fld_0x21c_i32() + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = stub_func_0x00a3795c(fld_0x21c_i32() + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar3, auStack_14);
  }
  iVar3 = fld_0x218_i32() + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = stub_func_0x00a3795c(fld_0x218_i32() + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar3, auStack_14);
  }
  iVar3 = fld_0x214_i32() + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = stub_func_0x00a3795c(fld_0x214_i32() + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar3, auStack_14);
  }
  iVar3 = fld_0x210_i32() + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar2 = stub_func_0x00a3795c(fld_0x210_i32() + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar3, auStack_14);
  }
  if (fld_0x1fc_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1f0_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1e4_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1d8_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1cc_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1c0_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1b4_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x1a8_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x19c_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x190_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x184_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x178_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x16c_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x160_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x154_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x148_i32() != 0) {
    stub_func_0x00a379c4();
  }
  if (fld_0x13c_i32() != 0) {
    stub_func_0x00a379c4();
  }
  stub_func_0x007f53cc(((uintptr_t)this) + 0x120);
  stub_func_0x007f5390(((uintptr_t)this) + 0x104);
  **(uint32_t **)(uintptr_t)(iRam007f55d8 + 0x7f5566) = 0;
  return;
}

// ---- ModEditorManager @ 007f55dc  (_ZN16ModEditorManagerC1Ev)
ModEditorManager::ModEditorManager() {
  uint uVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;

  fld_0x10c_u32() = 0;
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iRam007f5834 + 0x7f55fa));
  fld_0x110_u32() = 0;
  fld_0x114_u32() = 0x3f800000;
  *piVar5 = (int)(uintptr_t)this;
  fld_0x118_u32() = 0;
  uVar1 = stub_func_0x00a37e40(((uintptr_t)this) + 0x45, 10);
  fld_0x108_u32() = uVar1;
  if (uVar1 == 1) {
    fld_0x11c_u32() = 0;
    puVar2 = (decltype(puVar2))(uintptr_t)(((uintptr_t)this) + 0x47);
  }
  else {
    if (uRam007f5838 < uVar1) goto LAB_007f582e;
    puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(uVar1 * 4));
    stub_func_0x0064240c(puVar2, 0, uVar1 * 4);
  }
  fld_0x104_u32() = (uint32_t)(uintptr_t)(puVar2);
  fld_0x128_u32() = 0;
  fld_0x12c_u32() = 0;
  fld_0x130_u32() = 0x3f800000;
  fld_0x134_u32() = 0;
  uVar1 = stub_func_0x00a37e40(((uintptr_t)this) + 0x4c, 10);
  fld_0x124_u32() = uVar1;
  if (uVar1 == 1) {
    fld_0x138_u32() = 0;
    puVar2 = (decltype(puVar2))(uintptr_t)(((uintptr_t)this) + 0x4e);
  }
  else {
    if (uRam007f5838 < uVar1) {
      stub_func_0x00a37bd8();
      stub_func_0x007f5390(((uintptr_t)this) + 0x41);
      do {
        *piVar5 = 0;
        stub_func_0x00a37984();
LAB_007f582e:
        stub_func_0x00a37bd8();
      } while(true);
    }
    puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(uVar1 * 4));
    stub_func_0x0064240c(puVar2, 0, uVar1 * 4);
  }
  fld_0x120_u32() = (uint32_t)(uintptr_t)(puVar2);
  fld_0x13c_u32() = 0;
  fld_0x140_u32() = 0;
  fld_0x144_u32() = 0;
  fld_0x148_u32() = 0;
  fld_0x14c_u32() = 0;
  fld_0x150_u32() = 0;
  fld_0x154_u32() = 0;
  fld_0x158_u32() = 0;
  fld_0x15c_u32() = 0;
  fld_0x160_u32() = 0;
  fld_0x164_u32() = 0;
  fld_0x168_u32() = 0;
  fld_0x16c_u32() = 0;
  fld_0x170_u32() = 0;
  fld_0x174_u32() = 0;
  fld_0x178_u32() = 0;
  fld_0x17c_u32() = 0;
  fld_0x180_u32() = 0;
  fld_0x184_u32() = 0;
  fld_0x188_u32() = 0;
  fld_0x18c_u32() = 0;
  fld_0x190_u32() = 0;
  fld_0x194_u32() = 0;
  fld_0x198_u32() = 0;
  fld_0x19c_u32() = 0;
  fld_0x1a0_u32() = 0;
  fld_0x1a4_u32() = 0;
  fld_0x1a8_u32() = 0;
  fld_0x1ac_u32() = 0;
  fld_0x1b0_u32() = 0;
  fld_0x1b4_u32() = 0;
  fld_0x1b8_u32() = 0;
  fld_0x1bc_u32() = 0;
  fld_0x1c0_u32() = 0;
  fld_0x1c4_u32() = 0;
  fld_0x1c8_u32() = 0;
  fld_0x1cc_u32() = 0;
  fld_0x1d0_u32() = 0;
  fld_0x1d4_u32() = 0;
  fld_0x1d8_u32() = 0;
  fld_0x1dc_u32() = 0;
  fld_0x1e0_u32() = 0;
  fld_0x1e4_u32() = 0;
  fld_0x1e8_u32() = 0;
  fld_0x1ec_u32() = 0;
  fld_0x1f0_u32() = 0;
  fld_0x1f4_u32() = 0;
  fld_0x1f8_u32() = 0;
  fld_0x1fc_u32() = 0;
  fld_0x200_u32() = 0;
  fld_0x204_u32() = 0;
  iVar4 = iRam007f583c;
  fld_0x208_u32() = 0;
  iVar4 = *(int *)(uintptr_t)(iVar4 + 0x7f57ae) + 0xc;
  fld_0x210_u32() = iVar4;
  fld_0x214_u32() = iVar4;
  fld_0x218_u32() = iVar4;
  fld_0x21c_u32() = iVar4;
  uVar3 = stub_func_0x00a37a0c(0x14);
  fld_0x20c_u32() = 0;
  stub_func_0x00a37b14(((uintptr_t)this) + 0x86, ("data/mods/TmpMod"), 0x10);
  return;
}

// ---- onImagePicked @ 007ee130  (_ZN16ModEditorManager13onImagePickedEb)
void ModEditorManager::onImagePicked(bool b1) {
  uint32_t *puVar1;
  uint32_t uVar2;
  uint32_t auStack_14 [2];

  if ((uintptr_t)this == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007ee1ac, 2);
    stub_Ogre_LogMessage(("!!!!!!!!!!!!OnImagePicked!!!!!!!!!!!! failed"));
  }
  else {
    puVar1 = (decltype(puVar1))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam007ee198 + 0x7ee144));
    uVar2 = **(uint32_t **)(uintptr_t)(iRam007ee19c + 0x7ee148);
    auStack_14[0] = stub_FixedString_insert(*puVar1, 0xffffffff);
    stub_ResourceManager_forceReload(uVar2, auStack_14);
    stub_FixedString_release(auStack_14[0]);
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, ("OnImagePicked"), iRam007ee1a4 + 0x7ee170, *puVar1);
  }
  return;
}

// ---- requestCreateTempMapMod @ 007ee82c  (_ZN16ModEditorManager23requestCreateTempMapModEv)
int ModEditorManager::requestCreateTempMapMod() {
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  uint32_t *puVar7;
  int *piStack_64;
  uint8_t auStack_5c [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0xa0, 2);
  iVar6 = iRam007eeb80;
  stub_Ogre_LogMessage(("ModEditorManager::requestCreateTempMapMod"));
  iVar6 = iVar6 + 0x7ee85a;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar6 + iRam007eeb84));
  uVar1 = stub_ModManager_getMapDefaultModUUID(*puVar5);
  stub_func_0x00a37978(&iStack_58, ("mods/mapdefault_0.1_2b96d66d-509b-475b-96fe-7fc131bc2b90.zip"), aiStack_2c);
  stub_func_0x00a37978(&iStack_54, ("data/mods/mapdefault_0.1_2b96d66d-509b-475b-96fe-7fc131bc2b90.zip"), aiStack_2c);
  stub_func_0x00a37978(&iStack_50, ("data/mods/mapdefault_0.1_2b96d66d-509b-475b-96fe-7fc131bc2b90"), aiStack_2c);
  stub_func_0x00a37978(&iStack_4c, ("data/mods"), aiStack_2c);
  puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar6 + iRam007eeb98));
  iVar2 = stub_FileManager_copyFileFromPkgToStdio(*puVar7, iStack_58, iStack_54);
  if (iVar2 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0xab, 2);
    stub_Ogre_LogMessage(("copy zip failed"));
  }
  else {
    stub_FileManager_deleteStdioDir(*puVar7, iStack_50);
    iVar4 = stub_CompressTool_uncompressZipInPkg(iStack_54, iStack_4c, 0);
    if (iVar4 == 0) {
      stub_FileManager_deleteStdioFile(*puVar7, iStack_54);
      stub_func_0x00a37990(&iStack_48, &iStack_50);
      stub_func_0x00a379e8(&iStack_48, ("/behavior"), 9);
      iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_48);
      if (iVar4 == 0) {
        iVar6 = *(int *)(uintptr_t)(iVar6 + iRam007eeba4);
      }
      else {
        stub_func_0x00a37990(&iStack_44, &iStack_48);
        stub_func_0x00a379e8(&iStack_44, ("/crafting/"), 10);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_44);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, iStack_44);
        }
        stub_func_0x00a37990(&iStack_40, &iStack_48);
        stub_func_0x00a379e8(&iStack_40, ("/furnace/"), 9);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_40);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, iStack_40);
        }
        stub_func_0x00a37990(&iStack_3c, &iStack_48);
        stub_func_0x00a379e8(&iStack_3c, ("/plot/"), 6);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_3c);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, iStack_3c);
        }
        stub_func_0x00a37990(&iStack_38, &iStack_48);
        stub_func_0x00a379e8(&iStack_38, ("/task/"), 6);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_38);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, iStack_38);
        }
        stub_func_0x00a37990(&iStack_34, &iStack_48);
        stub_func_0x00a379e8(&iStack_34, ("/biome/"), 7);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_34);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, iStack_34);
        }
        stub_func_0x00a37990(&iStack_30, &iStack_48);
        stub_func_0x00a379e8(&iStack_30, ("/ore/"), 5);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, iStack_30);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, iStack_30);
        }
        stub_func_0x00a37990(aiStack_2c, &iStack_48);
        stub_func_0x00a379e8(aiStack_2c, ("/shop/"), 6);
        iVar4 = stub_FileManager_isStdioDirExist(*puVar7, aiStack_2c[0]);
        if (iVar4 == 0) {
          stub_FileManager_makeStdioDir(*puVar7, aiStack_2c[0]);
        }
        iVar6 = *(int *)(uintptr_t)(iVar6 + iRam007eeba4);
        if (aiStack_2c[0] + -0xc != iVar6) {
          stub_func_0x007ee110(aiStack_2c[0] + -0xc, auStack_5c);
        }
        if (iStack_30 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_30 + -0xc, aiStack_2c);
        }
        if (iStack_34 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_34 + -0xc, aiStack_2c);
        }
        if (iStack_38 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_38 + -0xc, aiStack_2c);
        }
        if (iStack_3c + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_3c + -0xc, aiStack_2c);
        }
        if (iStack_40 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_40 + -0xc, aiStack_2c);
        }
        if (iStack_44 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_44 + -0xc, aiStack_2c);
        }
      }
      piStack_64 = (decltype(piStack_64))(uintptr_t)(&iStack_30);
      stub_func_0x00a37978(aiStack_2c, ("data/w9999998"), piStack_64);
      iVar4 = stub_FileManager_isFileExist(*puVar7, aiStack_2c[0]);
      if (iVar4 != 0) {
        stub_FileManager_deleteStdioDir(*puVar7, aiStack_2c[0]);
      }
      stub_ModManager_updateModList(*puVar5, 0);
      uVar3 = stub_ModManager_getModDescByUUID(*puVar5, uVar1);
      fld_0x208_u32() = uVar3;
      uVar1 = stub_ModManager_findModFromLibrary(*puVar5, uVar1);
      fld_0x20c_u32() = uVar1;
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0xf2, 2);
      stub_Ogre_LogMessage(("requestCreateTempMapMod succeed"));
      if ((aiStack_2c[0] + -0xc != iVar6) &&
         (iVar4 = stub_func_0x00a3795c(aiStack_2c[0] + -4, 0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(aiStack_2c[0] + -0xc, piStack_64);
      }
      if ((iStack_48 + -0xc != iVar6) &&
         (iVar4 = stub_func_0x00a3795c(iStack_48 + -4, 0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(iStack_48 + -0xc, aiStack_2c);
      }
      goto LAB_007ee8c6;
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0xb3, 2);
    stub_Ogre_LogMessage(("uncompress zip failed"));
  }
  iVar2 = 0;
  iVar6 = *(int *)(uintptr_t)(iVar6 + iRam007eeba4);
LAB_007ee8c6:
  if ((iStack_4c + -0xc != iVar6) && (iVar4 = stub_func_0x00a3795c(iStack_4c + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iStack_4c + -0xc, aiStack_2c);
  }
  if ((iStack_50 + -0xc != iVar6) && (iVar4 = stub_func_0x00a3795c(iStack_50 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iStack_50 + -0xc, aiStack_2c);
  }
  if ((iStack_54 + -0xc != iVar6) && (iVar4 = stub_func_0x00a3795c(iStack_54 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iStack_54 + -0xc, aiStack_2c);
  }
  if ((iStack_58 + -0xc != iVar6) && (iVar6 = stub_func_0x00a3795c(iStack_58 + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iStack_58 + -0xc, aiStack_2c);
  }
  return iVar2;
}

// ---- ensureMapHasDefualtMod @ 007eee2c  (_ZN16ModEditorManager22ensureMapHasDefualtModExi)
int ModEditorManager::ensureMapHasDefualtMod(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t *puVar4;
  int iVar5;
  uint8_t auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];

  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0xf9, 2);
  stub_Ogre_LogMessage(("ModEditorManager::ensureMapHasDefualtMod %lld"), extraout_r1, n2, v3);
  iVar5 = iRam007ef04c;
  stub_ModManager_getWorldModsDir(&iStack_30, extraout_r1_00, n2, v3, 0);
  iVar5 = iVar5 + 0x7eee6e;
  stub_func_0x00a37990(&iStack_2c, &iStack_30);
  stub_func_0x00a379e8(&iStack_2c, ("/mapdefault_0.1_2b96d66d-509b-475b-96fe-7fc131bc2b90/pack_manifest.json"), 0x47);
  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar5 + iRam007ef054));
  iVar1 = stub_FileManager_isFileExist(*puVar4, iStack_2c);
  if (iVar1 == 0) {
    stub_ModManager_getMapDefaultModUUID(**(uint32_t **)(uintptr_t)(iVar5 + iRam007ef064));
    stub_func_0x00a37978(&iStack_28, ("mods/mapdefault_0.1_2b96d66d-509b-475b-96fe-7fc131bc2b90.zip"), aiStack_24);
    stub_func_0x00a37978(aiStack_24, ("data/mods/mapdefault_0.1_2b96d66d-509b-475b-96fe-7fc131bc2b90.zip"), auStack_34);
    iVar3 = stub_FileManager_copyFileFromPkgToStdio(*puVar4, iStack_28, aiStack_24[0]);
    if (iVar3 == 0) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x10a, 2);
      stub_Ogre_LogMessage(("copy zip failed"));
    }
    else {
      iVar2 = stub_CompressTool_uncompressZipInPkg(aiStack_24[0], iStack_30, 0);
      if (iVar2 == 0) {
        stub_FileManager_deleteStdioFile(*puVar4, aiStack_24[0]);
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x116, 2);
        stub_Ogre_LogMessage(("ensureMapHasDefualtMod succeed"));
        iVar1 = iVar3;
      }
      else {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x110, 2);
        stub_Ogre_LogMessage(("uncompress zip failed"));
      }
    }
    iVar5 = *(int *)(uintptr_t)(iVar5 + iRam007ef060);
    if ((aiStack_24[0] + -0xc != iVar5) &&
       (iVar3 = stub_func_0x00a3795c(aiStack_24[0] + -4, 0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(aiStack_24[0] + -0xc, auStack_34);
    }
    if ((iStack_28 + -0xc != iVar5) &&
       (iVar3 = stub_func_0x00a3795c(iStack_28 + -4, 0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iStack_28 + -0xc, aiStack_24);
    }
  }
  else {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0xff, 2);
    stub_Ogre_LogMessage(("ensureMapHasDefualtMod already exist"));
    iVar5 = *(int *)(uintptr_t)(iVar5 + iRam007ef060);
  }
  if ((iStack_2c + -0xc != iVar5) && (iVar3 = stub_func_0x00a3795c(iStack_2c + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iStack_2c + -0xc, aiStack_24);
  }
  if ((iStack_30 + -0xc != iVar5) && (iVar5 = stub_func_0x00a3795c(iStack_30 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_30 + -0xc, aiStack_24);
  }
  return iVar1;
}

// ---- checkFileExit @ 007ef088  (_ZN16ModEditorManager13checkFileExitEPc)
void ModEditorManager::checkFileExit(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_FileManager_isFileExist(**(uint32_t **)(uintptr_t)(iRam007ef098 + 0x7ef090));
  return;
}

// ---- modVersionToStr @ 007ef09c  (_ZN16ModEditorManager15modVersionToStrEi)
int ModEditorManager::modVersionToStr(int n1) {
  int iVar1;

  iVar1 = iRam007ef0c4 + 0x7ef0b4;
  stub_func_0x00642460(iVar1, 0x100, ("%d.%d"), (int)(uintptr_t)n1 >> 8 & 0xff,n1 & 0xff);
  return iVar1;
}

// ---- getCurrentEditModPath @ 007ef0cc  (_ZN16ModEditorManager21getCurrentEditModPathEv)
uint32_t ModEditorManager::getCurrentEditModPath() {
  static uintptr_t __sret[16];
  uint8_t auStack_c [4];

  if (fld_0x208_i32() == 0) {
    stub_func_0x00a37978(__sret, iRam007ef0f4 + 0x7ef0f0, auStack_c);
  }
  else {
    stub_func_0x00a37990(__sret, fld_0x208_i32() + 0x10);
  }
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getCurrentEditModUuid @ 007ef0f8  (_ZN16ModEditorManager21getCurrentEditModUuidEv)
uint32_t ModEditorManager::getCurrentEditModUuid() {
  static uintptr_t __sret[16];
  uint8_t auStack_c [4];

  if (fld_0x208_i32() == 0) {
    stub_func_0x00a37978(__sret, iRam007ef120 + 0x7ef11a, auStack_c);
  }
  else {
    stub_func_0x00a37990();
  }
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getCurrentEditMod @ 007ef124  (_ZN16ModEditorManager17getCurrentEditModEv)
uint32_t ModEditorManager::getCurrentEditMod() {
  return fld_0x20c_u32();
}

// ---- getCurrentEditModDesc @ 007ef12c  (_ZN16ModEditorManager21getCurrentEditModDescEv)
uint32_t ModEditorManager::getCurrentEditModDesc() {
  return fld_0x208_u32();
}

// ---- onleaveEditCurrentMod @ 007ef134  (_ZN16ModEditorManager21onleaveEditCurrentModEv)
void ModEditorManager::onleaveEditCurrentMod() {
  fld_0x140_u32() = (uint32_t)(uintptr_t)(fld_0x13c_u32());
  fld_0x14c_u32() = (uint32_t)(uintptr_t)(fld_0x148_u32());
  fld_0x158_u32() = (uint32_t)(uintptr_t)(fld_0x154_u32());
  fld_0x194_u32() = (uint32_t)(uintptr_t)(fld_0x190_u32());
  fld_0x1a0_u32() = (uint32_t)(uintptr_t)(fld_0x19c_u32());
  fld_0x1dc_u32() = (uint32_t)(uintptr_t)(fld_0x1d8_u32());
  fld_0x1e8_u32() = (uint32_t)(uintptr_t)(fld_0x1e4_u32());
  fld_0x1ac_u32() = (uint32_t)(uintptr_t)(fld_0x1a8_u32());
  fld_0x1b8_u32() = (uint32_t)(uintptr_t)(fld_0x1b4_u32());
  fld_0x1c4_u32() = (uint32_t)(uintptr_t)(fld_0x1c0_u32());
  fld_0x1d0_u32() = (uint32_t)(uintptr_t)(fld_0x1cc_u32());
  fld_0x1f4_u32() = (uint32_t)(uintptr_t)(fld_0x1f0_u32());
  fld_0x200_u32() = (uint32_t)(uintptr_t)(fld_0x1fc_u32());
  if (fld_0x20c_i32() != 0) {
    stub_GameMod_releaseTables();
    *(uint8_t *)(uintptr_t)(fld_0x20c_i32() + 0x400) = (uint32_t)(uintptr_t)(0);
    fld_0x20c_u32() = (uint32_t)(uintptr_t)(0);
  }
  if (fld_0x208_i32() != 0) {
    fld_0x208_u32() = (uint32_t)(uintptr_t)(0);
  }
  return;
}

// ---- getCustomBlockCount @ 007ef200  (_ZN16ModEditorManager19getCustomBlockCountEv)
uint32_t ModEditorManager::getCustomBlockCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x1a0);
  }
  return uVar1;
}

// ---- getCustomMonsterCount @ 007ef218  (_ZN16ModEditorManager21getCustomMonsterCountEv)
uint32_t ModEditorManager::getCustomMonsterCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x184);
  }
  return uVar1;
}

// ---- getCustomItemCount @ 007ef230  (_ZN16ModEditorManager18getCustomItemCountEv)
uint32_t ModEditorManager::getCustomItemCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x1d8);
  }
  return uVar1;
}

// ---- getCustomCraftingCount @ 007ef248  (_ZN16ModEditorManager22getCustomCraftingCountEv)
uint32_t ModEditorManager::getCustomCraftingCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x2b8);
  }
  return uVar1;
}

// ---- getCustomFurnaceCount @ 007ef260  (_ZN16ModEditorManager21getCustomFurnaceCountEv)
uint32_t ModEditorManager::getCustomFurnaceCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x2d4);
  }
  return uVar1;
}

// ---- getCustomNpcPlotCount @ 007ef278  (_ZN16ModEditorManager21getCustomNpcPlotCountEv)
uint32_t ModEditorManager::getCustomNpcPlotCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x2f0);
  }
  return uVar1;
}

// ---- getCustomNpcTaskCount @ 007ef290  (_ZN16ModEditorManager21getCustomNpcTaskCountEv)
uint32_t ModEditorManager::getCustomNpcTaskCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x30c);
  }
  return uVar1;
}

// ---- getCustomNpcShopCount @ 007ef2a8  (_ZN16ModEditorManager21getCustomNpcShopCountEv)
uint32_t ModEditorManager::getCustomNpcShopCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x3b4);
  }
  return uVar1;
}

// ---- getCustomBioemCount @ 007ef2c0  (_ZN16ModEditorManager19getCustomBioemCountEv)
uint32_t ModEditorManager::getCustomBioemCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x328);
  }
  return uVar1;
}

// ---- getCustomOreCount @ 007ef2d8  (_ZN16ModEditorManager17getCustomOreCountEv)
uint32_t ModEditorManager::getCustomOreCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x360);
  }
  return uVar1;
}

// ---- getCustomStatusCount @ 007ef2f0  (_ZN16ModEditorManager20getCustomStatusCountEv)
uint32_t ModEditorManager::getCustomStatusCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x3d0);
  }
  return uVar1;
}

// ---- getCustomPhysicsMaterialCount @ 007ef308  (_ZN16ModEditorManager29getCustomPhysicsMaterialCountEv)
uint32_t ModEditorManager::getCustomPhysicsMaterialCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x37c);
  }
  return uVar1;
}

// ---- clearMonsterAIID @ 007ef320  (_ZN16ModEditorManager16clearMonsterAIIDEi)
void ModEditorManager::clearMonsterAIID(int n1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = fld_0x20c_i32();
  if (iVar4 != 0) {
    iVar1 = *(int *)(uintptr_t)(iVar4 + 0x450);
    iVar3 = iVar4 + 0x448;
    if (iVar1 != iVar3) {
      iVar2 = *(int *)(uintptr_t)(iVar1 + 0x10);
      while (iVar2 != n1) {
        iVar1 = stub_func_0x00a37a00();
        if (iVar1 == iVar3) {
          return;
        }
        iVar2 = *(int *)(uintptr_t)(iVar1 + 0x10);
      }
      iVar1 = stub_func_0x00a37b08(iVar1, iVar3);
      stub_func_0x00a379c4(iVar1);
      *(int *)(uintptr_t)(iVar4 + iRam007ef378 + 0x14) = (uint32_t)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + iRam007ef378 + 0x14) + -1);
    }
  }
  return;
}

// ---- clearItemSkillID @ 007ef37c  (_ZN16ModEditorManager16clearItemSkillIDEi)
void ModEditorManager::clearItemSkillID(int n1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = fld_0x20c_i32();
  if (iVar4 != 0) {
    iVar1 = *(int *)(uintptr_t)(iVar4 + 0x4b0);
    iVar3 = iVar4 + 0x4a8;
    if (iVar1 != iVar3) {
      iVar2 = *(int *)(uintptr_t)(iVar1 + 0x10);
      while (iVar2 != n1) {
        iVar1 = stub_func_0x00a37a00();
        if (iVar1 == iVar3) {
          return;
        }
        iVar2 = *(int *)(uintptr_t)(iVar1 + 0x10);
      }
      iVar1 = stub_func_0x00a37b08(iVar1, iVar3);
      stub_func_0x00a379c4(iVar1);
      *(int *)(uintptr_t)(iVar4 + iRam007ef3d4 + 0x14) = (uint32_t)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + iRam007ef3d4 + 0x14) + -1);
    }
  }
  return;
}

// ---- requestModifyBlock @ 007ef3d8  (_ZN16ModEditorManager18requestModifyBlockEi)
uint32_t ModEditorManager::requestModifyBlock(int n1) {
  return 1;
}

// ---- requestModifyActor @ 007ef3dc  (_ZN16ModEditorManager18requestModifyActorEi)
uint32_t ModEditorManager::requestModifyActor(int n1) {
  return 1;
}

// ---- getEditorEntryDefByID @ 007ef3e0  (_ZN16ModEditorManager21getEditorEntryDefByIDEi)
int ModEditorManager::getEditorEntryDefByID(int n1) {
  int *piVar1;

  piVar1 = (decltype(piVar1))(uintptr_t)(__ptr<int *>(fld_0x10c_u32()));
  while(true) {
    if (piVar1 == (int *)(uintptr_t)0x0) {
      return 0;
    }
    if (piVar1[2] == n1) break;
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)*piVar1);
  }
  return (int)(uintptr_t)(piVar1 + 2);
}

// ---- requestReplaceModIcon @ 007ef400  (_ZN16ModEditorManager21requestReplaceModIconEv)
uint32_t ModEditorManager::requestReplaceModIcon() {
  static uintptr_t __sret[16];
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];

  stub_func_0x00a37990(&iStack_20, fld_0x208_i32() + 0x10);
  iVar3 = iRam007ef4fc + 0x7ef424;
  stub_func_0x00a379e8(&iStack_20, ("/icon.png"), 9);
  iVar2 = *(int *)(uintptr_t)(iVar3 + iRam007ef500);
  aiStack_1c[0] = iVar2 + 0xc;
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)(iVar3 + iRam007ef504), &iStack_20);
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(uintptr_t)(iVar3 + iRam007ef508), aiStack_1c, iStack_20);
  stub_Ogre_ShowImagePicker(aiStack_1c[0], *(uint32_t *)(uintptr_t)(iVar3 + iRam007ef50c), 1, 1, 0x500, 0x500);
  stub_func_0x00a37978(__sret, iRam007ef510 + 0x7ef472, auStack_24);
  iVar3 = aiStack_1c[0] + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = stub_func_0x00a3795c(aiStack_1c[0] + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar3, auStack_24);
  }
  if ((iStack_20 + -0xc != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_20 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_20 + -0xc, aiStack_1c);
  }
  return (uint32_t)(uintptr_t)__sret;
}

// ---- requestImportPngTexture @ 007ef514  (_ZN16ModEditorManager23requestImportPngTextureEPc)
uint32_t ModEditorManager::requestImportPngTexture(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];

  stub_func_0x00a37990(&iStack_20, fld_0x208_i32() + 0x10);
  uVar1 = stub_func_0x00642430(__b_p1);
  iVar4 = iRam007ef614 + 0x7ef540;
  stub_func_0x00a379e8(&iStack_20, __b_p1, uVar1);
  iVar3 = *(int *)(uintptr_t)(iVar4 + iRam007ef618);
  aiStack_1c[0] = iVar3 + 0xc;
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)(iVar4 + iRam007ef61c), &iStack_20);
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(uintptr_t)(iVar4 + iRam007ef620), aiStack_1c, iStack_20);
  stub_Ogre_ShowImagePicker(aiStack_1c[0], *(uint32_t *)(uintptr_t)(iVar4 + iRam007ef624), 1, 1, 0x500, 0x500);
  stub_func_0x00a37978(__sret, iRam007ef628 + 0x7ef58e, auStack_24);
  iVar4 = aiStack_1c[0] + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = stub_func_0x00a3795c(aiStack_1c[0] + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar4, auStack_24);
  }
  if ((iStack_20 + -0xc != iVar3) && (iVar3 = stub_func_0x00a3795c(iStack_20 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iStack_20 + -0xc, aiStack_1c);
  }
  return (uint32_t)(uintptr_t)__sret;
}

// ---- requestChooseModIcon @ 007ef62c  (_ZN16ModEditorManager20requestChooseModIconEv)
uint32_t ModEditorManager::requestChooseModIcon() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_24 [4];
  int iStack_20;
  int iStack_1c;

  stub_func_0x00a37978(&iStack_20, ("data/mods/"), &iStack_1c);
  iVar2 = iRam007ef720 + 0x7ef654;
  stub_func_0x00a379e8(&iStack_20, ("tmpimage.png"), 0xc);
  iVar3 = *(int *)(uintptr_t)(iVar2 + iRam007ef724);
  iStack_1c = iVar3 + 0xc;
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)(iVar2 + iRam007ef728), &iStack_20);
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(uintptr_t)(iVar2 + iRam007ef72c), &iStack_1c, iStack_20);
  stub_Ogre_ShowImagePicker(iStack_1c, *(uint32_t *)(uintptr_t)(iVar2 + iRam007ef730), 1, 1, 0x500, 0x500);
  stub_func_0x00a37978(this, iRam007ef734 + 0x7ef6a0, auStack_24);
  iVar2 = iStack_1c + -0xc;
  if ((iVar2 != iVar3) && (iVar1 = stub_func_0x00a3795c(iStack_1c + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar2, auStack_24);
  }
  if ((iStack_20 + -0xc != iVar3) && (iVar2 = stub_func_0x00a3795c(iStack_20 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_20 + -0xc, &iStack_1c);
  }
  return (uint32_t)(uintptr_t)(this);
}

// ---- getEntryDef @ 007ef738  (_ZN16ModEditorManager11getEntryDefEi)
uint ModEditorManager::getEntryDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  uint32_t uStack_c;

  if (fld_0x110_i32() != 0) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, fld_0x108_u32());
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee758(((uintptr_t)this) + 0x104, extraout_r1, &uStack_c));
    if (piVar1 != (int *)(uintptr_t)0x0) {
      return *piVar1 + 8U & -(uint)(uintptr_t)(*piVar1 != 0);
    }
  }
  return 0;
}

// ---- getEntryCount @ 007ef77c  (_ZN16ModEditorManager13getEntryCountEv)
uint32_t ModEditorManager::getEntryCount() {
  return fld_0x110_u32();
}

// ---- getModModelDef @ 007ef784  (_ZN16ModEditorManager14getModModelDefEi)
uint ModEditorManager::getModModelDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  uint32_t uStack_c;

  if (fld_0x12c_i32() != 0) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, fld_0x124_u32());
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee7a4(((uintptr_t)this) + 0x120, extraout_r1, &uStack_c));
    if (piVar1 != (int *)(uintptr_t)0x0) {
      return *piVar1 + 8U & -(uint)(uintptr_t)(*piVar1 != 0);
    }
  }
  return 0;
}

// ---- getModModelDefCount @ 007ef7cc  (_ZN16ModEditorManager19getModModelDefCountEv)
uint32_t ModEditorManager::getModModelDefCount() {
  return fld_0x12c_u32();
}

// ---- getBlockDef @ 007ef7d4  (_ZN16ModEditorManager11getBlockDefEi)
int ModEditorManager::getBlockDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x140_i32() - fld_0x13c_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x13c_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x1a0) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x198));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(iVar2 + 0x194, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getBlockDefById @ 007ef834  (_ZN16ModEditorManager15getBlockDefByIdEi)
int ModEditorManager::getBlockDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x1a0) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x198));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(iVar2 + 0x194, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getBlockItemDefById @ 007ef880  (_ZN16ModEditorManager19getBlockItemDefByIdEi)
int ModEditorManager::getBlockItemDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x1bc) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x1b4));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar2 + 0x1b0, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getBiomeDefByID @ 007ef8cc  (_ZN16ModEditorManager15getBiomeDefByIDEi)
int ModEditorManager::getBiomeDefByID(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x328) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 800));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee24c(iVar2 + 0x31c, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getBiomeDef @ 007ef918  (_ZN16ModEditorManager11getBiomeDefEi)
int ModEditorManager::getBiomeDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) &&
     (uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x1d8_i32()),
     *(int *)(uintptr_t)(iVar2 + 0x328) != 0)) {
    stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 800));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee24c(iVar2 + 0x31c, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- clearBiomeDef @ 007ef96c  (_ZN16ModEditorManager13clearBiomeDefEv)
void ModEditorManager::clearBiomeDef() {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_2c [8];

  iVar2 = fld_0x20c_i32();
  if (iVar2 != 0) {
    if (*(int **)(uintptr_t)(iVar2 + 0x324) != (int *)(uintptr_t)0x0) {
      iVar4 = *(int *)(uintptr_t)(iRam007efab4 + 0x7ef9a2);
      piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x324));
LAB_007ef9dc:
      do {
        piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar3);
        iVar5 = piVar3[0x74] + -0xc;
        if ((iVar5 == iVar4) || (iVar1 = stub_func_0x00a3795c(piVar3[0x74] + -4, 0xffffffff), 0 < iVar1))
        {
          iVar5 = piVar3[0x73];
          iVar1 = iVar5 + -0xc;
          if (iVar1 != iVar4) goto LAB_007efa0e;
LAB_007ef9b6:
          iVar5 = piVar3[0x72];
          iVar1 = iVar5 + -0xc;
          if (iVar1 == iVar4) goto LAB_007ef9c4;
LAB_007efa32:
          iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff);
          if (0 < iVar5) goto LAB_007ef9c4;
          stub_func_0x00a3796c(iVar1, auStack_2c);
          iVar5 = piVar3[0x71];
        }
        else {
          stub_func_0x00a3796c(iVar5, auStack_2c);
          iVar5 = piVar3[0x73];
          iVar1 = iVar5 + -0xc;
          if (iVar1 == iVar4) goto LAB_007ef9b6;
LAB_007efa0e:
          iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff);
          if (0 < iVar5) goto LAB_007ef9b6;
          stub_func_0x00a3796c(iVar1, auStack_2c);
          iVar5 = piVar3[0x72];
          iVar1 = iVar5 + -0xc;
          if (iVar1 != iVar4) goto LAB_007efa32;
LAB_007ef9c4:
          iVar5 = piVar3[0x71];
        }
        if ((iVar5 + -0xc != iVar4) && (iVar1 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar1 < 1))
        {
          stub_func_0x00a3796c(iVar5 + -0xc, auStack_2c);
          stub_func_0x00a379c4(piVar3);
          piVar3 = (decltype(piVar3))(uintptr_t)(piVar6);
          if (piVar6 == (int *)(uintptr_t)0x0) break;
          goto LAB_007ef9dc;
        }
        stub_func_0x00a379c4(piVar3);
        piVar3 = (decltype(piVar3))(uintptr_t)(piVar6);
      } while (piVar6 != (int *)(uintptr_t)0x0);
    }
    stub_func_0x0064240c(*(uint32_t *)(uintptr_t)(iVar2 + 0x31c), 0,(( *(int *)(uintptr_t)(iVar2 + 800) )<< 2));
    *(uint32_t *)(uintptr_t)(iVar2 + 0x328) = 0;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x324) = 0;
    fld_0x1dc_u32() = fld_0x1d8_u32();
  }
  return;
}

// ---- getOreDefByID @ 007efab8  (_ZN16ModEditorManager13getOreDefByIDEi)
int ModEditorManager::getOreDefByID(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x360) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x358));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee298(iVar2 + 0x354, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getOreDef @ 007efb04  (_ZN16ModEditorManager9getOreDefEi)
int ModEditorManager::getOreDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((((0 < n1) && (iVar2 != 0)) &&
      (n1 <(( fld_0x1e8_i32() - fld_0x1e4_i32() )>> 2))) &&
     (uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x1e4_i32()),
     *(int *)(uintptr_t)(iVar2 + 0x360) != 0)) {
    stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x358));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee298(iVar2 + 0x354, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- clearOreDef @ 007efb68  (_ZN16ModEditorManager11clearOreDefEv)
void ModEditorManager::clearOreDef() {
  int *piVar1;
  int iVar2;

  iVar2 = fld_0x20c_i32();
  if (iVar2 != 0) {
    piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x35c));
    while (piVar1 != (int *)(uintptr_t)0x0) {
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)*piVar1);
      stub_func_0x00a379c4();
    }
    stub_func_0x0064240c(*(uint32_t *)(uintptr_t)(iVar2 + 0x354), 0,(( *(int *)(uintptr_t)(iVar2 + 0x358) )<< 2));
    *(uint32_t *)(uintptr_t)(iVar2 + 0x360) = 0;
    *(uint32_t *)(uintptr_t)(iVar2 + 0x35c) = 0;
    fld_0x1e8_u32() = fld_0x1e4_u32();
  }
  return;
}

// ---- resetCurrentEditMod @ 007efbb4  (_ZN16ModEditorManager19resetCurrentEditModEv)
void ModEditorManager::resetCurrentEditMod() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;

  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam007efbf0 + 0x7efbbe));
  uVar1 = stub_ModManager_getMapDefaultModUUID(*puVar3);
  puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_ModManager_getModDescByUUID(*puVar3, uVar1));
  __pfldw<uint32_t *>(fld_0x208_u32()) = puVar2;
  if (puVar2 == (uint32_t *)(uintptr_t)0x0) {
    fld_0x20c_u32() = 0;
  }
  else {
    uVar1 = stub_ModManager_findModFromLibrary(*puVar3, *puVar2, 0x208, puVar2, v3);
    fld_0x20c_u32() = uVar1;
  }
  return;
}

// ---- requestSaveTempMapModSetting @ 007efbf4  (_ZN16ModEditorManager28requestSaveTempMapModSettingEv)
void ModEditorManager::requestSaveTempMapModSetting() {
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  int *piVar4;
  uint8_t auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];

  resetCurrentEditMod();
  iVar2 = iRam007efd04 + 0x7efc0a;
  if (fld_0x20c_i32() != 0) {
    stub_ModManager_parseMod(**(uint32_t **)(uintptr_t)(iVar2 + iRam007efd08), fld_0x20c_i32(), 1, 0xffffffff);
  }
  stub_func_0x00a37978(&iStack_20, ("data/w9999998/"), aiStack_1c);
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar2 + iRam007efd10));
  iVar1 = stub_FileManager_isFileExist(*puVar3, iStack_20);
  if (iVar1 == 0) {
    stub_FileManager_makeStdioDir(*puVar3, iStack_20);
  }
  stub_func_0x00a37990(aiStack_1c, &iStack_20);
  stub_func_0x00a379e8(aiStack_1c, ("/mods/"), 6);
  iVar1 = stub_FileManager_isStdioDirExist(*puVar3, aiStack_1c[0]);
  if (iVar1 == 0) {
    stub_FileManager_makeStdioDir(*puVar3, aiStack_1c[0]);
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + iRam007efd08));
  stub_func_0x00a37b14(*piVar4 + 0x10c, ("data/w9999998/mods"), 0x12);
  stub_ModManager_writeAllocatedIdJson(*piVar4);
  stub_ModManager_enableCopyMap2TempWorld(*piVar4);
  iVar2 = *(int *)(uintptr_t)(iVar2 + iRam007efd1c);
  if ((aiStack_1c[0] + -0xc != iVar2) &&
     (iVar1 = stub_func_0x00a3795c(aiStack_1c[0] + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(aiStack_1c[0] + -0xc, auStack_24);
  }
  if ((iStack_20 + -0xc != iVar2) && (iVar2 = stub_func_0x00a3795c(iStack_20 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_20 + -0xc, aiStack_1c);
  }
  return;
}

// ---- getMonsterDef @ 007efd20  (_ZN16ModEditorManager13getMonsterDefEi)
int ModEditorManager::getMonsterDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x14c_i32() - fld_0x148_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x148_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x184) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x17c));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee2e4(iVar2 + 0x178, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getMonsterDefById @ 007efd80  (_ZN16ModEditorManager17getMonsterDefByIdEi)
int ModEditorManager::getMonsterDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x184) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x17c));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee2e4(iVar2 + 0x178, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getPhysicsMaterialDef @ 007efdcc  (_ZN16ModEditorManager21getPhysicsMaterialDefEi)
int ModEditorManager::getPhysicsMaterialDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x1f4_i32() - fld_0x1f0_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x1f0_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x37c) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x374));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee330(iVar2 + 0x370, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getPhysicsMaterialDefById @ 007efe2c  (_ZN16ModEditorManager25getPhysicsMaterialDefByIdEi)
int ModEditorManager::getPhysicsMaterialDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x37c) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x374));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee330(iVar2 + 0x370, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getPhysicsActorDef @ 007efe78  (_ZN16ModEditorManager18getPhysicsActorDefEi)
int ModEditorManager::getPhysicsActorDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x200_i32() - fld_0x1fc_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x1fc_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x398) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x390));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee37c(iVar2 + 0x38c, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getPhysicsActorCount @ 007efed8  (_ZN16ModEditorManager20getPhysicsActorCountEv)
uint32_t ModEditorManager::getPhysicsActorCount() {
  uint32_t uVar1;

  if (fld_0x20c_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x398);
  }
  return uVar1;
}

// ---- getPhysicsActorDefById @ 007efef0  (_ZN16ModEditorManager22getPhysicsActorDefByIdEi)
int ModEditorManager::getPhysicsActorDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x398) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x390));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee37c(iVar2 + 0x38c, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getItemDef @ 007eff3c  (_ZN16ModEditorManager10getItemDefEi)
int ModEditorManager::getItemDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x158_i32() - fld_0x154_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x154_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x1d8) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x1d0));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar2 + 0x1cc, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getItemDefById @ 007eff9c  (_ZN16ModEditorManager14getItemDefByIdEi)
int ModEditorManager::getItemDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iVar2 = fld_0x20c_i32();
  if (iVar2 == 0) {
    return 0;
  }
  if (iRam007f0084 < n1) {
    iStack_20 = n1;
    if (*(int *)(uintptr_t)(iVar2 + 0x1d8) != 0) {
      stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x1d0));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar2 + 0x1cc, extraout_r1_00, &iStack_20));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
    if (*(int *)(uintptr_t)(iVar2 + 0x1bc) == 0) {
      return 0;
    }
    iStack_1c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x1b4));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar2 + 0x1b0, extraout_r1_01, &iStack_1c));
  }
  else {
    if (0x1000 < n1) {
      if (*(int *)(uintptr_t)(iVar2 + 0x1d8) == 0) {
        return 0;
      }
      iStack_18 = n1;
      stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x1d0));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar2 + 0x1cc, extraout_r1_02, &iStack_18));
      if (piVar1 == (int *)(uintptr_t)0x0) {
        return 0;
      }
      goto LAB_007effe6;
    }
    if (n1 == 0x1000) {
      return 0;
    }
    if (*(int *)(uintptr_t)(iVar2 + 0x1bc) == 0) {
      return 0;
    }
    iStack_14 = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x1b4));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar2 + 0x1b0, extraout_r1, &iStack_14));
  }
  if (piVar1 == (int *)(uintptr_t)0x0) {
    return 0;
  }
LAB_007effe6:
  if (*piVar1 == 0) {
    return 0;
  }
  return *piVar1 + 8;
}

// ---- getItemEquipDefById @ 007f0088  (_ZN16ModEditorManager19getItemEquipDefByIdEi)
int ModEditorManager::getItemEquipDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x3ec) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x3e4));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee3c8(iVar2 + 0x3e0, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getItemSkillDefById @ 007f00d4  (_ZN16ModEditorManager19getItemSkillDefByIdEi)
uint ModEditorManager::getItemSkillDefById(int n1) {
  int *piVar1;
  int extraout_r1;
  int extraout_r1_00;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar3 = fld_0x20c_i32();
  if ((iVar3 != 0) && (*(int *)(uintptr_t)(iVar3 + 0x344) != 0)) {
    uVar2 = *(uint32_t *)(uintptr_t)(iVar3 + 0x33c);
    stub_func_0x00a37c50(n1, uVar2);
    piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(extraout_r1 * 4 + *(int *)(uintptr_t)(iVar3 + 0x338)));
    if (piVar5 != (int *)(uintptr_t)0x0) {
      iVar3 = ((int *)(uintptr_t)*piVar5)[1];
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)*piVar5);
      do {
        if (n1 == iVar3) {
          return *piVar5 + 8U & -(uint)(uintptr_t)(*piVar5 != 0);
        }
        piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar1);
        if (piVar4 == (int *)(uintptr_t)0x0) {
          return 0;
        }
        iVar3 = piVar4[1];
        stub_func_0x00a37c50(iVar3, uVar2);
        piVar5 = (decltype(piVar5))(uintptr_t)(piVar1);
        piVar1 = (decltype(piVar1))(uintptr_t)(piVar4);
      } while (extraout_r1 == extraout_r1_00);
    }
  }
  return 0;
}

// ---- getPackGiftDef @ 007f0150  (_ZN16ModEditorManager14getPackGiftDefEi)
int ModEditorManager::getPackGiftDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 500) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x1ec));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar2 + 0x1e8, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getPackGiftDefByItemID @ 007f019c  (_ZN16ModEditorManager22getPackGiftDefByItemIDEi)
int ModEditorManager::getPackGiftDefByItemID(int n1) {
  uint32_t *puVar1;
  int *piVar2;
  uint32_t extraout_r1;
  int iVar3;
  uint32_t auStack_14 [2];

  if ((fld_0x20c_i32() != 0) &&
     (puVar1 = (uint32_t *)(uintptr_t)getItemDefById(0), puVar1 != (uint32_t *)(uintptr_t)0x0)) {
    iVar3 = fld_0x20c_i32();
    auStack_14[0] = *puVar1;
    if (*(int *)(uintptr_t)(iVar3 + 500) != 0) {
      stub_func_0x00a37c50(auStack_14[0], *(uint32_t *)(uintptr_t)(iVar3 + 0x1ec));
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar3 + 0x1e8, extraout_r1, auStack_14));
      if ((piVar2 != (int *)(uintptr_t)0x0) && (*piVar2 != 0)) {
        return *piVar2 + 8;
      }
    }
  }
  return 0;
}

// ---- createPackGift @ 007f01f4  (_ZN16ModEditorManager14createPackGiftEv)
int ModEditorManager::createPackGift() {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int aiStack_1c [2];

  iVar2 = fld_0x20c_i32();
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    aiStack_1c[0] = 1;
    if (*(int *)(uintptr_t)(iVar2 + 500) == 0) {
      iVar3 = 1;
    }
    else {
      uVar4 = *(uint32_t *)(uintptr_t)(iVar2 + 0x1ec);
      while(true) {
        iVar3 = aiStack_1c[0];
        stub_func_0x00a37c50(aiStack_1c[0], uVar4);
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar2 + 0x1e8, extraout_r1, aiStack_1c));
        if ((piVar1 == (int *)(uintptr_t)0x0) || (*piVar1 == 0)) break;
        aiStack_1c[0] = iVar3 + 1;
      }
    }
  }
  return iVar3;
}

// ---- getToolDefById @ 007f0250  (_ZN16ModEditorManager14getToolDefByIdEi)
int ModEditorManager::getToolDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x210) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x208));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee460(iVar2 + 0x204, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getProjectileDefById @ 007f029c  (_ZN16ModEditorManager20getProjectileDefByIdEi)
int ModEditorManager::getProjectileDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x22c) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x224));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4ac(iVar2 + 0x220, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getFoodDefById @ 007f02e8  (_ZN16ModEditorManager14getFoodDefByIdEi)
int ModEditorManager::getFoodDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x264) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x25c));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4f8(iVar2 + 600, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getGunDefById @ 007f0334  (_ZN16ModEditorManager13getGunDefByIdEi)
int ModEditorManager::getGunDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x248) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x240));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee544(iVar2 + 0x23c, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getCraftingDefById @ 007f0380  (_ZN16ModEditorManager18getCraftingDefByIdEi)
int ModEditorManager::getCraftingDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x2b8) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x2b0));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee590(iVar2 + 0x2ac, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getCraftingDef @ 007f03cc  (_ZN16ModEditorManager14getCraftingDefEi)
int ModEditorManager::getCraftingDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x194_i32() - fld_0x190_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x190_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x2b8) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x2b0));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee590(iVar2 + 0x2ac, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getFurnaceDefById @ 007f042c  (_ZN16ModEditorManager17getFurnaceDefByIdEi)
int ModEditorManager::getFurnaceDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x2d4) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x2cc));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee5dc(iVar2 + 0x2c8, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getFurnaceDef @ 007f0478  (_ZN16ModEditorManager13getFurnaceDefEi)
int ModEditorManager::getFurnaceDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x1a0_i32() - fld_0x19c_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x19c_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x2d4) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x2cc));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee5dc(iVar2 + 0x2c8, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getNpcPlotDefById @ 007f04d8  (_ZN16ModEditorManager17getNpcPlotDefByIdEi)
int ModEditorManager::getNpcPlotDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x2f0) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x2e8));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee628(iVar2 + 0x2e4, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getNpcPlotDef @ 007f0524  (_ZN16ModEditorManager13getNpcPlotDefEi)
int ModEditorManager::getNpcPlotDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x1ac_i32() - fld_0x1a8_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x1a8_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x2f0) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x2e8));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee628(iVar2 + 0x2e4, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getNpcTaskDefById @ 007f0584  (_ZN16ModEditorManager17getNpcTaskDefByIdEi)
int ModEditorManager::getNpcTaskDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x30c) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x304));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee674(iVar2 + 0x300, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- ReLoadNpcTaskMod @ 007f05d0  (_ZN16ModEditorManager16ReLoadNpcTaskModEv)
void ModEditorManager::ReLoadNpcTaskMod() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ModManager_LoadNpcTaskMod(**(uint32_t **)(uintptr_t)(iRam007f05e8 + 0x7f05de), fld_0x20c_u32(), 0x20c, **(uint32_t **)(uintptr_t)(iRam007f05e8 + 0x7f05de), v3);
  return;
}

// ---- ReLoadNpcPlotMod @ 007f05ec  (_ZN16ModEditorManager16ReLoadNpcPlotModEv)
void ModEditorManager::ReLoadNpcPlotMod() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ModManager_LoadNpcPlotMod(**(uint32_t **)(uintptr_t)(iRam007f0604 + 0x7f05fa), fld_0x20c_u32(), 0x20c, **(uint32_t **)(uintptr_t)(iRam007f0604 + 0x7f05fa), v3);
  return;
}

// ---- ReLoadNpcShopMod @ 007f0608  (_ZN16ModEditorManager16ReLoadNpcShopModEv)
void ModEditorManager::ReLoadNpcShopMod() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ModManager_LoadNpcShopMod(**(uint32_t **)(uintptr_t)(iRam007f0620 + 0x7f0616), fld_0x20c_u32(), 0x20c, **(uint32_t **)(uintptr_t)(iRam007f0620 + 0x7f0616), v3);
  return;
}

// ---- getNpcTaskDef @ 007f0624  (_ZN16ModEditorManager13getNpcTaskDefEi)
int ModEditorManager::getNpcTaskDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  if ((-1 < n1) && (n1 <(( fld_0x1b8_i32() - fld_0x1b4_i32() )>> 2))) {
    iVar2 = fld_0x20c_i32();
    uStack_c = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x1b4_i32());
    if (*(int *)(uintptr_t)(iVar2 + 0x30c) != 0) {
      stub_func_0x00a37c50(uStack_c, *(uint32_t *)(uintptr_t)(iVar2 + 0x304));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee674(iVar2 + 0x300, extraout_r1, &uStack_c));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
        return *piVar1 + 8;
      }
    }
  }
  return 0;
}

// ---- getStatusDefById @ 007f0684  (_ZN16ModEditorManager16getStatusDefByIdEi)
int ModEditorManager::getStatusDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x3d0) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x3c8));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee70c(iVar2 + 0x3c4, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getStatusDef @ 007f06d0  (_ZN16ModEditorManager12getStatusDefEi)
uint32_t ModEditorManager::getStatusDef(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  int iVar3;

  if (-1 < n1) {
    iVar2 = fld_0x1cc_i32();
    iVar3 =(( fld_0x1d0_i32() - iVar2 )>> 2);
    if (n1 < iVar3) {
      uVar1 = getStatusDefById((uintptr_t)(this));
      return uVar1;
    }
  }
  return 0;
}

// ---- getNpcShopDefById @ 007f06f8  (_ZN16ModEditorManager17getNpcShopDefByIdEi)
int ModEditorManager::getNpcShopDefById(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int iVar2;
  uint32_t uStack_c;

  iVar2 = fld_0x20c_i32();
  if ((iVar2 != 0) && (*(int *)(uintptr_t)(iVar2 + 0x3b4) != 0)) {
    uStack_c = n1;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar2 + 0x3ac));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee6c0(iVar2 + 0x3a8, extraout_r1, &uStack_c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (*piVar1 != 0)) {
      return *piVar1 + 8;
    }
  }
  return 0;
}

// ---- getNpcShopDef @ 007f0744  (_ZN16ModEditorManager13getNpcShopDefEi)
uint32_t ModEditorManager::getNpcShopDef(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  int iVar3;

  if (-1 < n1) {
    iVar2 = fld_0x1c0_i32();
    iVar3 =(( fld_0x1c4_i32() - iVar2 )>> 2);
    if (n1 < iVar3) {
      uVar1 = getNpcShopDefById((uintptr_t)(this));
      return uVar1;
    }
  }
  return 0;
}

// ---- getNpcShopKeys @ 007f076c  (_ZN16ModEditorManager14getNpcShopKeysEi)
uint32_t ModEditorManager::getNpcShopKeys(int n1) {
  static uintptr_t __sret[16];
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint8_t auStack_f0 [4];
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar4 = iRam007f0918 + 0x7f0782;
  stub_func_0x00a37978(&iStack_e8, iRam007f091c + 0x7f0790, auStack_f0);
  stub_func_0x00a37f38(aiStack_e4, &iStack_e8, 0x18);
  iVar5 = *(int *)(uintptr_t)(iVar4 + iRam007f0920);
  if ((iStack_e8 + -0xc != iVar5) && (iVar3 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iStack_e8 + -0xc, auStack_ec);
  }
  if (fld_0x20c_i32() != 0) {
    piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x3b0));
    iVar3 = 0;
    if (piVar7 != (int *)(uintptr_t)0x0) {
      piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
      iVar6 = iRam007f0924 + 0x7f07da;
      do {
        while(true) {
          iVar8 = piVar7[1];
          iVar2 = stub_func_0x00a37b20(iVar8, 100);
          if (iVar2 != n1) break;
          if (iVar3 == 0) {
            stub_func_0x00a37a3c(piVar1, iVar8);
          }
          else {
            stub_func_0x00a37a30(piVar1, iVar6, 1);
            stub_func_0x00a37a3c(piVar1, piVar7[1]);
          }
          iVar3 = iVar3 + 1;
          piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)*piVar7);
          if (piVar7 == (int *)(uintptr_t)0x0) goto LAB_007f0804;
        }
        piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)*piVar7);
      } while (piVar7 != (int *)(uintptr_t)0x0);
    }
  }
LAB_007f0804:
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + iRam007f0928);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar4 + iRam007f092c) + 8;
  if ((iStack_b4 + -0xc != iVar5) && (iVar5 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar4 + iRam007f0930) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar5 = *(int *)(uintptr_t)(iVar4 + iRam007f0934);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar5 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar5 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar5 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc) + 8) =
       *(uint32_t *)(uintptr_t)(iVar5 + 0x14);
  aiStack_e4[0] = *(int *)(uintptr_t)(iVar5 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar5 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar4 + iRam007f0938) + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getItemForeignIds @ 007f093c  (_ZN16ModEditorManager17getItemForeignIdsEPK7ItemDef)
uint32_t ModEditorManager::getItemForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f0b00 + 0x7f0952;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f0b04 + 0x7f096a, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 0x1e0);
    __b_p1 = (uintptr_t) __b_p1 + 0x1d8;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f0b10 + 0x7f09de, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f0b14)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f0a14;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f0a14:
  stub_func_0x00a37a30(piVar1, iRam007f0b18 + 0x7f0a1c, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f0b1c);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f0b20) + 8;
  if ((iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f0b14)) &&
     (iVar6 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f0b24) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f0b28);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f0b2c) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getBlockForeignIds @ 007f0b30  (_ZN16ModEditorManager18getBlockForeignIdsEPK8BlockDef)
uint32_t ModEditorManager::getBlockForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  uint8_t auStack_f0 [4];
  int iStack_ec;
  uint32_t uStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f0d40 + 0x7f0b46;
  if ((__b_p1 == 0) || (iVar4 = fld_0x20c_i32(), iVar4 == 0)) {
    stub_func_0x00a37978(__sret, iRam007f0d70 + 0x7f0d0c, aiStack_e4);
    return (uint32_t)(uintptr_t)__sret;
  }
  uStack_e8 = __fldd((uintptr_t)__b_p1, 0);
  if (*(int *)(uintptr_t)(iVar4 + 0x1bc) != 0) {
    stub_func_0x00a37c50(uStack_e8, *(uint32_t *)(uintptr_t)(iVar4 + 0x1b4));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar4 + 0x1b0, extraout_r1, &uStack_e8));
    if (piVar1 != (int *)(uintptr_t)0x0) {
      uVar7 = *piVar1 + 8U & -(uint)(uintptr_t)(*piVar1 != 0);
      goto LAB_007f0b94;
    }
  }
  uVar7 = 0;
LAB_007f0b94:
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f0d44 + 0x7f0baa, 1);
  if (uVar7 != 0) {
    iVar4 = *(int *)(uintptr_t)(uVar7 + 0x1e0);
    iVar10 = uVar7 + 0x1d8;
    if (iVar4 != iVar10) {
      iVar5 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar6 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar8 = *(uint32_t *)(uintptr_t)(iVar4 + 0x10);
          stub_func_0x00a37990(&iStack_ec, iVar4 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar5, 8);
          uVar8 = stub_func_0x00a37dbc(piVar1, uVar8);
          stub_func_0x00a37a30(uVar8, iVar6, 10);
          uVar8 = stub_func_0x00a37a30(uVar8, iStack_ec, *(uint32_t *)(uintptr_t)(iStack_ec + -0xc));
          stub_func_0x00a37a30(uVar8, iRam007f0d50 + 0x7f0c1e, 3);
          iVar9 = iStack_ec + -0xc;
          if ((iVar9 == *(int *)(uintptr_t)(iVar3 + iRam007f0d54)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_ec + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar9, auStack_f0);
          iVar4 = stub_func_0x00a37cb8(iVar4);
          if (iVar4 == iVar10) goto LAB_007f0c54;
        }
        iVar4 = stub_func_0x00a37cb8(iVar4);
      } while (iVar4 != iVar10);
    }
  }
LAB_007f0c54:
  stub_func_0x00a37a30(piVar1, iRam007f0d58 + 0x7f0c5c, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f0d5c);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f0d60) + 8;
  if (iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f0d54)) {
    stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_ec);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f0d64) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar3 + iRam007f0d68);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar10 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar10 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar10 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar10 + 0x14);
  iVar4 = *(int *)(uintptr_t)(iVar10 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar10 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f0d6c) + 8;
  aiStack_e4[0] = iVar4;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getActorForeignIds @ 007f0d74  (_ZN16ModEditorManager18getActorForeignIdsEPK10MonsterDef)
uint32_t ModEditorManager::getActorForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f0f24 + 0x7f0d8a;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f0f28 + 0x7f0da2, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 0x480);
    __b_p1 = (uintptr_t) __b_p1 + 0x478;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f0f34 + 0x7f0e16, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f0f38)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f0e4c;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f0e4c:
  stub_func_0x00a37a30(piVar1, iRam007f0f3c + 0x7f0e54, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f0f40);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f0f44) + 8;
  if (iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f0f38)) {
    stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f0f48) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f0f4c);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f0f50) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getCraftingForeignIds @ 007f0f54  (_ZN16ModEditorManager21getCraftingForeignIdsEPK11CraftingDef)
uint32_t ModEditorManager::getCraftingForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f1100 + 0x7f0f6a;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f1104 + 0x7f0f82, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 200);
    __b_p1 = (uintptr_t) __b_p1 + 0xc0;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f1110 + 0x7f0ff2, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f1114)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f1028;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f1028:
  stub_func_0x00a37a30(piVar1, iRam007f1118 + 0x7f1030, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f111c);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f1120) + 8;
  if (iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f1114)) {
    stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f1124) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f1128);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f112c) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getFurnaceForeignIds @ 007f1130  (_ZN16ModEditorManager20getFurnaceForeignIdsEPK10FurnaceDef)
uint32_t ModEditorManager::getFurnaceForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f12f0 + 0x7f1146;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f12f4 + 0x7f115e, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 0x90);
    __b_p1 = (uintptr_t) __b_p1 + 0x88;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f1300 + 0x7f11ce, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f1304)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f1204;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f1204:
  stub_func_0x00a37a30(piVar1, iRam007f1308 + 0x7f120c, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f130c);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f1310) + 8;
  if ((iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f1304)) &&
     (iVar6 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f1314) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f1318);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f131c) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getNpcPlotForeignIds @ 007f1320  (_ZN16ModEditorManager20getNpcPlotForeignIdsEPK10NpcPlotDef)
uint32_t ModEditorManager::getNpcPlotForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f14cc + 0x7f1336;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f14d0 + 0x7f134e, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 100);
    __b_p1 = (uintptr_t) __b_p1 + 0x5c;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f14dc + 0x7f13bc, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f14e0)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f13f2;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f13f2:
  stub_func_0x00a37a30(piVar1, iRam007f14e4 + 0x7f13fa, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f14e8);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f14ec) + 8;
  if (iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f14e0)) {
    stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f14f0) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f14f4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f14f8) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getNpcTaskForeignIds @ 007f14fc  (_ZN16ModEditorManager20getNpcTaskForeignIdsEPK10NpcTaskDef)
uint32_t ModEditorManager::getNpcTaskForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f16a8 + 0x7f1512;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f16ac + 0x7f152a, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 0x7c);
    __b_p1 = (uintptr_t) __b_p1 + 0x74;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f16b8 + 0x7f1598, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f16bc)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f15ce;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f15ce:
  stub_func_0x00a37a30(piVar1, iRam007f16c0 + 0x7f15d6, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f16c4);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f16c8) + 8;
  if (iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f16bc)) {
    stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f16cc) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f16d0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f16d4) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getStatusForeignIds @ 007f16d8  (_ZN16ModEditorManager19getStatusForeignIdsEPK7BuffDef)
uint32_t ModEditorManager::getStatusForeignIds(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  uint8_t auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam007f1888 + 0x7f16ee;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_e4 + 2);
  stub_func_0x00a37a30(piVar1, iRam007f188c + 0x7f1706, 1);
  if (__b_p1 != 0) {
    iVar6 = *(int *)(uintptr_t)(__b_p1 + 0x3c0);
    __b_p1 = (uintptr_t) __b_p1 + 0x3b8;
    if (iVar6 != __b_p1) {
      iVar4 = (intptr_t)(uintptr_t)("{[\"id\"]=");
      iVar5 = (intptr_t)(uintptr_t)(",[\"key\"]=\"");
      do {
        while(true) {
          uVar7 = *(uint32_t *)(uintptr_t)(iVar6 + 0x10);
          stub_func_0x00a37990(&iStack_e8, iVar6 + 0x14);
          stub_func_0x00a37a30(piVar1, iVar4, 8);
          uVar7 = stub_func_0x00a37dbc(piVar1, uVar7);
          stub_func_0x00a37a30(uVar7, iVar5, 10);
          uVar7 = stub_func_0x00a37a30(uVar7, iStack_e8, *(uint32_t *)(uintptr_t)(iStack_e8 + -0xc));
          stub_func_0x00a37a30(uVar7, iRam007f1898 + 0x7f177a, 3);
          iVar8 = iStack_e8 + -0xc;
          if ((iVar8 == *(int *)(uintptr_t)(iVar3 + iRam007f189c)) ||
             (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), 0 < iVar2)) break;
          stub_func_0x00a3796c(iVar8, auStack_ec);
          iVar6 = stub_func_0x00a37cb8(iVar6);
          if (__b_p1 == iVar6) goto LAB_007f17b0;
        }
        iVar6 = stub_func_0x00a37cb8(iVar6);
      } while (__b_p1 != iVar6);
    }
  }
LAB_007f17b0:
  stub_func_0x00a37a30(piVar1, iRam007f18a0 + 0x7f17b8, 1);
  stub_func_0x00a37c14(__sret, aiStack_e4 + 3);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar3 + iRam007f18a4);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f18a8) + 8;
  if (iStack_b4 + -0xc != *(int *)(uintptr_t)(iVar3 + iRam007f189c)) {
    stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_e8);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam007f18ac) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam007f18b0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar1 + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  iVar6 = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar6 + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam007f18b4) + 8;
  aiStack_e4[0] = iVar6;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getItemKey @ 007f18b8  (_ZN16ModEditorManager10getItemKeyEP7ItemDef)
uint32_t ModEditorManager::getItemKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f1aec;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f18dc;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f1af0);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f1af4);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f1af8);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f1afc);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f1b00);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f1b04);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(int *)(uintptr_t)(__b_p1 + 0x1d0), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x1d0) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x1c8), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x1c8) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x1cc), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x1cc) + -0xc));
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getBlockKey @ 007f1b08  (_ZN16ModEditorManager11getBlockKeyEP8BlockDef)
uint32_t ModEditorManager::getBlockKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t extraout_r1;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint8_t auStack_ec [4];
  uint32_t uStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar14 = iRam007f1d74;
  stub_func_0x00a37a84(aiStack_b0);
  iVar14 = iVar14 + 0x7f1b2e;
  iVar8 = *(int *)(uintptr_t)(iVar14 + iRam007f1d78);
  aiStack_b0[0] = iVar8 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar13 = *(int *)(uintptr_t)(iVar14 + iRam007f1d7c);
  iVar5 = *(int *)(uintptr_t)(iVar13 + 8);
  uVar3 = *(uint32_t *)(uintptr_t)(iVar13 + 0xc);
  aiStack_e4[0] = iVar5;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar5 + -0xc)) = uVar3;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar9 = *(int *)(uintptr_t)(iVar13 + 0x10);
  uVar6 = *(uint32_t *)(uintptr_t)(iVar13 + 0x14);
  aiStack_dc[0] = iVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar9 + -0xc)) = uVar6;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar13 + 4) + -0xc));
  uVar7 = *(uint32_t *)(uintptr_t)(iVar13 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar4) = uVar7;
  iVar13 = *(int *)(uintptr_t)(iVar14 + iRam007f1d80);
  aiStack_e4[0] = iVar13 + 0xc;
  aiStack_b0[0] = iVar13 + 0x34;
  aiStack_dc[0] = iVar13 + 0x20;
  iVar10 = *(int *)(uintptr_t)(iVar14 + iRam007f1d84);
  aiStack_dc[1] = iVar10 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar11 = *(int *)(uintptr_t)(iVar14 + iRam007f1d88);
  aiStack_dc[1] = iVar11 + 8;
  uStack_b8 = 0x18;
  iVar14 = *(int *)(uintptr_t)(iVar14 + iRam007f1d8c);
  iStack_b4 = iVar14 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if ((__b_p1 != 0) && (iVar12 = fld_0x20c_i32(), iVar12 != 0)) {
    uStack_e8 = __fldd((uintptr_t)__b_p1, 0);
    if (*(int *)(uintptr_t)(iVar12 + 0x1bc) != 0) {
      stub_func_0x00a37c50(uStack_e8, *(uint32_t *)(uintptr_t)(iVar12 + 0x1b4));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar12 + 0x1b0, extraout_r1, &uStack_e8));
      if ((piVar1 != (int *)(uintptr_t)0x0) && (iVar12 = *piVar1, iVar12 != 0)) {
        uVar2 = stub_func_0x00a37a30(aiStack_dc, *(int *)(uintptr_t)(iVar12 + 0x1d8), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar12 + 0x1d8) + -0xc));
        uVar2 = stub_func_0x00a37a30(uVar2, *(int *)(uintptr_t)(iVar12 + 0x1d0), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar12 + 0x1d0) + -0xc));
        stub_func_0x00a37a30(uVar2, *(int *)(uintptr_t)(iVar12 + 0x1d4), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar12 + 0x1d4) + -0xc));
      }
    }
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar13 + 0xc;
  aiStack_b0[0] = iVar13 + 0x34;
  aiStack_dc[0] = iVar13 + 0x20;
  iVar13 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar11 + 8;
  if ((iVar13 != iVar14) && (iVar14 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar14 < 1)) {
    stub_func_0x00a3796c(iVar13, auStack_ec);
  }
  aiStack_dc[1] = iVar10 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar4) = uVar7;
  aiStack_dc[0] = iVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar9 + -0xc)) = uVar6;
  aiStack_e4[0] = iVar5;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar5 + -0xc)) = uVar3;
  aiStack_b0[0] = iVar8 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getActorKey @ 007f1d90  (_ZN16ModEditorManager11getActorKeyEP10MonsterDef)
uint32_t ModEditorManager::getActorKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f1fc4;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f1db4;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f1fc8);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f1fcc);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f1fd0);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f1fd4);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f1fd8);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f1fdc);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(int *)(uintptr_t)(__b_p1 + 0x470), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x470) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x468), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x468) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + iRam007f1fe0), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + iRam007f1fe0) + -0xc));
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getCraftingKey @ 007f1fe4  (_ZN16ModEditorManager14getCraftingKeyEP11CraftingDef)
uint32_t ModEditorManager::getCraftingKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f2214;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f2008;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f2218);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f221c);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f2220);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f2224);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f2228);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f222c);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(int *)(uintptr_t)(__b_p1 + 0xb8), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xb8) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0xb0), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xb0) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0xb4), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0xb4) + -0xc))
    ;
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getFurnaceKey @ 007f2230  (_ZN16ModEditorManager13getFurnaceKeyEP10FurnaceDef)
uint32_t ModEditorManager::getFurnaceKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f245c;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f2254;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f2460);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f2464);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f2468);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f246c);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f2470);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f2474);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(int *)(uintptr_t)(__b_p1 + 0x80), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x80) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(uint32_t *)(uintptr_t)(__b_p1 + 0x78), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x78) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x7c), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x7c) + -0xc))
    ;
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getNpcPlotKey @ 007f2478  (_ZN16ModEditorManager13getNpcPlotKeyEP10NpcPlotDef)
uint32_t ModEditorManager::getNpcPlotKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f26a0;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f249c;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f26a4);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f26a8);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f26ac);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f26b0);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f26b4);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f26b8);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(uint32_t *)(uintptr_t)(__b_p1 + 0x54), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x54) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(uint32_t *)(uintptr_t)(__b_p1 + 0x4c), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x4c) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x50), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x50) + -0xc))
    ;
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getNpcTaskKey @ 007f26bc  (_ZN16ModEditorManager13getNpcTaskKeyEP10NpcTaskDef)
uint32_t ModEditorManager::getNpcTaskKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f28e4;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f26e0;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f28e8);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f28ec);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f28f0);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f28f4);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f28f8);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f28fc);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(uint32_t *)(uintptr_t)(__b_p1 + 0x6c), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x6c) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(uint32_t *)(uintptr_t)(__b_p1 + 100), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 100) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x68), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x68) + -0xc))
    ;
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getStatusKey @ 007f2900  (_ZN16ModEditorManager12getStatusKeyEP7BuffDef)
uint32_t ModEditorManager::getStatusKey(uintptr_t p1) {
  static uintptr_t __sret[16];
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_e8 [4];
  int aiStack_e4 [2];
  int aiStack_dc [8];
  uint8_t auStack_bc [4];
  uint32_t uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  uint32_t uStack_40;
  uint8_t uStack_3c;
  uint8_t uStack_3b;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = iRam007f2b34;
  stub_func_0x00a37a84(aiStack_b0);
  iVar12 = iVar12 + 0x7f2924;
  iVar7 = *(int *)(uintptr_t)(iVar12 + iRam007f2b38);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f2b3c);
  iVar4 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar2 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  stub_func_0x00a37a90((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc), 0);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 0x10);
  uVar5 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  stub_func_0x00a37a90(*(int *)(uintptr_t)(aiStack_dc[0] + -0xc) + (int)(uintptr_t)aiStack_dc, 0);
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar11 + 4) + -0xc));
  uVar6 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f2b40);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(uintptr_t)(iVar12 + iRam007f2b44);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  stub_func_0x00a37a9c(auStack_bc);
  iVar10 = *(int *)(uintptr_t)(iVar12 + iRam007f2b48);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007f2b4c);
  iStack_b4 = iVar12 + 0xc;
  stub_func_0x00a37a90(aiStack_b0, aiStack_dc + 1);
  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00a37a30(aiStack_dc, *(int *)(uintptr_t)(__b_p1 + 0x3ac), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x3ac) + -0xc));
    uVar1 = stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x3a4), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x3a4) + -0xc));
    stub_func_0x00a37a30(uVar1, *(int *)(uintptr_t)(__b_p1 + 0x3a8), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(__b_p1 + 0x3a8) + -0xc));
  }
  stub_func_0x00a37c14(__sret, aiStack_dc + 1);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, auStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  stub_func_0x00a37a54(auStack_bc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  stub_func_0x00a37a60(aiStack_b0);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- saveAllocatedIds @ 007f2b50  (_ZN16ModEditorManager16saveAllocatedIdsEPKc)
uint32_t ModEditorManager::saveAllocatedIds(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if ((__b_p1 == 0) ||
     (iVar1 = stub_ModManager_findModFromLibrary(**(uint32_t **)(uintptr_t)(iRam007f2b70 + 0x7f2b5c)), iVar1 == 0
     )) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_GameMod_saveAllocatedIds();
  }
  return uVar2;
}

// ---- copyResToMod @ 007f2b74  (_ZN16ModEditorManager12copyResToModEiSsP11GameModDesc)
void ModEditorManager::copyResToMod(int n1, uintptr_t o2, uintptr_t p3) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar4 = iRam007f2e30 + 0x7f2b86;
  if (__b_p3 == 0) {
    return;
  }
  iVar1 = stub_ModManager_findModFromLibrary(**(uint32_t **)(uintptr_t)(iVar4 + iRam007f2e34), __fldd((uintptr_t)__b_p3, 0));
  if (iVar1 == 0) {
    return;
  }
  stub_func_0x00a37990(&iStack_3c, __b_p3 + 4);
  stub_func_0x00a379e8(&iStack_3c, ("/resource/"), 10);
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar4 + iRam007f2e3c));
  iVar2 = stub_FileManager_isStdioDirExist(*puVar3, iStack_3c);
  if (iVar2 == 0) {
    stub_FileManager_makeStdioDir(*puVar3, iStack_3c);
  }
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f2e44, 2);
  stub_Ogre_LogMessage(("copyResToMod %s %s"), __fldd((uintptr_t)__b_p3, 0), __fldd((uintptr_t)__b_o2, 0));
  if (n1 < 2) {
    iVar2 = **(int **)(uintptr_t)(iVar4 + iRam007f2e54);
    if (iVar2 == 0) {
LAB_007f2d26:
      if (iStack_3c + -0xc == *(int *)(uintptr_t)(iVar4 + iRam007f2e4c)) {
        return;
      }
      stub_func_0x007ee110(iStack_3c + -0xc, &iStack_24);
      return;
    }
    stub_func_0x00a37990(&iStack_38, &iStack_3c);
    stub_func_0x00a37990(&iStack_34, __b_o2);
    stub_CustomModelMgr_copyModelFileByModDir(iVar2, &iStack_38, &iStack_34, n1 & 1, 0, iVar1);
    iVar4 = *(int *)(uintptr_t)(iVar4 + iRam007f2e4c);
    if (iStack_34 + -0xc != iVar4) {
      stub_func_0x007ee110(iStack_34 + -0xc, &iStack_24);
    }
    iVar1 = iStack_38 + -0xc;
    if (iVar1 == iVar4) goto LAB_007f2c00;
  }
  else {
    if (n1 != 2) {
      if (n1 == 3) {
        iVar2 = **(int **)(uintptr_t)(iVar4 + iRam007f2e50);
        if (iVar2 == 0) goto LAB_007f2d26;
        stub_func_0x00a37990(&iStack_28, &iStack_3c);
        stub_func_0x00a37990(&iStack_24, __b_o2);
        stub_ImportCustomModelMgr_copyModelFileByModDir(iVar2, &iStack_28, &iStack_24, iVar1);
        iVar4 = *(int *)(uintptr_t)(iVar4 + iRam007f2e4c);
        if ((iStack_24 + -0xc != iVar4) &&
           (iVar1 = stub_func_0x00a3795c(iStack_24 + -4, 0xffffffff), iVar1 < 1)) {
          stub_func_0x00a3796c(iStack_24 + -0xc, &iStack_2c);
        }
        if ((iStack_28 + -0xc != iVar4) &&
           (iVar1 = stub_func_0x00a3795c(iStack_28 + -4, 0xffffffff), iVar1 < 1)) {
          stub_func_0x00a3796c(iStack_28 + -0xc, &iStack_24);
        }
      }
      else {
        iVar4 = *(int *)(uintptr_t)(iVar4 + iRam007f2e4c);
      }
      goto LAB_007f2c00;
    }
    iVar2 = **(int **)(uintptr_t)(iVar4 + iRam007f2e58);
    if (iVar2 == 0) goto LAB_007f2d26;
    stub_func_0x00a37990(&iStack_30, &iStack_3c);
    stub_func_0x00a37990(&iStack_2c, __b_o2);
    stub_FullyCustomModelMgr_copyModelFileByModDir(iVar2, &iStack_30, &iStack_2c, iVar1);
    iVar4 = *(int *)(uintptr_t)(iVar4 + iRam007f2e4c);
    if ((iStack_2c + -0xc != iVar4) &&
       (iVar1 = stub_func_0x00a3795c(iStack_2c + -4, 0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_2c + -0xc, &iStack_24);
    }
    iVar1 = iStack_30 + -0xc;
    iStack_38 = iStack_30;
    if (iVar1 == iVar4) goto LAB_007f2c00;
  }
  iVar2 = stub_func_0x00a3795c(iStack_38 + -4, 0xffffffff);
  if (iVar2 < 1) {
    stub_func_0x00a3796c(iVar1, &iStack_24);
  }
LAB_007f2c00:
  if ((iStack_3c + -0xc != iVar4) && (iVar4 = stub_func_0x00a3795c(iStack_3c + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iStack_3c + -0xc, &iStack_24);
  }
  return;
}

// ---- fwriteJsonToFile @ 007f2e5c  (_ZN16ModEditorManager16fwriteJsonToFileERN6jsonxx6ObjectEP7__sFILEb)
bool ModEditorManager::fwriteJsonToFile(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  bool bVar4;
  uint8_t auStack_24 [4];
  int iStack_20;
  int iStack_1c;

  iVar2 = iRam007f2f8c + 0x7f2e6e;
  if (b3 == 0) {
    stub_Object_json(&iStack_20);
    iVar1 = iStack_20;
    stub_Object_json(&iStack_1c, __b_p1);
    uVar3 = stub_func_0x00642430(iStack_1c);
    iVar1 = stub_func_0x00642634(iVar1, uVar3, 1, __b_p2);
    bVar4 = iVar1 == 1;
    iVar2 = *(int *)(uintptr_t)(iVar2 + iRam007f2f94);
    if ((iStack_1c + -0xc != iVar2) &&
       (iVar1 = stub_func_0x00a3795c(iStack_1c + -4, 0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(iStack_1c + -0xc, auStack_24);
    }
    if ((iStack_20 + -0xc != iVar2) &&
       (iVar2 = stub_func_0x00a3795c(iStack_20 + -4, 0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_20 + -0xc, &iStack_1c);
    }
  }
  else {
    iStack_20 = 0;
    uVar3 = **(uint32_t **)(uintptr_t)(iVar2 + iRam007f2f90);
    stub_Object_json(&iStack_1c);
    iVar1 = stub_NewModFileManager_encrypt(uVar3, iStack_1c, &iStack_20);
    if ((iStack_1c + -0xc != *(int *)(uintptr_t)(iVar2 + iRam007f2f94)) &&
       (iVar2 = stub_func_0x00a3795c(iStack_1c + -4, 0xffffffff), iVar2 < 1)) {
      stub_func_0x00a3796c(iStack_1c + -0xc, auStack_24);
    }
    if (iVar1 == 0) {
      bVar4 = false;
    }
    else {
      iVar2 = stub_func_0x00642634(iVar1, iStack_20, 1, __b_p2);
      bVar4 = iVar2 == 1;
      stub_func_0x006424a8(iVar1);
    }
  }
  return bVar4;
}

// ---- requestCreateBlock @ 007f2f98  (_ZN16ModEditorManager18requestCreateBlockEPKcS1_)
uint32_t ModEditorManager::requestCreateBlock(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint8_t *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar4 = iRam007f3168;
  iVar10 = iRam007f3168 + 0x200;
  iVar12 = iRam007f3168 + 0x200;
  iVar13 = iRam007f316c + 0x7f2fb4;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3168 + 0x21c;
  iVar5 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x210;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x218;
  stub_func_0x00a37978(iVar5, __b_p1, iVar2);
  iVar5 = stub_Object_parse(iVar1, iVar5);
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x210);
  iVar6 = *(int *)(uintptr_t)(iVar13 + iRam007f3170);
  iVar11 = iVar9 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x20c) = iVar6;
  if ((iVar11 != iVar6) && (iVar6 = stub_func_0x00a3795c(iVar9 + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar11, &uStack00000014 + iVar4);
  }
  if (iVar5 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x300, 2);
    stub_Ogre_LogMessage(("requestCreateBlock parse json fail"));
  }
  else {
    iVar5 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x214;
    stub_func_0x00a37990(iVar5, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar5, ("/behavior/block/"), 0x10);
    puVar3 = (decltype(puVar3))(uintptr_t)(&uStack00000014+ iVar4);
    uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x214);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar10) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar3, ("%s%s%s"), uVar7, __b_p2);
    iVar10 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x214);
    iVar6 = iVar10 + -0xc;
    if ((iVar6 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x20c)) &&
       (iVar10 = stub_func_0x00a3795c(iVar10 + -4, 0xffffffff), iVar10 < 1)) {
      stub_func_0x00a3796c(iVar6, iVar2);
    }
    iVar10 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar13 + iRam007f3180), puVar3, iRam007f3184 + 0x7f3048);
    if (iVar10 != 0) {
      uVar7 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar10);
      stub_func_0x00642484(iVar10);
      stub_func_0x00a37990(iVar2, fld_0x208_i32() + 0x10);
      stub_func_0x00a379e8(iVar2, ("/behavior/block/"), 0x10);
      uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x218);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar12) = (intptr_t)(uintptr_t)(".json");
      stub_func_0x00642448(puVar3, ("%s%s%s"), uVar8, ("test"));
      iVar10 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x218);
      iVar12 = iVar10 + -0xc;
      if ((iVar12 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x20c)) &&
         (iVar10 = stub_func_0x00a3795c(iVar10 + -4, 0xffffffff), iVar10 < 1)) {
        stub_func_0x00a3796c(iVar12, iVar5);
      }
      goto LAB_007f30a8;
    }
  }
  uVar7 = 0;
LAB_007f30a8:
  return uVar7;
}

// ---- requestCreateBiome @ 007f31a0  (_ZN16ModEditorManager18requestCreateBiomeEPKcS1_)
uint32_t ModEditorManager::requestCreateBiome(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f3304;
  iVar8 = iRam007f3304 + 0x200;
  iVar10 = iRam007f3308 + 0x7f31bc;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3304 + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f330c);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f3328, 2);
    stub_Ogre_LogMessage(("requestCreateBiome parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/biome/"), 0x10);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f331c), &uStack00000014 + iVar3, iRam007f3320 + 0x7f324c);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f3270;
    }
  }
  uVar6 = 0;
LAB_007f3270:
  return uVar6;
}

// ---- requestCreateOre @ 007f3330  (_ZN16ModEditorManager16requestCreateOreEPKcS1_)
uint32_t ModEditorManager::requestCreateOre(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f3494;
  iVar8 = iRam007f3494 + 0x200;
  iVar10 = iRam007f3498 + 0x7f334c;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3494 + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f349c);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x350, 2);
    stub_Ogre_LogMessage(("requestCreateOre parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/ore/"), 0xe);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f34ac), &uStack00000014 + iVar3, iRam007f34b0 + 0x7f33dc);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f3400;
    }
  }
  uVar6 = 0;
LAB_007f3400:
  return uVar6;
}

// ---- requestCreateActor @ 007f34bc  (_ZN16ModEditorManager18requestCreateActorEPKcS1_)
uint32_t ModEditorManager::requestCreateActor(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f3620;
  iVar8 = iRam007f3620 + 0x200;
  iVar10 = iRam007f3624 + 0x7f34d8;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3620 + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f3628);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x398, 2);
    stub_Ogre_LogMessage(("requestCreateActor parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/actor/"), 0x10);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f3638), &uStack00000014 + iVar3, iRam007f363c + 0x7f3568);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f358c;
    }
  }
  uVar6 = 0;
LAB_007f358c:
  return uVar6;
}

// ---- requestCreateItem @ 007f3648  (_ZN16ModEditorManager17requestCreateItemEPKcS1_)
uint32_t ModEditorManager::requestCreateItem(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f37ac;
  iVar8 = iRam007f37ac + 0x200;
  iVar10 = iRam007f37b0 + 0x7f3664;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f37ac + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f37b4);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x3c8, 2);
    stub_Ogre_LogMessage(("requestCreateItem parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/item/"), 0xf);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f37c4), &uStack00000014 + iVar3, iRam007f37c8 + 0x7f36f4);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f3718;
    }
  }
  uVar6 = 0;
LAB_007f3718:
  return uVar6;
}

// ---- requestCreateCrafting @ 007f37d4  (_ZN16ModEditorManager21requestCreateCraftingEPKcS1_)
uint32_t ModEditorManager::requestCreateCrafting(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f3938;
  iVar8 = iRam007f3938 + 0x200;
  iVar10 = iRam007f393c + 0x7f37f0;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3938 + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f3940);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f395c, 2);
    stub_Ogre_LogMessage(("requestCreateCrafting parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/crafting/"), 0x13);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f3950), &uStack00000014 + iVar3, iRam007f3954 + 0x7f3880);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f38a4;
    }
  }
  uVar6 = 0;
LAB_007f38a4:
  return uVar6;
}

// ---- requestCreateFurnace @ 007f3964  (_ZN16ModEditorManager20requestCreateFurnaceEPKcS1_)
uint32_t ModEditorManager::requestCreateFurnace(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f3ac8;
  iVar8 = iRam007f3ac8 + 0x200;
  iVar10 = iRam007f3acc + 0x7f3980;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3ac8 + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f3ad0);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f3aec, 2);
    stub_Ogre_LogMessage(("requestCreateFurnace parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/furnace/"), 0x12);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f3ae0), &uStack00000014 + iVar3, iRam007f3ae4 + 0x7f3a10);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f3a34;
    }
  }
  uVar6 = 0;
LAB_007f3a34:
  return uVar6;
}

// ---- requestCreatePlot @ 007f3af4  (_ZN16ModEditorManager17requestCreatePlotEPKcS1_)
uint32_t ModEditorManager::requestCreatePlot(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar3 = iRam007f3c58;
  iVar8 = iRam007f3c58 + 0x200;
  iVar10 = iRam007f3c5c + 0x7f3b10;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3c58 + 0x21c;
  iVar2 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  iVar11 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
  stub_func_0x00a37978(iVar2, __b_p1, iVar11);
  iVar4 = stub_Object_parse(iVar1, iVar2);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f3c60);
  iVar9 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar9 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar9, &uStack00000014 + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f3c7c, 2);
    stub_Ogre_LogMessage(("requestCreatePlot parse json fail"));
  }
  else {
    stub_func_0x00a37990(iVar11, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar11, ("/behavior/plot/"), 0xf);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack00000014 + iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218), __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar11 = iVar8 + -0xc;
    if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar2);
    }
    iVar8 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar10 + iRam007f3c70), &uStack00000014 + iVar3, iRam007f3c74 + 0x7f3ba0);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f3bc4;
    }
  }
  uVar6 = 0;
LAB_007f3bc4:
  return uVar6;
}

// ---- requestCreateTask @ 007f3c84  (_ZN16ModEditorManager17requestCreateTaskEPKcS1_)
uint32_t ModEditorManager::requestCreateTask(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000014;
  int aiStack_224 [128];

  iVar4 = iRam007f3de4;
  iVar11 = iRam007f3de8 + 0x7f3ca0;
  iVar7 = iRam007f3de4 + 0x200;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  iVar1 = (int)(uintptr_t)aiStack_224 + iRam007f3de4 + 0x21c;
  if (((__b_p1 != 0) && (__b_p2 != 0)) && (fld_0x208_i32() != 0)) {
    iVar2 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x214;
    iVar3 = (int)(uintptr_t)aiStack_224 + iVar4 + 0x218;
    stub_func_0x00a37978(iVar2, __b_p1, iVar3);
    iVar5 = stub_Object_parse(iVar1, iVar2);
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x214);
    iVar9 = *(int *)(uintptr_t)(iVar11 + iRam007f3dec);
    iVar10 = iVar6 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x20c) = iVar9;
    if ((iVar10 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar10, &uStack00000014 + iVar4);
    }
    if (iVar5 == 0) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f3e08, 2);
      stub_Ogre_LogMessage(("requestCreateTask parse json fail"));
    }
    else {
      stub_func_0x00a37990(iVar3, fld_0x208_i32() + 0x10);
      stub_func_0x00a379e8(iVar3, ("/behavior/task/"), 0xf);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar7) = (intptr_t)(uintptr_t)(".json");
      stub_func_0x00642448(&uStack00000014 + iVar4, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x218), __b_p2);
      iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x218) + -0xc;
      if (iVar7 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar4 + 0x20c)) {
        stub_func_0x007ee110(iVar7, iVar2);
      }
      iVar7 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar11 + iRam007f3dfc), &uStack00000014 + iVar4, iRam007f3e00 + 0x7f3d3e);
      if (iVar7 != 0) {
        uVar8 = fwriteJsonToFile((uintptr_t)(this), iVar1, iVar7);
        stub_func_0x00642484(iVar7);
        goto LAB_007f3d7a;
      }
    }
  }
  uVar8 = 0;
LAB_007f3d7a:
  return uVar8;
}

// ---- requestCreateShop @ 007f3e10  (_ZN16ModEditorManager17requestCreateShopEPKcS1_)
uint32_t ModEditorManager::requestCreateShop(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t *puVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000000;
  uint8_t uStack0000001c;
  int aiStack_224 [128];

  iVar2 = iRam007f4058;
  iVar6 = iRam007f4058 + 0x200;
  iVar9 = iRam007f405c + 0x7f3e2c;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  puVar1 = (decltype(puVar1))(uintptr_t)(&v4+ iRam007f4058);
  iVar10 = (int)(uintptr_t)aiStack_224 + iRam007f4058 + 0x220;
  iVar3 = (int)(uintptr_t)aiStack_224 + iVar2 + 0x214;
  stub_func_0x00a37978(iVar3, __b_p1, iVar10);
  iVar3 = stub_Object_parse(puVar1, iVar3);
  iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x214);
  iVar5 = *(int *)(uintptr_t)(iVar9 + iRam007f4060);
  iVar11 = iVar4 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c) = iVar5;
  if ((iVar11 != iVar5) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar11, &uStack0000001c + iVar2);
  }
  if (iVar3 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x460, 2);
    stub_Ogre_LogMessage(("requestCreatePlot parse json fail"));
  }
  else {
    iVar3 = (int)(uintptr_t)aiStack_224 + iVar2 + 0x218;
    stub_func_0x00a37990(iVar3, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar3, ("/behavior/shop/"), 0xf);
    uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar6) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack0000001c + iVar2, ("%s%s%s"), uVar8, __b_p2);
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218);
    iVar3 = iVar6 + -0xc;
    if ((iVar3 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c)) &&
       (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar3, iVar10);
    }
    puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007f4070));
    iVar6 = (int)(uintptr_t)aiStack_224 + iVar2 + 0x21c;
    uVar8 = *puVar7;
    stub_func_0x00a37990(iVar6, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar6, ("/behavior/shop/"), 0xf);
    iVar9 = stub_FileManager_isStdioDirExist(uVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c));
    iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c);
    iVar4 = iVar3 + -0xc;
    if ((iVar4 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c)) &&
       (iVar3 = stub_func_0x00a3795c(iVar3 + -4, 0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iVar4, iVar10);
    }
    if (iVar9 == 0) {
      uVar8 = *puVar7;
      stub_func_0x00a37990(iVar10, fld_0x208_i32() + 0x10);
      stub_func_0x00a379e8(iVar10, ("/behavior/shop/"), 0xf);
      stub_FileManager_makeStdioDir(uVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x220));
      iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x220);
      iVar10 = iVar9 + -0xc;
      if ((iVar10 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c)) &&
         (iVar9 = stub_func_0x00a3795c(iVar9 + -4, 0xffffffff), iVar9 < 1)) {
        stub_func_0x00a3796c(iVar10, iVar6);
      }
    }
    iVar6 = stub_FileManager_openStdioFile(*puVar7, &uStack0000001c + iVar2, iRam007f407c + 0x7f3f44);
    if (iVar6 != 0) {
      uVar8 = fwriteJsonToFile((uintptr_t)(this), (uintptr_t)(puVar1), iVar6);
      stub_func_0x00642484(iVar6);
      goto LAB_007f3f80;
    }
  }
  uVar8 = 0;
LAB_007f3f80:
  return uVar8;
}

// ---- requestCreateStatus @ 007f4088  (_ZN16ModEditorManager19requestCreateStatusEPKcS1_)
uint32_t ModEditorManager::requestCreateStatus(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  int iVar11;
  uint8_t uStack00000000;
  uint8_t uStack0000001c;
  int aiStack_224 [128];

  iVar3 = iRam007f42bc;
  iVar8 = iRam007f42bc + 0x200;
  iVar10 = iRam007f42c0 + 0x7f40a4;
  if (fld_0x208_i32() == 0) {
    return 0;
  }
  puVar1 = (decltype(puVar1))(uintptr_t)(&v4+ iRam007f42bc);
  iVar2 = (int)(uintptr_t)aiStack_224 + iRam007f42bc + 0x220;
  iVar4 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x214;
  stub_func_0x00a37978(iVar4, __b_p1, iVar2);
  iVar4 = stub_Object_parse(puVar1, iVar4);
  iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x214);
  iVar7 = *(int *)(uintptr_t)(iVar10 + iRam007f42c4);
  iVar11 = iVar5 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
  if ((iVar11 != iVar7) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iVar11, &uStack0000001c + iVar3);
  }
  if (iVar4 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x480, 2);
    stub_Ogre_LogMessage(("requestCreatePlot parse json fail"));
  }
  else {
    iVar4 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x218;
    stub_func_0x00a37990(iVar4, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar4, ("/behavior/status/"), 0x11);
    uVar6 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar8) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(&uStack0000001c + iVar3, ("%s%s%s"), uVar6, __b_p2);
    iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x218);
    iVar4 = iVar8 + -0xc;
    if ((iVar4 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar4, iVar2);
    }
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar10 + iRam007f42d4));
    iVar8 = (int)(uintptr_t)aiStack_224 + iVar3 + 0x21c;
    uVar6 = *puVar9;
    stub_func_0x00a37990(iVar8, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(iVar8, ("/behavior/status/"), 0x11);
    iVar10 = stub_FileManager_isStdioDirExist(uVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c));
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x21c);
    iVar5 = iVar4 + -0xc;
    if ((iVar5 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) &&
       (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar2);
    }
    if (iVar10 == 0) {
      uVar6 = *puVar9;
      stub_func_0x00a37990(iVar2, fld_0x208_i32() + 0x10);
      stub_func_0x00a379e8(iVar2, ("/behavior/status/"), 0x11);
      stub_FileManager_makeStdioDir(uVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220));
      iVar10 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x220) + -0xc;
      if (iVar10 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3 + 0x20c)) {
        stub_func_0x007ee110(iVar10, iVar8);
      }
    }
    iVar8 = stub_FileManager_openStdioFile(*puVar9, &uStack0000001c + iVar3, iRam007f42e0 + 0x7f41b8);
    if (iVar8 != 0) {
      uVar6 = fwriteJsonToFile((uintptr_t)(this), (uintptr_t)(puVar1), iVar8);
      stub_func_0x00642484(iVar8);
      goto LAB_007f41f4;
    }
  }
  uVar6 = 0;
LAB_007f41f4:
  return uVar6;
}

// ---- requestSaveUserModAllocatedId @ 007f42ec  (_ZN16ModEditorManager29requestSaveUserModAllocatedIdEv)
uint32_t ModEditorManager::requestSaveUserModAllocatedId() {
  int *piVar1;
  uint8_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int *piVar10;
  uint8_t auStack_138 [3];
  uint8_t uStack_135;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int aiStack_124 [3];
  int *piStack_118;
  uint32_t auStack_110 [2];
  uint64_t uStack_108;
  uint8_t auStack_100 [28];
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar8 = iRam007f4660 + 0x7f4306;
  if ((__ptr<uint32_t *>(fld_0x208_u32()) == (uint32_t *)(uintptr_t)0x0) || (fld_0x20c_i32() == 0))
  {
    return 0;
  }
  uVar9 = *__ptr<uint32_t *>(fld_0x208_u32());
  piVar10 = (decltype(piVar10))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + iRam007f4664));
  uVar3 = stub_ModManager_getUserDefaultModUUID(*piVar10);
  iVar4 = stub_func_0x00642454(uVar9, uVar3);
  if (iVar4 != 0) {
    return 0;
  }
  iVar7 = *(int *)(uintptr_t)(iVar8 + iRam007f4668);
  iStack_134 = iVar7 + 0xc;
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  iVar4 = *(int *)(uintptr_t)(fld_0x208_i32() + 0x10);
  uVar3 = stub_func_0x00a37a30(aiStack_e4 + 2, iVar4, *(uint32_t *)(uintptr_t)(iVar4 + -0xc));
  stub_func_0x00a37a30(uVar3, ("/pack_manifest.json"), 0x13);
  uStack_135 = 0;
  stub_func_0x00a37a30(uVar3, &uStack_135, 1);
  stub_func_0x00a37c14(&iStack_130, aiStack_e4 + 3);
  stub_func_0x00a379f4(&iStack_134, &iStack_130);
  if ((iStack_130 + -0xc != iVar7) &&
     (iVar4 = stub_func_0x00a3795c(iStack_130 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iStack_130 + -0xc, auStack_110);
  }
  uVar2 = *(uint8_t *)(uintptr_t)(fld_0x208_i32() + 0x39);
  uVar3 = **(uint32_t **)(uintptr_t)(iVar8 + iRam007f4670);
  piVar1 = (decltype(piVar1))(uintptr_t)(aiStack_124 + 1);
  stub_func_0x00a37978(&iStack_12c, ("pack_manifest.json"), piVar1);
  iVar4 = stub_NewModFileManager_readFile(uVar3, &iStack_12c, uVar2);
  if ((iStack_12c + -0xc != iVar7) &&
     (iVar5 = stub_func_0x00a3795c(iStack_12c + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_12c + -0xc, auStack_110);
  }
  if (iVar4 != 0) {
    stub_func_0x00a37978(&iStack_128, iVar4, piVar1);
    iVar5 = stub_Object_parse(auStack_100, &iStack_128);
    if ((iStack_128 + -0xc != iVar7) &&
       (iVar6 = stub_func_0x00a3795c(iStack_128 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iStack_128 + -0xc, auStack_110);
    }
    if (iVar5 != 0) {
      stub_func_0x006424a8(iVar4);
      aiStack_124[1] = 6;
      stub_func_0x00a37978(aiStack_124, ("allocated_id_count"), auStack_138);
      stub_Value_reset(piVar1);
      aiStack_124[1] = 1;
      piStack_118 = (decltype(piStack_118))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piStack_118 = iVar7 + 0xc;
      stub_func_0x00a37a18(piStack_118, aiStack_124);
      if ((aiStack_124[0] + -0xc != iVar7) &&
         (iVar4 = stub_func_0x00a3795c(aiStack_124[0] + -4, 0xffffffff), iVar4 < 1)) {
        stub_func_0x00a3796c(aiStack_124[0] + -0xc, auStack_110);
      }
      stub_jsonxx_Object_operator__(auStack_100, piVar1);
      stub_Value_reset(piVar1);
      uVar3 = *(uint32_t *)(uintptr_t)(*piVar10 + 0x390);
      auStack_110[0] = 6;
      stub_Value_reset(auStack_110);
      auStack_110[0] = 0;
      uStack_108 = stub_func_0x00a37b60(uVar3);
      stub_jsonxx_Object_operator__(auStack_100, auStack_110);
      stub_Value_reset(auStack_110);
      iVar4 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f467c), iStack_134, iRam007f4680 + 0x7f44d2)
      ;
      if (iVar4 != 0) {
        uVar3 = fwriteJsonToFile((uintptr_t)(this), (uintptr_t)(auStack_100), iVar4);
        stub_func_0x00642484(iVar4);
        goto LAB_007f44f6;
      }
    }
  }
  uVar3 = 0;
LAB_007f44f6:
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar8 + iRam007f4684);
  aiStack_e4[0] = aiStack_b0[0] + 0xc;
  aiStack_e4[2] = aiStack_b0[0] + 0x20;
  aiStack_b0[0] = aiStack_b0[0] + 0x34;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar8 + iRam007f4688) + 8;
  if (iStack_b4 + -0xc != iVar7) {
    iVar4 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff);
    if (iVar4 < 1) {
      stub_func_0x00a3796c(iStack_b4 + -0xc, auStack_110);
    }
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar8 + iRam007f468c) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar4 = *(int *)(uintptr_t)(iVar8 + iRam007f4690);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar4 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)(aiStack_e4 + 2) + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar4 + 0x14);
  aiStack_e4[0] = *(int *)(uintptr_t)(iVar4 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar4 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar8 + iRam007f4694) + 8;
  stub_func_0x00a37a60(aiStack_b0);
  iVar8 = iStack_134 + -0xc;
  if (iVar8 != iVar7) {
    iVar4 = stub_func_0x00a3795c(iStack_134 + -4, 0xffffffff);
    if (iVar4 < 1) {
      stub_func_0x00a3796c(iVar8, aiStack_e4);
    }
  }
  return uVar3;
}

// ---- resetDisableIDListFile @ 007f46c0  (_ZN16ModEditorManager22resetDisableIDListFileEPKcS1_b)
uint32_t ModEditorManager::resetDisableIDListFile(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint8_t uStack00000010;
  int aiStack_220 [128];

  iVar3 = iRam007f47c4;
  iVar8 = iRam007f47c8 + 0x7f46dc;
  if ((__b_p1 == 0 || __b_p2 == 0) ||
     (iVar2 = stub_ModManager_getMapModByUUID(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f47cc), __b_p2),
     iVar2 == 0)) {
    uVar6 = 0;
  }
  else {
    iVar1 = (int)(uintptr_t)aiStack_220 + iVar3 + 0x214;
    iVar4 = (int)(uintptr_t)aiStack_220 + iVar3 + 0x210;
    stub_func_0x00a37978(iVar4, __b_p1, (int)(uintptr_t)aiStack_220 + iVar3 + 0x20c);
    stub_Object_parse(iVar1, iVar4);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x210);
    iVar4 = *(int *)(uintptr_t)(iVar8 + iRam007f47d0);
    iVar7 = iVar5 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x204) = iVar4;
    if ((iVar7 != iVar4) && (iVar4 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar7, &uStack00000010 + iVar3);
    }
    iVar4 = stub_GameMod_parseDiscards(iVar2, iVar1);
    uVar6 = 0;
    if (iVar4 != 0) {
      stub_func_0x00642448(&uStack00000010 + iVar3, ("%s/%s"), *(uint32_t *)(uintptr_t)(iVar2 + 0x34), ("pack_disables.json"));
      iVar3 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f47dc), &uStack00000010 + iVar3, iRam007f47e0 + 0x7f4762);
      if (iVar3 != 0) {
        uVar6 = stub_ModManager_getEncryptFlag();
        uVar6 = fwriteJsonToFile(iVar1, iVar3, uVar6);
        stub_func_0x00642484(iVar3);
      }
    }
  }
  return uVar6;
}

// ---- resetAcceSignListFile @ 007f47e4  (_ZN16ModEditorManager21resetAcceSignListFileEPKcS1_)
uint32_t ModEditorManager::resetAcceSignListFile(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint8_t uStack00000010;
  int aiStack_220 [128];

  iVar3 = iRam007f48e8;
  iVar8 = iRam007f48ec + 0x7f4800;
  if ((__b_p1 == 0 || __b_p2 == 0) ||
     (iVar2 = stub_ModManager_getModByUUID(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f48f0), __b_p2), iVar2 == 0)) {
    uVar6 = 0;
  }
  else {
    iVar1 = (int)(uintptr_t)aiStack_220 + iVar3 + 0x214;
    iVar4 = (int)(uintptr_t)aiStack_220 + iVar3 + 0x210;
    stub_func_0x00a37978(iVar4, __b_p1, (int)(uintptr_t)aiStack_220 + iVar3 + 0x20c);
    stub_Object_parse(iVar1, iVar4);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x210);
    iVar4 = *(int *)(uintptr_t)(iVar8 + iRam007f48f4);
    iVar7 = iVar5 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x204) = iVar4;
    if ((iVar7 != iVar4) && (iVar4 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar7, &uStack00000010 + iVar3);
    }
    iVar4 = stub_GameMod_parseAcceSignList(iVar2, iVar1);
    uVar6 = 0;
    if (iVar4 != 0) {
      stub_func_0x00642448(&uStack00000010 + iVar3, ("%s/%s"), *(uint32_t *)(uintptr_t)(iVar2 + 0x34), ("sign_manifest.json"));
      iVar3 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f4900), &uStack00000010 + iVar3, iRam007f4904 + 0x7f4886);
      if (iVar3 != 0) {
        uVar6 = stub_ModManager_getEncryptFlag();
        uVar6 = fwriteJsonToFile(iVar1, iVar3, uVar6);
        stub_func_0x00642484(iVar3);
      }
    }
  }
  return uVar6;
}

// ---- requestEditMod @ 007f4f00  (_ZN16ModEditorManager14requestEditModEP11GameModDescP7GameMod)
uint32_t ModEditorManager::requestEditMod(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint32_t *puVar5;

  if (fld_0x20c_i32() == __b_p2) {
    return 1;
  }
  onleaveEditCurrentMod();
  fld_0x208_u32() = __b_p1;
  fld_0x20c_i32() = __b_p2;
  if (__b_p2 == 0) {
    return 0;
  }
  if (*(char *)(uintptr_t)(__b_p2 + 0x400) == '\0') {
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam007f520c + 0x7f4f3a));
  }
  else {
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam007f5210 + 0x7f51f0));
    uVar1 = stub_ModManager_getMapDefaultModUUID(*puVar5);
    iVar2 = stub_func_0x00a37b3c(__b_p1, uVar1);
    if (iVar2 != 0) goto LAB_007f4f46;
    __b_p2 = (uintptr_t) fld_0x20c_i32();
  }
  stub_ModManager_parseMod(*puVar5, __b_p2, 1, 0xffffffff, v3);
LAB_007f4f46:
  iVar2 = fld_0x20c_i32();
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x19c));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x140_u32()));
      if (piVar3 == __ptr<int *>(fld_0x144_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x13c, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x140_i32();
        }
        fld_0x140_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x180));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x14c_u32()));
      if (piVar3 == __ptr<int *>(fld_0x150_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x148, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x14c_i32();
        }
        fld_0x14c_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x1d4));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x158_u32()));
      if (piVar3 == __ptr<int *>(fld_0x15c_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x154, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x158_i32();
        }
        fld_0x158_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x2b4));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x194_u32()));
      if (piVar3 == __ptr<int *>(fld_0x198_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 400, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x194_i32();
        }
        fld_0x194_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x2d0));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1a0_u32()));
      if (piVar3 == __ptr<int *>(fld_0x1a4_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x19c, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x1a0_i32();
        }
        fld_0x1a0_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x2ec));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1ac_u32()));
      if (piVar3 == __ptr<int *>(fld_0x1b0_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1a8, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x1ac_i32();
        }
        fld_0x1ac_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x308));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1b8_u32()));
      if (piVar3 == __ptr<int *>(fld_0x1bc_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1b4, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x1b8_i32();
        }
        fld_0x1b8_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x3b0));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1c4_u32()));
      if (piVar3 == __ptr<int *>(fld_0x1c8_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1c0, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x1c4_i32();
        }
        fld_0x1c4_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x378));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1f4_u32()));
      if (piVar3 == __ptr<int *>(fld_0x1f8_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1f0, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x1f4_i32();
        }
        fld_0x1f4_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + 0x394));
  if (piVar4 != (int *)(uintptr_t)0x0) {
    do {
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x200_u32()));
      if (piVar3 == __ptr<int *>(fld_0x204_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1fc, piVar4 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar4[1];
          iVar2 = fld_0x200_i32();
        }
        fld_0x200_i32() = iVar2 + 4;
      }
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*piVar4);
    } while (piVar4 != (int *)(uintptr_t)0x0);
    iVar2 = fld_0x20c_i32();
  }
  for (piVar4 = *(int **)(uintptr_t)(iVar2 + 0x3cc); piVar4 != (int *)(uintptr_t)0x0; piVar4 = (int *)(uintptr_t)*piVar4) {
    puVar5 = (decltype(puVar5))(uintptr_t)(__ptr<uint32_t *>(fld_0x1d0_u32()));
    if (puVar5 == __ptr<uint32_t *>(fld_0x1d4_u32())) {
      stub_func_0x006a8958(((uintptr_t)this) + 0x1cc, piVar4 + 1);
    }
    else {
      iVar2 = 0;
      if (puVar5 != (uint32_t *)(uintptr_t)0x0) {
        *puVar5 = piVar4[1];
        iVar2 = fld_0x1d0_i32();
      }
      fld_0x1d0_i32() = iVar2 + 4;
    }
  }
  return 1;
}

// ---- gensAcceSignListFile @ 007f5214  (_ZN16ModEditorManager20gensAcceSignListFileEPKcxS1_)
uint32_t ModEditorManager::gensAcceSignListFile(uintptr_t p1, int64_t v2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t v4 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  uint64_t uVar10;
  uint8_t uStack00000000;
  uint8_t uStack0000001c;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007f5368;
  iVar8 = iRam007f5364 + 0x7f522c;
  iVar5 = iRam007f5368 + 0x7fffffd8;
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam007f536c));
  iVar3 = stub_ModManager_findModFromLibrary(*puVar6);
  iVar4 = stub_ModManager_findModDescFromLibrary(*puVar6, __b_p1);
  if (iVar4 == 0 || iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    requestEditMod(iVar4, iVar3);
    iVar3 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x21c;
    stub_func_0x0064240c(iVar3, 0, 0x1000);
    uVar7 = stub_ScriptVM_game();
    uVar10 = stub_func_0x00a37df0(v2, __b_p3);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0) = __b_p1;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (int)(uintptr_t)uVar10;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffdc) = (int)((uint64_t)uVar10 >> 0x20);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4) = iVar3;
    puVar1 = (decltype(puVar1))(uintptr_t)(&v4+ iVar2);
    stub_ScriptVM_callFunction(uVar7, ("GetModPkgRedSignInfo"), ("ds>s"));
    iVar5 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    stub_func_0x00a37978(iVar5, iVar3, (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar5 = stub_Object_parse(puVar1, iVar5);
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8);
    iVar3 = *(int *)(uintptr_t)(iVar8 + iRam007f537c);
    iVar9 = iVar4 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec) = iVar3;
    if ((iVar9 != iVar3) && (iVar3 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iVar9, &uStack0000001c + iVar2);
    }
    uVar7 = 0;
    if (iVar5 != 0) {
      stub_func_0x00642448(&uStack0000001c + iVar2, ("%s/%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar2 + 0x1244), ("sign_manifest.json"));
      iVar5 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f5388), &uStack0000001c + iVar2, iRam007f538c + 0x7f5304);
      if (iVar5 != 0) {
        uVar7 = stub_ModManager_getEncryptFlag();
        uVar7 = fwriteJsonToFile((uintptr_t)(puVar1), iVar5, uVar7);
        stub_func_0x00642484(iVar5);
      }
    }
  }
  return uVar7;
}

// ---- requestCreateMod @ 007f5a10  (_ZN16ModEditorManager16requestCreateModEPcS0_S0_bbi)
uint32_t ModEditorManager::requestCreateMod(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4, bool b5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  uintptr_t v24 = 0;
  uintptr_t v25 = 0;
  uintptr_t v26 = 0;
  uintptr_t v27 = 0;
  uintptr_t v28 = 0;
  uintptr_t v29 = 0;
  uintptr_t v30 = 0;
  uintptr_t v31 = 0;
  uintptr_t v32 = 0;
  uintptr_t v33 = 0;
  uintptr_t v34 = 0;
  uintptr_t v35 = 0;
  uintptr_t v36 = 0;
  uintptr_t v37 = 0;
  uintptr_t v38 = 0;
  uintptr_t v39 = 0;
  uintptr_t v40 = 0;
  uintptr_t v41 = 0;
  uintptr_t v42 = 0;
  uintptr_t v43 = 0;
  uintptr_t v44 = 0;
  uintptr_t v45 = 0;
  uintptr_t v46 = 0;
  uintptr_t v47 = 0;
  uintptr_t v48 = 0;
  uintptr_t v49 = 0;
  uintptr_t v50 = 0;
  uintptr_t v51 = 0;
  uintptr_t v52 = 0;
  uintptr_t v53 = 0;
  uintptr_t v54 = 0;
  uintptr_t v55 = 0;
  uintptr_t v56 = 0;
  uintptr_t v57 = 0;
  uintptr_t v58 = 0;
  uintptr_t v59 = 0;
  uintptr_t v60 = 0;
  uintptr_t v61 = 0;
  uintptr_t v62 = 0;
  uintptr_t v63 = 0;
  uintptr_t v64 = 0;
  uintptr_t v65 = 0;
  uintptr_t v66 = 0;
  uintptr_t v67 = 0;
  uintptr_t v68 = 0;
  uintptr_t v69 = 0;
  uintptr_t v70 = 0;
  uintptr_t v71 = 0;
  uint8_t *puVar1;
  uint8_t bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t *puVar9;
  uint32_t uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint32_t *puVar14;
  int iVar15;
  int iVar16;
  uint64_t uVar17;
  uint8_t uStack00000000;
  uint8_t uStack0000011c;
  uint8_t uStack0000012c;
  uint8_t uStack00000134;
  uint8_t uStack0000013c;
  uint8_t uStack00000144;
  uint8_t uStack0000014c;
  uint8_t uStack00000154;
  uint8_t uStack0000015c;
  uint8_t uStack00000164;
  uint8_t uStack0000016c;
  uint8_t uStack00000174;
  uint8_t uStack0000017c;
  uint8_t uStack00000184;
  uint8_t uStack0000018c;
  uint8_t uStack00000194;
  uint8_t uStack00000198;
  uint8_t uStack0000019c;
  uint8_t uStack000001a4;
  uint8_t uStack000001a8;
  uint8_t uStack000001ac;
  uint8_t uStack000001b4;
  uint8_t uStack000001bc;
  uint8_t uStack000001c4;
  uint8_t uStack000001cc;
  uint8_t uStack000001d4;
  uint8_t uStack000001dc;
  uint8_t uStack000001e4;
  uint8_t uStack000001ec;
  uint8_t abStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar3 = iRam007f5dec;
  iVar12 = iRam007f5dec + 0x7fffffd8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f5dec + 0x7fffffec) = __b_p2;
  bVar2 = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f5dec + 0x70c);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v36+ iRam007f5dec);
  *(uint32_t **)(uintptr_t)(&b4 + iRam007f5dec) = (uint32_t *)(uintptr_t)(this);
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f5dec + 0x7ffffff0) = (uint)(uintptr_t)bVar2;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f5dec + 0x7fffffe8) = __b_p1;
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f5dec + 0x7ffffff4) =
       (uint)*(uint8_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f5df0 + iRam007f5dec + 0x7ffffff8);
  iVar7 = iRam007f5df4 + 0x7f5a44;
  uVar8 = fld_0x0_u32();
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f5dec + 0x7fffffe0) = uVar8;
  stub_GuidGenerator_newGuid(puVar1, uVar8);
  stub_func_0x00a37a24((int)(uintptr_t)register0x00000054 + iVar3 + 0x228, 0x18);
  stub_operator__((int)(uintptr_t)register0x00000054 + iVar3 + 0x230,puVar1);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = (uint8_t *)(uintptr_t)(&v18 + iVar3);
  stub_func_0x00a37c14(&v18 + iVar3, (int)(uintptr_t)register0x00000054 + iVar3 + 0x234);
  iVar11 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x2e4;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar11;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar12) = iRam007f5df8 + 0x7f5a80;
  stub_func_0x00642448(iVar11, ("%s0.1_%s%s"), ("data/mods/"), *(uint32_t *)(uintptr_t)(&v18 + iVar3));
  puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam007f5e04));
  stub_FileManager_makeStdioDir(*puVar14, iVar11);
  iVar13 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x4e4;
  stub_func_0x00642448(iVar13, ("%s%s"), iVar11, ("icon.png"));
  stub_FileManager_copyPkgFile(*puVar14, ("data/mods/tmpimage.png"), iVar13);
  stub_FileManager_deleteStdioFile(*puVar14, ("data/mods/tmpimage.png"));
  iVar11 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x20c;
  *(uint32_t *)(uintptr_t)(&v39 + iVar3) = 6;
  stub_func_0x00a37978(&v25 + iVar3, ("name"), &v7 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v39+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v39 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  iVar12 = *(int *)(uintptr_t)(iVar7 + iRam007f5e18);
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v41 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v25 + iVar3);
  if (*(int *)(uintptr_t)(&v25 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f67ca();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = (uint8_t *)(uintptr_t)(&uStack000001ec + iVar3);
  stub_func_0x00a37978(&v19 + iVar3, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8), &uStack000001ec + iVar3);
  *(uint32_t *)(uintptr_t)(&uStack0000015c + iVar3) = 6;
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000015c+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&uStack0000015c + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&uStack00000164 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v19 + iVar3);
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  if (*(int *)(uintptr_t)(&v19 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f66da();
  }
  *(uint32_t *)(uintptr_t)(&v43 + iVar3) = 6;
  stub_func_0x00a37978(&v26 + iVar3, ("description"), &v8 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v43+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v43 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v45 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v26 + iVar3);
  if (*(int *)(uintptr_t)(&v26 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f66f8();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  stub_func_0x00a37978(&v20 + iVar3, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  *(uint32_t *)(uintptr_t)(&uStack0000016c + iVar3) = 6;
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000016c+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&uStack0000016c + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&uStack00000174 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v20 + iVar3);
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  if (*(int *)(uintptr_t)(&v20 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f6716();
  }
  *(uint32_t *)(uintptr_t)(&v47 + iVar3) = 6;
  stub_func_0x00a37978(&v27 + iVar3, ("author"), &v9 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v47+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v47 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v49 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v27 + iVar3);
  if (*(int *)(uintptr_t)(&v27 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f6734();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam007f5e28));
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = (uint32_t *)(uintptr_t)(puVar9);
  uVar8 = *puVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = uVar8;
  uVar8 = stub_ClientAccountMgr_getNickName(uVar8);
  stub_func_0x00a37978(&v21 + iVar3, uVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  *(uint32_t *)(uintptr_t)(&uStack0000017c + iVar3) = 6;
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000017c+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&uStack0000017c + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&uStack00000184 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v21 + iVar3);
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  if (*(int *)(uintptr_t)(&v21 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f6752();
  }
  *(uint32_t *)(uintptr_t)(&v51 + iVar3) = 6;
  stub_func_0x00a37978(&v28 + iVar3, ("pack_version"), &v10 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v51+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v51 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v53 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v28 + iVar3);
  if (*(int *)(uintptr_t)(&v28 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f6770();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v55 + iVar3) = 6;
  stub_func_0x00a37978(&v29 + iVar3, iRam007f5e30 + 0x7f5d6c, &v11 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v55+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v55 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v57 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v29 + iVar3);
  if (*(int *)(uintptr_t)(&v29 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f678e();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v59 + iVar3) = 6;
  stub_func_0x00a37978(&v30 + iVar3, ("authoruin"), &v12 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v59+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v59 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v61 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v30 + iVar3);
  if (*(int *)(uintptr_t)(&v30 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f67ac();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  uVar8 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec));
  *(uint32_t *)(uintptr_t)(&uStack0000018c + iVar3) = 6;
  stub_Value_reset(&uStack0000018c + iVar3);
  *(uint32_t *)(uintptr_t)(&uStack0000018c + iVar3) = 0;
  uVar17 = stub_func_0x00a37b54(uVar8);
  *(int *)(uintptr_t)(&uStack00000194 + iVar3) = (int)(uintptr_t)uVar17;
  *(int *)(uintptr_t)(&uStack00000198 + iVar3) = (int)((uint64_t)uVar17 >> 0x20);
  stub_jsonxx_Object_operator__(iVar11, &uStack0000018c + iVar3);
  stub_Value_reset(&uStack0000018c + iVar3);
  *(uint32_t *)(uintptr_t)(&v63 + iVar3) = 6;
  stub_func_0x00a37978(&v31 + iVar3, ("author_head_iconindex"), &v13 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v63+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v63 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v65 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v31 + iVar3);
  if (*(int *)(uintptr_t)(&v31 + iVar3) + -0xc != iVar12) {
    stub_func_0x007f6688();
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&uStack0000019c + iVar3) = 6;
  stub_Value_reset(&uStack0000019c + iVar3);
  *(uint32_t *)(uintptr_t)(&uStack0000019c + iVar3) = 0;
  uVar17 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x714));
  *(int *)(uintptr_t)(&uStack000001a4 + iVar3) = (int)(uintptr_t)uVar17;
  *(int *)(uintptr_t)(&uStack000001a8 + iVar3) = (int)((uint64_t)uVar17 >> 0x20);
  stub_jsonxx_Object_operator__(iVar11, &uStack0000019c + iVar3);
  stub_Value_reset(&uStack0000019c + iVar3);
  *(uint32_t *)(uintptr_t)(&v67 + iVar3) = 6;
  stub_func_0x00a37978(&v32 + iVar3, ("api_version"), &v14 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v67+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v67 + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v69 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v32 + iVar3);
  iVar15 = *(int *)(uintptr_t)(&v32 + iVar3) + -0xc;
  if ((iVar15 != iVar12) &&
     (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v32 + iVar3) + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar15, (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc);
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  uVar10 = **(uint32_t **)(uintptr_t)(iVar7 + iRam007f625c);
  uVar8 = stub_ClientManager_clientVersion(uVar10);
  uVar8 = stub_ClientManager_clientVersionToStr(uVar10, uVar8);
  stub_func_0x00a37978(&v22 + iVar3, uVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  *(uint32_t *)(uintptr_t)(&uStack000001ac + iVar3) = 6;
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000001ac+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&uStack000001ac + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&uStack000001b4 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v22 + iVar3);
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  iVar15 = *(int *)(uintptr_t)(&v22 + iVar3) + -0xc;
  if ((iVar15 != iVar12) &&
     (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v22 + iVar3) + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar15, (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc);
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) == 0) {
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000011c+ iVar3);
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001cc + iVar3) = 6;
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000001cc+ iVar3);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001cc + iVar3) = 2;
    (&uStack000001d4)[iVar3] = 0;
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
  }
  else {
    puVar1 = (decltype(puVar1))(uintptr_t)(&v71+ iVar3);
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001bc + iVar3) = 6;
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000001bc+ iVar3);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001bc + iVar3) = 2;
    (&uStack000001c4)[iVar3] = 1;
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) == 0) {
    *(uint32_t *)(uintptr_t)(&uStack0000013c + iVar3) = 6;
    stub_func_0x00a37978(&v34 + iVar3, ("standalone"), &v16 + iVar3);
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000013c+ iVar3);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack0000013c + iVar3) = 1;
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
    *piVar4 = iVar12 + 0xc;
    *(int **)(uintptr_t)(&uStack00000144 + iVar3) = (int *)(uintptr_t)(piVar4);
    stub_func_0x00a37a18(piVar4, &v34 + iVar3);
    iVar15 = *(int *)(uintptr_t)(&v34 + iVar3) + -0xc;
    if ((iVar15 != iVar12) &&
       (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v34 + iVar3) + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar15, (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc);
    }
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001ec + iVar3) = 6;
    iVar15 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
    stub_Value_reset(iVar15);
    *(uint32_t *)(uintptr_t)(&uStack000001ec + iVar3) = 2;
    *(uint8_t *)(uintptr_t)(iVar15 + 8) = 0;
    stub_jsonxx_Object_operator__(iVar11, iVar15);
    stub_Value_reset(iVar15);
  }
  else {
    *(uint32_t *)(uintptr_t)(&uStack0000012c + iVar3) = 6;
    stub_func_0x00a37978(&v33 + iVar3, ("standalone"), &v15 + iVar3);
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000012c+ iVar3);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack0000012c + iVar3) = 1;
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
    *piVar4 = iVar12 + 0xc;
    *(int **)(uintptr_t)(&uStack00000134 + iVar3) = (int *)(uintptr_t)(piVar4);
    stub_func_0x00a37a18(piVar4, &v33 + iVar3);
    iVar15 = *(int *)(uintptr_t)(&v33 + iVar3) + -0xc;
    if ((iVar15 != iVar12) &&
       (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v33 + iVar3) + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar15, (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc);
    }
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001dc + iVar3) = 6;
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000001dc+ iVar3);
    stub_Value_reset(puVar1);
    *(uint32_t *)(uintptr_t)(&uStack000001dc + iVar3) = 2;
    (&uStack000001e4)[iVar3] = 1;
    stub_jsonxx_Object_operator__(iVar11, puVar1);
    stub_Value_reset(puVar1);
  }
  *(uint32_t *)(uintptr_t)(&uStack0000014c + iVar3) = 6;
  stub_func_0x00a37978(&v35 + iVar3, ("uuid"), &v17 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000014c+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&uStack0000014c + iVar3) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&uStack00000154 + iVar3) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, &v35 + iVar3);
  iVar15 = *(int *)(uintptr_t)(&v35 + iVar3) + -0xc;
  if ((iVar15 != iVar12) &&
     (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v35 + iVar3) + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar15, (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc);
  }
  stub_jsonxx_Object_operator__(iVar11, puVar1);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc) = 6;
  iVar15 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc;
  stub_Value_reset(iVar15);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc) = 1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar4 = iVar12 + 0xc;
  uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
  *(int **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x204) = (int *)(uintptr_t)(piVar4);
  stub_func_0x00a37a18(piVar4, uVar8);
  stub_jsonxx_Object_operator__(iVar11, iVar15);
  stub_Value_reset(iVar15);
  stub_func_0x00642448(iVar13, ("%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), ("pack_manifest.json"));
  iVar6 = stub_FileManager_openStdioFile(*puVar14, iVar13, iRam007f6274 + 0x7f615e);
  if (iVar6 == 0) {
    iVar11 = *(int *)(uintptr_t)(&v18 + iVar3);
    uVar8 = 0;
  }
  else {
    stub_Object_json(&v23 + iVar3, iVar11);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = *(uint32_t *)(uintptr_t)(&v23 + iVar3)
    ;
    stub_Object_json(&v24 + iVar3, iVar11);
    uVar8 = stub_func_0x00642430(*(uint32_t *)(uintptr_t)(&v24 + iVar3));
    stub_func_0x00642634(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0), uVar8, 1, iVar6);
    iVar5 = *(int *)(uintptr_t)(&v24 + iVar3);
    iVar16 = iVar5 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar16;
    if ((iVar16 != iVar12) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0), iVar15);
    }
    iVar5 = *(int *)(uintptr_t)(&v23 + iVar3);
    iVar16 = iVar5 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar16;
    if ((iVar16 != iVar12) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0), iVar15);
    }
    stub_func_0x00642484(iVar6);
    uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/actor/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/block/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/horse/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/item/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/receipe/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/biome/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/ore/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("behavior/phy_mat/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/models/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/shader/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/sounds/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/textures/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/textures/block/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    stub_func_0x00642448(iVar13, ("%s%s"), uVar8, ("resource/textures/entity/"));
    stub_FileManager_makeStdioDir(*puVar14, iVar13);
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam007f665c));
    stub_ModManager_updateModList(*puVar9, 1);
    puVar14 = (uint32_t *)(uintptr_t)stub_ModManager_getModDescByUUID(*puVar9, *(uint32_t *)(uintptr_t)(&v18 + iVar3))
    ;
    iVar13 = *(int *)(uintptr_t)(&b4 + iVar3);
    *(uint32_t **)(uintptr_t)(iVar13 + 0x208) = (uint32_t *)(uintptr_t)(puVar14);
    uVar8 = stub_ModManager_findModFromLibrary(*puVar9, *puVar14);
    *(uint32_t *)(uintptr_t)(iVar13 + 0x20c) = uVar8;
    iVar11 = *(int *)(uintptr_t)(&v18 + iVar3);
    uVar8 = 1;
  }
  if ((iVar11 + -0xc != iVar12) && (iVar13 = stub_func_0x00a3795c(iVar11 + -4, 0xffffffff), iVar13 < 1)) {
    stub_func_0x00a3796c(iVar11 + -0xc, iVar15);
  }
  iVar11 = *(int *)(uintptr_t)(iVar7 + iRam007f6660);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x228) = iVar11 + 0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25c) = iVar11 + 0x34;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x230) = iVar11 + 0x20;
  iVar11 = *(int *)(uintptr_t)(iVar7 + iRam007f6664);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar11;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x234) = iVar11 + 8;
  iVar11 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 600) + -0xc;
  if ((iVar11 != iVar12) &&
     (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 600) + -4, 0xffffffff),
     iVar12 < 1)) {
    stub_func_0x00a3796c(iVar11, iVar15);
  }
  iVar11 = *(int *)(uintptr_t)(iVar7 + iRam007f6668);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar11;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x234) = iVar11 + 8;
  stub_func_0x00a37a54((int)(uintptr_t)register0x00000054 + iVar3 + 0x250);
  iVar12 = *(int *)(uintptr_t)(iVar7 + iRam007f666c);
  iVar11 = *(int *)(uintptr_t)(iVar12 + 4);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x228) = iVar11;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f6670 + *(int *)(uintptr_t)(iVar11 + -0xc) + iVar3 + 0x6e4)
       = *(uint32_t *)(uintptr_t)(iVar12 + 0x18);
  iVar11 = *(int *)(uintptr_t)(iVar12 + 0x10);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x230) = iVar11;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f6674 + *(int *)(uintptr_t)(iVar11 + -0xc) + iVar3 + 0x6e4)
       = *(uint32_t *)(uintptr_t)(iVar12 + 0x14);
  iVar11 = *(int *)(uintptr_t)(iVar12 + 8);
  uVar10 = *(uint32_t *)(uintptr_t)(iVar12 + 0xc);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x228) = iVar11;
  iVar11 = *(int *)(uintptr_t)(iVar11 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = uVar10;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f6670 + iVar11 + iVar3 + 0x6e4) = uVar10;
  iVar11 = *(int *)(uintptr_t)(iVar7 + iRam007f6678);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar11;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25c) = iVar11 + 8;
  stub_func_0x00a37a60((int)(uintptr_t)register0x00000054 + iVar3 + 0x25c);
  if (*(int *)(uintptr_t)(&v36 + iVar3) != 0) {
    stub_func_0x00a379c4();
  }
  return uVar8;
}

// ---- isModSetting @ 007f69e0  (_ZN16ModEditorManager12isModSettingEPcS0_bbiS0_)
bool ModEditorManager::isModSetting(uintptr_t p1, uintptr_t p2, bool b3, bool b4, int n5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  uintptr_t v24 = 0;
  uintptr_t v25 = 0;
  uintptr_t v26 = 0;
  uintptr_t v27 = 0;
  uintptr_t v28 = 0;
  uintptr_t v29 = 0;
  uintptr_t v30 = 0;
  uintptr_t v31 = 0;
  uintptr_t v32 = 0;
  uintptr_t v33 = 0;
  uintptr_t v34 = 0;
  uintptr_t v35 = 0;
  uintptr_t v36 = 0;
  uintptr_t v37 = 0;
  uintptr_t v38 = 0;
  uintptr_t v39 = 0;
  uintptr_t v40 = 0;
  uintptr_t v41 = 0;
  uintptr_t v42 = 0;
  uintptr_t v43 = 0;
  uintptr_t v44 = 0;
  uintptr_t v45 = 0;
  uintptr_t v46 = 0;
  uintptr_t v47 = 0;
  uintptr_t v48 = 0;
  uintptr_t v49 = 0;
  uintptr_t v50 = 0;
  uintptr_t v51 = 0;
  uintptr_t v52 = 0;
  uintptr_t v53 = 0;
  uintptr_t v54 = 0;
  uintptr_t v55 = 0;
  uintptr_t v56 = 0;
  uintptr_t v57 = 0;
  uintptr_t v58 = 0;
  uintptr_t v59 = 0;
  uintptr_t v60 = 0;
  uintptr_t v61 = 0;
  uintptr_t v62 = 0;
  uintptr_t v63 = 0;
  uintptr_t v64 = 0;
  uintptr_t v65 = 0;
  uintptr_t v66 = 0;
  uintptr_t v67 = 0;
  uintptr_t v68 = 0;
  uintptr_t v69 = 0;
  uintptr_t v70 = 0;
  uintptr_t v71 = 0;
  uintptr_t v72 = 0;
  uintptr_t v73 = 0;
  uintptr_t v74 = 0;
  uintptr_t v75 = 0;
  uintptr_t v76 = 0;
  uintptr_t v77 = 0;
  int iVar1;
  uint8_t *puVar2;
  uint8_t bVar3;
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
  int iVar15;
  int iVar16;
  int iVar17;
  uint32_t *puVar18;
  uint32_t uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint32_t uVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  int *piVar30;
  bool bVar31;
  uint64_t uVar32;
  uint8_t uStack00000000;
  uint8_t uStack00000134;
  uint8_t uStack00000144;
  uint8_t uStack0000014c;
  uint8_t uStack00000154;
  uint8_t uStack0000015c;
  uint8_t uStack00000164;
  uint8_t uStack0000016c;
  uint8_t uStack00000174;
  uint8_t uStack0000017c;
  uint8_t uStack00000184;
  uint8_t uStack0000018c;
  uint8_t uStack00000194;
  uint8_t uStack0000019c;
  uint8_t uStack000001a4;
  uint8_t uStack000001ac;
  uint8_t uStack000001b4;
  uint8_t uStack000001bc;
  uint8_t uStack000001c4;
  uint8_t uStack000001cc;
  uint8_t uStack000001d4;
  uint8_t uStack000001dc;
  uint8_t uStack000001e0;
  uint8_t uStack000001e4;
  uint8_t uStack000001ec;
  uint8_t abStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar17 = iRam007f6dac;
  iVar23 = iRam007f6dac + 0x7fffffd8;
  iVar21 = iRam007f6dac + 0x7fffffd8;
  iVar20 = iRam007f6dac + 0x7fffffd8;
  iVar22 = iRam007f6dac + 0x7fffffd8;
  iVar24 = iRam007f6dac + 0x7fffffd8;
  iVar25 = iRam007f6dac + 0x7fffffd8;
  iVar4 = iRam007f6dac + 0x7fffffd8;
  iVar5 = iRam007f6dac + 0x7fffffd8;
  iVar6 = iRam007f6dac + 0x7fffffd8;
  iVar7 = iRam007f6dac + 0x7fffffd8;
  iVar8 = iRam007f6dac + 0x7fffffd8;
  iVar9 = iRam007f6dac + 0x7fffffd8;
  iVar10 = iRam007f6dac + 0x7fffffd8;
  iVar11 = iRam007f6dac + 0x7fffffd8;
  iVar12 = iRam007f6dac + 0x7fffffd8;
  iVar13 = iRam007f6dac + 0x7fffffd8;
  iVar14 = iRam007f6dac + 0x7fffffd8;
  iVar15 = iRam007f6dac + 0x7fffffd8;
  iVar16 = iRam007f6dac + 0x7fffffd8;
  bVar3 = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f6dac + 0x3b4);
  iVar1 = (int)(uintptr_t)register0x00000054 + iRam007f6dac + 0x298;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f6dac + 0x7fffffd8) = (uint32_t)(uintptr_t)(this);
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f6dac + 0x7fffffe4) = (uint)(uintptr_t)bVar3;
  *(uint32_t *)(uintptr_t)(&v49 + iVar17) = 6;
  iVar28 = iRam007f6db4 + 0x7f6a1a;
  stub_func_0x00a37978(&v28 + iVar17, ("name"), (int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7ffffff0);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v49+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v49 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  piVar27 = (decltype(piVar27))(uintptr_t)(*(int **)(uintptr_t)(iVar28 + iRam007f6db8));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v51 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v28 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v28 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f7722();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc) = (int)(uintptr_t)register0x00000054 + iVar17 + 0x2b4;
  stub_func_0x00a37978(&v14 + iVar17, __b_p1, (int)(uintptr_t)register0x00000054 + iVar17 + 0x2b4);
  *(uint32_t *)(uintptr_t)(&uStack000001a4 + iVar17) = 6;
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001a4+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001a4 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001ac + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v14 + iVar17);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v14 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f75a2();
  }
  *(uint32_t *)(uintptr_t)(&v53 + iVar17) = 6;
  stub_func_0x00a37978(&v29 + iVar17, ("description"), (int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7ffffff4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v53+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v53 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v55 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v29 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v29 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f75ec();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37978(&v15 + iVar17, __b_p2, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  *(uint32_t *)(uintptr_t)(&uStack000001b4 + iVar17) = 6;
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001b4+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001b4 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001bc + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v15 + iVar17);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v15 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f768c();
  }
  *(uint32_t *)(uintptr_t)(&v57 + iVar17) = 6;
  stub_func_0x00a37978(&v30 + iVar17, ("author"), (int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7ffffff8);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v57+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v57 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v59 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v30 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v30 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f76aa();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37990(&v16 + iVar17, *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar23) + 0x208) + 0xc);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001c4+ iVar17);
  *(uint32_t *)(uintptr_t)(&uStack000001c4 + iVar17) = 6;
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001c4 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001cc + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v16 + iVar17);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v16 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f76c8();
  }
  *(uint32_t *)(uintptr_t)(&v61 + iVar17) = 6;
  stub_func_0x00a37978(&v31 + iVar17, ("authoruin"), &b4 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v61+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v61 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v63 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v31 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v31 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f76e6();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar23 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar21) + 0x208);
  *(uint32_t *)(uintptr_t)(&uStack000001d4 + iVar17) = 6;
  stub_Value_reset(&uStack000001d4 + iVar17);
  *(uint32_t *)(uintptr_t)(&uStack000001d4 + iVar17) = 0;
  uVar32 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)(iVar23 + 0x2c));
  *(int *)(uintptr_t)(&uStack000001dc + iVar17) = (int)(uintptr_t)uVar32;
  *(int *)(uintptr_t)(&uStack000001e0 + iVar17) = (int)((uint64_t)uVar32 >> 0x20);
  stub_jsonxx_Object_operator__(iVar1, &uStack000001d4 + iVar17);
  stub_Value_reset(&uStack000001d4 + iVar17);
  iVar23 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x2d0;
  stub_func_0x00a37a24(iVar23, 0x18);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe8) = (int)(uintptr_t)register0x00000054 + iVar17 + 0x2d8;
  uVar32 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)
                            (*(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar20) + 0x208) + 0x18));
  uVar19 = (uint32_t)((uint64_t)uVar32 >> 0x20);
  stub_func_0x00a37f44((int)(uintptr_t)register0x00000054 + iVar17 + 0x2d8, uVar19, (int)(uintptr_t)uVar32, uVar19);
  *(uint32_t *)(uintptr_t)(&v65 + iVar17) = 6;
  stub_func_0x00a37978(&v32 + iVar17, ("pack_version"), &n5 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v65+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v65 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v67 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v32 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v32 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f7704();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffec) = (int)(uintptr_t)register0x00000054 + iVar17 + 0x2dc;
  stub_func_0x00a37c14(&v17 + iVar17, (int)(uintptr_t)register0x00000054 + iVar17 + 0x2dc);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001e4+ iVar17);
  *(uint32_t *)(uintptr_t)(&uStack000001e4 + iVar17) = 6;
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001e4 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001ec + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v17 + iVar17);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v17 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f7740();
  }
  *(uint32_t *)(uintptr_t)(&v69 + iVar17) = 6;
  stub_func_0x00a37978(&v33 + iVar17, ("author_head_iconindex"), &__b_p6 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v69+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v69 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v71 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v33 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v33 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f775e();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 500) = 6;
  stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar17 + 500);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 500) = 0;
  uVar32 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x3b8));
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x1fc) = (int)(uintptr_t)uVar32;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x200) = (int)((uint64_t)uVar32 >> 0x20);
  stub_jsonxx_Object_operator__(iVar1, (int)(uintptr_t)register0x00000054 + iVar17 + 500);
  stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar17 + 500);
  *(uint32_t *)(uintptr_t)(&v73 + iVar17) = 6;
  stub_func_0x00a37978(&v34 + iVar17, ("api_version"), &v7 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v73+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v73 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&v75 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v34 + iVar17);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v34 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f777c();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  uVar19 = stub_ClientManager_clientVersionToStr(**(uint32_t **)(uintptr_t)(iVar28 + iRam007f71c8), *(uint32_t *)(uintptr_t)
                       (*(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar22) + 0x208) + 0x20));
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0) = (int)(uintptr_t)register0x00000054 + iVar17 + 0x284;
  stub_func_0x00a37978(&v18 + iVar17, uVar19, (int)(uintptr_t)register0x00000054 + iVar17 + 0x284);
  iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x204;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x204) = 6;
  stub_Value_reset(iVar21);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x204) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x20c) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v18 + iVar17);
  stub_jsonxx_Object_operator__(iVar1, iVar21);
  stub_Value_reset(iVar21);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v18 + iVar17) + -0xc) != piVar27) {
    stub_func_0x007f779a();
  }
  if (b3 == 0) {
    puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000134+ iVar17);
    stub_jsonxx_Object_operator__(iVar1, puVar2);
    stub_Value_reset(puVar2);
    iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x224;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x224) = 6;
    stub_Value_reset(iVar21);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x224) = 2;
    *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x22c) = 0;
    stub_jsonxx_Object_operator__(iVar1, iVar21);
    stub_Value_reset(iVar21);
  }
  else {
    puVar2 = (decltype(puVar2))(uintptr_t)(&v77+ iVar17);
    stub_jsonxx_Object_operator__(iVar1, puVar2);
    stub_Value_reset(puVar2);
    iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x214;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x214) = 6;
    stub_Value_reset(iVar21);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x214) = 2;
    *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x21c) = 1;
    stub_jsonxx_Object_operator__(iVar1, iVar21);
    stub_Value_reset(iVar21);
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe4) == 0) {
    *(uint32_t *)(uintptr_t)(&uStack00000154 + iVar17) = 6;
    stub_func_0x00a37978(&v36 + iVar17, ("standalone"), &v9 + iVar17);
    puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000154+ iVar17);
    stub_Value_reset(puVar2);
    *(uint32_t *)(uintptr_t)(&uStack00000154 + iVar17) = 1;
    puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
    *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
    *(uint32_t **)(uintptr_t)(&uStack0000015c + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
    stub_func_0x00a37a18(puVar18, &v36 + iVar17);
    piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v36 + iVar17) + -0xc));
    if ((piVar30 != piVar27) &&
       (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v36 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
      stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
    }
    stub_jsonxx_Object_operator__(iVar1, puVar2);
    stub_Value_reset(puVar2);
    iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x244;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x244) = 6;
    stub_Value_reset(iVar21);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x244) = 2;
    *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x24c) = 0;
    stub_jsonxx_Object_operator__(iVar1, iVar21);
    stub_Value_reset(iVar21);
  }
  else {
    *(uint32_t *)(uintptr_t)(&uStack00000144 + iVar17) = 6;
    stub_func_0x00a37978(&v35 + iVar17, ("standalone"), &v8 + iVar17);
    puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000144+ iVar17);
    stub_Value_reset(puVar2);
    *(uint32_t *)(uintptr_t)(&uStack00000144 + iVar17) = 1;
    puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
    *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
    *(uint32_t **)(uintptr_t)(&uStack0000014c + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
    stub_func_0x00a37a18(puVar18, &v35 + iVar17);
    piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v35 + iVar17) + -0xc));
    if ((piVar30 != piVar27) &&
       (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v35 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
      stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
    }
    stub_jsonxx_Object_operator__(iVar1, puVar2);
    stub_Value_reset(puVar2);
    iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x234;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x234) = 6;
    stub_Value_reset(iVar21);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x234) = 2;
    *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x23c) = 1;
    stub_jsonxx_Object_operator__(iVar1, iVar21);
    stub_Value_reset(iVar21);
  }
  *(uint32_t *)(uintptr_t)(&uStack00000164 + iVar17) = 6;
  stub_func_0x00a37978(&v37 + iVar17, ("uuid"), &v10 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000164+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack00000164 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack0000016c + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v37 + iVar17);
  piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v37 + iVar17) + -0xc));
  if ((piVar30 != piVar27) &&
     (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v37 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
    stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x254;
  uVar19 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar24) + 0x208);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x254) = 6;
  stub_Value_reset(iVar21);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x254) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x25c) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, uVar19);
  stub_jsonxx_Object_operator__(iVar1, iVar21);
  stub_Value_reset(iVar21);
  *(uint32_t *)(uintptr_t)(&uStack00000174 + iVar17) = 6;
  stub_func_0x00a37978(&v38 + iVar17, ("timeStamp"), &v11 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000174+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack00000174 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack0000017c + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v38 + iVar17);
  piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v38 + iVar17) + -0xc));
  if ((piVar30 != piVar27) &&
     (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v38 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
    stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar21 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar25) + 0x208);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x264) = 6;
  stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar17 + 0x264);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x264) = 0;
  uVar32 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)(iVar21 + 0x3c));
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x26c) = (int)(uintptr_t)uVar32;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x270) = (int)((uint64_t)uVar32 >> 0x20);
  stub_jsonxx_Object_operator__(iVar1, (int)(uintptr_t)register0x00000054 + iVar17 + 0x264);
  stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar17 + 0x264);
  *(uint32_t *)(uintptr_t)(&uStack00000184 + iVar17) = 6;
  stub_func_0x00a37978(&v39 + iVar17, ("picMd5"), &v12 + iVar17);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000184+ iVar17);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack00000184 + iVar17) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)(&uStack0000018c + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v39 + iVar17);
  piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v39 + iVar17) + -0xc));
  if ((piVar30 != piVar27) &&
     (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v39 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
    stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37978(&v19 + iVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x3bc), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x274) = 6;
  iVar21 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x274;
  stub_Value_reset(iVar21);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x274) = 1;
  puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x27c) = (uint32_t *)(uintptr_t)(puVar18);
  stub_func_0x00a37a18(puVar18, &v19 + iVar17);
  stub_jsonxx_Object_operator__(iVar1, iVar21);
  stub_Value_reset(iVar21);
  piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v19 + iVar17) + -0xc));
  if ((piVar30 != piVar27) &&
     (iVar20 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v19 + iVar17) + -4, 0xffffffff), iVar20 < 1)) {
    stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  }
  piVar29 = (decltype(piVar29))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4) + 0x208));
  piVar30 = (decltype(piVar30))(uintptr_t)(*(int **)(uintptr_t)(iVar28 + iRam007f71e0));
  uVar19 = stub_ModManager_getUserDefaultModUUID(*piVar30);
  stub_func_0x00a37978(&v20 + iVar17, uVar19, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
  iVar24 = *(int *)(uintptr_t)(&v20 + iVar17);
  iVar20 = *piVar29;
  piVar29 = (decltype(piVar29))(uintptr_t)((int *)(uintptr_t)(iVar24 + -0xc));
  iVar22 = *piVar29;
  iVar25 = *(int *)(uintptr_t)(iVar20 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe4) = 0;
  if (iVar22 == iVar25) {
    iVar20 = stub_func_0x006423b8(iVar20, iVar24);
    *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe4) = (uint)(iVar20 == 0);
  }
  if ((piVar29 != piVar27) && (iVar20 = stub_func_0x00a3795c(iVar24 + -4, 0xffffffff), iVar20 < 1)) {
    stub_func_0x00a3796c(piVar29, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe4) != 0) {
    *(uint32_t *)(uintptr_t)(&uStack00000194 + iVar17) = 6;
    stub_func_0x00a37978(&v40 + iVar17, ("allocated_id_count"), &v13 + iVar17);
    puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000194+ iVar17);
    stub_Value_reset(puVar2);
    *(uint32_t *)(uintptr_t)(&uStack00000194 + iVar17) = 1;
    puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
    *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
    *(uint32_t **)(uintptr_t)(&uStack0000019c + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
    stub_func_0x00a37a18(puVar18, &v40 + iVar17);
    piVar29 = (decltype(piVar29))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v40 + iVar17) + -0xc));
    if ((piVar29 != piVar27) &&
       (iVar20 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v40 + iVar17) + -4, 0xffffffff), iVar20 < 1)) {
      stub_func_0x00a3796c(piVar29, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
    }
    stub_jsonxx_Object_operator__(iVar1, puVar2);
    stub_Value_reset(puVar2);
    uVar19 = *(uint32_t *)(uintptr_t)(*piVar30 + 0x390);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x284) = 6;
    iVar20 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0);
    stub_Value_reset(iVar20);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x284) = 0;
    uVar32 = stub_func_0x00a37b60(uVar19);
    *(uint64_t *)(uintptr_t)(iVar20 + 8) = uVar32;
    iVar20 = (int)(uintptr_t)register0x00000054 + iVar17 + 0x284;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0) = iVar20;
    stub_jsonxx_Object_operator__(iVar1, iVar20);
    stub_Value_reset(iVar20);
  }
  uVar19 = stub_ModManager_getEncryptFlag();
  uVar26 = **(uint32_t **)(uintptr_t)(iVar28 + iRam007f75c0);
  stub_func_0x00a37978(&v21 + iVar17, ("pack_manifest.json"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
  iVar20 = stub_NewModFileManager_readFile(uVar26, &v21 + iVar17, uVar19);
  piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v21 + iVar17) + -0xc));
  if ((piVar30 != piVar27) &&
     (iVar22 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v21 + iVar17) + -4, 0xffffffff), iVar22 < 1)) {
    stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
  }
  if (iVar20 == 0) {
    bVar31 = false;
  }
  else {
    uVar19 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc);
    stub_func_0x00a37978(&v22 + iVar17, iVar20, iVar21);
    iVar22 = stub_Object_parse(uVar19, &v22 + iVar17);
    iVar24 = *(int *)(uintptr_t)(&v22 + iVar17);
    piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(iVar24 + -0xc));
    *(int **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe4) = (int *)(uintptr_t)(piVar30);
    if ((piVar30 != piVar27) && (iVar24 = stub_func_0x00a3795c(iVar24 + -4, 0xffffffff), iVar24 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe4), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
    }
    if (iVar22 == 0) {
      stub_func_0x006424a8(iVar20);
      bVar31 = false;
    }
    else {
      stub_func_0x006424a8(iVar20);
      stub_func_0x00a37978(&v23 + iVar17, ("timeStamp"), iVar21);
      iVar20 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5) + 0x208);
      *(uint32_t *)(uintptr_t)(&v41 + iVar17) = 6;
      stub_Value_reset(&v41 + iVar17);
      *(uint32_t *)(uintptr_t)(&v41 + iVar17) = 0;
      uVar32 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)(iVar20 + 0x3c));
      *(int *)(uintptr_t)(&v43 + iVar17) = (int)(uintptr_t)uVar32;
      *(int *)(uintptr_t)(&v44 + iVar17) = (int)((uint64_t)uVar32 >> 0x20);
      stub_Object_import(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc), &v23 + iVar17, &v41 + iVar17);
      stub_Value_reset(&v41 + iVar17);
      piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v23 + iVar17) + -0xc));
      if ((piVar30 != piVar27) &&
         (iVar20 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v23 + iVar17) + -4, 0xffffffff), iVar20 < 1)) {
        stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
      }
      stub_func_0x00a37978(&v25 + iVar17, ("pack_version"), iVar21);
      stub_func_0x00a37c14(&v24 + iVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffec));
      puVar2 = (decltype(puVar2))(uintptr_t)(&v45+ iVar17);
      *(uint32_t *)(uintptr_t)(&v45 + iVar17) = 6;
      stub_Value_reset(puVar2);
      *(uint32_t *)(uintptr_t)(&v45 + iVar17) = 1;
      puVar18 = (decltype(puVar18))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
      *puVar18 = (uint32_t)(uintptr_t)(piVar27 + 3);
      *(uint32_t **)(uintptr_t)(&v47 + iVar17) = (uint32_t *)(uintptr_t)(puVar18);
      stub_func_0x00a37a18(puVar18, &v24 + iVar17);
      stub_Object_import(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc), &v25 + iVar17, puVar2);
      stub_Value_reset(puVar2);
      piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v24 + iVar17) + -0xc));
      if ((piVar30 != piVar27) &&
         (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v24 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
        stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
      }
      piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v25 + iVar17) + -0xc));
      if ((piVar30 != piVar27) &&
         (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v25 + iVar17) + -4, 0xffffffff), iVar21 < 1)) {
        stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
      }
      stub_Object_json(&v26 + iVar17, iVar1);
      stub_Object_json(&v27 + iVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffdc));
      iVar20 = *(int *)(uintptr_t)(&v26 + iVar17);
      piVar29 = (decltype(piVar29))(uintptr_t)((int *)(uintptr_t)(iVar20 + -0xc));
      iVar21 = *piVar29;
      iVar22 = *(int *)(uintptr_t)(&v27 + iVar17);
      bVar31 = false;
      piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(iVar22 + -0xc));
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = iVar22;
      if (iVar21 == *piVar30) {
        iVar21 = stub_func_0x006423b8(iVar20, iVar22);
        bVar31 = iVar21 == 0;
      }
      if (piVar30 != piVar27) {
        iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar16) + -4, 0xffffffff);
        if (iVar21 < 1) {
          stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
        }
        iVar20 = *(int *)(uintptr_t)(&v26 + iVar17);
        piVar29 = (decltype(piVar29))(uintptr_t)((int *)(uintptr_t)(iVar20 + -0xc));
      }
      if ((piVar29 != piVar27) && (iVar21 = stub_func_0x00a3795c(iVar20 + -4, 0xffffffff), iVar21 < 1)) {
        stub_func_0x00a3796c(piVar29, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
      }
    }
  }
  iVar21 = *(int *)(uintptr_t)(iVar28 + iRam007f75d0);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2d0) = iVar21 + 0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2d8) = iVar21 + 0x20;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x304) = iVar21 + 0x34;
  iVar20 = *(int *)(uintptr_t)(iVar28 + iRam007f75d4);
  iVar21 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x300);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar7) = iVar20;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2dc) = iVar20 + 8;
  piVar30 = (decltype(piVar30))(uintptr_t)((int *)(uintptr_t)(iVar21 + -0xc));
  if ((piVar30 != piVar27) && (iVar21 = stub_func_0x00a3795c(iVar21 + -4, 0xffffffff), iVar21 < 1)) {
    stub_func_0x00a3796c(piVar30, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe0));
  }
  iVar21 = *(int *)(uintptr_t)(iVar28 + iRam007f75d8);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8) = iVar21;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2dc) = iVar21 + 8;
  stub_func_0x00a37a54((int)(uintptr_t)register0x00000054 + iVar17 + 0x2f8);
  iVar20 = *(int *)(uintptr_t)(iVar28 + iRam007f75dc);
  iVar21 = *(int *)(uintptr_t)(iVar20 + 4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9) = *(uint32_t *)(uintptr_t)(iVar20 + 0x18);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2d0) = iVar21;
  *(uint32_t *)(uintptr_t)(iVar23 + *(int *)(uintptr_t)(iVar21 + -0xc)) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar10);
  iVar21 = *(int *)(uintptr_t)(iVar20 + 0x10);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2d8) = iVar21;
  iVar21 = *(int *)(uintptr_t)(iVar21 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar11) = *(uint32_t *)(uintptr_t)(iVar20 + 0x14);
  *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17 + 0x7fffffe8) + iVar21) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar12);
  iVar21 = *(int *)(uintptr_t)(iVar20 + 8);
  uVar19 = *(uint32_t *)(uintptr_t)(iVar20 + 0xc);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x2d0) = iVar21;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar13) = uVar19;
  *(uint32_t *)(uintptr_t)(iVar23 + *(int *)(uintptr_t)(iVar21 + -0xc)) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar14);
  iVar23 = *(int *)(uintptr_t)(iVar28 + iRam007f75e0);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar15) = iVar23;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar17 + 0x304) = iVar23 + 8;
  stub_func_0x00a37a60((int)(uintptr_t)register0x00000054 + iVar17 + 0x304);
  return bVar31;
}

// ---- requestSaveModSetting @ 007f7ac4  (_ZN16ModEditorManager21requestSaveModSettingEPcS0_S0_bbiS0_)
uint32_t ModEditorManager::requestSaveModSetting(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4, bool b5, int n6, uintptr_t p7) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p7 = (uintptr_t)p7;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  uintptr_t v24 = 0;
  uintptr_t v25 = 0;
  uintptr_t v26 = 0;
  uintptr_t v27 = 0;
  uintptr_t v28 = 0;
  uintptr_t v29 = 0;
  uintptr_t v30 = 0;
  uintptr_t v31 = 0;
  uintptr_t v32 = 0;
  uintptr_t v33 = 0;
  uintptr_t v34 = 0;
  uintptr_t v35 = 0;
  uintptr_t v36 = 0;
  uintptr_t v37 = 0;
  uintptr_t v38 = 0;
  uintptr_t v39 = 0;
  uintptr_t v40 = 0;
  uintptr_t v41 = 0;
  uintptr_t v42 = 0;
  uintptr_t v43 = 0;
  uintptr_t v44 = 0;
  uintptr_t v45 = 0;
  uintptr_t v46 = 0;
  uintptr_t v47 = 0;
  uintptr_t v48 = 0;
  uintptr_t v49 = 0;
  uintptr_t v50 = 0;
  uintptr_t v51 = 0;
  uintptr_t v52 = 0;
  uintptr_t v53 = 0;
  uintptr_t v54 = 0;
  uintptr_t v55 = 0;
  uintptr_t v56 = 0;
  uintptr_t v57 = 0;
  uintptr_t v58 = 0;
  uintptr_t v59 = 0;
  uintptr_t v60 = 0;
  uintptr_t v61 = 0;
  uintptr_t v62 = 0;
  uintptr_t v63 = 0;
  uintptr_t v64 = 0;
  uintptr_t v65 = 0;
  uintptr_t v66 = 0;
  uintptr_t v67 = 0;
  uintptr_t v68 = 0;
  uintptr_t v69 = 0;
  int iVar1;
  uint8_t *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  uint32_t extraout_r2;
  int iVar8;
  int iVar9;
  int extraout_r3;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint32_t *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint32_t uVar18;
  int *piVar19;
  uint64_t uVar20;
  uint8_t uStack00000000;
  uint8_t uStack0000011c;
  uint8_t uStack0000012c;
  uint8_t uStack00000134;
  uint8_t uStack0000014c;
  uint8_t uStack00000154;
  uint8_t uStack0000015c;
  uint8_t uStack00000164;
  uint8_t uStack0000016c;
  uint8_t uStack00000174;
  uint8_t uStack0000017c;
  uint8_t uStack00000184;
  uint8_t uStack0000018c;
  uint8_t uStack00000194;
  uint8_t uStack0000019c;
  uint8_t uStack000001a4;
  uint8_t uStack000001ac;
  uint8_t uStack000001b4;
  uint8_t uStack000001bc;
  uint8_t uStack000001c4;
  uint8_t uStack000001c8;
  uint8_t uStack000001cc;
  uint8_t uStack000001d4;
  uint8_t uStack000001dc;
  uint8_t uStack000001e4;
  uint8_t uStack000001e8;
  uint8_t uStack000001ec;
  uint8_t abStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar4 = iRam007f7eac;
  uVar20 = CONCAT44(__b_p1, this);
  iVar16 = iRam007f7eac + 0x7fffffd8;
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f7eac + 0x7fffffe8) =
       (uint)*(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f7eac + 0x57c);
  cVar3 = *(char *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f7eb0 + iRam007f7eac + 0x7ffffff8);
  iVar8 = iRam007f7eb4 + 0x7f7af0;
  iVar9 = fld_0x208_i32();
  if (iVar9 == 0) {
    uVar20 = stub_func_0x007f8964();
    __b_p2 = (uintptr_t) extraout_r2;
    iVar9 = extraout_r3;
  }
  iVar5 = (int)(uintptr_t)uVar20;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) = (int)((uint64_t)uVar20 >> 0x20);
  iVar1 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x27c;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = __b_p2;
  stub_func_0x00a37990(&v20 + iVar4, iVar9);
  *(uint32_t *)(uintptr_t)(&v43 + iVar4) = 6;
  stub_func_0x00a37978(&v30 + iVar4, ("name"), &__b_p7 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v43+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v43 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  piVar17 = (decltype(piVar17))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + iRam007f7eb8));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v45 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v30 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v30 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8b26();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x298;
  stub_func_0x00a37978(&v21 + iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec), iVar9);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000018c+ iVar4);
  *(uint32_t *)(uintptr_t)(&uStack0000018c + iVar4) = 6;
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack0000018c + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack00000194 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v21 + iVar4);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v21 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8acc();
  }
  *(uint32_t *)(uintptr_t)(&v47 + iVar4) = 6;
  stub_func_0x00a37978(&v31 + iVar4, ("description"), &v8 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v47+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v47 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v49 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v31 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v31 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8aea();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37978(&v22 + iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4), iVar9);
  *(uint32_t *)(uintptr_t)(&uStack0000019c + iVar4) = 6;
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000019c+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack0000019c + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001a4 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v22 + iVar4);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v22 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8b08();
  }
  *(uint32_t *)(uintptr_t)(&v51 + iVar4) = 6;
  stub_func_0x00a37978(&v32 + iVar4, ("author"), &v9 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v51+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v51 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v53 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v32 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v32 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8a0a();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37990(&v23 + iVar4, *(int *)(uintptr_t)(iVar5 + 0x208) + 0xc);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001ac+ iVar4);
  *(uint32_t *)(uintptr_t)(&uStack000001ac + iVar4) = 6;
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001ac + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001b4 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v23 + iVar4);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v23 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8a28();
  }
  *(uint32_t *)(uintptr_t)(&v55 + iVar4) = 6;
  stub_func_0x00a37978(&v33 + iVar4, ("authoruin"), &v10 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v55+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v55 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v57 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v33 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v33 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8a46();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar10 = *(int *)(uintptr_t)(iVar5 + 0x208);
  *(uint32_t *)(uintptr_t)(&uStack000001bc + iVar4) = 6;
  stub_Value_reset(&uStack000001bc + iVar4);
  *(uint32_t *)(uintptr_t)(&uStack000001bc + iVar4) = 0;
  uVar20 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)(iVar10 + 0x2c));
  *(int *)(uintptr_t)(&uStack000001c4 + iVar4) = (int)(uintptr_t)uVar20;
  *(int *)(uintptr_t)(&uStack000001c8 + iVar4) = (int)((uint64_t)uVar20 >> 0x20);
  stub_jsonxx_Object_operator__(iVar1, &uStack000001bc + iVar4);
  stub_Value_reset(&uStack000001bc + iVar4);
  stub_func_0x00a37a24(iVar9, 0x18);
  uVar20 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar5 + 0x208) + 0x18));
  uVar7 = (uint32_t)((uint64_t)uVar20 >> 0x20);
  stub_func_0x00a37f44((int)(uintptr_t)register0x00000054 + iVar4 + 0x2a0, uVar7, (int)(uintptr_t)uVar20, uVar7);
  *(uint32_t *)(uintptr_t)(&v59 + iVar4) = 6;
  stub_func_0x00a37978(&v34 + iVar4, ("pack_version"), &v11 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v59+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v59 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v61 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v34 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v34 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8a64();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37c14(&v24 + iVar4, (int)(uintptr_t)register0x00000054 + iVar4 + 0x2a4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001cc+ iVar4);
  *(uint32_t *)(uintptr_t)(&uStack000001cc + iVar4) = 6;
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001cc + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack000001d4 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v24 + iVar4);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v24 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8a82();
  }
  *(uint32_t *)(uintptr_t)(&v63 + iVar4) = 6;
  stub_func_0x00a37978(&v35 + iVar4, ("author_head_iconindex"), &v12 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v63+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v63 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v65 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v35 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v35 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8b62();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001dc + iVar4) = 6;
  stub_Value_reset(&uStack000001dc + iVar4);
  *(uint32_t *)(uintptr_t)(&uStack000001dc + iVar4) = 0;
  uVar20 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x584));
  *(int *)(uintptr_t)(&uStack000001e4 + iVar4) = (int)(uintptr_t)uVar20;
  *(int *)(uintptr_t)(&uStack000001e8 + iVar4) = (int)((uint64_t)uVar20 >> 0x20);
  stub_jsonxx_Object_operator__(iVar1, &uStack000001dc + iVar4);
  stub_Value_reset(&uStack000001dc + iVar4);
  *(uint32_t *)(uintptr_t)(&v67 + iVar4) = 6;
  stub_func_0x00a37978(&v36 + iVar4, ("api_version"), &v13 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v67+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&v67 + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&v69 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v36 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v36 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8b80();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  uVar18 = **(uint32_t **)(uintptr_t)(iVar8 + iRam007f82f4);
  uVar7 = stub_ClientManager_clientVersion(uVar18);
  uVar7 = stub_ClientManager_clientVersionToStr(uVar18, uVar7);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = (int)(uintptr_t)register0x00000054 + iVar4 + 0x26c;
  stub_func_0x00a37978(&v25 + iVar4, uVar7, (int)(uintptr_t)register0x00000054 + iVar4 + 0x26c);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001ec+ iVar4);
  *(uint32_t *)(uintptr_t)(&uStack000001ec + iVar4) = 6;
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000001ec + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 500) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v25 + iVar4);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v25 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8b44();
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) != 0) {
    stub_func_0x007f8838();
  }
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000011c+ iVar4);
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x20c;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x20c) = 6;
  stub_Value_reset(iVar9);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x20c) = 2;
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x214) = 0;
  stub_jsonxx_Object_operator__(iVar1, iVar9);
  stub_Value_reset(iVar9);
  if (cVar3 == '\0') {
    stub_func_0x007f887e();
  }
  *(uint32_t *)(uintptr_t)(&uStack0000012c + iVar4) = 6;
  stub_func_0x00a37978(&v37 + iVar4, ("standalone"), &v14 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000012c+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack0000012c + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack00000134 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v37 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v37 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f8c40();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x21c;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x21c) = 6;
  stub_Value_reset(iVar9);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x21c) = 2;
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x224) = 1;
  stub_jsonxx_Object_operator__(iVar1, iVar9);
  stub_Value_reset(iVar9);
  *(uint32_t *)(uintptr_t)(&uStack0000014c + iVar4) = 6;
  stub_func_0x00a37978(&v39 + iVar4, ("uuid"), &v16 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000014c+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack0000014c + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack00000154 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v39 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v39 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f89ec();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  uVar7 = *(uint32_t *)(uintptr_t)(iVar5 + 0x208);
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x23c;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x23c) = 6;
  stub_Value_reset(iVar9);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x23c) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x244) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, uVar7);
  stub_jsonxx_Object_operator__(iVar1, iVar9);
  stub_Value_reset(iVar9);
  *(uint32_t *)(uintptr_t)(&uStack0000015c + iVar4) = 6;
  stub_func_0x00a37978(&v40 + iVar4, ("picMd5"), &v17 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000015c+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack0000015c + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack00000164 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v40 + iVar4);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v40 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f89ce();
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  stub_func_0x00a37978(&v26 + iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f8308 + iVar4 + 0x7ffffff8), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x24c;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x24c) = 6;
  stub_Value_reset(iVar9);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x24c) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x254) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v26 + iVar4);
  stub_jsonxx_Object_operator__(iVar1, iVar9);
  stub_Value_reset(iVar9);
  if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v26 + iVar4) + -0xc) != piVar17) {
    stub_func_0x007f89b0();
  }
  piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x208));
  piVar19 = (decltype(piVar19))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + iRam007f830c));
  uVar7 = stub_ModManager_getUserDefaultModUUID(*piVar19);
  stub_func_0x00a37978(&v27 + iVar4, uVar7, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
  iVar9 = *piVar11;
  iVar12 = *(int *)(uintptr_t)(&v27 + iVar4);
  piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)(iVar12 + -0xc));
  iVar10 = *piVar11;
  iVar13 = *(int *)(uintptr_t)(iVar9 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) = 0;
  if (iVar10 == iVar13) {
    iVar9 = stub_func_0x006423b8(iVar9, iVar12);
    *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) = (uint)(iVar9 == 0);
  }
  if ((piVar11 != piVar17) && (iVar9 = stub_func_0x00a3795c(iVar12 + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(piVar11, (int)(uintptr_t)register0x00000054 + iVar4 + 0x354);
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) != 0) {
    *(uint32_t *)(uintptr_t)(&uStack0000016c + iVar4) = 6;
    stub_func_0x00a37978(&v41 + iVar4, ("allocated_id_count"), &v18 + iVar4);
    puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000016c+ iVar4);
    stub_Value_reset(puVar2);
    *(uint32_t *)(uintptr_t)(&uStack0000016c + iVar4) = 1;
    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
    *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
    *(uint32_t **)(uintptr_t)(&uStack00000174 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
    stub_func_0x00a37a18(puVar6, &v41 + iVar4);
    if ((int *)(uintptr_t)(*(int *)(uintptr_t)(&v41 + iVar4) + -0xc) != piVar17) {
      stub_func_0x007f8c08();
    }
    stub_jsonxx_Object_operator__(iVar1, puVar2);
    stub_Value_reset(puVar2);
    uVar7 = *(uint32_t *)(uintptr_t)(*piVar19 + 0x390);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x25c) = 6;
    stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar4 + 0x25c);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x25c) = 0;
    uVar20 = stub_func_0x00a37b60(uVar7);
    *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x264) = (int)(uintptr_t)uVar20;
    *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x268) = (int)((uint64_t)uVar20 >> 0x20);
    iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x25c;
    *(int *)(uintptr_t)(&b4 + iVar4) = iVar9;
    stub_jsonxx_Object_operator__(iVar1, iVar9);
    stub_Value_reset(iVar9);
  }
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) = (int)(uintptr_t)register0x00000054 + iVar4 + 0x354;
  stub_func_0x00642448((int)(uintptr_t)register0x00000054 + iVar4 + 0x354, ("%s/%s"), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar5 + 0x208) + 0x10), ("pack_manifest.json"));
  uVar7 = stub_ClientAccountMgr_getSvrTime(**(uint32_t **)(uintptr_t)(iVar8 + iRam007f831c));
  *(uint32_t *)(uintptr_t)(&v28 + iVar4) = uVar7;
  uVar7 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar7, ("getServerTime"), iRam007f8324 + 0x7f82e8, &v28 + iVar4);
  *(uint32_t *)(uintptr_t)(&uStack0000017c + iVar4) = 6;
  stub_func_0x00a37978(&v42 + iVar4, ("timeStamp"), &v19 + iVar4);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000017c+ iVar4);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)(&uStack0000017c + iVar4) = 1;
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(4));
  *puVar6 = (uint32_t)(uintptr_t)(piVar17 + 3);
  *(uint32_t **)(uintptr_t)(&uStack00000184 + iVar4) = (uint32_t *)(uintptr_t)(puVar6);
  stub_func_0x00a37a18(puVar6, &v42 + iVar4);
  piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v42 + iVar4) + -0xc));
  if ((piVar11 != piVar17) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v42 + iVar4) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(piVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
  }
  stub_jsonxx_Object_operator__(iVar1, puVar2);
  stub_Value_reset(puVar2);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x26c) = 6;
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4);
  stub_Value_reset(iVar9);
  uVar7 = *(uint32_t *)(uintptr_t)(&v28 + iVar4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x26c) = 0;
  uVar20 = stub_func_0x00a37b54(uVar7);
  *(uint64_t *)(uintptr_t)(iVar9 + 8) = uVar20;
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x26c;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar9;
  stub_jsonxx_Object_operator__(iVar1, iVar9);
  stub_Value_reset(iVar9);
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam007f8678));
  stub_FileManager_deleteStdioFile(*puVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8));
  iVar9 = stub_FileManager_openStdioFile(*puVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8), iRam007f867c + 0x7f83ca);
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = fwriteJsonToFile(iVar5, iVar1, iVar9);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar7;
    stub_func_0x00642484(iVar9);
    iVar9 = stub_func_0x00a37b6c(*(int *)(uintptr_t)(iVar5 + 0x208) + 0x10, ("/mods/"), 0, 6);
    if (iVar9 != -1) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4);
      uVar18 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec);
      *(int *)(uintptr_t)(&b4 + iVar4) = (int)(uintptr_t)register0x00000054 + iVar4 + 0x25c;
      stub_func_0x00a37978(uVar7, uVar18, (int)(uintptr_t)register0x00000054 + iVar4 + 0x25c);
      puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar5 + 0x208));
      iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x26c);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) = iVar9;
      piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)(iVar9 + -0xc));
      *(int **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = (int *)(uintptr_t)(piVar11);
      if ((*piVar11 != *(int *)(uintptr_t)(puVar14[1] + -0xc)) ||
         (iVar9 = stub_func_0x006423b8(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8)),
         iVar9 != 0)) {
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar16) = (uint32_t)(uintptr_t)(*puVar14);
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = iRam007f868c + 0x7f844c;
        uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8);
        stub_func_0x00642448(uVar7, ("%s%s_0.1_%s%s"), ("data/mods/"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec));
        stub_FileManager_renamePkgFolder(*puVar6, *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar5 + 0x208) + 0x10), uVar7);
        iVar16 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x26c);
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) = iVar16;
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = iVar16 + -0xc;
      }
      if ((*(int **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) != piVar17) &&
         (iVar16 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) + -4, 0xffffffff), iVar16 < 1)) {
        stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0), *(uint32_t *)(uintptr_t)(&b4 + iVar4));
      }
    }
    stub_ModManager_updateModList(*piVar19, 1);
    puVar6 = (uint32_t *)(uintptr_t)stub_ModManager_getModDescByUUID(*piVar19, *(uint32_t *)(uintptr_t)(&v20 + iVar4))
    ;
    *(uint32_t **)(uintptr_t)(iVar5 + 0x208) = (uint32_t *)(uintptr_t)(puVar6);
    if (puVar6 != (uint32_t *)(uintptr_t)0x0) {
      uVar7 = stub_ModManager_findModFromLibrary(*piVar19, *puVar6);
      *(uint32_t *)(uintptr_t)(iVar5 + 0x20c) = uVar7;
      stub_ModManager_parseMod(*piVar19, uVar7, 1, 0xffffffff);
      iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x19c));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x140));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x144)) {
            stub_func_0x006a8958(iVar5 + 0x13c, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 0x140);
            }
            *(int *)(uintptr_t)(iVar5 + 0x140) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x180));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x14c));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x150)) {
            stub_func_0x006a8958(iVar5 + 0x148, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 0x14c);
            }
            *(int *)(uintptr_t)(iVar5 + 0x14c) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x1d4));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x158));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x15c)) {
            stub_func_0x006a8958(iVar5 + 0x154, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 0x158);
            }
            *(int *)(uintptr_t)(iVar5 + 0x158) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x324));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x1dc));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x1e0)) {
            stub_func_0x006a8958(iVar5 + 0x1d8, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 0x1dc);
            }
            *(int *)(uintptr_t)(iVar5 + 0x1dc) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x35c));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x1e8));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x1ec)) {
            stub_func_0x006a8958(iVar5 + 0x1e4, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 0x1e8);
            }
            *(int *)(uintptr_t)(iVar5 + 0x1e8) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x378));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 500));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x1f8)) {
            stub_func_0x006a8958(iVar5 + 0x1f0, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 500);
            }
            *(int *)(uintptr_t)(iVar5 + 500) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar16 + 0x394));
      if (piVar11 != (int *)(uintptr_t)0x0) {
        do {
          piVar15 = (decltype(piVar15))(uintptr_t)(*(int **)(uintptr_t)(iVar5 + 0x200));
          if (piVar15 == *(int **)(uintptr_t)(iVar5 + 0x204)) {
            stub_func_0x006a8958(iVar5 + 0x1fc, piVar11 + 1);
          }
          else {
            iVar16 = 0;
            if (piVar15 != (int *)(uintptr_t)0x0) {
              *piVar15 = piVar11[1];
              iVar16 = *(int *)(uintptr_t)(iVar5 + 0x200);
            }
            *(int *)(uintptr_t)(iVar5 + 0x200) = iVar16 + 4;
          }
          piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
        } while (piVar11 != (int *)(uintptr_t)0x0);
        iVar16 = *(int *)(uintptr_t)(iVar5 + 0x20c);
      }
      for (piVar11 = *(int **)(uintptr_t)(iVar16 + 0x3cc); piVar11 != (int *)(uintptr_t)0x0; piVar11 = (int *)(uintptr_t)*piVar11) {
        puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar5 + 0x1d0));
        if (puVar6 == *(uint32_t **)(uintptr_t)(iVar5 + 0x1d4)) {
          stub_func_0x006a8958(iVar5 + 0x1cc, piVar11 + 1);
        }
        else {
          iVar16 = 0;
          if (puVar6 != (uint32_t *)(uintptr_t)0x0) {
            *puVar6 = piVar11[1];
            iVar16 = *(int *)(uintptr_t)(iVar5 + 0x1d0);
          }
          *(int *)(uintptr_t)(iVar5 + 0x1d0) = iVar16 + 4;
        }
      }
      uVar7 = stub_func_0x00a37e8c(*(int *)(uintptr_t)(iVar5 + 0x208) + 0x10, iRam007f8aa0 + 0x7f8714, 0xffffffff, 1);
      iVar16 = *piVar19;
      stub_func_0x00a37b30(&v29 + iVar4, *(int *)(uintptr_t)(iVar5 + 0x208) + 0x10, 0, uVar7);
      stub_func_0x00a379f4(iVar16 + 0x10c, &v29 + iVar4);
      piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v29 + iVar4) + -0xc));
      if ((piVar11 != piVar17) &&
         (iVar16 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v29 + iVar4) + -4, 0xffffffff), iVar16 < 1)) {
        stub_func_0x00a3796c(piVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
      }
    }
    stub_ModManager_writeAllocatedIdJson(*piVar19);
    uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
  }
  iVar16 = *(int *)(uintptr_t)(iVar8 + iRam007f8aa4);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x298) = iVar16 + 0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2cc) = iVar16 + 0x34;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2a0) = iVar16 + 0x20;
  iVar16 = *(int *)(uintptr_t)(iVar8 + iRam007f8aa8);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) = iVar16;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2a4) = iVar16 + 8;
  piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2c8) + -0xc));
  if ((piVar11 != piVar17) &&
     (iVar16 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2c8) + -4, 0xffffffff),
     iVar16 < 1)) {
    stub_func_0x00a3796c(piVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
  }
  iVar16 = *(int *)(uintptr_t)(iVar8 + iRam007f8aac);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar16;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2a4) = iVar16 + 8;
  stub_func_0x00a37a54((int)(uintptr_t)register0x00000054 + iVar4 + 0x2c0);
  iVar9 = *(int *)(uintptr_t)(iVar8 + iRam007f8ab0);
  iVar16 = *(int *)(uintptr_t)(iVar9 + 4);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x298) = iVar16;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f8ab4 + *(int *)(uintptr_t)(iVar16 + -0xc) + iVar4 + 0x554)
       = *(uint32_t *)(uintptr_t)(iVar9 + 0x18);
  iVar16 = *(int *)(uintptr_t)(iVar9 + 0x10);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2a0) = iVar16;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f8ab8 + *(int *)(uintptr_t)(iVar16 + -0xc) + iVar4 + 0x554)
       = *(uint32_t *)(uintptr_t)(iVar9 + 0x14);
  iVar16 = *(int *)(uintptr_t)(iVar9 + 8);
  uVar18 = *(uint32_t *)(uintptr_t)(iVar9 + 0xc);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x298) = iVar16;
  iVar16 = *(int *)(uintptr_t)(iVar16 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = uVar18;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f8ab4 + iVar16 + iVar4 + 0x554) = uVar18;
  iVar16 = *(int *)(uintptr_t)(iVar8 + iRam007f8abc);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar16;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x2cc) = iVar16 + 8;
  stub_func_0x00a37a60((int)(uintptr_t)register0x00000054 + iVar4 + 0x2cc);
  piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(&v20 + iVar4) + -0xc));
  if ((piVar11 != piVar17) &&
     (iVar16 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v20 + iVar4) + -4, 0xffffffff), iVar16 < 1)) {
    stub_func_0x00a3796c(piVar11, (int)(uintptr_t)register0x00000054 + iVar4 + 0x298);
  }
  return uVar7;
}

// ---- getMonsterAINum @ 007f8eac  (_ZN16ModEditorManager15getMonsterAINumEi)
uint32_t ModEditorManager::getMonsterAINum(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t auStack_14 [2];

  if (fld_0x20c_i32() == 0) {
    uVar2 = 0;
  }
  else {
    auStack_14[0] = n1;
    iVar1 = stub_func_0x007f8e78(fld_0x20c_i32() + iRam007f8f00, auStack_14);
    if (iVar1 == fld_0x20c_i32() + 0x448) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f8f08, 2);
      stub_Ogre_LogMessage(("getMonsterAINum error, monsterid = %d"), auStack_14[0]);
      uVar2 = 0;
    }
    else {
      uVar2 = stub_Array_size(iVar1 + 0x14);
    }
  }
  return uVar2;
}

// ---- getItemAllSkillString @ 007f8f10  (_ZN16ModEditorManager21getItemAllSkillStringEi)
uint32_t ModEditorManager::getItemAllSkillString(int n1) {
  static uintptr_t __sret[16];
  int iVar1;
  uint32_t auStack_1c [2];
  uint8_t auStack_14 [4];

  auStack_1c[0] = n1;
  if (fld_0x20c_i32() == 0) {
    stub_func_0x00a37978(__sret, iRam007f8f90 + 0x7f8f78, auStack_14);
  }
  else {
    iVar1 = stub_func_0x007f8e78(fld_0x20c_i32() + iRam007f8f7c, auStack_1c);
    if (iVar1 == fld_0x20c_i32() + 0x4a8) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007f8f84, 2);
      stub_Ogre_LogMessage(("getItemAllSkillString error, itemid = "), auStack_1c[0]);
      stub_func_0x00a37978(__sret, iRam007f8f8c + 0x7f8f6a, auStack_14);
    }
    else {
      stub_Array_json(__sret, iVar1 + 0x14);
    }
  }
  return (uint32_t)(uintptr_t)__sret;
}

// ---- copyPlugin @ 007f8ff0  (_ZN16ModEditorManager10copyPluginEPKcS1_PK11GameModDesci)
uint32_t ModEditorManager::copyPlugin(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  uint32_t uVar2;
  uint8_t *puVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  int *piStack_94;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  int *piStack_60;
  int aiStack_58 [2];
  int *piStack_50;
  uint8_t auStack_44 [4];
  uint8_t auStack_40 [28];

  iVar7 = iRam007f92b4 + 0x7f9014;
  if ((__b_p3 == 0 || __b_p2 == 0) || __b_p1 == 0) {
    return 0;
  }
  iVar1 = stub_NewModFileManager_readFileByPath(**(uint32_t **)(uintptr_t)(iVar7 + iRam007f92b8), __b_p1, 0);
  uVar4 = 0;
  if (iVar1 == 0) goto LAB_007f90e8;
  stub_func_0x00a37978(&iStack_88, iVar1, aiStack_68);
  stub_Object_parse(auStack_44, &iStack_88);
  iVar6 = *(int *)(uintptr_t)(iVar7 + iRam007f92bc);
  if ((iStack_88 + -0xc != iVar6) && (iVar5 = stub_func_0x00a3795c(iStack_88 + -4, 0xffffffff), iVar5 < 1)) {
    stub_func_0x00a3796c(iStack_88 + -0xc, aiStack_58);
  }
  stub_func_0x006424a8(iVar1);
  puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam007f92c0));
  uVar2 = stub_ModManager_getMapDefaultModUUID(*puVar8);
  iVar1 = stub_func_0x00a37b3c(__b_p3, uVar2);
  if (iVar1 != 0) {
    stub_func_0x00a37978(&iStack_84, ("mod_desc"), aiStack_68);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_44, &iStack_84));
    if ((auStack_40 == puVar3) || (**(int **)(uintptr_t)(puVar3 + 0x14) != 5)) {
joined_r0x007f90b2:
      if (iStack_84 + -0xc != iVar6) {
        stub_func_0x007ee110(iStack_84 + -0xc, aiStack_58);
      }
    }
    else {
      if (iStack_84 + -0xc != iVar6) {
        stub_func_0x007ee110(iStack_84 + -0xc, aiStack_58);
      }
      stub_func_0x00a37978(&iStack_80, ("mod_desc"), aiStack_68);
      iVar1 = stub_Object_get(auStack_44, &iStack_80);
      if (iStack_80 + -0xc != iVar6) {
        stub_func_0x007ee110(iStack_80 + -0xc, aiStack_58);
      }
      stub_func_0x00a37978(&iStack_7c, ("uuid"), aiStack_68);
      iVar5 = stub_func_0x00676918(iVar1, &iStack_7c);
      iStack_84 = iStack_7c;
      if ((iVar5 == iVar1 + 4) || (**(int **)(uintptr_t)(iVar5 + 0x14) != 1)) goto joined_r0x007f90b2;
      if (iStack_7c + -0xc != iVar6) {
        stub_func_0x007ee110(iStack_7c + -0xc, aiStack_58);
      }
      piStack_94 = (decltype(piStack_94))(uintptr_t)(aiStack_58);
      stub_func_0x00a37978(piStack_94, ("uuid"), aiStack_68);
      aiStack_68[0] = 6;
      stub_Value_reset(aiStack_68);
      aiStack_68[0] = 1;
      piStack_60 = (decltype(piStack_60))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piStack_60 = iVar6 + 0xc;
      stub_func_0x00a37a18(piStack_60, __b_p3);
      stub_Object_import(iVar1, piStack_94, aiStack_68);
      stub_Value_reset(aiStack_68);
      if (aiStack_58[0] + -0xc != iVar6) {
        stub_func_0x007ee110(aiStack_58[0] + -0xc, aiStack_68);
      }
    }
    if (n4 == 10) {
      stub_func_0x00a37978(&iStack_78, ("property"), aiStack_68);
      puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_44, &iStack_78));
      if ((auStack_40 != puVar3) && (**(int **)(uintptr_t)(puVar3 + 0x14) == 5)) {
        if (iStack_78 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_78 + -0xc, aiStack_58);
        }
        stub_func_0x00a37978(&iStack_74, ("property"), aiStack_68);
        iVar1 = stub_Object_get(auStack_44, &iStack_74);
        if (iStack_74 + -0xc != iVar6) {
          stub_func_0x007ee110(iStack_74 + -0xc, aiStack_58);
        }
        stub_func_0x00a37978(&iStack_70, ("sInnerKey"), aiStack_68);
        iVar5 = stub_func_0x00676918(iVar1, &iStack_70);
        iStack_78 = iStack_70;
        if ((iVar5 != iVar1 + 4) && (**(int **)(uintptr_t)(iVar5 + 0x14) == 1)) {
          if (iStack_70 + -0xc != iVar6) {
            stub_func_0x007ee110(iStack_70 + -0xc, aiStack_58);
          }
          stub_func_0x00a37978(&iStack_6c, ("sInnerKey"), aiStack_68);
          uVar2 = stub_func_0x00676ddc(iVar1, &iStack_6c);
          stub_func_0x00a37990(&iStack_70, uVar2);
          if (iStack_6c + -0xc != iVar6) {
            stub_func_0x007ee110(iStack_6c + -0xc, aiStack_58);
          }
          uVar2 = stub_ModManager_getUserDefaultModUUID(*puVar8);
          stub_func_0x00a37978(&iStack_6c, uVar2, aiStack_58);
          iVar5 = stub_func_0x00a37b6c(&iStack_70, iStack_6c, 0, *(uint32_t *)(uintptr_t)(iStack_6c + -0xc));
          if (iVar5 == -1) {
            uVar2 = stub_ModManager_getMapDefaultModUUID(*puVar8, 0xffffffff);
            stub_func_0x00a37978(aiStack_58, uVar2, aiStack_68);
            iVar5 = stub_func_0x00a37b6c(&iStack_70, aiStack_58[0], 0, *(uint32_t *)(uintptr_t)(aiStack_58[0] + -0xc));
            if (iVar5 != -1) {
              stub_func_0x00a37f50(&iStack_70, iVar5, *(uint32_t *)(uintptr_t)(aiStack_58[0] + -0xc), __fldd((uintptr_t)__b_p3, 0), *(uint32_t *)(uintptr_t)(__fldd((uintptr_t)__b_p3, 0) + -0xc));
            }
            if (aiStack_58[0] + -0xc != iVar6) {
              stub_func_0x007ee110(aiStack_58[0] + -0xc, aiStack_68);
            }
          }
          else {
            stub_func_0x00a37f50(&iStack_70, iVar5, *(uint32_t *)(uintptr_t)(iStack_6c + -0xc), __fldd((uintptr_t)__b_p3, 0), *(uint32_t *)(uintptr_t)(__fldd((uintptr_t)__b_p3, 0) + -0xc));
          }
          stub_func_0x00a37978(aiStack_68, ("sInnerKey"), aiStack_58);
          aiStack_58[0] = 6;
          stub_Value_reset(aiStack_58);
          aiStack_58[0] = 1;
          piStack_50 = (decltype(piStack_50))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
          *piStack_50 = iVar6 + 0xc;
          stub_func_0x00a37a18(piStack_50, &iStack_70);
          stub_Object_import(iVar1, aiStack_68, aiStack_58);
          stub_Value_reset(aiStack_58);
          if (aiStack_68[0] + -0xc != iVar6) {
            stub_func_0x007ee110(aiStack_68[0] + -0xc, aiStack_58);
          }
          if (iStack_6c + -0xc != iVar6) {
            stub_func_0x007ee110(iStack_6c + -0xc, aiStack_58);
          }
          if (iStack_70 + -0xc != iVar6) {
            stub_func_0x007ee110(iStack_70 + -0xc, aiStack_58);
          }
          goto LAB_007f90bc;
        }
      }
      if (iStack_78 + -0xc != iVar6) {
        stub_func_0x007ee110(iStack_78 + -0xc, aiStack_58);
      }
    }
  }
LAB_007f90bc:
  iVar7 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar7 + iRam007f92c8), __b_p2, iRam007f92cc + 0x7f90c8);
  if (iVar7 != 0) {
    uVar4 = fwriteJsonToFile((uintptr_t)(auStack_44), iVar7, *(uint8_t *)(uintptr_t)((intptr_t)__b_p3 + 0x39));
    stub_func_0x00642484(iVar7);
  }
LAB_007f90e8:
  return uVar4;
}

// ---- copyBlock @ 007f9524  (_ZN16ModEditorManager9copyBlockESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyBlock(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint32_t *puVar17;
  uint8_t *puVar18;
  int iVar19;
  uint8_t uStack00000000;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar9 = iRam007f9884;
  iVar16 = iRam007f9884 + 0x7fffffd8;
  iVar19 = iRam007f9884 + 0x7fffffd8;
  iVar12 = iRam007f9884 + 0x7fffffd8;
  iVar3 = iRam007f9884 + 0x7fffffd8;
  iVar4 = iRam007f9884 + 0x7fffffd8;
  iVar5 = iRam007f9884 + 0x7fffffd8;
  iVar6 = iRam007f9884 + 0x7fffffd8;
  iVar7 = iRam007f9884 + 0x7fffffd8;
  iVar8 = iRam007f9884 + 0x7fffffd8;
  iVar14 = iRam007f9888 + 0x7f953e;
  iVar13 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f9884 + 0x444);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f9884 + 0x7fffffec) = (uint32_t)(uintptr_t)(this);
  if ((iVar13 == 0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x166, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar11 = 0;
  }
  else {
    iVar15 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f9884 + 0x444) + 0x10;
    iVar13 = (int)(uintptr_t)aiStack_7ffffffc + iRam007f9884 + 0x7ffffff8;
    stub_func_0x00a37990(iVar13, iVar15);
    stub_func_0x00a379e8(iVar13, ("/behavior/block/"), 0x10);
    puVar17 = (decltype(puVar17))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar14 + iRam007f9890));
    iVar10 = stub_FileManager_isStdioDirExist(*puVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8));
    if (iVar10 == 0) {
      stub_FileManager_makeStdioDir(*puVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x172, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) =
         **(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar9 + 0x444);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar16) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyBlock %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4));
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8) = (uint32_t *)(uintptr_t)(__b_p2 + 4);
    stub_func_0x00a37990(&__b_p4 + iVar9, __b_p2 + 4);
    stub_func_0x00a379e8(&__b_p4 + iVar9, ("/resource/textures/block/"), 0x19);
    puVar1 = (decltype(puVar1))(uintptr_t)(&v11+ iVar9);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar19) = (intptr_t)(uintptr_t)(".png_");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&__b_p4 + iVar9), __fldd((uintptr_t)__b_o1, 0));
    iVar16 = *(int *)(uintptr_t)(iVar14 + iRam007f9894);
    iVar19 = *(int *)(uintptr_t)(&__b_p4 + iVar9) + -0xc;
    if ((iVar19 != iVar16) &&
       (iVar14 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&__b_p4 + iVar9) + -4, 0xffffffff), iVar14 < 1)) {
      stub_func_0x00a3796c(iVar19, (int)(uintptr_t)register0x00000054 + iVar9 + 0x21c);
    }
    stub_func_0x00a37990(&v5 + iVar9, iVar15);
    stub_func_0x00a379e8(&v5 + iVar9, ("/resource/textures/block/"), 0x19);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = (int)(uintptr_t)register0x00000054 + iVar9 + 0x21c;
    uVar11 = *(uint32_t *)(uintptr_t)(&v5 + iVar9);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar12) = (intptr_t)(uintptr_t)(".png_");
    stub_func_0x00642448((int)(uintptr_t)register0x00000054 + iVar9 + 0x21c, ("%s%s%s"), uVar11, __fldd((uintptr_t)__b_o1, 0))
    ;
    iVar19 = *(int *)(uintptr_t)(&v5 + iVar9) + -0xc;
    if ((iVar19 != iVar16) &&
       (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v5 + iVar9) + -4, 0xffffffff), iVar12 < 1)) {
      stub_func_0x00a3796c(iVar19, &v10 + iVar9);
    }
    iVar19 = stub_FileManager_isFileExist(*puVar17, puVar1);
    if ((iVar19 != 0) &&
       (iVar19 = stub_FileManager_copyPkgFile(*puVar17, puVar1, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4)),
       iVar19 == 0)) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x17a, 2);
      stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4));
    }
    stub_func_0x00a37990(&v6 + iVar9, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8));
    stub_func_0x00a379e8(&v6 + iVar9, ("/behavior/block/"), 0x10);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&v6 + iVar9), __fldd((uintptr_t)__b_o1, 0));
    iVar19 = *(int *)(uintptr_t)(&v6 + iVar9) + -0xc;
    if ((iVar19 != iVar16) &&
       (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v6 + iVar9) + -4, 0xffffffff), iVar12 < 1)) {
      stub_func_0x00a3796c(iVar19, &v10 + iVar9);
    }
    stub_func_0x00a37990(&v7 + iVar9, iVar15);
    stub_func_0x00a379e8(&v7 + iVar9, ("/behavior/block/"), 0x10);
    uVar11 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(uVar11, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&v7 + iVar9), __fldd((uintptr_t)__b_o1, 0));
    iVar19 = *(int *)(uintptr_t)(&v7 + iVar9) + -0xc;
    if ((iVar19 != iVar16) &&
       (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v7 + iVar9) + -4, 0xffffffff), iVar12 < 1)) {
      stub_func_0x00a3796c(iVar19, &v10 + iVar9);
    }
    iVar19 = stub_FileManager_isFileExist(*puVar17, puVar1);
    if (iVar19 != 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8) = 0;
      iVar19 = copyPlugin(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec), (uintptr_t)(puVar1), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4), *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar9 + 0x444));
      if (iVar19 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x188, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4));
      }
    }
    puVar2 = (decltype(puVar2))(uintptr_t)(&v8+ iVar9);
    stub_func_0x00a37990(puVar2, iVar15);
    stub_func_0x00a379e8(puVar2, ("/behavior/item/"), 0xf);
    stub_func_0x00a379f4(iVar13, puVar2);
    iVar19 = *(int *)(uintptr_t)(&v8 + iVar9) + -0xc;
    if ((iVar19 != iVar16) &&
       (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v8 + iVar9) + -4, 0xffffffff), iVar12 < 1)) {
      stub_func_0x00a3796c(iVar19, &v10 + iVar9);
    }
    iVar19 = stub_FileManager_isStdioDirExist(*puVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8));
    if (iVar19 == 0) {
      stub_FileManager_makeStdioDir(*puVar17, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8));
    }
    puVar2 = (decltype(puVar2))(uintptr_t)(&v9+ iVar9);
    stub_func_0x00a37990(puVar2, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8));
    stub_func_0x00a379e8(puVar2, ("/behavior/item/"), 0xf);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&v9 + iVar9), __fldd((uintptr_t)__b_o1, 0));
    iVar19 = *(int *)(uintptr_t)(&v9 + iVar9) + -0xc;
    if (iVar19 == iVar16) {
      puVar18 = (decltype(puVar18))(uintptr_t)(&v10+ iVar9);
    }
    else {
      iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v9 + iVar9) + -4, 0xffffffff);
      puVar18 = (decltype(puVar18))(uintptr_t)(&v10+ iVar9);
      if (iVar12 < 1) {
        stub_func_0x00a3796c(iVar19, puVar18);
      }
    }
    stub_func_0x00a37990(puVar18, iVar15);
    stub_func_0x00a379e8(puVar18, ("/behavior/item/"), 0xf);
    uVar11 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4), ("%s%s%s"), *(uint32_t *)(uintptr_t)(&v10 + iVar9), uVar11);
    iVar19 = *(int *)(uintptr_t)(&v10 + iVar9) + -0xc;
    if ((iVar19 != iVar16) &&
       (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v10 + iVar9) + -4, 0xffffffff), iVar12 < 1)) {
      stub_func_0x00a3796c(iVar19, puVar2);
    }
    iVar19 = stub_FileManager_isFileExist(*puVar17, puVar1);
    if (iVar19 != 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar7) = 0;
      iVar19 = copyPlugin(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec), (uintptr_t)(puVar1), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4), *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar9 + 0x444));
      if (iVar19 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x19c, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4));
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1a0, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar19 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8);
    iVar12 = iVar19 + -0xc;
    if ((iVar12 != iVar16) && (iVar16 = stub_func_0x00a3795c(iVar19 + -4, 0xffffffff), iVar16 < 1)) {
      stub_func_0x00a3796c(iVar12, puVar18);
    }
    uVar11 = 1;
  }
  return uVar11;
}

// ---- copyActor @ 007f9aac  (_ZN16ModEditorManager9copyActorESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyActor(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t v5 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint8_t *puVar14;
  uint8_t uStack00000000;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar4 = iRam007f9dec;
  iVar5 = iRam007f9dec + 0x7fffffd8;
  iVar11 = iRam007f9dec + 0x7fffffd8;
  iVar6 = iRam007f9dec + 0x7fffffd8;
  iVar13 = iRam007f9dec + 0x7fffffd8;
  iVar2 = iRam007f9dec + 0x7fffffd8;
  iVar3 = iRam007f9dec + 0x7fffffd8;
  iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f9dec + 0x42c);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007f9dec + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar12 = iRam007f9df0 + 0x7f9ad8;
  if ((iVar8 == 0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1ac, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar8 = (int)(uintptr_t)aiStack_7ffffffc + iRam007f9dec + 0x7fffffec;
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007f9dec + 0x42c) + 0x10;
    stub_func_0x00a37990(iVar8, iVar9);
    stub_func_0x00a379e8(iVar8, ("/behavior/actor/"), 0x10);
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar12 + iRam007f9df8));
    iVar8 = stub_FileManager_isStdioDirExist(*puVar10, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec));
    if (iVar8 == 0) {
      stub_FileManager_makeStdioDir(*puVar10, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1b8, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) =
         **(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x42c);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyActor %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
    iVar5 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0;
    stub_func_0x00a37990(iVar5, __b_p2 + 4);
    stub_func_0x00a379e8(iVar5, ("/resource/textures/entity/"), 0x1a);
    puVar1 = (decltype(puVar1))(uintptr_t)(&v5+ iVar4);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar11) = (intptr_t)(uintptr_t)(".png");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0);
    iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007f9dfc);
    iVar8 = iVar5 + -0xc;
    if ((iVar8 != iVar11) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar8, (int)(uintptr_t)register0x00000054 + iVar4 + 0x204);
    }
    iVar5 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4;
    stub_func_0x00a37990(iVar5, iVar9);
    stub_func_0x00a379e8(iVar5, ("/resource/textures/entity/"), 0x1a);
    iVar5 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x204;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = (intptr_t)(uintptr_t)(".png");
    stub_func_0x00642448(iVar5, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4), __fldd((uintptr_t)__b_o1, 0));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
    iVar8 = iVar6 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar8;
    if ((iVar8 != iVar11) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4), &__b_p4 + iVar4);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar10, puVar1);
    if ((iVar6 != 0) && (iVar6 = stub_FileManager_copyPkgFile(*puVar10, puVar1, iVar5), iVar6 == 0))
    {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1bf, 2);
      stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, iVar5);
    }
    iVar6 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar6;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4), ("/behavior/actor/"), 0x10);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar13) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8), __fldd((uintptr_t)__b_o1, 0));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8);
    iVar13 = iVar6 + -0xc;
    if (iVar13 != iVar11) {
      iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff);
      if (iVar6 < 1) {
        stub_func_0x00a3796c(iVar13, &__b_p4 + iVar4);
      }
    }
    puVar14 = (decltype(puVar14))(uintptr_t)(&__b_p4+ iVar4);
    stub_func_0x00a37990(puVar14, iVar9);
    stub_func_0x00a379e8(puVar14, ("/behavior/actor/"), 0x10);
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar2) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar5, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&__b_p4 + iVar4), uVar7);
    iVar6 = *(int *)(uintptr_t)(&__b_p4 + iVar4) + -0xc;
    if ((iVar6 != iVar11) &&
       (iVar13 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&__b_p4 + iVar4) + -4, 0xffffffff), iVar13 < 1)) {
      stub_func_0x00a3796c(iVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
    }
    iVar6 = stub_FileManager_isFileExist(*puVar10, puVar1);
    if (iVar6 != 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) = 0;
      iVar6 = copyPlugin(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0), (uintptr_t)(puVar1), iVar5, *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x42c));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1c9, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, iVar5);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1cd, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec);
    iVar6 = iVar5 + -0xc;
    if ((iVar6 != iVar11) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar6, puVar14);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyItem @ 007f9e88  (_ZN16ModEditorManager8copyItemESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyItem(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t v5 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint8_t *puVar14;
  uint8_t uStack00000000;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar4 = iRam007fa1c8;
  iVar5 = iRam007fa1c8 + 0x7fffffd8;
  iVar11 = iRam007fa1c8 + 0x7fffffd8;
  iVar6 = iRam007fa1c8 + 0x7fffffd8;
  iVar13 = iRam007fa1c8 + 0x7fffffd8;
  iVar2 = iRam007fa1c8 + 0x7fffffd8;
  iVar3 = iRam007fa1c8 + 0x7fffffd8;
  iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fa1c8 + 0x42c);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fa1c8 + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar12 = iRam007fa1cc + 0x7f9eb4;
  if ((iVar8 == 0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1d9, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar8 = (int)(uintptr_t)aiStack_7ffffffc + iRam007fa1c8 + 0x7fffffec;
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fa1c8 + 0x42c) + 0x10;
    stub_func_0x00a37990(iVar8, iVar9);
    stub_func_0x00a379e8(iVar8, ("/behavior/item/"), 0xf);
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar12 + iRam007fa1d4));
    iVar8 = stub_FileManager_isStdioDirExist(*puVar10, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec));
    if (iVar8 == 0) {
      stub_FileManager_makeStdioDir(*puVar10, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1e4, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) =
         **(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x42c);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyItem %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
    iVar5 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0;
    stub_func_0x00a37990(iVar5, __b_p2 + 4);
    stub_func_0x00a379e8(iVar5, ("/resource/textures/item/"), 0x18);
    puVar1 = (decltype(puVar1))(uintptr_t)(&v5+ iVar4);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar11) = (intptr_t)(uintptr_t)(".png");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0);
    iVar11 = *(int *)(uintptr_t)(iVar12 + iRam007fa1d8);
    iVar8 = iVar5 + -0xc;
    if ((iVar8 != iVar11) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar8, (int)(uintptr_t)register0x00000054 + iVar4 + 0x204);
    }
    iVar5 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4;
    stub_func_0x00a37990(iVar5, iVar9);
    stub_func_0x00a379e8(iVar5, ("/resource/textures/item/"), 0x18);
    iVar5 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x204;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = (intptr_t)(uintptr_t)(".png");
    stub_func_0x00642448(iVar5, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4), __fldd((uintptr_t)__b_o1, 0));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
    iVar8 = iVar6 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar8;
    if ((iVar8 != iVar11) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4), &__b_p4 + iVar4);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar10, puVar1);
    if ((iVar6 != 0) && (iVar6 = stub_FileManager_copyPkgFile(*puVar10, puVar1, iVar5), iVar6 == 0))
    {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1eb, 2);
      stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, iVar5);
    }
    iVar6 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar6;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4), ("/behavior/item/"), 0xf);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar13) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8), __fldd((uintptr_t)__b_o1, 0));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8);
    iVar13 = iVar6 + -0xc;
    if (iVar13 != iVar11) {
      iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff);
      if (iVar6 < 1) {
        stub_func_0x00a3796c(iVar13, &__b_p4 + iVar4);
      }
    }
    puVar14 = (decltype(puVar14))(uintptr_t)(&__b_p4+ iVar4);
    stub_func_0x00a37990(puVar14, iVar9);
    stub_func_0x00a379e8(puVar14, ("/behavior/item/"), 0xf);
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar2) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar5, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&__b_p4 + iVar4), uVar7);
    iVar6 = *(int *)(uintptr_t)(&__b_p4 + iVar4) + -0xc;
    if ((iVar6 != iVar11) &&
       (iVar13 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&__b_p4 + iVar4) + -4, 0xffffffff), iVar13 < 1)) {
      stub_func_0x00a3796c(iVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
    }
    iVar6 = stub_FileManager_isFileExist(*puVar10, puVar1);
    if (iVar6 != 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) = 0;
      iVar6 = copyPlugin(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0), (uintptr_t)(puVar1), iVar5, *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x42c));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1f5, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, iVar5);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x1fa, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec);
    iVar6 = iVar5 + -0xc;
    if ((iVar6 != iVar11) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar6, puVar14);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyPhyMaterial @ 007fa264  (_ZN16ModEditorManager15copyPhyMaterialEiP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyPhyMaterial(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007fa4a4;
  iVar6 = iRam007fa4a4 + 0x7fffffd8;
  iVar4 = iRam007fa4a4 + 0x7fffffd8;
  iVar5 = iRam007fa4a4 + 0x7fffffd8;
  iVar1 = iRam007fa4a4 + 0x7fffffd8;
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fa4a4 + 0x424));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fa4a4 + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar9 = iRam007fa4a8 + 0x7fa292;
  if ((puVar10 == (uint32_t *)(uintptr_t)0x0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa4fc, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iRam007fa4a4 + 0x7fffffec;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fa4a4 + 0x7fffffe4) = (uint32_t *)(uintptr_t)(puVar10 + 4);
    stub_func_0x00a37990(iVar3, puVar10 + 4);
    stub_func_0x00a379e8(iVar3, ("/behavior/phy_mat/"), 0x12);
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007fa4b0));
    iVar3 = stub_FileManager_isStdioDirExist(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    if (iVar3 == 0) {
      stub_FileManager_makeStdioDir(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa4bc, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar6) = n1;
    stub_Ogre_LogMessage(("copyMaterial %s %d -> %s %d"), __fldd((uintptr_t)__b_p2, 0), n1, *puVar10);
    iVar6 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/phy_mat/"), 0x12);
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar3, ("%s%d%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0), n1);
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
    iVar9 = *(int *)(uintptr_t)(iVar9 + iRam007fa4b4);
    iVar12 = iVar4 + -0xc;
    if ((iVar12 != iVar9) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar12, (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc);
    }
    iVar4 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4;
    stub_func_0x00a37990(iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4));
    stub_func_0x00a379e8(iVar4, ("/behavior/phy_mat/"), 0x12);
    iVar12 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar12, ("%s%d%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4), n1);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar11 = iVar5 + -0xc;
    if ((iVar11 != iVar9) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar8, iVar3);
    if (iVar6 != 0) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar1) = 0;
      iVar6 = copyPlugin(uVar7, iVar3, iVar12, (uintptr_t)(puVar10));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa4f0, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), iVar3, iVar12);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa4e0, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec);
    iVar5 = iVar6 + -0xc;
    if ((iVar5 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar4);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyCrafting @ 007fa504  (_ZN16ModEditorManager12copyCraftingESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyCrafting(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t v5 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  uint32_t *puVar11;
  int iVar12;
  uint8_t uStack00000000;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar4 = iRam007fa7d0;
  iVar6 = iRam007fa7d0 + 0x7fffffd8;
  iVar7 = iRam007fa7d0 + 0x7fffffd8;
  iVar12 = iRam007fa7d0 + 0x7fffffd8;
  iVar3 = iRam007fa7d0 + 0x7fffffd8;
  iVar10 = iRam007fa7d4 + 0x7fa530;
  if ((*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fa7d0 + 0x42c) == 0 || __b_p3 == 0) ||
     (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x228, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar8 = 0;
  }
  else {
    iVar5 = (int)(uintptr_t)aiStack_7ffffffc + iRam007fa7d0 + 0x7ffffff0;
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fa7d0 + 0x42c) + 0x10;
    stub_func_0x00a37990(iVar5, iVar9);
    stub_func_0x00a379e8(iVar5, ("/behavior/crafting/"), 0x13);
    puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar10 + iRam007fa7dc));
    iVar5 = stub_FileManager_isStdioDirExist(*puVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0));
    if (iVar5 == 0) {
      stub_FileManager_makeStdioDir(*puVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa7e4, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) =
         **(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x42c);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyCrafting %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4));
    iVar6 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4;
    stub_func_0x00a37990(iVar6, iVar9);
    stub_func_0x00a379e8(iVar6, ("/behavior/crafting/"), 0x13);
    iVar6 = stub_FileManager_isStdioDirExist(*puVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4));
    if (iVar6 == 0) {
      stub_FileManager_makeStdioDir(*puVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4));
    }
    iVar6 = (int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/crafting/"), 0x13);
    puVar1 = (decltype(puVar1))(uintptr_t)(&v5+ iVar4);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar7) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar1, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8), __fldd((uintptr_t)__b_o1, 0));
    iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8);
    iVar5 = iVar7 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = iVar5;
    iVar10 = *(int *)(uintptr_t)(iVar10 + iRam007fa7f0);
    if ((iVar5 != iVar10) && (iVar7 = stub_func_0x00a3795c(iVar7 + -4, 0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4), (int)(uintptr_t)register0x00000054 + iVar4 + 0x204);
    }
    puVar2 = (decltype(puVar2))(uintptr_t)(&__b_p4+ iVar4);
    stub_func_0x00a37990(puVar2, iVar9);
    stub_func_0x00a379e8(puVar2, ("/behavior/crafting/"), 0x13);
    iVar7 = (int)(uintptr_t)register0x00000054 + iVar4 + 0x204;
    uVar8 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar12) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar7, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&__b_p4 + iVar4), uVar8);
    iVar12 = *(int *)(uintptr_t)(&__b_p4 + iVar4) + -0xc;
    if ((iVar12 != iVar10) &&
       (iVar5 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&__b_p4 + iVar4) + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar12, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar11, puVar1);
    if (iVar6 != 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) = 0;
      iVar6 = copyPlugin((uintptr_t)(this), (uintptr_t)(puVar1), iVar7, *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar4 + 0x42c));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa820, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), puVar1, iVar7);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fa810, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
    iVar7 = iVar6 + -0xc;
    if ((iVar7 != iVar10) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar7, puVar2);
    }
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0);
    iVar7 = iVar6 + -0xc;
    if ((iVar7 != iVar10) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar7, puVar2);
    }
    uVar8 = 1;
  }
  return uVar8;
}

// ---- copyFurnace @ 007fa830  (_ZN16ModEditorManager11copyFurnaceESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyFurnace(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007faa80;
  iVar6 = iRam007faa80 + 0x7fffffd8;
  iVar4 = iRam007faa80 + 0x7fffffd8;
  iVar5 = iRam007faa80 + 0x7fffffd8;
  iVar1 = iRam007faa80 + 0x7fffffd8;
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007faa80 + 0x424));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007faa80 + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar9 = iRam007faa84 + 0x7fa85e;
  if ((puVar10 == (uint32_t *)(uintptr_t)0x0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007faacc, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iRam007faa80 + 0x7fffffec;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007faa80 + 0x7fffffe4) = (uint32_t *)(uintptr_t)(puVar10 + 4);
    stub_func_0x00a37990(iVar3, puVar10 + 4);
    stub_func_0x00a379e8(iVar3, ("/behavior/furnace/"), 0x12);
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007faa8c));
    iVar3 = stub_FileManager_isStdioDirExist(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    if (iVar3 == 0) {
      stub_FileManager_makeStdioDir(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x25c, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar6) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyCrafting %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *puVar10);
    iVar6 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/furnace/"), 0x12);
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
    iVar9 = *(int *)(uintptr_t)(iVar9 + iRam007faa90);
    iVar12 = iVar4 + -0xc;
    if ((iVar12 != iVar9) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar12, (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc);
    }
    iVar4 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4;
    stub_func_0x00a37990(iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4));
    stub_func_0x00a379e8(iVar4, ("/behavior/furnace/"), 0x12);
    iVar12 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc;
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar12, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4), uVar7);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar11 = iVar5 + -0xc;
    if ((iVar11 != iVar9) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar8, iVar3);
    if (iVar6 != 0) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar1) = 0;
      iVar6 = copyPlugin(uVar7, iVar3, iVar12, (uintptr_t)(puVar10));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x264, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), iVar3, iVar12);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x268, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec);
    iVar5 = iVar6 + -0xc;
    if ((iVar5 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar4);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyPlot @ 007faad4  (_ZN16ModEditorManager8copyPlotESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyPlot(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007fad20;
  iVar6 = iRam007fad20 + 0x7fffffd8;
  iVar4 = iRam007fad20 + 0x7fffffd8;
  iVar5 = iRam007fad20 + 0x7fffffd8;
  iVar1 = iRam007fad20 + 0x7fffffd8;
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fad20 + 0x424));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fad20 + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar9 = iRam007fad24 + 0x7fab02;
  if ((puVar10 == (uint32_t *)(uintptr_t)0x0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x274, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iRam007fad20 + 0x7fffffec;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fad20 + 0x7fffffe4) = (uint32_t *)(uintptr_t)(puVar10 + 4);
    stub_func_0x00a37990(iVar3, puVar10 + 4);
    stub_func_0x00a379e8(iVar3, ("/behavior/plot/"), 0xf);
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007fad2c));
    iVar3 = stub_FileManager_isStdioDirExist(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    if (iVar3 == 0) {
      stub_FileManager_makeStdioDir(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fad38, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar6) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyCrafting %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *puVar10);
    iVar6 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/plot/"), 0xf);
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
    iVar9 = *(int *)(uintptr_t)(iVar9 + iRam007fad30);
    iVar12 = iVar4 + -0xc;
    if ((iVar12 != iVar9) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar12, (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc);
    }
    iVar4 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4;
    stub_func_0x00a37990(iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4));
    stub_func_0x00a379e8(iVar4, ("/behavior/plot/"), 0xf);
    iVar12 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc;
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar12, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4), uVar7);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar11 = iVar5 + -0xc;
    if ((iVar11 != iVar9) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar8, iVar3);
    if (iVar6 != 0) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar1) = 0;
      iVar6 = copyPlugin(uVar7, iVar3, iVar12, (uintptr_t)(puVar10));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fad6c, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), iVar3, iVar12);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fad5c, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec);
    iVar5 = iVar6 + -0xc;
    if ((iVar5 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar4);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyTask @ 007fad7c  (_ZN16ModEditorManager8copyTaskESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyTask(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007fafc4;
  iVar6 = iRam007fafc4 + 0x7fffffd8;
  iVar4 = iRam007fafc4 + 0x7fffffd8;
  iVar5 = iRam007fafc4 + 0x7fffffd8;
  iVar1 = iRam007fafc4 + 0x7fffffd8;
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fafc4 + 0x424));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fafc4 + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar9 = iRam007fafc8 + 0x7fadaa;
  if ((puVar10 == (uint32_t *)(uintptr_t)0x0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb01c, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iRam007fafc4 + 0x7fffffec;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fafc4 + 0x7fffffe4) = (uint32_t *)(uintptr_t)(puVar10 + 4);
    stub_func_0x00a37990(iVar3, puVar10 + 4);
    stub_func_0x00a379e8(iVar3, ("/behavior/task/"), 0xf);
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007fafd0));
    iVar3 = stub_FileManager_isStdioDirExist(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    if (iVar3 == 0) {
      stub_FileManager_makeStdioDir(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fafdc, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar6) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyCrafting %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *puVar10);
    iVar6 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/task/"), 0xf);
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
    iVar9 = *(int *)(uintptr_t)(iVar9 + iRam007fafd4);
    iVar12 = iVar4 + -0xc;
    if ((iVar12 != iVar9) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar12, (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc);
    }
    iVar4 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4;
    stub_func_0x00a37990(iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4));
    stub_func_0x00a379e8(iVar4, ("/behavior/task/"), 0xf);
    iVar12 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc;
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar12, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4), uVar7);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar11 = iVar5 + -0xc;
    if ((iVar11 != iVar9) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar8, iVar3);
    if (iVar6 != 0) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar1) = 0;
      iVar6 = copyPlugin(uVar7, iVar3, iVar12, (uintptr_t)(puVar10));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb010, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), iVar3, iVar12);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb000, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec);
    iVar5 = iVar6 + -0xc;
    if ((iVar5 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar4);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyShop @ 007fb024  (_ZN16ModEditorManager8copyShopESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyShop(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007fb26c;
  iVar6 = iRam007fb26c + 0x7fffffd8;
  iVar4 = iRam007fb26c + 0x7fffffd8;
  iVar5 = iRam007fb26c + 0x7fffffd8;
  iVar1 = iRam007fb26c + 0x7fffffd8;
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fb26c + 0x424));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fb26c + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar9 = iRam007fb270 + 0x7fb052;
  if ((puVar10 == (uint32_t *)(uintptr_t)0x0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb2c4, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iRam007fb26c + 0x7fffffec;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fb26c + 0x7fffffe4) = (uint32_t *)(uintptr_t)(puVar10 + 4);
    stub_func_0x00a37990(iVar3, puVar10 + 4);
    stub_func_0x00a379e8(iVar3, ("/behavior/shop/"), 0xf);
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007fb278));
    iVar3 = stub_FileManager_isStdioDirExist(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    if (iVar3 == 0) {
      stub_FileManager_makeStdioDir(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb284, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar6) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyShop %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *puVar10);
    iVar6 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/shop/"), 0xf);
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
    iVar9 = *(int *)(uintptr_t)(iVar9 + iRam007fb27c);
    iVar12 = iVar4 + -0xc;
    if ((iVar12 != iVar9) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar12, (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc);
    }
    iVar4 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4;
    stub_func_0x00a37990(iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4));
    stub_func_0x00a379e8(iVar4, ("/behavior/shop/"), 0xf);
    iVar12 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc;
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar12, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4), uVar7);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar11 = iVar5 + -0xc;
    if ((iVar11 != iVar9) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar8, iVar3);
    if (iVar6 != 0) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar1) = 10;
      iVar6 = copyPlugin(uVar7, iVar3, iVar12, (uintptr_t)(puVar10));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb2b8, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), iVar3, iVar12);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb2a8, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec);
    iVar5 = iVar6 + -0xc;
    if ((iVar5 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar4);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- copyStatus @ 007fb2cc  (_ZN16ModEditorManager10copyStatusESsP11GameModDescP7GameModS1_)
uint32_t ModEditorManager::copyStatus(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  uint8_t auStack_7ffffffe [2];
  uint32_t auStack_7ffffffc [536870902];

  iVar2 = iRam007fb51c;
  iVar6 = iRam007fb51c + 0x7fffffd8;
  iVar4 = iRam007fb51c + 0x7fffffd8;
  iVar5 = iRam007fb51c + 0x7fffffd8;
  iVar1 = iRam007fb51c + 0x7fffffd8;
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fb51c + 0x424));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fb51c + 0x7fffffe0) = (uint32_t)(uintptr_t)(this);
  iVar9 = iRam007fb520 + 0x7fb2fa;
  if ((puVar10 == (uint32_t *)(uintptr_t)0x0 || __b_p3 == 0) || (__b_p2 == 0)) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb568, 2);
    stub_Ogre_LogMessage(("  failed: moddesc or mod not found"));
    uVar7 = 0;
  }
  else {
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iRam007fb51c + 0x7fffffec;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iRam007fb51c + 0x7fffffe4) = (uint32_t *)(uintptr_t)(puVar10 + 4);
    stub_func_0x00a37990(iVar3, puVar10 + 4);
    stub_func_0x00a379e8(iVar3, ("/behavior/status/"), 0x11);
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam007fb528));
    iVar3 = stub_FileManager_isStdioDirExist(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    if (iVar3 == 0) {
      stub_FileManager_makeStdioDir(*puVar8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec));
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x2e8, 2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar6) = __fldd((uintptr_t)__b_o1, 0);
    stub_Ogre_LogMessage(("copyStatus %s %s -> %s %s"), __fldd((uintptr_t)__b_p2, 0), __fldd((uintptr_t)__b_o1, 0), *puVar10);
    iVar6 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0;
    stub_func_0x00a37990(iVar6, __b_p2 + 4);
    stub_func_0x00a379e8(iVar6, ("/behavior/status/"), 0x11);
    iVar3 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar4) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0), __fldd((uintptr_t)__b_o1, 0));
    iVar4 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
    iVar9 = *(int *)(uintptr_t)(iVar9 + iRam007fb52c);
    iVar12 = iVar4 + -0xc;
    if ((iVar12 != iVar9) && (iVar4 = stub_func_0x00a3795c(iVar4 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iVar12, (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc);
    }
    iVar4 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4;
    stub_func_0x00a37990(iVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4));
    stub_func_0x00a379e8(iVar4, ("/behavior/status/"), 0x11);
    iVar12 = (int)(uintptr_t)register0x00000054 + iVar2 + 0x1fc;
    uVar7 = __fldd((uintptr_t)__b_o1, 0);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar5) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(iVar12, ("%s%s%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4), uVar7);
    iVar5 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar11 = iVar5 + -0xc;
    if ((iVar11 != iVar9) && (iVar5 = stub_func_0x00a3795c(iVar5 + -4, 0xffffffff), iVar5 < 1)) {
      stub_func_0x00a3796c(iVar11, iVar6);
    }
    iVar6 = stub_FileManager_isFileExist(*puVar8, iVar3);
    if (iVar6 != 0) {
      uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar1) = 0;
      iVar6 = copyPlugin(uVar7, iVar3, iVar12, (uintptr_t)(puVar10));
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x2f0, 2);
        stub_Ogre_LogMessage(("  copy failed %s -> %s"), iVar3, iVar12);
      }
    }
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x2f4, 2);
    stub_Ogre_LogMessage(("  succeed"));
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec);
    iVar5 = iVar6 + -0xc;
    if ((iVar5 != iVar9) && (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar5, iVar4);
    }
    uVar7 = 1;
  }
  return uVar7;
}

// ---- requestCreatePhysicsMaterial @ 007fb570  (_ZN16ModEditorManager28requestCreatePhysicsMaterialEPKc)
uint32_t ModEditorManager::requestCreatePhysicsMaterial(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  uint8_t *puVar3;
  uint8_t *puVar4;
  uint8_t *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint8_t *puVar9;
  int iVar10;
  uint32_t *puVar11;
  uint32_t uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint8_t uStack00000000;
  uint8_t uStack00000030;
  uint8_t uStack00000034;
  uint8_t uStack0000004c;
  uint auStack_224 [128];

  iVar6 = iRam007fb8d0;
  iVar14 = iRam007fb8d0 + 0x200;
  iVar13 = iRam007fb8d4 + 0x7fb58c;
  if (fld_0x208_i32() == 0) {
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam007fb8d0 + 0x20c) = 0;
    goto LAB_007fb784;
  }
  puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iRam007fb8d0);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack00000030+ iVar6);
  iVar7 = (int)(uintptr_t)auStack_224 + iVar6 + 0x220;
  stub_func_0x00a37978(iVar7, __b_p1, puVar2);
  iVar7 = stub_Object_parse(puVar1, iVar7);
  *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x20c) = iVar7;
  iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x220);
  iVar10 = *(int *)(uintptr_t)(iVar13 + iRam007fb8d8);
  iVar15 = iVar8 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208) = iVar10;
  if ((iVar15 != iVar10) && (iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff), iVar8 < 1)) {
    stub_func_0x00a3796c(iVar15, &uStack0000004c + iVar6);
  }
  if (iVar7 == 0) {
    stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb908, 2);
    stub_Ogre_LogMessage(("requestCreatePhysicsMaterial parse json fail"));
  }
  else {
    puVar3 = (decltype(puVar3))(uintptr_t)(&v4+ iVar6);
    *(uint8_t **)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x218) = (uint8_t *)(uintptr_t)(puVar3);
    stub_func_0x00a37990(puVar3, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(puVar3, ("/behavior/phy_mat/"), 0x12);
    iVar7 = *(int *)(uintptr_t)(&v4 + iVar6);
    puVar3 = (decltype(puVar3))(uintptr_t)(&uStack0000004c+ iVar6);
    stub_func_0x006424d8(puVar3, iVar7);
    if ((iVar7 + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208)) &&
       (iVar8 = stub_func_0x00a3795c(iVar7 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iVar7 + -0xc, puVar2);
    }
    puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar13 + iRam007fb8e0));
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x214) = (uint32_t *)(uintptr_t)(puVar11);
    uVar12 = *puVar11;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x210) = uVar12;
    stub_FileManager_makeStdioDir(uVar12, puVar3);
    puVar4 = (decltype(puVar4))(uintptr_t)(&v7+ iVar6);
    *(int *)(uintptr_t)(&v4 + iVar6) = (uint32_t)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208) + 0xc);
    stub_func_0x00a37978(&v5 + iVar6, ("property"));
    uVar12 = stub_Object_get(puVar1, &v5 + iVar6);
    stub_Object_Object_2(puVar2, uVar12);
    iVar13 = *(int *)(uintptr_t)(&v5 + iVar6) + -0xc;
    if ((iVar13 != *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208)) &&
       (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v5 + iVar6) + -4, 0xffffffff), iVar7 < 1)) {
      stub_func_0x00a3796c(iVar13, &v8 + iVar6);
    }
    puVar5 = (decltype(puVar5))(uintptr_t)(&v6+ iVar6);
    stub_func_0x00a37978(puVar5, ("filename"), puVar4);
    puVar9 = (decltype(puVar9))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(puVar2, puVar5));
    if (puVar9 == &uStack00000034 + iVar6) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x210) = 0;
    }
    else {
      *(uint *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x210) = (uint)(uintptr_t)(**(int **)(uintptr_t)(puVar9 + 0x14) == 1);
    }
    iVar13 = *(int *)(uintptr_t)(&v6 + iVar6);
    iVar7 = iVar13 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x21c) = iVar7;
    if ((iVar7 != *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208)) &&
       (iVar13 = stub_func_0x00a3795c(iVar13 + -4, 0xffffffff), iVar13 < 1)) {
      stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x21c), &v8 + iVar6);
    }
    puVar9 = (decltype(puVar9))(uintptr_t)(&v8+ iVar6);
    if (*(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x210) != 0) {
      stub_func_0x00a37978(puVar4, ("filename"), puVar5);
      uVar12 = stub_func_0x00676ddc(puVar2, puVar4);
      stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x218), uVar12);
      puVar9 = (decltype(puVar9))(uintptr_t)(&v8+ iVar6);
      if (*(int *)(uintptr_t)(&v7 + iVar6) + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208)) {
        stub_func_0x007ee110(*(int *)(uintptr_t)(&v7 + iVar6) + -0xc, puVar9);
      }
    }
    stub_func_0x00a37990(puVar9, fld_0x208_i32() + 0x10);
    stub_func_0x00a379e8(puVar9, ("/behavior/phy_mat/"), 0x12);
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar14) = (intptr_t)(uintptr_t)(".json");
    stub_func_0x00642448(puVar3, ("%s%s%s"), *(uint32_t *)(uintptr_t)(&v8 + iVar6), *(uint32_t *)(uintptr_t)(&v4 + iVar6));
    iVar14 = *(int *)(uintptr_t)(&v8 + iVar6) + -0xc;
    if ((iVar14 != *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208)) &&
       (iVar13 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v8 + iVar6) + -4, 0xffffffff), iVar13 < 1)) {
      stub_func_0x00a3796c(iVar14, puVar4);
    }
    iVar14 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x214), puVar3, iRam007fb8f8 + 0x7fb6f8);
    if (iVar14 == 0) {
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb924, 2);
      stub_Ogre_LogMessage(("fp is null, create fail"));
LAB_007fb73c:
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x20c) = 0;
    }
    else {
      iVar13 = fwriteJsonToFile((uintptr_t)(this), (uintptr_t)(puVar1), iVar14);
      stub_func_0x00642484(iVar14);
      if (iVar13 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), 0x38c, 2);
        stub_Ogre_LogMessage(("write physx material fail"));
        goto LAB_007fb73c;
      }
      stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam007fb918, 2);
      stub_Ogre_LogMessage(("write physx material success"));
    }
    iVar14 = *(int *)(uintptr_t)(&v4 + iVar6) + -0xc;
    if ((iVar14 != *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x208)) &&
       (iVar13 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v4 + iVar6) + -4, 0xffffffff), iVar13 < 1)) {
      stub_func_0x00a3796c(iVar14, puVar9);
    }
  }
LAB_007fb784:
  return *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar6 + 0x20c);
}

// ---- resetUserModListFile @ 007fb968  (_ZN16ModEditorManager20resetUserModListFileEPKcS1_bS1_b)
uint32_t ModEditorManager::resetUserModListFile(uintptr_t p1, uintptr_t p2, bool b3, uintptr_t p4, bool b5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  uintptr_t v24 = 0;
  uintptr_t v25 = 0;
  uintptr_t v26 = 0;
  uintptr_t v27 = 0;
  uintptr_t v28 = 0;
  uintptr_t v29 = 0;
  uintptr_t v30 = 0;
  uintptr_t v31 = 0;
  uintptr_t v32 = 0;
  uintptr_t v33 = 0;
  uintptr_t v34 = 0;
  uintptr_t v35 = 0;
  uintptr_t v36 = 0;
  uintptr_t v37 = 0;
  uintptr_t v38 = 0;
  uintptr_t v39 = 0;
  uintptr_t v40 = 0;
  uintptr_t v41 = 0;
  uintptr_t v42 = 0;
  uintptr_t v43 = 0;
  uintptr_t v44 = 0;
  uintptr_t v45 = 0;
  uintptr_t v46 = 0;
  uintptr_t v47 = 0;
  uintptr_t v48 = 0;
  uintptr_t v49 = 0;
  uintptr_t v50 = 0;
  uintptr_t v51 = 0;
  uintptr_t v52 = 0;
  uintptr_t v53 = 0;
  uintptr_t v54 = 0;
  uintptr_t v55 = 0;
  uintptr_t v56 = 0;
  uintptr_t v57 = 0;
  uintptr_t v58 = 0;
  uintptr_t v59 = 0;
  uintptr_t v60 = 0;
  uintptr_t v61 = 0;
  uintptr_t v62 = 0;
  uintptr_t v63 = 0;
  uintptr_t v64 = 0;
  uintptr_t v65 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  uint8_t *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint8_t *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint32_t *puVar14;
  uint32_t uVar15;
  int iVar16;
  uint32_t uVar17;
  bool bVar18;
  uint64_t uVar19;
  uint8_t uStack00000000;
  uint8_t uStack00000104;
  uint8_t uStack0000010c;
  uint8_t uStack00000114;
  uint8_t uStack0000011c;
  uint8_t uStack00000124;
  uint8_t uStack0000012c;
  uint8_t uStack00000134;
  uint8_t uStack0000013c;
  uint8_t uStack00000144;
  uint8_t uStack0000014c;
  uint8_t uStack00000154;
  uint8_t uStack0000015c;
  uint8_t uStack00000160;
  uint8_t uStack00000164;
  uint8_t uStack0000016c;
  uint8_t uStack00000174;
  uint8_t uStack0000017c;
  uint8_t uStack00000184;
  uint8_t uStack0000018c;
  uint8_t uStack00000194;
  uint8_t uStack0000019c;
  uint8_t uStack000001a4;
  uint8_t uStack000001a8;
  uint8_t uStack000001c0;
  uint8_t uStack000001dc;
  uint8_t uStack000001e0;
  uint8_t abStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar5 = iRam007fb9bc;
  iVar16 = iRam007fb9bc + 0x7fffffd8;
  iVar11 = iRam007fb9bc + 0x7fffffd8;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7fffffd8) = __b_p2;
  *(uint32_t *)(uintptr_t)(&__b_p4 + iRam007fb9bc) = b3;
  *(uint32_t *)(uintptr_t)(&b5 + iRam007fb9bc) = (uint32_t)(uintptr_t)(this);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7ffffff4) = __b_p1;
  *(uint *)(uintptr_t)(&v6 + iRam007fb9bc) =
       (uint)*(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam007fb9bc + 0x408);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7ffffff0) = iRam007fb9c0 + 0x7fb994;
  uVar12 = (uint)(__b_p1 == 0 || __b_p2 == 0);
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7fffffec) = uVar12;
  if (uVar12 != 0) {
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7fffffec) = 0;
    goto LAB_007fb9a8;
  }
  puVar7 = (decltype(puVar7))(uintptr_t)(&uStack000001c0+ iRam007fb9bc);
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack00000194+ iRam007fb9bc);
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack000001dc+ iRam007fb9bc);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7fffffe8) = (uint8_t *)(uintptr_t)(puVar7);
  stub_func_0x00a37978(puVar7, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007fb9bc + 0x7ffffff4));
  stub_ModManager_getListFileByPath(puVar2, puVar7);
  iVar13 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)(&v14 + iVar5) = *(uint32_t *)(uintptr_t)(&uStack000001dc + iVar5);
  iVar13 = *(int *)(uintptr_t)(iVar13 + iRam007fbd6c);
  if (*(int *)(uintptr_t)(&uStack000001c0 + iVar5) + -0xc != iVar13) {
    stub_func_0x007fc210();
  }
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8) = (uint8_t *)(uintptr_t)(&uStack000001a4 + iVar5);
  puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) + iRam007fbd70));
  uVar17 = *puVar14;
  stub_func_0x00a37978(&v15 + iVar5, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8));
  stub_NewModFileManager_setCurrModPath(uVar17, &v15 + iVar5);
  if (*(int *)(uintptr_t)(&v15 + iVar5) + -0xc != iVar13) {
    stub_func_0x007fc22e();
  }
  uVar15 = *puVar14;
  uVar17 = stub_ModManager_getEncryptFlag();
  iVar6 = stub_NewModFileManager_readFile(uVar15, &v14 + iVar5, uVar17);
  if (iVar6 != 0) {
    stub_func_0x00a37978(&v16 + iVar5, iVar6, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8));
    stub_Object_parse(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8), &v16 + iVar5);
    if (*(int *)(uintptr_t)(&v16 + iVar5) + -0xc != iVar13) {
      stub_func_0x007fc29a();
    }
    stub_func_0x006424a8(iVar6);
  }
  stub_func_0x00a37978(&v17 + iVar5, ("md5hash"), puVar1);
  puVar7 = (uint8_t *)(uintptr_t)
           stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8), &v17 + iVar5);
  if (&uStack000001a8 + iVar5 == puVar7) {
    bVar18 = false;
  }
  else {
    bVar18 = **(int **)(uintptr_t)(puVar7 + 0x14) == 0;
  }
  iVar6 = *(int *)(uintptr_t)(&v17 + iVar5) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v17 + iVar5) + -4, 0xffffffff), iVar10 < 1)) {
    stub_func_0x00a3796c(iVar6, puVar2);
  }
  if (bVar18) {
    stub_func_0x00a37978(&v21 + iVar5, ("md5hash"), puVar1);
    stub_func_0x00a37978(&v20 + iVar5, ("md5hash"), &uStack00000184 + iVar5);
    puVar14 = (uint32_t *)(uintptr_t)
              stub_func_0x00676a20(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8), &v20 + iVar5);
    puVar7 = (decltype(puVar7))(uintptr_t)(&v45+ iVar5);
    *(uint32_t *)(uintptr_t)(&v45 + iVar5) = 6;
    stub_Value_reset(puVar7);
    *(uint32_t *)(uintptr_t)(&v45 + iVar5) = 0;
    uVar15 = puVar14[1];
    uVar17 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
    *(uint32_t *)(uintptr_t)(&v47 + iVar5) = (uint32_t)(uintptr_t)(*puVar14);
    *(uint32_t *)(uintptr_t)(&v48 + iVar5) = uVar15;
    stub_Object_import(uVar17, &v21 + iVar5, puVar7);
    stub_Value_reset(puVar7);
    if (*(int *)(uintptr_t)(&v20 + iVar5) + -0xc != iVar13) {
      stub_func_0x007ee110(*(int *)(uintptr_t)(&v20 + iVar5) + -0xc, puVar2);
    }
    iVar6 = *(int *)(uintptr_t)(&v21 + iVar5);
joined_r0x007fbb0c:
    iVar6 = iVar6 + -0xc;
    if (iVar6 != iVar13) {
LAB_007fbf6e:
      stub_func_0x007ee110(iVar6, puVar2);
    }
  }
  else {
    iVar6 = stub_func_0x006424f0(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4), ("data/modpkg"));
    if (iVar6 != 0) {
      stub_func_0x00a37978(&v19 + iVar5, ("md5hash"), puVar1);
      stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)
                   (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) + iRam007fbd80));
      uVar19 = stub_func_0x00a37b54();
      puVar7 = (decltype(puVar7))(uintptr_t)(&v41+ iVar5);
      *(uint32_t *)(uintptr_t)(&v41 + iVar5) = 6;
      stub_Value_reset(puVar7);
      uVar17 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
      *(uint32_t *)(uintptr_t)(&v41 + iVar5) = 0;
      *(int *)(uintptr_t)(&v43 + iVar5) = (int)(uintptr_t)uVar19;
      *(int *)(uintptr_t)(&v44 + iVar5) = (int)((uint64_t)uVar19 >> 0x20);
      stub_Object_import(uVar17, &v19 + iVar5, puVar7);
      stub_Value_reset(puVar7);
      iVar6 = *(int *)(uintptr_t)(&v19 + iVar5);
      goto joined_r0x007fbb0c;
    }
    puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) + iRam007fc4c8));
    iVar6 = stub_ClientManager_getCurGame(*puVar14);
    if (iVar6 == 0) {
LAB_007fc306:
      *(uint32_t *)(uintptr_t)(&uStack000001dc + iVar5) = uRam007fc4c0;
      *(uint32_t *)(uintptr_t)(&uStack000001e0 + iVar5) = uRam007fc4c4;
      uVar17 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar17, ("ResourceCenterArchiveSelectOwid"), iRam007fc4d8 + 0x7fc31e, puVar2);
      uVar15 = **(uint32_t **)(uintptr_t)
                 (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) + iRam007fc4cc);
      uVar19 = stub_func_0x00a37f5c(*(uint32_t *)(uintptr_t)(&uStack000001dc + iVar5), *(uint32_t *)(uintptr_t)(&uStack000001e0 + iVar5));
      uVar17 = (uint32_t)((uint64_t)uVar19 >> 0x20);
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_ClientAccountMgr_findWorldDesc(uVar15, uVar17, (int)(uintptr_t)uVar19, uVar17));
    }
    else {
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_ClientManager_getCurGame(*puVar14));
      iVar6 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar8 + 0x18)))());
      if (iVar6 == 0) goto LAB_007fc306;
      piVar8 = (int *)(uintptr_t)stub_ClientAccountMgr_getCurWorldDesc(**(uint32_t **)(uintptr_t)
                                   (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) +
                                   iRam007fc4cc));
    }
    if (piVar8 != (int *)(uintptr_t)0x0) {
      iVar10 = piVar8[2];
      iVar6 = piVar8[3];
      if (iVar10 == 0 && iVar6 == 0) {
        iVar10 = *piVar8;
        iVar6 = piVar8[1];
      }
      stub_func_0x00a37978(&v18 + iVar5, ("md5hash"), puVar1);
      uVar19 = stub_func_0x00a37df0(iVar10, iVar6);
      puVar7 = (decltype(puVar7))(uintptr_t)(&v37+ iVar5);
      *(uint32_t *)(uintptr_t)(&v37 + iVar5) = 6;
      stub_Value_reset(puVar7);
      uVar17 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
      *(uint32_t *)(uintptr_t)(&v37 + iVar5) = 0;
      *(int *)(uintptr_t)(&v39 + iVar5) = (int)(uintptr_t)uVar19;
      *(int *)(uintptr_t)(&v40 + iVar5) = (int)((uint64_t)uVar19 >> 0x20);
      stub_Object_import(uVar17, &v18 + iVar5, puVar7);
      stub_Value_reset(puVar7);
      iVar6 = *(int *)(uintptr_t)(&v18 + iVar5) + -0xc;
      if (iVar6 == iVar13) goto LAB_007fbb10;
      goto LAB_007fbf6e;
    }
  }
LAB_007fbb10:
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) = (uint8_t *)(uintptr_t)(&v34 + iVar5);
  stub_Array_Array_2(&v34 + iVar5);
  stub_func_0x00a37978(&v22 + iVar5, ("data"), puVar1);
  puVar7 = (uint8_t *)(uintptr_t)
           stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8), &v22 + iVar5);
  if (&uStack000001a8 + iVar5 == puVar7) {
    bVar18 = false;
  }
  else {
    bVar18 = **(int **)(uintptr_t)(puVar7 + 0x14) == 4;
  }
  iVar6 = *(int *)(uintptr_t)(&v22 + iVar5) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v22 + iVar5) + -4, 0xffffffff), iVar10 < 1)) {
    stub_func_0x00a3796c(iVar6, puVar2);
  }
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = 0;
  if (bVar18) {
    piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)(&uStack00000184 + iVar5));
    stub_func_0x00a37978(&v23 + iVar5, ("data"), piVar8);
    uVar17 = stub_Object_get(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8), &v23 + iVar5);
    iVar6 = *(int *)(uintptr_t)(&v23 + iVar5) + -0xc;
    if ((iVar6 != iVar13) &&
       (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v23 + iVar5) + -4, 0xffffffff), iVar10 < 1)) {
      stub_func_0x00a3796c(iVar6, puVar2);
    }
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = 0;
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)(&v24 + iVar5));
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = (intptr_t)(uintptr_t)("uuidStr");
    for (uVar12 = 0; uVar9 = stub_Array_size(puVar1), uVar12 < uVar9; uVar12 = uVar12 + 1) {
      uVar17 = stub_Array_get(puVar1, uVar12);
      stub_Object_Object_2(puVar2, uVar17);
      stub_func_0x00a37978(piVar4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc), &uStack00000164 + iVar5);
      uVar17 = stub_func_0x00676ddc(puVar2, piVar4);
      stub_func_0x00a37990(piVar8, uVar17);
      iVar6 = *piVar4 + -0xc;
      if ((iVar6 != iVar13) && (iVar10 = stub_func_0x00a3795c(*piVar4 + -4, 0xffffffff), iVar10 < 1)) {
        stub_func_0x00a3796c(iVar6, &uStack00000174 + iVar5);
      }
      iVar6 = *piVar8;
      iVar10 = stub_func_0x00642454(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar11), iVar6);
      if (iVar10 == 0) {
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = 1;
      }
      else {
        puVar7 = (decltype(puVar7))(uintptr_t)(&v49+ iVar5);
        *(uint32_t *)(uintptr_t)(&v49 + iVar5) = 6;
        stub_Value_reset(puVar7);
        *(uint32_t *)(uintptr_t)(&v49 + iVar5) = 5;
        uVar17 = stub_func_0x00a37a0c(0x1c);
        *(uint32_t *)(uintptr_t)(&v51 + iVar5) = uVar17;
        stub_jsonxx_Object_operator_assign(uVar17, puVar2);
        stub_Array_import(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4), puVar7);
        stub_Value_reset(puVar7);
        iVar6 = *piVar8;
      }
      if ((iVar6 + -0xc != iVar13) && (iVar10 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar10 < 1))
      {
        stub_func_0x00a3796c(iVar6 + -0xc, &uStack00000174 + iVar5);
      }
    }
  }
  if (*(int *)(uintptr_t)(&__b_p4 + iVar5) != 0) {
    if (*(int *)(uintptr_t)(&v6 + iVar5) != 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = 1;
    }
    *(uint32_t *)(uintptr_t)(&v61 + iVar5) = 6;
    stub_func_0x00a37978(&v29 + iVar5, ("enableflag"), &v9 + iVar5);
    puVar7 = (decltype(puVar7))(uintptr_t)(&v61+ iVar5);
    stub_Value_reset(puVar7);
    *(uint32_t *)(uintptr_t)(&v61 + iVar5) = 1;
    piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
    *piVar8 = iVar13 + 0xc;
    *(int **)(uintptr_t)(&v63 + iVar5) = (int *)(uintptr_t)(piVar8);
    stub_func_0x00a37a18(piVar8, &v29 + iVar5);
    iVar11 = *(int *)(uintptr_t)(&v29 + iVar5) + -0xc;
    if ((iVar11 != iVar13) &&
       (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v29 + iVar5) + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar11, puVar1);
    }
    stub_jsonxx_Object_operator__(puVar2, puVar7);
    stub_Value_reset(puVar7);
    puVar7 = (decltype(puVar7))(uintptr_t)(&uStack00000144+ iVar5);
    *(uint32_t *)(uintptr_t)(&uStack00000144 + iVar5) = 6;
    stub_Value_reset(puVar7);
    *(uint32_t *)(uintptr_t)(&uStack00000144 + iVar5) = 2;
    (&uStack0000014c)[iVar5] = 1;
    stub_jsonxx_Object_operator__(puVar2, puVar7);
    stub_Value_reset(puVar7);
    puVar7 = (decltype(puVar7))(uintptr_t)(&v65+ iVar5);
    stub_jsonxx_Object_operator__(puVar2, puVar7);
    stub_Value_reset(puVar7);
    uVar17 = stub_func_0x0064249c(0);
    *(uint32_t *)(uintptr_t)(&uStack00000154 + iVar5) = 6;
    stub_Value_reset(&uStack00000154 + iVar5);
    *(uint32_t *)(uintptr_t)(&uStack00000154 + iVar5) = 0;
    uVar19 = stub_func_0x00a37b54(uVar17);
    *(int *)(uintptr_t)(&uStack0000015c + iVar5) = (int)(uintptr_t)uVar19;
    *(int *)(uintptr_t)(&uStack00000160 + iVar5) = (int)((uint64_t)uVar19 >> 0x20);
    stub_jsonxx_Object_operator__(puVar2, &uStack00000154 + iVar5);
    stub_Value_reset(&uStack00000154 + iVar5);
    *(uint32_t *)(uintptr_t)(&uStack00000104 + iVar5) = 6;
    stub_func_0x00a37978(&v30 + iVar5, ("uuidStr"), &v10 + iVar5);
    puVar7 = (decltype(puVar7))(uintptr_t)(&uStack00000104+ iVar5);
    stub_Value_reset(puVar7);
    *(uint32_t *)(uintptr_t)(&uStack00000104 + iVar5) = 1;
    piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
    *piVar8 = iVar13 + 0xc;
    *(int **)(uintptr_t)(&uStack0000010c + iVar5) = (int *)(uintptr_t)(piVar8);
    stub_func_0x00a37a18(piVar8, &v30 + iVar5);
    iVar11 = *(int *)(uintptr_t)(&v30 + iVar5) + -0xc;
    if ((iVar11 != iVar13) &&
       (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v30 + iVar5) + -4, 0xffffffff), iVar6 < 1)) {
      stub_func_0x00a3796c(iVar11, puVar1);
    }
    stub_jsonxx_Object_operator__(puVar2, puVar7);
    stub_Value_reset(puVar7);
    puVar7 = (decltype(puVar7))(uintptr_t)(&uStack00000184+ iVar5);
    stub_func_0x00a37978(&v25 + iVar5, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar16), puVar7);
    puVar3 = (decltype(puVar3))(uintptr_t)(&uStack00000164+ iVar5);
    *(uint32_t *)(uintptr_t)(&uStack00000164 + iVar5) = 6;
    stub_Value_reset(puVar3);
    *(uint32_t *)(uintptr_t)(&uStack00000164 + iVar5) = 1;
    piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
    *piVar8 = iVar13 + 0xc;
    *(int **)(uintptr_t)(&uStack0000016c + iVar5) = (int *)(uintptr_t)(piVar8);
    stub_func_0x00a37a18(piVar8, &v25 + iVar5);
    stub_jsonxx_Object_operator__(puVar2, puVar3);
    stub_Value_reset(puVar3);
    iVar16 = *(int *)(uintptr_t)(&v25 + iVar5) + -0xc;
    if ((iVar16 != iVar13) &&
       (iVar11 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v25 + iVar5) + -4, 0xffffffff), iVar11 < 1)) {
      stub_func_0x00a3796c(iVar16, puVar1);
    }
    if (*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x404) == 0) {
      *(uint32_t *)(uintptr_t)(&uStack00000124 + iVar5) = 6;
      stub_func_0x00a37978(&v32 + iVar5, ("resid"), &v12 + iVar5);
      puVar3 = (decltype(puVar3))(uintptr_t)(&uStack00000124+ iVar5);
      stub_Value_reset(puVar3);
      *(uint32_t *)(uintptr_t)(&uStack00000124 + iVar5) = 1;
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piVar8 = iVar13 + 0xc;
      *(int **)(uintptr_t)(&uStack0000012c + iVar5) = (int *)(uintptr_t)(piVar8);
      stub_func_0x00a37a18(piVar8, &v32 + iVar5);
      iVar16 = *(int *)(uintptr_t)(&v32 + iVar5) + -0xc;
      if ((iVar16 != iVar13) &&
         (iVar11 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v32 + iVar5) + -4, 0xffffffff), iVar11 < 1)) {
        stub_func_0x00a3796c(iVar16, puVar1);
      }
      stub_jsonxx_Object_operator__(puVar2, puVar3);
      stub_Value_reset(puVar3);
      stub_func_0x00a37978(&v27 + iVar5, iRam007fc17c + 0x7fc0f6, &uStack00000174 + iVar5);
      *(uint32_t *)(uintptr_t)(&uStack00000184 + iVar5) = 6;
      stub_Value_reset(puVar7);
      *(uint32_t *)(uintptr_t)(&uStack00000184 + iVar5) = 1;
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piVar8 = iVar13 + 0xc;
      *(int **)(uintptr_t)(&uStack0000018c + iVar5) = (int *)(uintptr_t)(piVar8);
      stub_func_0x00a37a18(piVar8, &v27 + iVar5);
      stub_jsonxx_Object_operator__(puVar2, puVar7);
      stub_Value_reset(puVar7);
      iVar16 = *(int *)(uintptr_t)(&v27 + iVar5) + -0xc;
      if ((iVar16 != iVar13) &&
         (iVar11 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v27 + iVar5) + -4, 0xffffffff), iVar11 < 1)) {
        stub_func_0x00a3796c(iVar16, puVar1);
      }
    }
    else {
      *(uint32_t *)(uintptr_t)(&uStack00000114 + iVar5) = 6;
      stub_func_0x00a37978(&v31 + iVar5, ("resid"), &v11 + iVar5);
      puVar3 = (decltype(puVar3))(uintptr_t)(&uStack00000114+ iVar5);
      stub_Value_reset(puVar3);
      *(uint32_t *)(uintptr_t)(&uStack00000114 + iVar5) = 1;
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piVar8 = iVar13 + 0xc;
      *(int **)(uintptr_t)(&uStack0000011c + iVar5) = (int *)(uintptr_t)(piVar8);
      stub_func_0x00a37a18(piVar8, &v31 + iVar5);
      if (*(int *)(uintptr_t)(&v31 + iVar5) + -0xc != iVar13) {
        stub_func_0x007ee110(*(int *)(uintptr_t)(&v31 + iVar5) + -0xc, puVar1);
      }
      stub_jsonxx_Object_operator__(puVar2, puVar3);
      stub_Value_reset(puVar3);
      stub_func_0x00a37978(&v26 + iVar5, *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x404), puVar7);
      puVar7 = (decltype(puVar7))(uintptr_t)(&uStack00000174+ iVar5);
      *(uint32_t *)(uintptr_t)(&uStack00000174 + iVar5) = 6;
      stub_Value_reset(puVar7);
      *(uint32_t *)(uintptr_t)(&uStack00000174 + iVar5) = 1;
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piVar8 = iVar13 + 0xc;
      *(int **)(uintptr_t)(&uStack0000017c + iVar5) = (int *)(uintptr_t)(piVar8);
      stub_func_0x00a37a18(piVar8, &v26 + iVar5);
      stub_jsonxx_Object_operator__(puVar2, puVar7);
      stub_Value_reset(puVar7);
      if (*(int *)(uintptr_t)(&v26 + iVar5) + -0xc != iVar13) {
        stub_func_0x007ee110(*(int *)(uintptr_t)(&v26 + iVar5) + -0xc, puVar1);
      }
    }
    if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) != 0) {
      *(uint32_t *)(uintptr_t)(&uStack00000134 + iVar5) = 6;
      stub_func_0x00a37978(&v33 + iVar5, ("cover"), &v13 + iVar5);
      puVar7 = (decltype(puVar7))(uintptr_t)(&uStack00000134+ iVar5);
      stub_Value_reset(puVar7);
      *(uint32_t *)(uintptr_t)(&uStack00000134 + iVar5) = 1;
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
      *piVar8 = iVar13 + 0xc;
      *(int **)(uintptr_t)(&uStack0000013c + iVar5) = (int *)(uintptr_t)(piVar8);
      stub_func_0x00a37a18(piVar8, &v33 + iVar5);
      if (*(int *)(uintptr_t)(&v33 + iVar5) + -0xc != iVar13) {
        stub_func_0x007ee110(*(int *)(uintptr_t)(&v33 + iVar5) + -0xc, puVar1);
      }
      stub_jsonxx_Object_operator__(puVar2, puVar7);
      stub_Value_reset(puVar7);
      *(uint32_t *)(uintptr_t)(&uStack00000194 + iVar5) = 6;
      stub_Value_reset(puVar1);
      *(uint32_t *)(uintptr_t)(&uStack00000194 + iVar5) = 2;
      (&uStack0000019c)[iVar5] = 1;
      stub_jsonxx_Object_operator__(puVar2, puVar1);
      stub_Value_reset(puVar1);
    }
    puVar7 = (decltype(puVar7))(uintptr_t)(&v53+ iVar5);
    *(uint32_t *)(uintptr_t)(&v53 + iVar5) = 6;
    stub_Value_reset(puVar7);
    *(uint32_t *)(uintptr_t)(&v53 + iVar5) = 5;
    uVar17 = stub_func_0x00a37a0c(0x1c);
    *(uint32_t *)(uintptr_t)(&v55 + iVar5) = uVar17;
    stub_jsonxx_Object_operator_assign(uVar17, puVar2);
    stub_Array_import(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4), puVar7);
    stub_Value_reset(puVar7);
  }
  stub_func_0x00a37978(&v28 + iVar5, ("data"), puVar1);
  puVar7 = (decltype(puVar7))(uintptr_t)(&v57+ iVar5);
  *(uint32_t *)(uintptr_t)(&v57 + iVar5) = 6;
  stub_Value_reset(puVar7);
  *(uint32_t *)(uintptr_t)(&v57 + iVar5) = 4;
  uVar17 = stub_func_0x00a37a0c(0xc);
  stub_Array_Array_2();
  uVar15 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4);
  *(uint32_t *)(uintptr_t)(&v59 + iVar5) = uVar17;
  stub_jsonxx_Array_operator_assign(uVar17, uVar15);
  stub_Object_import(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8), &v28 + iVar5, puVar7);
  stub_Value_reset(puVar7);
  iVar16 = *(int *)(uintptr_t)(&v28 + iVar5) + -0xc;
  if ((iVar16 != iVar13) &&
     (iVar11 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v28 + iVar5) + -4, 0xffffffff), iVar11 < 1)) {
    stub_func_0x00a3796c(iVar16, puVar2);
  }
  stub_func_0x00642448(puVar2, ("%s/%s"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4), *(uint32_t *)(uintptr_t)(&v14 + iVar5));
  iVar16 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)
                        (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) + iRam007fc15c), puVar2, iRam007fc160 + 0x7fbe40);
  if (iVar16 != 0) {
    uVar17 = stub_ModManager_getEncryptFlag();
    uVar17 = fwriteJsonToFile(*(uint32_t *)(uintptr_t)(&b5 + iVar5), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8), iVar16);
    stub_func_0x00642484(iVar16);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec) = uVar17;
  }
  iVar16 = *(int *)(uintptr_t)(&v14 + iVar5) + -0xc;
  if ((iVar16 != iVar13) &&
     (iVar11 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v14 + iVar5) + -4, 0xffffffff), iVar11 < 1)) {
    stub_func_0x00a3796c(iVar16, puVar1);
  }
LAB_007fb9a8:
  return *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec);
}

// ---- setStatusInfo @ 007fc5a0  (_ZN16ModEditorManager13setStatusInfoEiRKSs)
uintptr_t ModEditorManager::setStatusInfo(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint8_t uVar1;
  int *piVar2;
  int iVar3;
  uint8_t *puVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  int iVar7;
  int iVar8;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r2;
  uint32_t extraout_r2_00;
  int iVar9;
  int extraout_r3;
  int extraout_r3_00;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_110;
  int aiStack_10c [2];
  int aiStack_104 [2];
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint32_t uStack_9c;
  uint8_t auStack_98 [4];
  uint8_t auStack_94 [24];
  int iStack_7c;
  uint8_t auStack_78 [24];
  int iStack_60;
  uint8_t auStack_5c [24];
  int iStack_44;
  uint8_t auStack_40 [28];

  iVar9 = fld_0x20c_i32();
  if (iVar9 == 0) {
    stub_func_0x007fce26();
    n1 = extraout_r1;
    __b_p2 = (uintptr_t) extraout_r2;
    iVar9 = extraout_r3;
  }
  uStack_9c = n1;
  if (*(int *)(uintptr_t)(iVar9 + 0x3d0) == 0) {
    stub_func_0x007fce26();
    n1 = extraout_r1_00;
    __b_p2 = (uintptr_t) extraout_r2_00;
    iVar9 = extraout_r3_00;
  }
  stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar9 + 0x3c8));
  piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee70c(iVar9 + 0x3c4, extraout_r1_01, &uStack_9c));
  if (piVar2 == (int *)(uintptr_t)0x0) {
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007fce26());
  }
  iVar9 = *piVar2;
  if (iVar9 == 0) {
    stub_func_0x007fce26();
  }
  iVar3 = stub_Object_parse(auStack_98, __b_p2);
  if (iVar3 == 0) {
    stub_func_0x007fce0c();
  }
  stub_func_0x00a37978(&iStack_7c, ("property"));
  puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_98, &iStack_7c));
  if (puVar4 == auStack_94) {
    puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fcedc());
  }
  iVar3 = **(int **)(uintptr_t)(puVar4 + 0x14);
  iVar10 = *(int *)(uintptr_t)(iRam007fc9b4 + 0x7fc654);
  if (iStack_7c + -0xc != iVar10) {
    stub_func_0x007fcee4();
  }
  if (iVar3 == 5) {
    stub_func_0x00a37978(&iStack_110, ("property"), &iStack_60);
    uVar5 = stub_Object_get(auStack_98, &iStack_110);
    stub_Object_Object_2(&iStack_7c, uVar5);
    if (iStack_110 + -0xc != iVar10) {
      stub_func_0x007fd08c();
    }
    stub_func_0x00a37978(aiStack_10c, ("name"), &iStack_60);
    puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, aiStack_10c));
    if ((auStack_78 != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 1)) {
      stub_func_0x007fcf04();
    }
    if (aiStack_10c[0] + -0xc != iVar10) {
      stub_func_0x007fcf3e();
    }
    stub_func_0x00a37978(aiStack_104, ("describe"), &iStack_60);
    puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, aiStack_104));
    if ((auStack_78 != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 1)) {
      stub_func_0x007fcf4a();
    }
    if (aiStack_104[0] + -0xc != iVar10) {
      stub_func_0x007fcf86();
    }
    stub_func_0x00a37978(&iStack_fc, ("type"), &iStack_60);
    puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_fc));
    if ((auStack_78 != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
      if (iStack_fc + -0xc != iVar10) {
        stub_func_0x007fd0a4();
      }
      stub_func_0x00a37978(&iStack_f8, ("type"), &iStack_60);
      puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_7c, &iStack_f8));
      uVar1 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
      *(uint8_t *)(uintptr_t)(iVar9 + 0x29c) = uVar1;
      iStack_fc = iStack_f8;
    }
    if (iStack_fc + -0xc != iVar10) {
      stub_func_0x007ee110(iStack_fc + -0xc, &iStack_44);
    }
    stub_func_0x00a37978(&iStack_f4, ("sound_type"), &iStack_60);
    puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_f4));
    if ((auStack_78 == puVar4) || (**(int **)(uintptr_t)(puVar4 + 0x14) != 0)) {
      if (iStack_f4 + -0xc != iVar10) {
        stub_func_0x007ee110(iStack_f4 + -0xc, &iStack_44);
      }
    }
    else {
      if (iStack_f4 + -0xc != iVar10) {
        stub_func_0x007fd0b0();
      }
      stub_func_0x00a37978(&iStack_f0, ("sound_type"), &iStack_60);
      puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_7c, &iStack_f0));
      uVar1 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
      *(uint8_t *)(uintptr_t)(iVar9 + iRam007fc9d4) = uVar1;
      if ((iStack_f0 + -0xc != iVar10) &&
         (iVar12 = stub_func_0x00a3795c(iStack_f0 + -4, 0xffffffff), iVar12 < 1)) {
        stub_func_0x00a3796c(iStack_f0 + -0xc, &iStack_44);
      }
    }
    stub_func_0x00a37978(&iStack_ec, ("status_info"), &iStack_60);
    puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_ec));
    if (auStack_78 == puVar4) {
      puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fcfb4());
    }
    iVar12 = **(int **)(uintptr_t)(puVar4 + 0x14);
    if (iStack_ec + -0xc != iVar10) {
      stub_func_0x007fd06c();
    }
    if (iVar12 == 1) {
      stub_func_0x00a37978(&iStack_60, ("status_info"), &iStack_a0);
      uVar5 = stub_func_0x00676ddc(&iStack_7c, &iStack_60);
      stub_func_0x00a37990(&iStack_ec, uVar5);
      if (iStack_60 + -0xc != iVar10) {
        stub_func_0x007fd098();
      }
      iVar12 = stub_Object_parse(&iStack_60, &iStack_ec);
      if (iVar12 != 0) {
        stub_func_0x00a37978(&iStack_e8, ("priority"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_e8));
        if (auStack_5c == puVar4) {
          puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fd020());
        }
        if (**(int **)(uintptr_t)(puVar4 + 0x14) != 0) {
          stub_func_0x007fd020();
        }
        if (iStack_e8 + -0xc != iVar10) {
          stub_func_0x007fd0fc();
        }
        stub_func_0x00a37978(&iStack_e4, ("priority"), &iStack_a0);
        puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_e4));
        uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
        *(uint32_t *)(uintptr_t)(iVar9 + 0x3d4) = uVar5;
        if (iStack_e4 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_e4 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_e0, ("death_clear"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_e0));
        if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
          if (iStack_e0 + -0xc != iVar10) {
            stub_func_0x007fd112();
          }
          stub_func_0x00a37978(&iStack_dc, ("death_clear"), &iStack_a0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_dc));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 0x3d8) = uVar5;
          iStack_e0 = iStack_dc;
        }
        if (iStack_e0 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_e0 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_d8, ("attack_clear"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_d8));
        if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
          if (iStack_d8 + -0xc != iVar10) {
            stub_func_0x007fd128();
          }
          stub_func_0x00a37978(&iStack_d4, ("attack_clear"), &iStack_a0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_d4));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 0x3dc) = uVar5;
          iStack_d8 = iStack_d4;
        }
        if (iStack_d8 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_d8 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_d0, ("damage_clear"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_d0));
        if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
          if (iStack_d0 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_d0 + -0xc, &iStack_44);
          }
          stub_func_0x00a37978(&iStack_cc, ("damage_clear"), &iStack_a0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_cc));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 0x3e0) = uVar5;
          iStack_d0 = iStack_cc;
        }
        if (iStack_d0 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_d0 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_c8, ("icon_id"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_c8));
        if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
          if (iStack_c8 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_c8 + -0xc, &iStack_44);
          }
          stub_func_0x00a37978(&iStack_c4, ("icon_id"), &iStack_a0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_c4));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 0x3e4) = uVar5;
          iStack_c8 = iStack_c4;
        }
        if (iStack_c8 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_c8 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_c0, ("particle_id"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_c0));
        if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
          if (iStack_c0 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_c0 + -0xc, &iStack_44);
          }
          stub_func_0x00a37978(&iStack_bc, ("particle_id"), &iStack_a0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_bc));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 1000) = uVar5;
          iStack_c0 = iStack_bc;
        }
        if (iStack_c0 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_c0 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_b8, ("sound_id"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_b8));
        if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
          if (iStack_b8 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_b8 + -0xc, &iStack_44);
          }
          stub_func_0x00a37978(&iStack_b4, ("sound_id"), &iStack_a0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_b4));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 0x3ec) = uVar5;
          iStack_b8 = iStack_b4;
        }
        if (iStack_b8 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_b8 + -0xc, &iStack_44);
        }
        stub_func_0x00a37978(&iStack_b0, ("limit_time"), &iStack_a0);
        puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_b0));
        if ((auStack_5c == puVar4) || (**(int **)(uintptr_t)(puVar4 + 0x14) != 0)) {
          if (iStack_b0 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_b0 + -0xc, &iStack_44);
          }
        }
        else {
          if (iStack_b0 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_b0 + -0xc, &iStack_44);
          }
          stub_func_0x00a37978(&iStack_44, ("limit_time"), &iStack_a4);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_60, &iStack_44));
          uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          *(uint32_t *)(uintptr_t)(iVar9 + 0x3f0) = uVar5;
          if (iStack_44 + -0xc != iVar10) {
            stub_func_0x007ee110(iStack_44 + -0xc, &iStack_a0);
          }
        }
        stub_func_0x00a37978(&iStack_b4, iRam007fcd38 + 0x7fcbea, &iStack_44);
        iStack_b0 = 1;
        iVar12 = (intptr_t)(uintptr_t)("effect_info");
        do {
          stub_toString(&iStack_ac, &iStack_b0);
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37cac(&iStack_ac, 0, iVar12, 0xb));
          iStack_44 = *piVar2;
          *piVar2 = iVar10 + 0xc;
          stub_func_0x00a379f4(&iStack_b4, &iStack_44);
          iVar11 = iStack_44 + -0xc;
          if ((iVar11 != iVar10) && (iVar8 = stub_func_0x00a3795c(iStack_44 + -4, 0xffffffff), iVar8 < 1))
          {
            stub_func_0x00a3796c(iVar11, &iStack_a0);
          }
          iVar11 = iStack_ac + -0xc;
          if ((iVar11 != iVar10) && (iVar8 = stub_func_0x00a3795c(iStack_ac + -4, 0xffffffff), iVar8 < 1))
          {
            stub_func_0x00a3796c(iVar11, &iStack_44);
          }
          puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_b4));
          if ((auStack_5c != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 5)) {
            uVar5 = stub_Object_get(&iStack_60, &iStack_b4);
            stub_Object_Object_2(&iStack_44, uVar5);
            stub_func_0x00a37978(&iStack_a8, ("copy_id"), &iStack_a4);
            puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_a8));
            if ((auStack_40 == puVar4) || (**(int **)(uintptr_t)(puVar4 + 0x14) != 0)) {
              if (iStack_a8 + -0xc != iVar10) {
                stub_func_0x007ee110(iStack_a8 + -0xc, &iStack_a0);
              }
            }
            else {
              if (iStack_a8 + -0xc != iVar10) {
                stub_func_0x007ee110(iStack_a8 + -0xc, &iStack_a0);
              }
              stub_func_0x00a37978(&iStack_a0, ("copy_id"), &iStack_a8);
              puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_a0));
              iVar11 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
              if (iStack_a0 + -0xc != iVar10) {
                stub_func_0x007ee110(iStack_a0 + -0xc, &iStack_a4);
              }
              if (0 < iVar11) {
                iVar8 = (intptr_t)(uintptr_t)("value");
                *(int *)(uintptr_t)((iStack_b0 + -1) * 0x18 + iVar9 + 0x3f4) = iVar11;
                stub_func_0x00a37978(&iStack_ac, iVar8, &iStack_a0);
                iStack_a8 = 1;
                iVar11 = (intptr_t)(uintptr_t)("value");
                do {
                  stub_toString(&iStack_a4, &iStack_a8);
                  piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37cac(&iStack_a4, 0, iVar11, 5));
                  iStack_a0 = *piVar2;
                  *piVar2 = iVar10 + 0xc;
                  stub_func_0x00a379f4(&iStack_ac, &iStack_a0);
                  iVar8 = iStack_a0 + -0xc;
                  if ((iVar8 != iVar10) &&
                     (iVar7 = stub_func_0x00a3795c(iStack_a0 + -4, 0xffffffff), iVar7 < 1)) {
                    stub_func_0x00a3796c(iVar8, &iStack_b8);
                  }
                  iVar8 = iStack_a4 + -0xc;
                  if ((iVar8 != iVar10) &&
                     (iVar7 = stub_func_0x00a3795c(iStack_a4 + -4, 0xffffffff), iVar7 < 1)) {
                    stub_func_0x00a3796c(iVar8, &iStack_a0);
                  }
                  puVar4 = (decltype(puVar4))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_ac));
                  iVar7 = iStack_a8;
                  iVar8 = iStack_b0;
                  if ((auStack_40 != puVar4) && (**(int **)(uintptr_t)(puVar4 + 0x14) == 0)) {
                    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_ac));
                    uVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
                    *(uint32_t *)(uintptr_t)(((iVar8 + -1) * 6 + iVar7 + 0xf9) * 4 + iVar9 + 0x10) = uVar5;
                  }
                  iStack_a8 = iStack_a8 + 1;
                } while (iStack_a8 < 6);
                iVar11 = iStack_ac + -0xc;
                if ((iVar11 != iVar10) &&
                   (iVar8 = stub_func_0x00a3795c(iStack_ac + -4, 0xffffffff), iVar8 < 1)) {
                  stub_func_0x00a3796c(iVar11, &iStack_a0);
                }
                goto LAB_007fcc06;
              }
            }
            break;
          }
LAB_007fcc06:
          iStack_b0 = iStack_b0 + 1;
        } while (iStack_b0 < 6);
        if (iStack_b4 + -0xc != iVar10) {
          stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_44);
        }
      }
      if ((iStack_ec + -0xc != iVar10) &&
         (iVar9 = stub_func_0x00a3795c(iStack_ec + -4, 0xffffffff), iVar9 < 1)) {
        stub_func_0x00a3796c(iStack_ec + -0xc, &iStack_44);
      }
    }
  }
  return iVar3 == 5;
}

// ---- newRequestParseData @ 007fd284  (_ZN16ModEditorManager19newRequestParseDataEPKcS1_i)
uint32_t ModEditorManager::newRequestParseData(uintptr_t p1, uintptr_t p2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint8_t *puVar3;
  uint uVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint32_t *puVar10;
  int iVar11;
  int iVar12;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint32_t uVar13;
  int iVar14;
  uint32_t *puVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  uint uStack_190;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int aiStack_12c [2];
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int aiStack_f0 [18];
  uint8_t auStack_a8 [4];
  int aiStack_a4 [3];
  uint8_t auStack_98 [4];
  uint8_t auStack_94 [24];
  int iStack_7c;
  uint8_t auStack_78 [24];
  int iStack_60;
  uint32_t uStack_5c;
  int iStack_58;
  uint32_t uStack_54;
  int iStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar14 = iRam007fd5c0 + 0x7fd298;
  if (((__b_p2 != 0 && __b_p1 != 0) && (fld_0x20c_i32() != 0)) &&
     (fld_0x208_i32() != 0)) {
    puVar15 = (decltype(puVar15))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar14 + iRam007fd5c4));
    iVar1 = stub_ModManager_getModDescByUUID(*puVar15, __b_p2);
    if ((iVar1 != 0) && (iVar2 = stub_ModManager_findModFromLibrary(*puVar15, __b_p2), iVar2 != 0)) {
      stub_func_0x00a37978(&iStack_158, __b_p1);
      stub_Object_parse(auStack_98, &iStack_158);
      iVar12 = *(int *)(uintptr_t)(iVar14 + iRam007fd5c8);
      if (iStack_158 + -0xc != iVar12) {
        stub_func_0x007fe288();
      }
      stub_func_0x00a37978(aiStack_a4, ("data"), &iStack_7c);
      puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_98, aiStack_a4));
      if (puVar3 == auStack_94) {
        puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fe11e());
      }
      iVar16 = **(int **)(uintptr_t)(puVar3 + 0x14);
      if (aiStack_a4[0] + -0xc != iVar12) {
        stub_func_0x007fe268();
      }
      if (iVar16 == 4) {
        stub_func_0x00a37978(&iStack_7c, ("data"), auStack_a8);
        uVar6 = stub_Object_get(auStack_98, &iStack_7c);
        if (iStack_7c + -0xc != iVar12) {
          stub_func_0x007fe488();
        }
        for (uStack_190 = 0; uVar4 = stub_Array_size(aiStack_a4), uStack_190 < uVar4;
            uStack_190 = uStack_190 + 1) {
          uVar6 = stub_Array_get(aiStack_a4, uStack_190);
          stub_Object_Object_2(&iStack_7c, uVar6);
          if (n3 == 1) {
            stub_func_0x00a37978(&iStack_154, iRam007fd5d8 + 0x7fd416, auStack_a8);
            puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_154));
            if (puVar3 == auStack_78) {
              puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fe004());
            }
            iVar16 = **(int **)(uintptr_t)(puVar3 + 0x14);
            if (iStack_154 + -0xc != iVar12) {
              stub_func_0x007fe016();
            }
            if (iVar16 == 0) {
              stub_func_0x00a37978(&iStack_150, iRam007fd5dc + 0x7fd452, auStack_a8);
              puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_7c, &iStack_150));
              iVar16 = stub_func_0x00a37bcc(*puVar15, puVar15[1]);
              if (iStack_150 + -0xc != iVar12) {
                stub_func_0x007fe2a8();
              }
              if ((iVar16 != -1) && (iVar5 = getBlockDefById(iVar16), iVar5 != 0)) {
                stub_toString(&iStack_14c, fld_0x208_i32() + 0x2c);
                stub_GameMod_getModsKey(&iStack_148, iVar2, &iStack_14c, fld_0x208_u32(), iVar5 + 0xa8);
                stub_GameMod_addExportInnerId(iVar2, 0, iVar16, &iStack_148, 0);
                if (iStack_148 + -0xc != iVar12) {
                  stub_func_0x007fe1b8();
                }
                if (iStack_14c + -0xc != iVar12) {
                  stub_func_0x007fe198();
                }
                stub_func_0x00a37990(&iStack_144, iVar5 + 0xa8);
                iVar16 = copyBlock((uintptr_t)(this), (uintptr_t)(&iStack_144), fld_0x208_u32(), fld_0x20c_u32());
                if (iStack_144 + -0xc != iVar12) {
                  stub_func_0x007fe178();
                }
                if (iVar16 != 0) {
                  iVar16 = stub_func_0x00a37b3c(iVar5 + 0xac, ("custombasic"));
                  if (iVar16 != 0) {
                    stub_func_0x007fe1dc();
                  }
                  piVar9 = (decltype(piVar9))(uintptr_t)(&iStack_140);
                  stub_func_0x00a37990(piVar9, iVar5 + 0xb4);
                  copyResToMod(0, (uintptr_t)(piVar9), iVar1);
LAB_007fd558:
                  iVar16 = *piVar9 + -0xc;
                  if ((iVar16 != iVar12) &&
                     (iVar5 = stub_func_0x00a3795c(*piVar9 + -4, 0xffffffff), iVar5 < 1)) {
                    stub_func_0x00a3796c(iVar16, &iStack_60);
                  }
                }
              }
            }
          }
          else if (n3 == 3) {
            stub_func_0x00a37978(&iStack_13c, iRam007fd970 + 0x7fd5f2, auStack_a8);
            puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_13c));
            if (puVar3 == auStack_78) {
              puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fe00a());
            }
            iVar16 = **(int **)(uintptr_t)(puVar3 + 0x14);
            if (iStack_13c + -0xc != iVar12) {
              stub_func_0x007fe03a();
            }
            if (iVar16 == 0) {
              stub_func_0x00a37978(&iStack_138, iRam007fd974 + 0x7fd630, auStack_a8);
              puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_7c, &iStack_138));
              iVar16 = stub_func_0x00a37bcc(*puVar15, puVar15[1]);
              if (iStack_138 + -0xc != iVar12) {
                stub_func_0x007fe338();
              }
              if ((iVar16 != -1) && (iVar5 = getItemDefById(iVar16), iVar5 != 0)) {
                stub_toString(&iStack_134, fld_0x208_i32() + 0x2c);
                stub_GameMod_getModsKey(&iStack_130, iVar2, &iStack_134, fld_0x208_u32(), iVar5 + 0xd8);
                stub_GameMod_addExportInnerId(iVar2, 3, iVar16, &iStack_130, 0);
                if (iStack_130 + -0xc != iVar12) {
                  stub_func_0x007fe248();
                }
                if (iStack_134 + -0xc != iVar12) {
                  stub_func_0x007fe228();
                }
                stub_func_0x00a37990(aiStack_12c, iVar5 + 0xd8);
                iVar7 = copyItem((uintptr_t)(this), (uintptr_t)(aiStack_12c), fld_0x208_u32(), fld_0x20c_u32());
                if (aiStack_12c[0] + -0xc != iVar12) {
                  stub_func_0x007fe208();
                }
                if (iVar7 != 0) {
                  iVar5 = *(int *)(uintptr_t)(iVar5 + 0x18);
                  if (iVar5 == 4) {
                    stub_func_0x007fe124();
                    iVar5 = extraout_r3;
                  }
                  if (iVar5 == 6) {
                    stub_func_0x007fe1d8();
                    iVar5 = extraout_r3_00;
                  }
                  if (iVar5 == 7) {
                    stub_func_0x007fe358();
                  }
                  iVar16 = getItemEquipDefById(iVar16);
                  if ((iVar16 != 0) && (0 < *(int *)(uintptr_t)(iVar16 + 4))) {
                    iVar5 = iVar16 + 0x18;
                    iVar7 = 0;
                    do {
                      iStack_60 = *(int *)(uintptr_t)(iVar5 + -0x10);
                      uStack_5c = *(uint32_t *)(uintptr_t)(iVar5 + -0xc);
                      iStack_58 = *(int *)(uintptr_t)(iVar5 + -8);
                      uStack_54 = *(uint32_t *)(uintptr_t)(iVar5 + -4);
                      stub_func_0x00a37990(&iStack_50, iVar5);
                      uStack_4c = *(uint32_t *)(uintptr_t)(iVar5 + 4);
                      uStack_48 = *(uint32_t *)(uintptr_t)(iVar5 + 8);
                      uStack_44 = *(uint32_t *)(uintptr_t)(iVar5 + 0xc);
                      uStack_40 = *(uint32_t *)(uintptr_t)(iVar5 + 0x10);
                      uStack_3c = *(uint32_t *)(uintptr_t)(iVar5 + 0x14);
                      uStack_38 = *(uint32_t *)(uintptr_t)(iVar5 + 0x18);
                      uStack_34 = *(uint32_t *)(uintptr_t)(iVar5 + 0x1c);
                      uStack_30 = *(uint32_t *)(uintptr_t)(iVar5 + 0x20);
                      uStack_2c = *(uint32_t *)(uintptr_t)(iVar5 + 0x24);
                      if (iStack_58 == 4) {
                        uVar6 = 0;
LAB_007fd7ca:
                        stub_func_0x00a37990(&iStack_124, &iStack_50);
                        copyResToMod(uVar6, (uintptr_t)(&iStack_124), iVar1);
                        iVar17 = iStack_124 + -0xc;
                        if ((iVar17 != iVar12) &&
                           (iVar8 = stub_func_0x00a3795c(iStack_124 + -4, 0xffffffff), iVar8 < 1)) {
                          stub_func_0x00a3796c(iVar17, auStack_a8);
                        }
                      }
                      else {
                        if (iStack_58 == 6) {
                          uVar6 = 2;
                          goto LAB_007fd7ca;
                        }
                        if (iStack_58 == 7) {
                          uVar6 = 3;
                          goto LAB_007fd7ca;
                        }
                      }
                      iVar17 = iStack_50 + -0xc;
                      if ((iVar17 != iVar12) &&
                         (iVar8 = stub_func_0x00a3795c(iStack_50 + -4, 0xffffffff), iVar8 < 1)) {
                        stub_func_0x00a3796c(iVar17, auStack_a8);
                      }
                      iVar7 = iVar7 + 1;
                      iVar5 = iVar5 + 0x38;
                    } while (iVar7 < *(int *)(uintptr_t)(iVar16 + 4));
                  }
                }
              }
            }
          }
          else if (n3 == 2) {
            stub_func_0x00a37978(&iStack_120, iRam007fd978 + 0x7fd816, auStack_a8);
            puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_120));
            if (puVar3 == auStack_78) {
              puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x007fe010());
            }
            iVar16 = **(int **)(uintptr_t)(puVar3 + 0x14);
            if (iStack_120 + -0xc != iVar12) {
              stub_func_0x007fe05e();
            }
            if (iVar16 == 0) {
              stub_func_0x00a37978(&iStack_11c, iRam007fd97c + 0x7fd854, auStack_a8);
              puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_7c, &iStack_11c));
              iVar16 = stub_func_0x00a37bcc(*puVar15, puVar15[1]);
              if (iStack_11c + -0xc != iVar12) {
                stub_func_0x007fe39c();
              }
              if ((iVar16 != -1) &&
                 (piVar9 = (int *)(uintptr_t)getMonsterDefById(iVar16), piVar9 != (int *)(uintptr_t)0x0)) {
                stub_toString(&iStack_118, fld_0x208_i32() + 0x2c);
                stub_GameMod_getModsKey(&iStack_114, iVar2, &iStack_118, fld_0x208_u32(), piVar9 + 5);
                stub_GameMod_addExportInnerId(iVar2, 1, iVar16, &iStack_114, 0);
                if (iStack_114 + -0xc != iVar12) {
                  stub_func_0x007fe318();
                }
                if (iStack_118 + -0xc != iVar12) {
                  stub_func_0x007fe2f8();
                }
                stub_func_0x00a37990(&iStack_110, piVar9 + 5);
                iVar16 = copyActor((uintptr_t)(this), (uintptr_t)(&iStack_110), fld_0x208_u32(), fld_0x20c_u32());
                if (iStack_110 + -0xc != iVar12) {
                  stub_func_0x007fe2d8();
                }
                if (iVar16 != 0) {
                  iVar16 = piVar9[7];
                  if (iVar16 == iRam007fd980) {
                    stub_func_0x00a37990(&iStack_10c, piVar9 + 6);
                    copyResToMod(1, (uintptr_t)(&iStack_10c), iVar1);
                    iVar16 = iStack_10c + -0xc;
                    if ((iVar16 != iVar12) &&
                       (iVar5 = stub_func_0x00a3795c(iStack_10c + -4, 0xffffffff), iVar5 < 1)) {
                      stub_func_0x00a3796c(iVar16, &iStack_60);
                    }
                  }
                  else {
                    if (iVar16 == iRam007fd984) {
                      stub_func_0x007fe174();
                      iVar16 = extraout_r3_01;
                    }
                    if (iVar16 == iRam007fd988) {
                      stub_func_0x007fe2c8();
                    }
                  }
                }
                puVar15 = (decltype(puVar15))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar14 + iRam007fd98c));
                iVar16 = stub_DefManager_getNpcShopDefNum(*puVar15);
                if (0 < iVar16) {
                  iVar5 = 0;
                  do {
                    uVar6 = *puVar15;
                    stub_DefManager_getNpcShopIds(&iStack_60, uVar6);
                    puVar10 = (uint32_t *)(uintptr_t)
                              stub_DefManager_getNpcShopDef(uVar6, *(uint32_t *)(uintptr_t)(iVar5 * 4 + iStack_60));
                    if (iStack_60 != 0) {
                      stub_func_0x00a379c4();
                    }
                    if (puVar10 != (uint32_t *)(uintptr_t)0x0) {
                      uVar13 = *puVar15;
                      stub_func_0x00a37990(&iStack_108, puVar10 + 4);
                      uVar6 = stub_func_0x00a37b20(*puVar10, 100);
                      iVar7 = stub_DefManager_getNpcShopNpcInnerId(uVar13, &iStack_108, uVar6);
                      iVar17 = *piVar9;
                      iVar8 = iStack_108 + -0xc;
                      if ((iVar8 != iVar12) &&
                         (iVar11 = stub_func_0x00a3795c(iStack_108 + -4, 0xffffffff), iVar11 < 1)) {
                        stub_func_0x00a3796c(iVar8, &iStack_60);
                      }
                      if (iVar7 == iVar17) {
                        stub_func_0x00a37990(&iStack_104, puVar10 + 3);
                        copyShop((uintptr_t)(this), (uintptr_t)(&iStack_104), fld_0x208_u32(), fld_0x20c_u32());
                        iVar7 = iStack_104 + -0xc;
                        if ((iVar7 != iVar12) &&
                           (iVar17 = stub_func_0x00a3795c(iStack_104 + -4, 0xffffffff), iVar17 < 1)) {
                          stub_func_0x00a3796c(iVar7, &iStack_60);
                        }
                      }
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 != iVar16);
                }
              }
            }
          }
          else if (n3 == 4) {
            stub_func_0x00a37978(&iStack_100, ("realID"), auStack_a8);
            puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_7c, &iStack_100));
            if (puVar3 == auStack_78) {
              bVar18 = false;
            }
            else {
              bVar18 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
            }
            iVar16 = iStack_100 + -0xc;
            if ((iVar16 != iVar12) &&
               (iVar5 = stub_func_0x00a3795c(iStack_100 + -4, 0xffffffff), iVar5 < 1)) {
              stub_func_0x00a3796c(iVar16, &iStack_60);
            }
            if (bVar18) {
              stub_func_0x00a37978(&iStack_fc, ("realID"), auStack_a8);
              puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_7c, &iStack_fc));
              iVar16 = stub_func_0x00a37bcc(*puVar15, puVar15[1]);
              if (iStack_fc + -0xc != iVar12) {
                stub_func_0x007fe3f4();
              }
              if ((iVar16 != -1) && (iVar5 = getCraftingDefById(iVar16), iVar5 != 0)) {
                stub_toString(&iStack_f8, fld_0x208_i32() + 0x2c);
                stub_GameMod_getModsKey(&iStack_f4, iVar2, &iStack_f8, fld_0x208_u32(), iVar5 + 0xa4);
                stub_GameMod_addExportInnerId(iVar2, 8, iVar16, &iStack_f4, 0);
                if (iStack_f4 + -0xc != iVar12) {
                  stub_func_0x007fe37c();
                }
                if (iStack_f8 + -0xc != iVar12) {
                  stub_func_0x007fe35c();
                }
                piVar9 = (decltype(piVar9))(uintptr_t)(aiStack_f0);
                stub_func_0x00a37990(piVar9, iVar5 + 0xa4);
                copyCrafting((uintptr_t)(this), (uintptr_t)(piVar9), fld_0x208_u32(), fld_0x20c_u32());
                goto LAB_007fd558;
              }
            }
          }
          else {
            if (n3 == 5) {
              stub_func_0x007fdb8c();
            }
            if (n3 == 6) {
              stub_func_0x007fdc94();
            }
            if (n3 == 10) {
              stub_func_0x007fdeea();
            }
          }
        }
      }
      uVar6 = stub_ModFileManager_getModSize(**(uint32_t **)(uintptr_t)(iVar14 + iRam007fd5e4), *(uint32_t *)(uintptr_t)(iVar1 + 0x10));
      *(uint32_t *)(uintptr_t)(iVar1 + 0x24) = uVar6;
      stub_GameMod_saveCusomModelRef(iVar2);
      return 1;
    }
  }
  return 0;
}

// ---- newRequestCreateMod @ 007fe788  (_ZN16ModEditorManager19newRequestCreateModEPKc)
uint32_t ModEditorManager::newRequestCreateMod(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  uintptr_t v24 = 0;
  uintptr_t v25 = 0;
  uintptr_t v26 = 0;
  uintptr_t v27 = 0;
  uintptr_t v28 = 0;
  uintptr_t v29 = 0;
  uintptr_t v30 = 0;
  uintptr_t v31 = 0;
  uintptr_t v32 = 0;
  uintptr_t v33 = 0;
  uintptr_t v34 = 0;
  uintptr_t v35 = 0;
  uintptr_t v36 = 0;
  uintptr_t v37 = 0;
  uintptr_t v38 = 0;
  uintptr_t v39 = 0;
  uintptr_t v40 = 0;
  uintptr_t v41 = 0;
  uintptr_t v42 = 0;
  uintptr_t v43 = 0;
  uintptr_t v44 = 0;
  uintptr_t v45 = 0;
  uintptr_t v46 = 0;
  uintptr_t v47 = 0;
  uintptr_t v48 = 0;
  uintptr_t v49 = 0;
  uintptr_t v50 = 0;
  uintptr_t v51 = 0;
  uintptr_t v52 = 0;
  uintptr_t v53 = 0;
  uintptr_t v54 = 0;
  uintptr_t v55 = 0;
  uintptr_t v56 = 0;
  uintptr_t v57 = 0;
  uintptr_t v58 = 0;
  uintptr_t v59 = 0;
  uintptr_t v60 = 0;
  uintptr_t v61 = 0;
  uintptr_t v62 = 0;
  uintptr_t v63 = 0;
  uintptr_t v64 = 0;
  uintptr_t v65 = 0;
  uintptr_t v66 = 0;
  uintptr_t v67 = 0;
  uintptr_t v68 = 0;
  uintptr_t v69 = 0;
  uintptr_t v70 = 0;
  uintptr_t v71 = 0;
  uintptr_t v72 = 0;
  uintptr_t v73 = 0;
  uintptr_t v74 = 0;
  uintptr_t v75 = 0;
  uintptr_t v76 = 0;
  uintptr_t v77 = 0;
  uintptr_t v78 = 0;
  uintptr_t v79 = 0;
  uintptr_t v80 = 0;
  uintptr_t v81 = 0;
  uintptr_t v82 = 0;
  uintptr_t v83 = 0;
  uintptr_t v84 = 0;
  uintptr_t v85 = 0;
  uintptr_t v86 = 0;
  uintptr_t v87 = 0;
  uintptr_t v88 = 0;
  uintptr_t v89 = 0;
  uintptr_t v90 = 0;
  uintptr_t v91 = 0;
  uintptr_t v92 = 0;
  uintptr_t v93 = 0;
  uintptr_t v94 = 0;
  uintptr_t v95 = 0;
  uintptr_t v96 = 0;
  uintptr_t v97 = 0;
  uintptr_t v98 = 0;
  uintptr_t v99 = 0;
  uintptr_t v100 = 0;
  uintptr_t v101 = 0;
  uintptr_t v102 = 0;
  uintptr_t v103 = 0;
  uintptr_t v104 = 0;
  uintptr_t v105 = 0;
  uintptr_t v106 = 0;
  uintptr_t v107 = 0;
  uintptr_t v108 = 0;
  uintptr_t v109 = 0;
  uintptr_t v110 = 0;
  uintptr_t v111 = 0;
  uintptr_t v112 = 0;
  uintptr_t v113 = 0;
  uintptr_t v114 = 0;
  uintptr_t v115 = 0;
  uintptr_t v116 = 0;
  uintptr_t v117 = 0;
  uintptr_t v118 = 0;
  uintptr_t v119 = 0;
  uintptr_t v120 = 0;
  uintptr_t v121 = 0;
  uintptr_t v122 = 0;
  uintptr_t v123 = 0;
  uintptr_t v124 = 0;
  uintptr_t v125 = 0;
  uintptr_t v126 = 0;
  uintptr_t v127 = 0;
  uint8_t *puVar1;
  uint8_t uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint8_t *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  int iVar12;
  uint32_t *puVar13;
  uint32_t uVar14;
  int iVar15;
  uint32_t *puVar16;
  int iVar17;
  uint64_t uVar18;
  uint8_t uStack00000000;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar3 = iRam007feb74;
  uVar18 = CONCAT44(__b_p1, this);
  iVar12 = iRam007feb70 + 0x7fe79c;
  iVar17 = iRam007feb74 + 0x7fffffd8;
  if (__b_p1 == 0) {
    uVar18 = stub_func_0x007ffcac();
  }
  uVar11 = *(uint32_t *)(uintptr_t)uVar18;
  *(uint32_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = (uint32_t *)(uintptr_t)((uint32_t *)(uintptr_t)uVar18);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = uVar11;
  stub_GuidGenerator_newGuid(&v52 + iVar3);
  stub_func_0x00a37a24((int)(uintptr_t)register0x00000054 + iVar3 + 0x288, 0x18);
  stub_operator__((int)(uintptr_t)register0x00000054 + iVar3 + 0x290,&v52 + iVar3);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = (uint8_t *)(uintptr_t)(&v19 + iVar3);
  stub_func_0x00a37c14(&v19 + iVar3, (int)(uintptr_t)register0x00000054 + iVar3 + 0x294);
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x344;
  stub_func_0x00642448(iVar9, ("data/modpkg/user_%d_%s/"), 1, *(uint32_t *)(uintptr_t)(&v19 + iVar3));
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = iVar12;
  puVar16 = (decltype(puVar16))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar12 + iRam007feb7c));
  stub_FileManager_makeStdioDir(*puVar16, iVar9);
  stub_func_0x00642448((int)(uintptr_t)register0x00000054 + iVar3 + 0x544, ("%s%s"), iVar9, ("icon.png_"));
  stub_FileManager_copyPkgFile(*puVar16, ("data/modpkg/tmpImage.png"), (int)(uintptr_t)register0x00000054 + iVar3 + 0x544);
  stub_FileManager_deleteStdioFile(*puVar16, ("data/modpkg/tmpImage.png"));
  iVar15 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x250;
  iVar4 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x26c;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar4;
  puVar6 = (decltype(puVar6))(uintptr_t)(&v20+ iVar3);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x744;
  stub_func_0x00a37978(puVar6, (int)((uint64_t)uVar18 >> 0x20),(int)(uintptr_t)register0x00000054 + iVar3 + 0x744);
  stub_Object_parse(iVar4, puVar6);
  iVar12 = *(int *)(uintptr_t)(iVar12 + iRam007feb90);
  if (*(int *)(uintptr_t)(&v20 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffae0();
  }
  *(int *)(uintptr_t)(&v20 + iVar3) = iVar12 + 0xc;
  stub_func_0x00a37978(&v21 + iVar3, ("name"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  iVar4 = stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v21 + iVar3);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x270;
  if ((int)(uintptr_t)register0x00000054 + iVar3 + 0x270 == iVar4) {
    iVar4 = stub_func_0x007ff810();
  }
  iVar4 = **(int **)(uintptr_t)(iVar4 + 0x14);
  if (*(int *)(uintptr_t)(&v21 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffb28();
  }
  if (iVar4 == 1) {
    stub_func_0x007ff704();
  }
  *(uint32_t *)(uintptr_t)(&v55 + iVar3) = 6;
  stub_func_0x00a37978(&v39 + iVar3, ("name"), &v6 + iVar3);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint8_t *)(uintptr_t)(&v55 + iVar3);
  stub_Value_reset(&v55 + iVar3);
  *(uint32_t *)(uintptr_t)(&v55 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v57 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v39 + iVar3);
  if (*(int *)(uintptr_t)(&v39 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffb04();
  }
  stub_jsonxx_Object_operator__(iVar15, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0));
  stub_Value_reset(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0));
  *(uint32_t *)(uintptr_t)(&v107 + iVar3) = 6;
  puVar1 = (decltype(puVar1))(uintptr_t)(&v107+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v107 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v109 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, puVar6);
  stub_jsonxx_Object_operator__(iVar15, puVar1);
  stub_Value_reset(puVar1);
  *(int *)(uintptr_t)(&v107 + iVar3) = iVar12 + 0xc;
  stub_func_0x00a37978(&v23 + iVar3, ("description"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  iVar4 = stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v23 + iVar3);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) == iVar4) {
    iVar4 = stub_func_0x007ff808();
  }
  iVar4 = **(int **)(uintptr_t)(iVar4 + 0x14);
  if (*(int *)(uintptr_t)(&v23 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffb4c();
  }
  if (iVar4 == 1) {
    stub_func_0x007ff6ae();
  }
  *(uint32_t *)(uintptr_t)(&v59 + iVar3) = 6;
  stub_func_0x00a37978(&v40 + iVar3, ("description"), &v7 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v59+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v59 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v61 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v40 + iVar3);
  if (*(int *)(uintptr_t)(&v40 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffabc();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v111 + iVar3) = 6;
  puVar6 = (decltype(puVar6))(uintptr_t)(&v111+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v111 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v113 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, puVar1);
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  stub_func_0x00a37978(&v25 + iVar3, ("headicon"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  iVar4 = stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v25 + iVar3);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) == iVar4) {
    iVar4 = stub_func_0x007ff88c();
  }
  iVar4 = **(int **)(uintptr_t)(iVar4 + 0x14);
  if (*(int *)(uintptr_t)(&v25 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffa98();
  }
  if (iVar4 == 0) {
    stub_func_0x007ff656();
  }
  *(uint32_t *)(uintptr_t)(&v63 + iVar3) = 6;
  stub_func_0x00a37978(&v41 + iVar3, ("author_head_iconindex"), &v8 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v63+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v63 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v65 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v41 + iVar3);
  if (*(int *)(uintptr_t)(&v41 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff9c0();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v115 + iVar3) = 6;
  stub_Value_reset(&v115 + iVar3);
  *(uint32_t *)(uintptr_t)(&v115 + iVar3) = 0;
  uVar18 = stub_func_0x00a37b54(0);
  *(int *)(uintptr_t)(&v117 + iVar3) = (int)(uintptr_t)uVar18;
  *(int *)(uintptr_t)(&v118 + iVar3) = (int)((uint64_t)uVar18 >> 0x20);
  stub_jsonxx_Object_operator__(iVar15, &v115 + iVar3);
  stub_Value_reset(&v115 + iVar3);
  stub_func_0x00a37978(&v27 + iVar3, ("openedit"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  iVar4 = stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v27 + iVar3);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) == iVar4) {
    iVar4 = stub_func_0x007ff89c();
  }
  iVar4 = **(int **)(uintptr_t)(iVar4 + 0x14);
  if (*(int *)(uintptr_t)(&v27 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff9e4();
  }
  if (iVar4 != 2) {
    stub_func_0x007ff762();
  }
  stub_func_0x00a37978(&v28 + iVar3, ("openedit"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  puVar6 = (uint8_t *)(uintptr_t)
           stub_Object_get(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v28 + iVar3)
  ;
  uVar2 = *puVar6;
  if (*(int *)(uintptr_t)(&v28 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffc88();
  }
  *(uint32_t *)(uintptr_t)(&v67 + iVar3) = 6;
  stub_func_0x00a37978(&v42 + iVar3, ("open_edit"), &v9 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v67+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v67 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v69 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v42 + iVar3);
  if (*(int *)(uintptr_t)(&v42 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff8a4();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v119 + iVar3) = 6;
  puVar6 = (decltype(puVar6))(uintptr_t)(&v119+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v119 + iVar3) = 2;
  (&v121)[iVar3] = uVar2;
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  stub_func_0x00a37978(&v29 + iVar3, ("standalone"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  iVar4 = stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v29 + iVar3);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) == iVar4) {
    iVar4 = stub_func_0x007ff894();
  }
  iVar4 = **(int **)(uintptr_t)(iVar4 + 0x14);
  if (*(int *)(uintptr_t)(&v29 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffa2c();
  }
  if (iVar4 != 2) {
    stub_func_0x007ff75a();
  }
  stub_func_0x00a37978(&v30 + iVar3, ("standalone"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  puVar6 = (uint8_t *)(uintptr_t)
           stub_Object_get(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v30 + iVar3)
  ;
  uVar2 = *puVar6;
  if (*(int *)(uintptr_t)(&v30 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffc5e();
  }
  *(uint32_t *)(uintptr_t)(&v71 + iVar3) = 6;
  stub_func_0x00a37978(&v43 + iVar3, ("standalone"), &v10 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v71+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v71 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v73 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v43 + iVar3);
  if (*(int *)(uintptr_t)(&v43 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffa74();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v123 + iVar3) = 6;
  puVar6 = (decltype(puVar6))(uintptr_t)(&v123+ iVar3);
  *(uint8_t **)(uintptr_t)(&v4 + iVar3) = (uint8_t *)(uintptr_t)(puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v123 + iVar3) = 2;
  (&v125)[iVar3] = uVar2;
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  puVar13 = (decltype(puVar13))(uintptr_t)(*(uint32_t **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam007fefb8));
  uVar11 = stub_ClientAccountMgr_getSvrTime(*puVar13);
  *(uint32_t *)(uintptr_t)(&v31 + iVar3) = uVar11;
  uVar11 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar11, ("getServerTime"), iRam007fefc0 + 0x7fed5e, &v31 + iVar3);
  *(uint32_t *)(uintptr_t)(&v75 + iVar3) = 6;
  stub_func_0x00a37978(&v44 + iVar3, ("timeStamp"), &v11 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v75+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v75 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v77 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v44 + iVar3);
  if (*(int *)(uintptr_t)(&v44 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffa50();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v127 + iVar3) = 6;
  stub_Value_reset(&v127 + iVar3);
  *(uint32_t *)(uintptr_t)(&v127 + iVar3) = 0;
  uVar18 = stub_func_0x00a37b54(*(uint32_t *)(uintptr_t)(&v31 + iVar3));
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 500) = (int)(uintptr_t)uVar18;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1f8) = (int)((uint64_t)uVar18 >> 0x20);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v127+ iVar3);
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(int *)(uintptr_t)(&v127 + iVar3) = iVar12 + 0xc;
  stub_func_0x00a37978(&v32 + iVar3, ("picMd5"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  iVar4 = stub_func_0x00676918(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v32 + iVar3);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) == iVar4) {
    iVar4 = stub_func_0x007ff800();
  }
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = (uint)(**(int **)(uintptr_t)(iVar4 + 0x14) == 1);
  if (*(int *)(uintptr_t)(&v32 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffb70();
  }
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) != 0) {
    stub_func_0x00a37978(&v33 + iVar3, ("picMd5"), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
    uVar11 = stub_func_0x00676ddc(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), &v33 + iVar3);
    stub_func_0x00a37a18(puVar6, uVar11);
    if (*(int *)(uintptr_t)(&v33 + iVar3) + -0xc != iVar12) {
      stub_func_0x007ffc3a();
    }
  }
  *(uint32_t *)(uintptr_t)(&v79 + iVar3) = 6;
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = (uint8_t *)(uintptr_t)(&v45 + iVar3);
  stub_func_0x00a37978(&v45 + iVar3, ("picMd5"), &v12 + iVar3);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v79+ iVar3);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)(&v79 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  uVar11 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec);
  *(int **)(uintptr_t)(&v81 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, uVar11);
  iVar4 = *(int *)(uintptr_t)(&v45 + iVar3);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = iVar4 + -0xc;
  if (iVar4 + -0xc != iVar12) {
    stub_func_0x007ffa08();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar1);
  stub_Value_reset(puVar1);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc) = 6;
  iVar4 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc;
  stub_Value_reset(iVar4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x204) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, puVar6);
  stub_jsonxx_Object_operator__(iVar15, iVar4);
  stub_Value_reset(iVar4);
  *(uint32_t *)(uintptr_t)(&v83 + iVar3) = 6;
  stub_func_0x00a37978(&v46 + iVar3, ("uuid"), &v13 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v83+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v83 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v85 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v46 + iVar3);
  if (*(int *)(uintptr_t)(&v46 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff8ec();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x20c) = 6;
  iVar4 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x20c;
  stub_Value_reset(iVar4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x20c) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  uVar11 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4);
  *(int **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x214) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, uVar11);
  stub_jsonxx_Object_operator__(iVar15, iVar4);
  stub_Value_reset(iVar4);
  *(uint32_t *)(uintptr_t)(&v87 + iVar3) = 6;
  stub_func_0x00a37978(&v47 + iVar3, ("authoruin"), &v14 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v87+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v87 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v89 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v47 + iVar3);
  if (*(int *)(uintptr_t)(&v47 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff8c8();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  uVar11 = stub_ClientAccountMgr_getUin(*puVar13);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x21c) = 6;
  stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar3 + 0x21c);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x21c) = 0;
  uVar18 = stub_func_0x00a37b54(uVar11);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x224) = (int)(uintptr_t)uVar18;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x228) = (int)((uint64_t)uVar18 >> 0x20);
  stub_jsonxx_Object_operator__(iVar15, (int)(uintptr_t)register0x00000054 + iVar3 + 0x21c);
  stub_Value_reset((int)(uintptr_t)register0x00000054 + iVar3 + 0x21c);
  *(uint32_t *)(uintptr_t)(&v91 + iVar3) = 6;
  stub_func_0x00a37978(&v48 + iVar3, ("author"), &v15 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v91+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v91 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v93 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v48 + iVar3);
  if (*(int *)(uintptr_t)(&v48 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff99c();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  uVar11 = stub_ClientAccountMgr_getNickName(*puVar13);
  stub_func_0x00a37978(&v34 + iVar3, uVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x22c) = 6;
  iVar4 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x22c;
  stub_Value_reset(iVar4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x22c) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x234) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v34 + iVar3);
  stub_jsonxx_Object_operator__(iVar15, iVar4);
  stub_Value_reset(iVar4);
  if (*(int *)(uintptr_t)(&v34 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff978();
  }
  *(uint32_t *)(uintptr_t)(&v95 + iVar3) = 6;
  stub_func_0x00a37978(&v49 + iVar3, ("pack_version"), &v16 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v95+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v95 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v97 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v49 + iVar3);
  if (*(int *)(uintptr_t)(&v49 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff954();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v99 + iVar3) = 6;
  stub_func_0x00a37978(&v50 + iVar3, iRam007ff410 + 0x7ff16c, &v17 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v99+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v99 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v101 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v50 + iVar3);
  if (*(int *)(uintptr_t)(&v50 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ff930();
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v103 + iVar3) = 6;
  stub_func_0x00a37978(&v51 + iVar3, ("api_version"), &v18 + iVar3);
  puVar6 = (decltype(puVar6))(uintptr_t)(&v103+ iVar3);
  stub_Value_reset(puVar6);
  *(uint32_t *)(uintptr_t)(&v103 + iVar3) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)(&v105 + iVar3) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v51 + iVar3);
  iVar4 = *(int *)(uintptr_t)(&v51 + iVar3) + -0xc;
  if ((iVar4 != iVar12) &&
     (iVar8 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v51 + iVar3) + -4, 0xffffffff), iVar8 < 1)) {
    stub_func_0x00a3796c(iVar4, (int)(uintptr_t)aiStack_7ffffffc + iRam007ffc84 + iVar3 + 0x7ffffff8);
  }
  stub_jsonxx_Object_operator__(iVar15, puVar6);
  stub_Value_reset(puVar6);
  uVar14 = **(uint32_t **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam007ff418);
  uVar11 = stub_ClientManager_clientVersion(uVar14);
  uVar11 = stub_ClientManager_clientVersionToStr(uVar14, uVar11);
  stub_func_0x00a37978(&v35 + iVar3, uVar11, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x23c) = 6;
  iVar4 = (int)(uintptr_t)register0x00000054 + iVar3 + 0x23c;
  stub_Value_reset(iVar4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x23c) = 1;
  piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(4));
  *piVar5 = iVar12 + 0xc;
  *(int **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x244) = (int *)(uintptr_t)(piVar5);
  stub_func_0x00a37a18(piVar5, &v35 + iVar3);
  stub_jsonxx_Object_operator__(iVar15, iVar4);
  stub_Value_reset(iVar4);
  if (*(int *)(uintptr_t)(&v35 + iVar3) + -0xc != iVar12) {
    stub_func_0x007ffc16();
  }
  uVar11 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
  stub_func_0x00642448(uVar11, ("%s%s"), iVar9, ("pack_manifest.json"));
  iVar8 = stub_FileManager_openStdioFile(*puVar16, uVar11, iRam007ff424 + 0x7ff298);
  if (iVar8 != 0) {
    iVar7 = stub_ModManager_getEncryptFlag();
    if (iVar7 == 0) {
      stub_Object_json(&v37 + iVar3, iVar15);
      uVar14 = *(uint32_t *)(uintptr_t)(&v37 + iVar3);
      stub_Object_json(&v38 + iVar3, iVar15);
      uVar11 = stub_func_0x00642430(*(uint32_t *)(uintptr_t)(&v38 + iVar3));
      stub_func_0x00642634(uVar14, uVar11, 1, iVar8);
      iVar7 = *(int *)(uintptr_t)(&v38 + iVar3) + -0xc;
      if ((iVar7 != iVar12) &&
         (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v38 + iVar3) + -4, 0xffffffff), iVar10 < 1)) {
        stub_func_0x00a3796c(iVar7, (int)(uintptr_t)aiStack_7ffffffc + iRam007fff8c + iVar3 + 0x7ffffff8);
      }
      iVar7 = *(int *)(uintptr_t)(&v37 + iVar3) + -0xc;
      if ((iVar7 != iVar12) &&
         (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v37 + iVar3) + -4, 0xffffffff), iVar10 < 1)) {
        stub_func_0x00a3796c(iVar7, (int)(uintptr_t)aiStack_7ffffffc + iRam007ff87c + iVar3 + 0x7ffffff8);
      }
    }
    else {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam007ff428 + iVar3 + 0x7ffffff8) = 0;
      uVar11 = **(uint32_t **)(uintptr_t)
                 (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam007ff42c);
      stub_Object_json(&v36 + iVar3, iVar15);
      iVar7 = stub_NewModFileManager_encrypt(uVar11, *(uint32_t *)(uintptr_t)(&v36 + iVar3), (int)(uintptr_t)aiStack_7ffffffc + iRam007ff428 + iVar3 + 0x7ffffff8);
      iVar10 = *(int *)(uintptr_t)(&v36 + iVar3);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar10 + -0xc;
      if (iVar10 + -0xc != iVar12) {
        stub_func_0x007ffcd0();
      }
      if (iVar7 != 0) {
        stub_func_0x00642634(iVar7, *(uint32_t *)(uintptr_t)
                               ((int)(uintptr_t)aiStack_7ffffffc + iRam007ff428 + iVar3 + 0x7ffffff8), 1, iVar8);
        stub_func_0x006424a8(iVar7);
      }
    }
    stub_func_0x00642484(iVar8);
    iVar8 = (int)(uintptr_t)aiStack_7ffffffc + iRam007ff428 + iVar3 + 0x7ffffff8;
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/actor/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/block/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/item/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/crafting/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/furnace/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/plot/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/status/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/task/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("behavior/shop/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/models/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/shader/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/sounds/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/textures/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/textures/block/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    stub_func_0x00642448(iVar8, ("%s%s"), iVar9, ("resource/textures/entity/"));
    stub_FileManager_makeStdioDir(*puVar16, iVar8);
    iVar9 = stub_ModManager_createGameModByUUID(**(uint32_t **)(uintptr_t)
                         (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam007ff850), *(uint32_t *)(uintptr_t)(&v19 + iVar3), 1);
    if (iVar9 != 0) {
      iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar17) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = 0;
      resetUserModListFile(iVar9, (uintptr_t)("data/modpkg"), *(uint32_t *)(uintptr_t)(&v19 + iVar3), 1, 0);
      stub_func_0x00a37a18(iVar9 + 0x21c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4));
      uVar11 = *(uint32_t *)(uintptr_t)(iVar9 + 0x21c);
      goto LAB_007ff54c;
    }
  }
  uVar11 = 0;
LAB_007ff54c:
  iVar17 = *(int *)(uintptr_t)(&v127 + iVar3) + -0xc;
  if ((iVar17 != iVar12) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v127 + iVar3) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar17, iVar4);
  }
  iVar17 = *(int *)(uintptr_t)(&v107 + iVar3) + -0xc;
  if ((iVar17 != iVar12) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v107 + iVar3) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar17, iVar4);
  }
  iVar17 = *(int *)(uintptr_t)(&v20 + iVar3) + -0xc;
  if ((iVar17 != iVar12) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v20 + iVar3) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar17, iVar4);
  }
  iVar17 = *(int *)(uintptr_t)(&v19 + iVar3) + -0xc;
  if ((iVar17 != iVar12) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v19 + iVar3) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar17, iVar4);
  }
  iVar17 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8);
  iVar9 = *(int *)(uintptr_t)(iVar17 + iRam007ff854);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x288) = iVar9 + 0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x290) = iVar9 + 0x20;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 700) = iVar9 + 0x34;
  iVar17 = *(int *)(uintptr_t)(iVar17 + iRam007ff858);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar17;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x294) = iVar17 + 8;
  iVar17 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b8) + -0xc;
  if ((iVar17 != iVar12) &&
     (iVar12 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b8) + -4, 0xffffffff),
     iVar12 < 1)) {
    stub_func_0x00a3796c(iVar17, iVar4);
  }
  iVar15 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8);
  iVar17 = *(int *)(uintptr_t)(iVar15 + iRam007ff85c);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar17;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x294) = iVar17 + 8;
  stub_func_0x00a37a54((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b0);
  iVar17 = iVar3 + -4;
  iVar9 = *(int *)(uintptr_t)(iVar15 + iRam007ff864);
  iVar12 = *(int *)(uintptr_t)(iVar9 + 4);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x288) = iVar12;
  *(uint32_t *)(uintptr_t)
   ((int)(uintptr_t)aiStack_7ffffffc +
   iRam007ff868 + *(int *)(uintptr_t)(iVar12 + -0xc) + iRam007ff860 + iVar17 + 0x7ffffffc) =
       *(uint32_t *)(uintptr_t)(iVar9 + 0x18);
  iVar12 = *(int *)(uintptr_t)(iVar9 + 0x10);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x290) = iVar12;
  *(uint32_t *)(uintptr_t)
   ((int)(uintptr_t)aiStack_7ffffffc +
   iRam007ff86c + *(int *)(uintptr_t)(iVar12 + -0xc) + iRam007ff860 + iVar17 + 0x7ffffffc) =
       *(uint32_t *)(uintptr_t)(iVar9 + 0x14);
  iVar12 = *(int *)(uintptr_t)(iVar9 + 8);
  uVar14 = *(uint32_t *)(uintptr_t)(iVar9 + 0xc);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x288) = iVar12;
  iVar12 = *(int *)(uintptr_t)(iVar12 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = uVar14;
  *(uint32_t *)(uintptr_t)
   ((int)(uintptr_t)aiStack_7ffffffc + iRam007ff868 + iVar12 + iRam007ff860 + iVar17 + 0x7ffffffc) = uVar14;
  iVar17 = *(int *)(uintptr_t)(iVar15 + iRam007ff870);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar17;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 700) = iVar17 + 8;
  stub_func_0x00a37a60((int)(uintptr_t)register0x00000054 + iVar3 + 700);
  if (*(int *)(uintptr_t)(&v52 + iVar3) != 0) {
    stub_func_0x00a379c4();
  }
  return uVar11;
}

// ---- addBlockDef @ 007fff94  (_ZN16ModEditorManager11addBlockDefEib)
uint32_t ModEditorManager::addBlockDef(int n1, bool b2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar4;
  uint32_t *puVar5;
  uint8_t *puVar6;
  int *piVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  int iVar10;
  uint8_t uStack00000000;
  uint8_t uStack00000070;
  uint8_t uStack00000074;
  uint8_t uStack00000078;
  uint8_t uStack0000007c;
  uint8_t uStack000000b8;
  uint8_t uStack000000bc;
  uint8_t uStack000000c0;
  uint8_t uStack000000c4;
  uint8_t uStack000000c8;
  uint8_t uStack000000cc;
  uint8_t uStack0000010c;
  uint8_t uStack0000014c;
  uint8_t uStack0000018c;
  uint8_t uStack000001ec;
  uint8_t uStack000001f0;
  int aiStack_224 [128];

  iVar1 = iRam008001e8;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam008001e4 + 0x7fffa6));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iRam008001e8 + 0x204) = b2;
  puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getBlockDef(*puVar5, n1, 1));
  if (puVar5 == (uint32_t *)(uintptr_t)0x0) {
    puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)getBlockDefById(n1));
    puVar6 = (decltype(puVar6))(uintptr_t)(&v9+ iVar1);
    if (puVar5 == (uint32_t *)(uintptr_t)0x0) {
      uVar3 = 0;
      goto LAB_008003ae;
    }
  }
  else {
    puVar6 = (decltype(puVar6))(uintptr_t)(&v9+ iVar1);
  }
  *(uint32_t *)(uintptr_t)(&v9 + iVar1) = (uint32_t)(uintptr_t)(*puVar5);
  *(uint32_t *)(uintptr_t)(puVar6 + 4) = (uint32_t)(uintptr_t)(puVar5[1]);
  *(uint32_t *)(uintptr_t)(puVar6 + 8) = (uint32_t)(uintptr_t)(puVar5[2]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0xc) = (uint32_t)(uintptr_t)(puVar5[3]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x10) = (uint32_t)(uintptr_t)(puVar5[4]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x14) = (uint32_t)(uintptr_t)(puVar5[5]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x18) = (uint32_t)(uintptr_t)(puVar5[6]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x1c) = (uint32_t)(uintptr_t)(puVar5[7]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x20) = (uint32_t)(uintptr_t)(puVar5[8]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x24) = (uint32_t)(uintptr_t)(puVar5[9]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x28) = (uint32_t)(uintptr_t)(puVar5[10]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x2c) = (uint32_t)(uintptr_t)(puVar5[0xb]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x30) = (uint32_t)(uintptr_t)(puVar5[0xc]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x34) = (uint32_t)(uintptr_t)(puVar5[0xd]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x38) = (uint32_t)(uintptr_t)(puVar5[0xe]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x3c) = (uint32_t)(uintptr_t)(puVar5[0xf]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x40) = (uint32_t)(uintptr_t)(puVar5[0x10]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x44) = (uint32_t)(uintptr_t)(puVar5[0x11]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x48) = (uint32_t)(uintptr_t)(puVar5[0x12]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x4c) = (uint32_t)(uintptr_t)(puVar5[0x13]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x50) = (uint32_t)(uintptr_t)(puVar5[0x14]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x54) = (uint32_t)(uintptr_t)(puVar5[0x15]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x58) = (uint32_t)(uintptr_t)(puVar5[0x16]);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x208) = (uint8_t *)(uintptr_t)(&uStack00000070 + iVar1);
  uVar3 = puVar5[0x18];
  uVar9 = puVar5[0x19];
  *(uint32_t *)(uintptr_t)(&uStack00000070 + iVar1) = (uint32_t)(uintptr_t)(puVar5[0x17]);
  *(uint32_t *)(uintptr_t)(&uStack00000074 + iVar1) = uVar3;
  *(uint32_t *)(uintptr_t)(&uStack00000078 + iVar1) = uVar9;
  *(uint32_t *)(uintptr_t)(&uStack0000007c + iVar1) = (uint32_t)(uintptr_t)(puVar5[0x1a]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x6c) = (uint32_t)(uintptr_t)(puVar5[0x1b]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x70) = (uint32_t)(uintptr_t)(puVar5[0x1c]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x74) = (uint32_t)(uintptr_t)(puVar5[0x1d]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x78) = (uint32_t)(uintptr_t)(puVar5[0x1e]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x7c) = (uint32_t)(uintptr_t)(puVar5[0x1f]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x80) = (uint32_t)(uintptr_t)(puVar5[0x20]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x84) = (uint32_t)(uintptr_t)(puVar5[0x21]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x88) = (uint32_t)(uintptr_t)(puVar5[0x22]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x8c) = (uint32_t)(uintptr_t)(puVar5[0x23]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x90) = (uint32_t)(uintptr_t)(puVar5[0x24]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x94) = (uint32_t)(uintptr_t)(puVar5[0x25]);
  puVar6[0x98] = *(uint8_t *)(uintptr_t)(puVar5 + 0x26);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x9c) = (uint32_t)(uintptr_t)(puVar5[0x27]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0xa0) = (uint32_t)(uintptr_t)(puVar5[0x28]);
  stub_func_0x00a37a18(&uStack000000b8 + iVar1, puVar5 + 0x29);
  stub_func_0x00a37a18(&uStack000000bc + iVar1, puVar5 + 0x2a);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x210) = (uint8_t *)(uintptr_t)(&uStack000000c0 + iVar1);
  stub_func_0x00a37a18(&uStack000000c0 + iVar1, puVar5 + 0x2b);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x214) = (uint8_t *)(uintptr_t)(&uStack000000c4 + iVar1);
  stub_func_0x00a37a18(&uStack000000c4 + iVar1, puVar5 + 0x2c);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x218) = (uint8_t *)(uintptr_t)(&uStack000000c8 + iVar1);
  stub_func_0x00a37a18(&uStack000000c8 + iVar1, puVar5 + 0x2d);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x21c) = (uint8_t *)(uintptr_t)(&uStack000000cc + iVar1);
  stub_func_0x0064237c(&uStack000000cc + iVar1, puVar5 + 0x2e, 0x40);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x220) = (uint8_t *)(uintptr_t)(&uStack0000010c + iVar1);
  stub_func_0x0064237c(&uStack0000010c + iVar1, puVar5 + 0x3e, 0x40);
  *(uint8_t **)(uintptr_t)(&v4 + iVar1) = (uint8_t *)(uintptr_t)(&uStack0000014c + iVar1);
  stub_func_0x0064237c(&uStack0000014c + iVar1, puVar5 + 0x4e, 0x40);
  *(uint8_t **)(uintptr_t)(&v5 + iVar1) = (uint8_t *)(uintptr_t)(&uStack0000018c + iVar1);
  stub_func_0x0064237c(&uStack0000018c + iVar1, puVar5 + 0x5e, 0x40);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x1b8) = (uint32_t)(uintptr_t)(puVar5[0x6e]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x1bc) = (uint32_t)(uintptr_t)(puVar5[0x6f]);
  puVar6[0x1c0] = *(uint8_t *)(uintptr_t)(puVar5 + 0x70);
  puVar6[0x1c1] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar5 + 0x1c1);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x1c4) = (uint32_t)(uintptr_t)(puVar5[0x71]);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x1c8) = (uint32_t)(uintptr_t)(puVar5[0x72]);
  puVar6[0x1cc] = *(uint8_t *)(uintptr_t)(puVar5 + 0x73);
  *(uint32_t *)(uintptr_t)(puVar6 + 0x1d0) = (uint32_t)(uintptr_t)(puVar5[0x74]);
  *(uint16_t *)(uintptr_t)(puVar6 + 0x1d4) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar5 + 0x75));
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x20c) = (uint8_t *)(uintptr_t)(&uStack000001ec + iVar1);
  stub_func_0x00a37a18(&uStack000001ec + iVar1, puVar5 + 0x76);
  stub_func_0x00a37a18(&uStack000001f0 + iVar1, puVar5 + 0x77);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x204) == 0) {
    uVar3 = *(uint32_t *)(uintptr_t)(&v9 + iVar1);
  }
  else {
    uVar3 = stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iRam00800518 + 0x8003d0), 0, fld_0x20c_u32());
    iVar4 = *(int *)(uintptr_t)(puVar6 + 0x1c8);
    *(uint32_t *)(uintptr_t)(&v9 + iVar1) = uVar3;
    if (iVar4 == 0) {
      *(uint32_t *)(uintptr_t)(puVar6 + 0x1c8) = n1;
    }
  }
  iVar4 = fld_0x20c_i32();
  *(uint32_t *)(uintptr_t)(&v8 + iVar1) = uVar3;
  if (*(int *)(uintptr_t)(iVar4 + 0x1a0) == 0) {
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x204) = iVar4 + 0x194;
    stub_func_0x00a37c50(uVar3, *(uint32_t *)(uintptr_t)(iVar4 + 0x198));
    *(uint32_t *)(uintptr_t)(&v6 + iVar1) = extraout_r1_00;
LAB_00800416:
    uVar9 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x204);
    *(uint32_t *)(uintptr_t)(&v7 + iVar1) = uVar3;
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(uVar9, *(uint32_t *)(uintptr_t)(&v6 + iVar1), &v7 + iVar1));
    if ((piVar2 == (int *)(uintptr_t)0x0) || (iVar4 = *piVar2, iVar4 == 0)) {
      puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x1e8));
      *puVar5 = 0;
      puVar5[1] = uVar3;
      iVar4 = stub_func_0x007b4990(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x204), *(uint32_t *)(uintptr_t)(&v6 + iVar1), uVar3, puVar5);
      uVar3 = *(uint32_t *)(uintptr_t)(&v9 + iVar1);
    }
    puVar8 = (decltype(puVar8))(uintptr_t)((uint32_t *)(uintptr_t)(iVar4 + 8));
    *puVar8 = uVar3;
    *(uint32_t *)(uintptr_t)(iVar4 + 0xc) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 4));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x10) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 8));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x14) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0xc));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x18) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x10));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x1c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x14));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x20) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x18));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x24) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x1c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x28) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x20));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x2c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x24));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x30) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x28));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x34) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x2c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x38) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x30));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x3c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x34));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x40) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x38));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x44) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x3c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x48) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x40));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x4c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x44));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x50) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x48));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x54) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x4c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x58) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x50));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x5c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x54));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x60) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x58));
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x208));
    uVar3 = puVar5[1];
    uVar9 = puVar5[2];
    *(uint32_t *)(uintptr_t)(iVar4 + 100) = (uint32_t)(uintptr_t)(*puVar5);
    *(uint32_t *)(uintptr_t)(iVar4 + 0x68) = uVar3;
    *(uint32_t *)(uintptr_t)(iVar4 + 0x6c) = uVar9;
    *(uint32_t *)(uintptr_t)(iVar4 + 0x70) = (uint32_t)(uintptr_t)(puVar5[3]);
  }
  else {
    iVar10 = iVar4 + 0x194;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x204) = iVar10;
    stub_func_0x00a37c50(uVar3, *(uint32_t *)(uintptr_t)(iVar4 + 0x198));
    *(uint32_t *)(uintptr_t)(&v6 + iVar1) = extraout_r1;
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(iVar10, extraout_r1, &v8 + iVar1));
    if ((piVar2 == (int *)(uintptr_t)0x0) || (*piVar2 == 0)) goto LAB_00800416;
    *(uint32_t *)(uintptr_t)(&v7 + iVar1) = uVar3;
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(iVar10, extraout_r1, &v7 + iVar1));
    if ((piVar2 == (int *)(uintptr_t)0x0) || (iVar4 = *piVar2, iVar4 == 0)) {
      puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x1e8));
      *puVar5 = 0;
      puVar5[1] = uVar3;
      iVar4 = stub_func_0x007b4990(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x204), extraout_r1, uVar3, puVar5);
      uVar3 = *(uint32_t *)(uintptr_t)(&v9 + iVar1);
    }
    puVar8 = (decltype(puVar8))(uintptr_t)((uint32_t *)(uintptr_t)(iVar4 + 8));
    *puVar8 = uVar3;
    *(uint32_t *)(uintptr_t)(iVar4 + 0xc) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 4));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x10) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 8));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x14) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0xc));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x18) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x10));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x1c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x14));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x20) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x18));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x24) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x1c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x28) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x20));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x2c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x24));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x30) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x28));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x34) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x2c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x38) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x30));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x3c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x34));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x40) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x38));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x44) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x3c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x48) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x40));
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x208));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x4c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x44));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x50) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x48));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x54) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x4c));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x58) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x50));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x5c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x54));
    *(uint32_t *)(uintptr_t)(iVar4 + 0x60) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar6 + 0x58));
    uVar3 = puVar5[1];
    uVar9 = puVar5[2];
    *(uint32_t *)(uintptr_t)(iVar4 + 100) = (uint32_t)(uintptr_t)(*puVar5);
    *(uint32_t *)(uintptr_t)(iVar4 + 0x68) = uVar3;
    *(uint32_t *)(uintptr_t)(iVar4 + 0x6c) = uVar9;
    *(uint32_t *)(uintptr_t)(iVar4 + 0x70) = (uint32_t)(uintptr_t)(puVar5[3]);
  }
  puVar8[0x1b] = *(uint32_t *)(uintptr_t)(puVar6 + 0x6c);
  puVar8[0x1c] = *(uint32_t *)(uintptr_t)(puVar6 + 0x70);
  puVar8[0x1d] = *(uint32_t *)(uintptr_t)(puVar6 + 0x74);
  puVar8[0x1e] = *(uint32_t *)(uintptr_t)(puVar6 + 0x78);
  puVar8[0x1f] = *(uint32_t *)(uintptr_t)(puVar6 + 0x7c);
  puVar8[0x20] = *(uint32_t *)(uintptr_t)(puVar6 + 0x80);
  puVar8[0x21] = *(uint32_t *)(uintptr_t)(puVar6 + 0x84);
  puVar8[0x22] = *(uint32_t *)(uintptr_t)(puVar6 + 0x88);
  puVar8[0x23] = *(uint32_t *)(uintptr_t)(puVar6 + 0x8c);
  puVar8[0x24] = *(uint32_t *)(uintptr_t)(puVar6 + 0x90);
  puVar8[0x25] = *(uint32_t *)(uintptr_t)(puVar6 + 0x94);
  *(uint8_t *)(uintptr_t)(puVar8 + 0x26) = (uint32_t)(uintptr_t)(puVar6[0x98]);
  puVar8[0x27] = *(uint32_t *)(uintptr_t)(puVar6 + 0x9c);
  puVar8[0x28] = *(uint32_t *)(uintptr_t)(puVar6 + 0xa0);
  stub_func_0x00a37a18(puVar8 + 0x29, &uStack000000b8 + iVar1);
  stub_func_0x00a37a18(puVar8 + 0x2a, &uStack000000bc + iVar1);
  stub_func_0x00a37a18(puVar8 + 0x2b, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x210));
  stub_func_0x00a37a18(puVar8 + 0x2c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x214));
  stub_func_0x00a37a18(puVar8 + 0x2d, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x218));
  stub_func_0x0064237c(puVar8 + 0x2e, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x21c), 0x40);
  stub_func_0x0064237c(puVar8 + 0x3e, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x220), 0x40);
  stub_func_0x0064237c(puVar8 + 0x4e, *(uint32_t *)(uintptr_t)(&v4 + iVar1), 0x40);
  stub_func_0x0064237c(puVar8 + 0x5e, *(uint32_t *)(uintptr_t)(&v5 + iVar1), 0x40);
  puVar8[0x6e] = *(uint32_t *)(uintptr_t)(puVar6 + 0x1b8);
  puVar8[0x6f] = *(uint32_t *)(uintptr_t)(puVar6 + 0x1bc);
  *(uint8_t *)(uintptr_t)(puVar8 + 0x70) = (uint32_t)(uintptr_t)(puVar6[0x1c0]);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar8 + 0x1c1) = (uint32_t)(uintptr_t)(puVar6[0x1c1]);
  puVar8[0x71] = *(uint32_t *)(uintptr_t)(puVar6 + 0x1c4);
  puVar8[0x72] = *(uint32_t *)(uintptr_t)(puVar6 + 0x1c8);
  *(uint8_t *)(uintptr_t)(puVar8 + 0x73) = (uint32_t)(uintptr_t)(puVar6[0x1cc]);
  puVar8[0x74] = *(uint32_t *)(uintptr_t)(puVar6 + 0x1d0);
  *(uint16_t *)(uintptr_t)(puVar8 + 0x75) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar6 + 0x1d4));
  stub_func_0x00a37a18(puVar8 + 0x76, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar1 + 0x20c));
  stub_func_0x00a37a18(puVar8 + 0x77, &uStack000001f0 + iVar1);
  piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x13c_u32()));
  __pfldw<int *>(fld_0x140_u32()) = piVar2;
  piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x19c));
  if (piVar7 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (piVar2 == __ptr<int *>(fld_0x144_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x13c, piVar7 + 1);
      }
      else {
        iVar4 = 0;
        if (piVar2 != (int *)(uintptr_t)0x0) {
          *piVar2 = piVar7[1];
          iVar4 = fld_0x140_i32();
        }
        fld_0x140_i32() = iVar4 + 4;
      }
      piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)*piVar7);
      if (piVar7 == (int *)(uintptr_t)0x0) break;
      piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x140_u32()));
    }
  }
  uVar3 = getBlockDefById(*(uint32_t *)(uintptr_t)(&v9 + iVar1));
LAB_008003ae:
  return uVar3;
}

// ---- addBlockItemDef @ 008005e8  (_ZN16ModEditorManager15addBlockItemDefEii)
uint32_t ModEditorManager::addBlockItemDef(int n1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t *puVar7;
  uint32_t *puVar8;
  int iVar9;
  int *piVar10;
  uint32_t extraout_r1;
  int iVar11;
  int iVar12;
  int iVar13;
  uint32_t uVar14;
  int iVar15;
  uint32_t uVar16;
  uint8_t uStack00000024;
  uint8_t uStack0000002c;
  uint8_t uStack00000030;
  uint8_t uStack000000b8;
  uint8_t uStack000000bc;
  uint8_t uStack000000c0;
  uint8_t uStack000000c4;
  uint8_t uStack000000c8;
  uint8_t uStack000000cc;
  uint8_t uStack000000d0;
  uint8_t uStack000000d4;
  uint8_t uStack000000d8;
  uint8_t uStack000000dc;
  uint8_t uStack000000e0;
  uint8_t uStack000000e4;
  uint8_t uStack000000e8;
  uint8_t uStack000000ec;
  uint8_t uStack000000f0;
  uint8_t uStack000000f4;
  uint8_t uStack000000f8;
  uint8_t uStack000000fc;
  uint8_t uStack00000100;
  uint8_t uStack00000104;
  uint8_t uStack00000108;
  uint8_t uStack00000148;
  uint8_t uStack0000014c;
  uint8_t uStack00000150;
  uint8_t uStack00000190;
  uint8_t uStack00000194;
  uint8_t uStack00000198;
  uint8_t uStack0000019c;
  uint8_t uStack000001a0;
  uint8_t uStack000001a4;
  uint8_t uStack000001a8;
  uint8_t uStack000001e8;
  uint8_t uStack000001ec;
  uint8_t uStack000001f0;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar6 = iRam008009d4;
  iVar11 = iRam008009d4 + 0x7fffffd8;
  iVar9 = iRam008009d4 + 0x7fffffd8;
  iVar13 = iRam008009d4 + 0x7fffffd8;
  iVar2 = iRam008009d4 + 0x7fffffd8;
  iVar3 = iRam008009d4 + 0x7fffffd8;
  iVar4 = iRam008009d4 + 0x7fffffd8;
  iVar5 = iRam008009d4 + 0x7fffffd8;
  puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)getBlockDefById(n2));
  iVar15 = iRam008009d8 + 0x80060c;
  puVar8 = (decltype(puVar8))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getItemDef(**(uint32_t **)(uintptr_t)(iVar15 + iRam008009dc), n1, 0));
  if (puVar8 == (uint32_t *)(uintptr_t)0x0) {
    puVar8 = (decltype(puVar8))(uintptr_t)((uint32_t *)(uintptr_t)getBlockItemDefById(n1));
  }
  puVar1 = (decltype(puVar1))(uintptr_t)((uint32_t *)(uintptr_t)(&uStack000000b8 + iVar6));
  iVar12 = *(int *)(uintptr_t)(iVar15 + iRam008009e0);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar11) = iVar12;
  iVar12 = iVar12 + 0xc;
  *(int *)(uintptr_t)(&uStack00000148 + iVar6) = iVar12;
  *(int *)(uintptr_t)(&uStack0000014c + iVar6) = iVar12;
  *(int *)(uintptr_t)(&uStack00000190 + iVar6) = iVar12;
  *(int *)(uintptr_t)(&uStack00000194 + iVar6) = iVar12;
  *(int *)(uintptr_t)(&uStack00000198 + iVar6) = iVar12;
  *(int *)(uintptr_t)(&uStack0000019c + iVar6) = iVar12;
  *(int *)(uintptr_t)(&uStack000001a4 + iVar6) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x26c) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x270) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x27c) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x280) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x284) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x288) = iVar12;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x290) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x294) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2a0) = 0;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x298) = (int)(uintptr_t)register0x00000054 + iVar6 + 0x290;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x29c) = (int)(uintptr_t)register0x00000054 + iVar6 + 0x290;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2a4) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2a8) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2ac) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 700) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2c0) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2c4) = 0;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2cc) = iVar12;
  *(int *)(uintptr_t)(&uStack00000104 + iVar6) = iVar12;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2d0) = iVar12;
  if ((puVar8 == (uint32_t *)(uintptr_t)0x0) || (puVar7 == (uint32_t *)(uintptr_t)0x0)) {
    uVar16 = 0;
    goto LAB_00800ae0;
  }
  *puVar1 = *puVar8;
  *(uint32_t *)(uintptr_t)(&uStack000000bc + iVar6) = (uint32_t)(uintptr_t)(puVar8[1]);
  *(uint32_t *)(uintptr_t)(&uStack000000c0 + iVar6) = (uint32_t)(uintptr_t)(puVar8[2]);
  *(uint32_t *)(uintptr_t)(&uStack000000c4 + iVar6) = (uint32_t)(uintptr_t)(puVar8[3]);
  (&uStack000000c8)[iVar6] = *(uint8_t *)(uintptr_t)(puVar8 + 4);
  *(uint32_t *)(uintptr_t)(&uStack000000cc + iVar6) = (uint32_t)(uintptr_t)(puVar8[5]);
  *(uint32_t *)(uintptr_t)(&uStack000000d0 + iVar6) = (uint32_t)(uintptr_t)(puVar8[6]);
  *(uint32_t *)(uintptr_t)(&uStack000000d4 + iVar6) = (uint32_t)(uintptr_t)(puVar8[7]);
  *(uint32_t *)(uintptr_t)(&uStack000000d8 + iVar6) = (uint32_t)(uintptr_t)(puVar8[8]);
  *(uint32_t *)(uintptr_t)(&uStack000000dc + iVar6) = (uint32_t)(uintptr_t)(puVar8[9]);
  *(uint32_t *)(uintptr_t)(&uStack000000e0 + iVar6) = (uint32_t)(uintptr_t)(puVar8[10]);
  *(uint32_t *)(uintptr_t)(&uStack000000e4 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0xb]);
  *(uint32_t *)(uintptr_t)(&uStack000000e8 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0xc]);
  *(uint32_t *)(uintptr_t)(&uStack000000ec + iVar6) = (uint32_t)(uintptr_t)(puVar8[0xd]);
  *(uint32_t *)(uintptr_t)(&uStack000000f0 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0xe]);
  *(uint32_t *)(uintptr_t)(&uStack000000f4 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0xf]);
  *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x10]);
  *(uint32_t *)(uintptr_t)(&uStack000000fc + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x11]);
  *(uint32_t *)(uintptr_t)(&uStack00000100 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x12]);
  stub_func_0x00a37a18(&uStack00000104 + iVar6, puVar8 + 0x13);
  stub_func_0x0064237c(&uStack00000108 + iVar6, puVar8 + 0x14, 0x40);
  stub_func_0x00a37a18(&uStack00000148 + iVar6, puVar8 + 0x24);
  stub_func_0x00a37a18(&uStack0000014c + iVar6, puVar8 + 0x25);
  stub_func_0x0064237c(&uStack00000150 + iVar6, puVar8 + 0x26, 0x40);
  stub_func_0x00a37a18(&uStack00000190 + iVar6, puVar8 + 0x36);
  stub_func_0x00a37a18(&uStack00000194 + iVar6, puVar8 + 0x37);
  stub_func_0x00a37a18(&uStack00000198 + iVar6, puVar8 + 0x38);
  stub_func_0x00a37a18(&uStack0000019c + iVar6, puVar8 + 0x39);
  *(uint32_t *)(uintptr_t)(&uStack000001a0 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x3a]);
  stub_func_0x00a37a18(&uStack000001a4 + iVar6, puVar8 + 0x3b);
  stub_func_0x0064237c(&uStack000001a8 + iVar6, puVar8 + 0x3c, 0x40);
  *(uint32_t *)(uintptr_t)(&uStack000001e8 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x4c]);
  *(uint32_t *)(uintptr_t)(&uStack000001ec + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x4d]);
  *(uint32_t *)(uintptr_t)(&uStack000001f0 + iVar6) = (uint32_t)(uintptr_t)(puVar8[0x4e]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 500) = (uint32_t)(uintptr_t)(puVar8[0x4f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x1f8) = (uint32_t)(uintptr_t)(puVar8[0x50]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x1fc) = (uint32_t)(uintptr_t)(puVar8[0x51]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x200) = (uint32_t)(uintptr_t)(puVar8[0x52]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x204) = (uint32_t)(uintptr_t)(puVar8[0x53]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x208) = (uint32_t)(uintptr_t)(puVar8[0x54]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x20c) = (uint32_t)(uintptr_t)(puVar8[0x55]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x210) = (uint32_t)(uintptr_t)(puVar8[0x56]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x214) = (uint32_t)(uintptr_t)(puVar8[0x57]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x218) = (uint32_t)(uintptr_t)(puVar8[0x58]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x21c) = (uint32_t)(uintptr_t)(puVar8[0x59]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x220) = (uint32_t)(uintptr_t)(puVar8[0x5a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x224) = (uint32_t)(uintptr_t)(puVar8[0x5b]);
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar6 + 0x228, puVar8 + 0x5c, 0x40);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x268) = (uint32_t)(uintptr_t)(puVar8[0x6c]);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x26c, puVar8 + 0x6d);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x270, puVar8 + 0x6e);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x274) = (uint32_t)(uintptr_t)(puVar8[0x6f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x278) = (uint32_t)(uintptr_t)(puVar8[0x70]);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x27c, puVar8 + 0x71);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x280, puVar8 + 0x72);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = (int)(uintptr_t)register0x00000054 + iVar6 + 0x284;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x284, puVar8 + 0x73);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x288, puVar8 + 0x74);
  stub_func_0x007b0b18((int)(uintptr_t)register0x00000054 + iVar6 + 0x28c, puVar8 + 0x75);
  stub_func_0x00764664((int)(uintptr_t)register0x00000054 + iVar6 + 0x2a4, puVar8 + 0x7b);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b0) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar8 + 0x7e));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b1) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar8 + 0x1f9));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b2) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar8 + 0x1fa));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b3) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar8 + 0x1fb));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b4) = (uint32_t)(uintptr_t)(puVar8[0x7f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b8) = (uint32_t)(uintptr_t)(puVar8[0x80]);
  stub_func_0x00764664((int)(uintptr_t)register0x00000054 + iVar6 + 700, puVar8 + 0x81);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2c8) = (uint32_t)(uintptr_t)(puVar8[0x84]);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x2cc, puVar8 + 0x85);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x2d0, puVar8 + 0x86);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2d4) = (uint32_t)(uintptr_t)(puVar8[0x87]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2d8) = (uint32_t)(uintptr_t)(puVar8[0x88]);
  iVar11 = puVar7[0x72];
  if (0 < iVar11) {
    *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar6) = 5;
  }
  uVar16 = *puVar7;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2b4) = iVar11;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x278) = (uint32_t)(uintptr_t)(puVar7[0x71]);
  *(uint32_t *)(uintptr_t)(&uStack000000b8 + iVar6) = uVar16;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x2d4) = uVar16;
  stub_func_0x00a37a24((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8, 0x18);
  uVar16 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar15 + iRam008009e4));
  stub_func_0x00a37a3c(&v5 + iVar6, uVar16);
  iVar11 = (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8;
  stub_func_0x00a37c14(iVar11, &v6 + iVar6);
  stub_func_0x00a379f4((int)(uintptr_t)register0x00000054 + iVar6 + 0x288, iVar11);
  iVar11 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8);
  iVar12 = iVar11 + -0xc;
  if ((iVar12 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9)) &&
     (iVar11 = stub_func_0x00a3795c(iVar11 + -4, 0xffffffff), iVar11 < 1)) {
    stub_func_0x00a3796c(iVar12, (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
  }
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar6 + 0x280, fld_0x20c_i32() + 8);
  iVar11 = (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec;
  stub_func_0x00a37978(iVar11, iRam008009e8 + 0x80099a, (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4);
  stub_func_0x00a379f4((int)(uintptr_t)register0x00000054 + iVar6 + 0x27c, iVar11);
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec);
  iVar12 = iVar9 + -0xc;
  if ((iVar12 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar13)) &&
     (iVar9 = stub_func_0x00a3795c(iVar9 + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar12, (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
  }
  stub_func_0x00a37b14(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc), iRam008009ec + 0x8009c4, 0);
  uVar16 = *(uint32_t *)(uintptr_t)(&uStack000000b8 + iVar6);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = uVar16;
  iVar9 = fld_0x20c_i32();
  if (*(int *)(uintptr_t)(iVar9 + 0x1bc) == 0) {
LAB_00800b02:
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = uVar16;
    uVar16 = stub_func_0x0080051c(iVar9 + 0x1b0, (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0);
  }
  else {
    stub_func_0x00a37c50(uVar16, *(uint32_t *)(uintptr_t)(iVar9 + 0x1b4));
    piVar10 = (int *)(uintptr_t)stub_func_0x007ee200(iVar9 + 0x1b0, extraout_r1, (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
    if ((piVar10 == (int *)(uintptr_t)0x0) || (*piVar10 == 0)) goto LAB_00800b02;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = uVar16;
    uVar16 = stub_func_0x007b2824(iVar9 + 0x1b0, (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0);
  }
  stub_ItemDef_operator_assign(uVar16, puVar1);
  uVar16 = getBlockItemDefById(*(uint32_t *)(uintptr_t)(&uStack000000b8 + iVar6));
  iVar9 = *(int *)(uintptr_t)(iVar15 + iRam00800b9c);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = iVar9 + 0xc;
  *(int *)(uintptr_t)(&uStack00000030 + iVar6) = iVar9 + 0x34;
  *(int *)(uintptr_t)(&v5 + iVar6) = iVar9 + 0x20;
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar2);
  iVar13 = *(int *)(uintptr_t)(iVar15 + iRam00800ba0);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = iVar13;
  *(int *)(uintptr_t)(&v6 + iVar6) = iVar13 + 8;
  iVar13 = *(int *)(uintptr_t)(&uStack0000002c + iVar6) + -0xc;
  if ((iVar13 != iVar9) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&uStack0000002c + iVar6) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar13, iVar11);
  }
  iVar11 = *(int *)(uintptr_t)(iVar15 + iRam00800ba4);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) = iVar11;
  *(int *)(uintptr_t)(&v6 + iVar6) = iVar11 + 8;
  stub_func_0x00a37a54(&uStack00000024 + iVar6);
  iVar9 = *(int *)(uintptr_t)(iVar15 + iRam00800ba8);
  iVar11 = *(int *)(uintptr_t)(iVar9 + 4);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = iVar11;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00800bac + *(int *)(uintptr_t)(iVar11 + -0xc) + iVar6 + 0x2dc)
       = *(uint32_t *)(uintptr_t)(iVar9 + 0x18);
  iVar11 = *(int *)(uintptr_t)(iVar9 + 0x10);
  *(int *)(uintptr_t)(&v5 + iVar6) = iVar11;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00800bb0 + *(int *)(uintptr_t)(iVar11 + -0xc) + iVar6 + 0x2dc)
       = *(uint32_t *)(uintptr_t)(iVar9 + 0x14);
  iVar11 = *(int *)(uintptr_t)(iVar9 + 8);
  uVar14 = *(uint32_t *)(uintptr_t)(iVar9 + 0xc);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = iVar11;
  iVar11 = *(int *)(uintptr_t)(iVar11 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4) = uVar14;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00800bac + iVar11 + iVar6 + 0x2dc) = uVar14;
  iVar11 = *(int *)(uintptr_t)(iVar15 + iRam00800bb4);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5) = iVar11;
  *(int *)(uintptr_t)(&uStack00000030 + iVar6) = iVar11 + 8;
  stub_func_0x00a37a60(&uStack00000030 + iVar6);
LAB_00800ae0:
  return uVar16;
}

// ---- addItemDef @ 00800bb8  (_ZN16ModEditorManager10addItemDefEib)
uint32_t ModEditorManager::addItemDef(int n1, bool b2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  int iVar1;
  uint32_t *puVar2;
  uint32_t extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint32_t uVar11;
  uint8_t uStack00000000;
  uint8_t uStack0000002c;
  uint8_t uStack00000038;
  uint8_t uStack000000c0;
  uint8_t uStack000000c4;
  uint8_t uStack000000c8;
  uint8_t uStack000000cc;
  uint8_t uStack000000d0;
  uint8_t uStack000000d4;
  uint8_t uStack000000d8;
  uint8_t uStack000000dc;
  uint8_t uStack000000e0;
  uint8_t uStack000000e4;
  uint8_t uStack000000e8;
  uint8_t uStack000000ec;
  uint8_t uStack000000f0;
  uint8_t uStack000000f4;
  uint8_t uStack000000f8;
  uint8_t uStack000000fc;
  uint8_t uStack00000100;
  uint8_t uStack00000104;
  uint8_t uStack00000108;
  uint8_t uStack0000010c;
  uint8_t uStack00000110;
  uint8_t uStack00000150;
  uint8_t uStack00000154;
  uint8_t uStack00000158;
  uint8_t uStack00000198;
  uint8_t uStack0000019c;
  uint8_t uStack000001a0;
  uint8_t uStack000001a4;
  uint8_t uStack000001a8;
  uint8_t uStack000001ac;
  uint8_t uStack000001b0;
  uint8_t uStack000001f0;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar1 = iRam00800fa0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00800fa0 + 0x7fffffe0) = b2;
  iVar7 = iRam00800fa4 + 0x800bd2;
  puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getItemDef(**(uint32_t **)(uintptr_t)(iVar7 + iRam00800fa8), n1, 0));
  iVar3 = *(int *)(uintptr_t)(iVar7 + iRam00800fac);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = iVar3;
  iVar3 = iVar3 + 0xc;
  *(int *)(uintptr_t)(&uStack00000150 + iVar1) = iVar3;
  *(int *)(uintptr_t)(&uStack00000154 + iVar1) = iVar3;
  *(int *)(uintptr_t)(&uStack00000198 + iVar1) = iVar3;
  *(int *)(uintptr_t)(&uStack0000019c + iVar1) = iVar3;
  *(int *)(uintptr_t)(&uStack000001a0 + iVar1) = iVar3;
  *(int *)(uintptr_t)(&uStack000001a4 + iVar1) = iVar3;
  *(int *)(uintptr_t)(&uStack000001ac + iVar1) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x274) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x278) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x284) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x288) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x28c) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x290) = iVar3;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x298) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x29c) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2a8) = 0;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2a0) = (int)(uintptr_t)register0x00000054 + iVar1 + 0x298;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2a4) = (int)(uintptr_t)register0x00000054 + iVar1 + 0x298;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2ac) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2b0) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2b4) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2c4) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2c8) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2cc) = 0;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2d4) = iVar3;
  *(int *)(uintptr_t)(&uStack0000010c + iVar1) = iVar3;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2d8) = iVar3;
  if (puVar2 == (uint32_t *)(uintptr_t)0x0) {
    uVar11 = 0;
    goto LAB_008010c4;
  }
  *(uint32_t *)(uintptr_t)(&uStack000000c0 + iVar1) = (uint32_t)(uintptr_t)(*puVar2);
  *(uint32_t *)(uintptr_t)(&uStack000000c4 + iVar1) = (uint32_t)(uintptr_t)(puVar2[1]);
  *(uint32_t *)(uintptr_t)(&uStack000000c8 + iVar1) = (uint32_t)(uintptr_t)(puVar2[2]);
  *(uint32_t *)(uintptr_t)(&uStack000000cc + iVar1) = (uint32_t)(uintptr_t)(puVar2[3]);
  (&uStack000000d0)[iVar1] = *(uint8_t *)(uintptr_t)(puVar2 + 4);
  *(uint32_t *)(uintptr_t)(&uStack000000d4 + iVar1) = (uint32_t)(uintptr_t)(puVar2[5]);
  *(uint32_t *)(uintptr_t)(&uStack000000d8 + iVar1) = (uint32_t)(uintptr_t)(puVar2[6]);
  *(uint32_t *)(uintptr_t)(&uStack000000dc + iVar1) = (uint32_t)(uintptr_t)(puVar2[7]);
  *(uint32_t *)(uintptr_t)(&uStack000000e0 + iVar1) = (uint32_t)(uintptr_t)(puVar2[8]);
  *(uint32_t *)(uintptr_t)(&uStack000000e4 + iVar1) = (uint32_t)(uintptr_t)(puVar2[9]);
  *(uint32_t *)(uintptr_t)(&uStack000000e8 + iVar1) = (uint32_t)(uintptr_t)(puVar2[10]);
  *(uint32_t *)(uintptr_t)(&uStack000000ec + iVar1) = (uint32_t)(uintptr_t)(puVar2[0xb]);
  *(uint32_t *)(uintptr_t)(&uStack000000f0 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0xc]);
  *(uint32_t *)(uintptr_t)(&uStack000000f4 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0xd]);
  *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0xe]);
  *(uint32_t *)(uintptr_t)(&uStack000000fc + iVar1) = (uint32_t)(uintptr_t)(puVar2[0xf]);
  *(uint32_t *)(uintptr_t)(&uStack00000100 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0x10]);
  *(uint32_t *)(uintptr_t)(&uStack00000104 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0x11]);
  *(uint32_t *)(uintptr_t)(&uStack00000108 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0x12]);
  stub_func_0x00a37a18(&uStack0000010c + iVar1, puVar2 + 0x13);
  stub_func_0x0064237c(&uStack00000110 + iVar1, puVar2 + 0x14, 0x40);
  stub_func_0x00a37a18(&uStack00000150 + iVar1, puVar2 + 0x24);
  stub_func_0x00a37a18(&uStack00000154 + iVar1, puVar2 + 0x25);
  stub_func_0x0064237c(&uStack00000158 + iVar1, puVar2 + 0x26, 0x40);
  stub_func_0x00a37a18(&uStack00000198 + iVar1, puVar2 + 0x36);
  stub_func_0x00a37a18(&uStack0000019c + iVar1, puVar2 + 0x37);
  stub_func_0x00a37a18(&uStack000001a0 + iVar1, puVar2 + 0x38);
  stub_func_0x00a37a18(&uStack000001a4 + iVar1, puVar2 + 0x39);
  *(uint32_t *)(uintptr_t)(&uStack000001a8 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0x3a]);
  stub_func_0x00a37a18(&uStack000001ac + iVar1, puVar2 + 0x3b);
  stub_func_0x0064237c(&uStack000001b0 + iVar1, puVar2 + 0x3c, 0x40);
  *(uint32_t *)(uintptr_t)(&uStack000001f0 + iVar1) = (uint32_t)(uintptr_t)(puVar2[0x4c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 500) = (uint32_t)(uintptr_t)(puVar2[0x4d]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x1f8) = (uint32_t)(uintptr_t)(puVar2[0x4e]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc) = (uint32_t)(uintptr_t)(puVar2[0x4f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x200) = (uint32_t)(uintptr_t)(puVar2[0x50]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x204) = (uint32_t)(uintptr_t)(puVar2[0x51]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x208) = (uint32_t)(uintptr_t)(puVar2[0x52]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x20c) = (uint32_t)(uintptr_t)(puVar2[0x53]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x210) = (uint32_t)(uintptr_t)(puVar2[0x54]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x214) = (uint32_t)(uintptr_t)(puVar2[0x55]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x218) = (uint32_t)(uintptr_t)(puVar2[0x56]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x21c) = (uint32_t)(uintptr_t)(puVar2[0x57]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x220) = (uint32_t)(uintptr_t)(puVar2[0x58]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x224) = (uint32_t)(uintptr_t)(puVar2[0x59]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x228) = (uint32_t)(uintptr_t)(puVar2[0x5a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x22c) = (uint32_t)(uintptr_t)(puVar2[0x5b]);
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar1 + 0x230, puVar2 + 0x5c, 0x40);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x270) = (uint32_t)(uintptr_t)(puVar2[0x6c]);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x274, puVar2 + 0x6d);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x278, puVar2 + 0x6e);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x27c) = (uint32_t)(uintptr_t)(puVar2[0x6f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x280) = (uint32_t)(uintptr_t)(puVar2[0x70]);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe4) = (int)(uintptr_t)register0x00000054 + iVar1 + 0x284;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x284, puVar2 + 0x71);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x288, puVar2 + 0x72);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x28c, puVar2 + 0x73);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x290, puVar2 + 0x74);
  stub_func_0x007b0b18((int)(uintptr_t)register0x00000054 + iVar1 + 0x294, puVar2 + 0x75);
  stub_func_0x00764664((int)(uintptr_t)register0x00000054 + iVar1 + 0x2ac, puVar2 + 0x7b);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2b8) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar2 + 0x7e));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2b9) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar2 + 0x1f9));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2ba) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar2 + 0x1fa));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 699) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar2 + 0x1fb));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 700) = (uint32_t)(uintptr_t)(puVar2[0x7f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2c0) = (uint32_t)(uintptr_t)(puVar2[0x80]);
  stub_func_0x00764664((int)(uintptr_t)register0x00000054 + iVar1 + 0x2c4, puVar2 + 0x81);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2d0) = (uint32_t)(uintptr_t)(puVar2[0x84]);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x2d4, puVar2 + 0x85);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x2d8, puVar2 + 0x86);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2dc) = (uint32_t)(uintptr_t)(puVar2[0x87]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2e0) = (uint32_t)(uintptr_t)(puVar2[0x88]);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) != 0) {
    uVar11 = stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iVar7 + iRam008011c4), 3, fld_0x20c_u32());
    iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 700);
    *(uint32_t *)(uintptr_t)(&uStack000000c0 + iVar1) = uVar11;
    if (iVar3 == 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 700) = n1;
    }
  }
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = (uint8_t *)(uintptr_t)(&v5 + iVar1);
  stub_func_0x00a37a24(&v5 + iVar1, 0x18);
  uVar11 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar7 + iRam00800fb0));
  stub_func_0x00a37a3c(&v7 + iVar1, uVar11);
  iVar3 = (int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0;
  stub_func_0x00a37c14(iVar3, &v8 + iVar1);
  stub_func_0x00a379f4((int)(uintptr_t)register0x00000054 + iVar1 + 0x290, iVar3);
  iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0);
  iVar8 = iVar3 + -0xc;
  if ((iVar8 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc)) &&
     (iVar3 = stub_func_0x00a3795c(iVar3 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar8, &v4 + iVar1);
  }
  if (fld_0x20c_i32() == 0) {
    uVar11 = 0;
  }
  else {
    stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar1 + 0x288, fld_0x20c_i32() + 8);
    iVar3 = (int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4;
    stub_func_0x00a37978(iVar3, iRam00800fb4 + 0x800f30, (int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
    stub_func_0x00a379f4(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe4), iVar3);
    iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4);
    iVar8 = iVar3 + -0xc;
    if ((iVar8 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc)) &&
       (iVar3 = stub_func_0x00a3795c(iVar3 + -4, 0xffffffff), iVar3 < 1)) {
      stub_func_0x00a3796c(iVar8, &v4 + iVar1);
    }
    stub_func_0x00a37b14((int)(uintptr_t)register0x00000054 + iVar1 + 0x28c, iRam00800fb8 + 0x800f52, 0);
    uVar11 = *(uint32_t *)(uintptr_t)(&uStack000000c0 + iVar1);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2dc) = uVar11;
    iVar3 = fld_0x20c_i32();
    *(uint32_t *)(uintptr_t)(&v4 + iVar1) = uVar11;
    if (*(int *)(uintptr_t)(iVar3 + 0x1d8) == 0) {
LAB_00801116:
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff8) = uVar11;
      uVar11 = stub_func_0x0080051c(iVar3 + 0x1cc, (int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff8);
    }
    else {
      stub_func_0x00a37c50(uVar11, *(uint32_t *)(uintptr_t)(iVar3 + 0x1d0));
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar3 + 0x1cc, extraout_r1, &v4 + iVar1));
      if ((piVar4 == (int *)(uintptr_t)0x0) || (*piVar4 == 0)) goto LAB_00801116;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x2c0) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff8) = uVar11;
      uVar11 = stub_func_0x007b2824(iVar3 + 0x1cc, (int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff8);
    }
    stub_ItemDef_operator_assign(uVar11, &uStack000000c0 + iVar1);
    piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x154_u32()));
    __pfldw<int *>(fld_0x158_u32()) = piVar4;
    piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x1d4));
    if (piVar9 != (int *)(uintptr_t)0x0) {
      while(true) {
        if (__ptr<int *>(fld_0x15c_u32()) == piVar4) {
          stub_func_0x006a8958(((uintptr_t)this) + 0x154, piVar9 + 1);
        }
        else {
          iVar3 = 0;
          if (piVar4 != (int *)(uintptr_t)0x0) {
            *piVar4 = piVar9[1];
            iVar3 = fld_0x158_i32();
          }
          fld_0x158_i32() = iVar3 + 4;
        }
        piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*piVar9);
        if (piVar9 == (int *)(uintptr_t)0x0) break;
        piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x158_u32()));
      }
    }
    uVar11 = getItemDefById(*(uint32_t *)(uintptr_t)(&uStack000000c0 + iVar1));
  }
  iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0);
  iVar8 = *(int *)(uintptr_t)(iVar7 + iRam008011a8);
  *(int *)(uintptr_t)(&v5 + iVar1) = iVar8 + 0xc;
  *(int *)(uintptr_t)(iVar3 + 0x34) = iVar8 + 0x34;
  *(int *)(uintptr_t)(iVar3 + 8) = iVar8 + 0x20;
  iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc);
  iVar5 = *(int *)(uintptr_t)(iVar7 + iRam008011ac);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe4) = iVar5;
  *(int *)(uintptr_t)(iVar3 + 0xc) = iVar5 + 8;
  iVar5 = *(int *)(uintptr_t)(iVar3 + 0x30) + -0xc;
  if ((iVar5 != iVar8) &&
     (iVar3 = stub_func_0x00a3795c(*(int *)(uintptr_t)(iVar3 + 0x30) + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar5, (int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4);
  }
  iVar10 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0);
  iVar3 = *(int *)(uintptr_t)(iVar7 + iRam008011b0);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = iVar3;
  *(int *)(uintptr_t)(iVar10 + 0xc) = iVar3 + 8;
  stub_func_0x00a37a54(&uStack0000002c + iVar1);
  iVar3 = iRam008011bc;
  iVar5 = *(int *)(uintptr_t)(iVar7 + iRam008011b4);
  iVar8 = *(int *)(uintptr_t)(iVar5 + 4);
  *(int *)(uintptr_t)(&v5 + iVar1) = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam008011b8 + *(int *)(uintptr_t)(iVar8 + -0xc) + iVar1 + 0x2e4) =
       *(uint32_t *)(uintptr_t)(iVar5 + 0x18);
  iVar8 = *(int *)(uintptr_t)(iVar5 + 0x10);
  *(int *)(uintptr_t)(iVar10 + 8) = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + *(int *)(uintptr_t)(iVar8 + -0xc) + iVar1 + 0x2e4) =
       *(uint32_t *)(uintptr_t)(iVar5 + 0x14);
  iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
  uVar6 = *(uint32_t *)(uintptr_t)(iVar5 + 0xc);
  *(int *)(uintptr_t)(&v5 + iVar1) = iVar3;
  iVar3 = *(int *)(uintptr_t)(iVar3 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = uVar6;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam008011b8 + iVar3 + iVar1 + 0x2e4) = uVar6;
  iVar3 = *(int *)(uintptr_t)(iVar7 + iRam008011c0);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = iVar3;
  *(int *)(uintptr_t)(iVar10 + 0x34) = iVar3 + 8;
  stub_func_0x00a37a60(&uStack00000038 + iVar1);
LAB_008010c4:
  return uVar11;
}

// ---- retriveTempBiomeDef @ 008011c8  (_ZN16ModEditorManager19retriveTempBiomeDefEii)
uint32_t ModEditorManager::retriveTempBiomeDef(int n1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int iVar6;
  int iVar7;
  uint32_t extraout_r1;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint32_t uVar13;
  int *piVar14;
  uint8_t uStack00000000;
  uint8_t uStack00000060;
  uint8_t uStack0000006c;
  uint8_t uStack000000f4;
  uint8_t uStack000000fc;
  uint8_t uStack00000100;
  uint8_t uStack0000011c;
  uint8_t uStack00000124;
  uint8_t uStack00000128;
  uint8_t uStack000001b0;
  uint8_t uStack000001b4;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar3 = iRam008015c0;
  iVar9 = iRam008015bc + 0x8011da;
  iVar6 = iRam008015c0 + 0x7fffffd8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam008015c0 + 0x7fffffe4) = (uint32_t)(uintptr_t)(this);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam008015c0 + 0x7fffffec) = n1;
  uVar4 = **(uint32_t **)(uintptr_t)(iVar9 + iRam008015c4);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam008015c0 + 0x7fffffe8) = n2;
  puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getBiomeDef(uVar4, n2));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 500) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1f8) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x200) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x21c) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x220) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x224) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2fc) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x300) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x304) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x308) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30c) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x310) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x314) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x318) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x31c) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 800) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x324) = 0;
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x218) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x328) = 0;
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x219) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x364) = 0;
  *(uint32_t *)(uintptr_t)(&uStack000001b0 + iVar3) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x204) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x208) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x20c) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x210) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x214) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x228) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x368) = 0;
  iVar8 = *(int *)(uintptr_t)(iVar9 + iRam008015c8);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar8;
  iVar8 = iVar8 + 0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x36c) = iVar8;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x370) = iVar8;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x374) = iVar8;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x378) = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x37c) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x380) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 900) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x568) = 0;
  if (puVar5 == (uint32_t *)(uintptr_t)0x0) {
    stub_func_0x00801ab6();
  }
  *(uint32_t *)(uintptr_t)(&uStack000001b0 + iVar3) = (uint32_t)(uintptr_t)(*puVar5);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = (uint8_t *)(uintptr_t)(&uStack000001b4 + iVar3);
  stub_func_0x0064237c(&uStack000001b4 + iVar3, puVar5 + 1, 0x40);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 500) = (uint32_t)(uintptr_t)(puVar5[0x11]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1f8) = (uint32_t)(uintptr_t)(puVar5[0x12]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x1fc) = (uint32_t)(uintptr_t)(puVar5[0x13]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x200) = (uint32_t)(uintptr_t)(puVar5[0x14]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x204) = (uint32_t)(uintptr_t)(puVar5[0x15]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x208) = (uint32_t)(uintptr_t)(puVar5[0x16]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x20c) = (uint32_t)(uintptr_t)(puVar5[0x17]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x210) = (uint32_t)(uintptr_t)(puVar5[0x18]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x214) = (uint32_t)(uintptr_t)(puVar5[0x19]);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x218) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar5 + 0x1a));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x219) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar5 + 0x69));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x21c) = (uint32_t)(uintptr_t)(puVar5[0x1b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x220) = (uint32_t)(uintptr_t)(puVar5[0x1c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x224) = (uint32_t)(uintptr_t)(puVar5[0x1d]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x228) = (uint32_t)(uintptr_t)(puVar5[0x1e]);
  uVar4 = puVar5[0x20];
  uVar13 = puVar5[0x21];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x22c) = (uint32_t)(uintptr_t)(puVar5[0x1f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x230) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x234) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x238) = (uint32_t)(uintptr_t)(puVar5[0x22]);
  uVar4 = puVar5[0x24];
  uVar13 = puVar5[0x25];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x23c) = (uint32_t)(uintptr_t)(puVar5[0x23]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x240) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x244) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x248) = (uint32_t)(uintptr_t)(puVar5[0x26]);
  uVar4 = puVar5[0x28];
  uVar13 = puVar5[0x29];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x24c) = (uint32_t)(uintptr_t)(puVar5[0x27]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x250) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x254) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 600) = (uint32_t)(uintptr_t)(puVar5[0x2a]);
  uVar4 = puVar5[0x2c];
  uVar13 = puVar5[0x2d];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25c) = (uint32_t)(uintptr_t)(puVar5[0x2b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x260) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x264) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x268) = (uint32_t)(uintptr_t)(puVar5[0x2e]);
  uVar4 = puVar5[0x30];
  uVar13 = puVar5[0x31];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x26c) = (uint32_t)(uintptr_t)(puVar5[0x2f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x270) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x274) = uVar13;
  uVar4 = puVar5[0x33];
  uVar13 = puVar5[0x34];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x278) = (uint32_t)(uintptr_t)(puVar5[0x32]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x27c) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x280) = uVar13;
  uVar4 = puVar5[0x36];
  uVar13 = puVar5[0x37];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x284) = (uint32_t)(uintptr_t)(puVar5[0x35]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x288) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x28c) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x290) = (uint32_t)(uintptr_t)(puVar5[0x38]);
  uVar4 = puVar5[0x3a];
  uVar13 = puVar5[0x3b];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x294) = (uint32_t)(uintptr_t)(puVar5[0x39]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x298) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x29c) = uVar13;
  uVar4 = puVar5[0x3d];
  uVar13 = puVar5[0x3e];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a0) = (uint32_t)(uintptr_t)(puVar5[0x3c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a4) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a8) = uVar13;
  uVar4 = puVar5[0x40];
  uVar13 = puVar5[0x41];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2ac) = (uint32_t)(uintptr_t)(puVar5[0x3f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b0) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b4) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b8) = (uint32_t)(uintptr_t)(puVar5[0x42]);
  uVar4 = puVar5[0x44];
  uVar13 = puVar5[0x45];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 700) = (uint32_t)(uintptr_t)(puVar5[0x43]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c0) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c4) = uVar13;
  uVar4 = puVar5[0x47];
  uVar13 = puVar5[0x48];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c8) = (uint32_t)(uintptr_t)(puVar5[0x46]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2cc) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d0) = uVar13;
  uVar4 = puVar5[0x4a];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d4) = (uint32_t)(uintptr_t)(puVar5[0x49]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d8) = uVar4;
  uVar4 = puVar5[0x4c];
  uVar13 = puVar5[0x4d];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2dc) = (uint32_t)(uintptr_t)(puVar5[0x4b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e0) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e4) = uVar13;
  uVar4 = puVar5[0x4f];
  uVar13 = puVar5[0x50];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e8) = (uint32_t)(uintptr_t)(puVar5[0x4e]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2ec) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f0) = uVar13;
  uVar4 = puVar5[0x52];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f4) = (uint32_t)(uintptr_t)(puVar5[0x51]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f8) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2fc) = (uint32_t)(uintptr_t)(puVar5[0x53]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x54]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x300) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x55]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x304) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x56]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x308) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x57]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30c) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x58]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x310) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x59]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x314) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x5a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x318) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x5b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x31c) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (uint32_t)(uintptr_t)(puVar5[0x5c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 800) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x324) = (uint32_t)(uintptr_t)(puVar5[0x5d]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x328) = (uint32_t)(uintptr_t)(puVar5[0x5e]);
  uVar4 = puVar5[0x60];
  uVar13 = puVar5[0x61];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x32c) = (uint32_t)(uintptr_t)(puVar5[0x5f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x330) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x334) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x338) = (uint32_t)(uintptr_t)(puVar5[0x62]);
  uVar4 = puVar5[100];
  uVar13 = puVar5[0x65];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x33c) = (uint32_t)(uintptr_t)(puVar5[99]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x340) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x344) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x348) = (uint32_t)(uintptr_t)(puVar5[0x66]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x34c) = (uint32_t)(uintptr_t)(puVar5[0x67]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x350) = (uint32_t)(uintptr_t)(puVar5[0x68]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x354) = (uint32_t)(uintptr_t)(puVar5[0x69]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x358) = (uint32_t)(uintptr_t)(puVar5[0x6a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x35c) = (uint32_t)(uintptr_t)(puVar5[0x6b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x360) = (uint32_t)(uintptr_t)(puVar5[0x6c]);
  uVar4 = puVar5[0x6d];
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x368) = (uint32_t)(uintptr_t)(puVar5[0x6e]);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x36c;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x364) = uVar4;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x36c, puVar5 + 0x6f);
  *(int *)(uintptr_t)(&v4 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x370;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x370, puVar5 + 0x70);
  *(int *)(uintptr_t)(&v5 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x374;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x374, puVar5 + 0x71);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x378, puVar5 + 0x72);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x37c) = (uint32_t)(uintptr_t)(puVar5[0x73]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x380) = (uint32_t)(uintptr_t)(puVar5[0x74]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 900) = (uint32_t)(uintptr_t)(puVar5[0x75]);
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x388, puVar5 + 0x76, 0x140);
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x4c8, puVar5 + 0xc6, 0xa0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x568) = (uint32_t)(uintptr_t)(puVar5[0xee]);
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam008015cc));
  iVar8 = stub_ModManager_getIdBase(*puVar5, 10);
  iVar12 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8);
  *(int *)(uintptr_t)(&uStack000001b0 + iVar3) = iVar8 + iVar12;
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = (uint8_t *)(uintptr_t)(&v18 + iVar3);
  stub_func_0x00a37a24(&v18 + iVar3, 0x18);
  stub_func_0x00a37a30(&v20 + iVar3, ("biome_"), 6);
  stub_func_0x00a37a3c(&v20 + iVar3, *(uint32_t *)(uintptr_t)(&uStack000001b0 + iVar3));
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = (uint8_t *)(uintptr_t)(&v10 + iVar3);
  stub_func_0x00a37c14(&v10 + iVar3, &v21 + iVar3);
  MyStringCpy(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8), 0x40, *(uint32_t *)(uintptr_t)(&v10 + iVar3));
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000000f4+ iVar3);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x37c) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec);
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x380) = iVar12;
  iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) + 0xc;
  *(int *)(uintptr_t)(&v15 + iVar3) = iVar8;
  *(int *)(uintptr_t)(&v16 + iVar3) = iVar8;
  *(int *)(uintptr_t)(&v17 + iVar3) = iVar8;
  *(int *)(uintptr_t)(&v14 + iVar3) = iVar8;
  stub_func_0x00a37a24(puVar1, 0x18);
  if (**(int **)(uintptr_t)(iVar9 + iRam008015d4) != 0) {
    uVar4 = stub_ClientAccountMgr_getUin();
    stub_func_0x00a37a3c(&uStack000000fc + iVar3, uVar4);
  }
  uVar13 = *puVar5;
  uVar4 = stub_ModManager_getMapDefaultModUUID(uVar13);
  iVar8 = stub_ModManager_getModDescByUUID(uVar13, uVar4);
  uVar4 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v14 + iVar3) + -0xc);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = (int)(char)*(uint32_t *)(uintptr_t)(iVar8 + 0x20);
  stub_func_0x00a37c6c(&v14 + iVar3, 0, uVar4, 1);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v11+ iVar3);
  stub_func_0x00a37c14(puVar2, &uStack00000100 + iVar3);
  stub_func_0x00a379f4(&v17 + iVar3, puVar2);
  iVar6 = *(int *)(uintptr_t)(&v11 + iVar3);
  iVar8 = iVar6 + -0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = iVar8;
  if ((iVar8 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar6 = stub_func_0x00a3795c(iVar6 + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec), &v13 + iVar3);
  }
  uVar4 = stub_ModManager_getMapDefaultModUUID(*puVar5);
  uVar13 = stub_func_0x00642430();
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = (uint8_t *)(uintptr_t)(&v15 + iVar3);
  stub_func_0x00a37b14(&v15 + iVar3, uVar4, uVar13);
  stub_func_0x00a37a18(&v16 + iVar3, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4));
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0), &v14 + iVar3);
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)(&v4 + iVar3), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec));
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)(&v5 + iVar3), &v16 + iVar3);
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x378, &v17 + iVar3);
  iVar6 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) + 0x20c);
  if (iVar6 == 0) goto LAB_00801706;
  uVar4 = *(uint32_t *)(uintptr_t)(&uStack000001b0 + iVar3);
  *(uint32_t *)(uintptr_t)(&v13 + iVar3) = uVar4;
  if (*(int *)(uintptr_t)(iVar6 + 0x328) == 0) {
LAB_00801950:
    *(uint32_t *)(uintptr_t)(&v12 + iVar3) = uVar4;
    uVar4 = stub_func_0x007b4c80(iVar6 + 0x31c, &v12 + iVar3);
  }
  else {
    stub_func_0x00a37c50(uVar4, *(uint32_t *)(uintptr_t)(iVar6 + 800));
    piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee24c(iVar6 + 0x31c, extraout_r1, &v13 + iVar3));
    if ((piVar10 == (int *)(uintptr_t)0x0) || (*piVar10 == 0)) goto LAB_00801950;
    uVar4 = stub_func_0x007b4c80(iVar6 + 0x31c, &uStack000001b0 + iVar3);
  }
  stub_BiomeDef_operator_assign(uVar4, &uStack000001b0 + iVar3);
  iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
  piVar10 = (decltype(piVar10))(uintptr_t)(*(int **)(uintptr_t)(iVar6 + 0x1d8));
  *(int **)(uintptr_t)(iVar6 + 0x1dc) = (int *)(uintptr_t)(piVar10);
  piVar14 = (decltype(piVar14))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(iVar6 + 0x20c) + 0x324));
  if (piVar14 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (*(int **)(uintptr_t)(iVar6 + 0x1e0) == piVar10) {
        stub_func_0x006a8958(iVar6 + 0x1d8, piVar14 + 1);
      }
      else {
        iVar8 = 0;
        if (piVar10 != (int *)(uintptr_t)0x0) {
          *piVar10 = piVar14[1];
          iVar8 = *(int *)(uintptr_t)(iVar6 + 0x1dc);
        }
        *(int *)(uintptr_t)(iVar6 + 0x1dc) = iVar8 + 4;
      }
      piVar14 = (decltype(piVar14))(uintptr_t)((int *)(uintptr_t)*piVar14);
      if (piVar14 == (int *)(uintptr_t)0x0) break;
      piVar10 = (decltype(piVar10))(uintptr_t)(*(int **)(uintptr_t)(iVar6 + 0x1dc));
    }
  }
LAB_00801706:
  uVar4 = getBiomeDefByID(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar4;
  iVar6 = *(int *)(uintptr_t)(iVar9 + iRam00801a74);
  *(int *)(uintptr_t)(&v6 + iVar3) = iVar6;
  *(int *)(uintptr_t)(&uStack000000f4 + iVar3) = iVar6 + 0xc;
  *(int *)(uintptr_t)(&uStack00000128 + iVar3) = iVar6 + 0x34;
  *(int *)(uintptr_t)(&uStack000000fc + iVar3) = iVar6 + 0x20;
  iVar8 = *(int *)(uintptr_t)(&uStack00000124 + iVar3) + -0xc;
  iVar6 = *(int *)(uintptr_t)(iVar9 + iRam00801a78);
  *(int *)(uintptr_t)(&v8 + iVar3) = iVar6;
  *(int *)(uintptr_t)(&uStack00000100 + iVar3) = iVar6 + 8;
  if ((iVar8 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar6 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&uStack00000124 + iVar3) + -4, 0xffffffff), iVar6 < 1)) {
    stub_func_0x00a3796c(iVar8, puVar2);
  }
  iVar6 = *(int *)(uintptr_t)(iVar9 + iRam00801a7c);
  *(int *)(uintptr_t)(&v7 + iVar3) = iVar6;
  *(int *)(uintptr_t)(&uStack00000100 + iVar3) = iVar6 + 8;
  stub_func_0x00a37a54(&uStack0000011c + iVar3);
  iVar11 = *(int *)(uintptr_t)(iVar9 + iRam00801a80);
  iVar8 = *(int *)(uintptr_t)(iVar11 + 4);
  uVar4 = *(uint32_t *)(uintptr_t)(iVar11 + 0x18);
  *(int *)(uintptr_t)(&uStack000000f4 + iVar3) = iVar8;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = iVar8;
  iVar6 = *(int *)(uintptr_t)(iVar8 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = uVar4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00801a84 + iVar6 + iVar3 + 0x56c) = uVar4;
  iVar6 = *(int *)(uintptr_t)(iVar11 + 0x10);
  *(int *)(uintptr_t)(&uStack000000fc + iVar3) = iVar6;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = iVar6;
  uVar4 = *(uint32_t *)(uintptr_t)(iVar11 + 0x14);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00801a88 + *(int *)(uintptr_t)(iVar6 + -0xc) + iVar3 + 0x56c) =
       uVar4;
  iVar12 = *(int *)(uintptr_t)(iVar11 + 8);
  uVar13 = *(uint32_t *)(uintptr_t)(iVar11 + 0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = uVar4;
  *(uint32_t *)(uintptr_t)(&v5 + iVar3) = uVar13;
  *(int *)(uintptr_t)(&uStack000000f4 + iVar3) = iVar12;
  *(int *)(uintptr_t)(&v4 + iVar3) = iVar12;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00801a84 + *(int *)(uintptr_t)(iVar12 + -0xc) + iVar3 + 0x56c)
       = uVar13;
  iVar9 = *(int *)(uintptr_t)(iVar9 + iRam00801a8c);
  *(int *)(uintptr_t)(&uStack00000128 + iVar3) = iVar9 + 8;
  stub_func_0x00a37a60(&uStack00000128 + iVar3);
  iVar11 = *(int *)(uintptr_t)(&v17 + iVar3) + -0xc;
  if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v17 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar11, puVar1);
  }
  iVar11 = *(int *)(uintptr_t)(&v16 + iVar3) + -0xc;
  if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v16 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar11, puVar1);
  }
  iVar11 = *(int *)(uintptr_t)(&v15 + iVar3) + -0xc;
  if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v15 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar11, puVar1);
  }
  iVar11 = *(int *)(uintptr_t)(&v14 + iVar3) + -0xc;
  if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v14 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar11, puVar1);
  }
  iVar11 = *(int *)(uintptr_t)(&v10 + iVar3) + -0xc;
  if ((iVar11 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v10 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar11, puVar1);
  }
  iVar7 = *(int *)(uintptr_t)(&v6 + iVar3);
  iVar11 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8);
  *(int *)(uintptr_t)(&v18 + iVar3) = iVar7 + 0xc;
  *(int *)(uintptr_t)(iVar11 + 0x34) = iVar7 + 0x34;
  *(int *)(uintptr_t)(iVar11 + 8) = iVar7 + 0x20;
  *(int *)(uintptr_t)(iVar11 + 0xc) = *(int *)(uintptr_t)(&v8 + iVar3) + 8;
  iVar7 = *(int *)(uintptr_t)(iVar11 + 0x30) + -0xc;
  if ((iVar7 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar11 = stub_func_0x00a3795c(*(int *)(uintptr_t)(iVar11 + 0x30) + -4, 0xffffffff), iVar11 < 1)) {
    stub_func_0x00a3796c(iVar7, puVar1);
  }
  iVar11 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8);
  *(int *)(uintptr_t)(iVar11 + 0xc) = *(int *)(uintptr_t)(&v7 + iVar3) + 8;
  stub_func_0x00a37a54(&uStack00000060 + iVar3);
  *(uint32_t *)(uintptr_t)(&v18 + iVar3) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00801a90 + *(int *)(uintptr_t)(iVar8 + -0xc) + iVar3 + 0x56c) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(uint32_t *)(uintptr_t)(iVar11 + 8) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00801a94 + *(int *)(uintptr_t)(iVar6 + -0xc) + iVar3 + 0x56c) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
  *(uint32_t *)(uintptr_t)(&v18 + iVar3) = *(uint32_t *)(uintptr_t)(&v4 + iVar3);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00801a90 + *(int *)(uintptr_t)(iVar12 + -0xc) + iVar3 + 0x56c)
       = *(uint32_t *)(uintptr_t)(&v5 + iVar3);
  *(int *)(uintptr_t)(iVar11 + 0x34) = iVar9 + 8;
  stub_func_0x00a37a60(&uStack0000006c + iVar3);
  iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x378) + -0xc;
  if ((iVar6 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar8 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x378) + -4, 0xffffffff),
     iVar8 < 1)) {
    stub_func_0x00a3796c(iVar6, &uStack000000f4 + iVar3);
  }
  iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x374) + -0xc;
  if ((iVar6 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar8 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x374) + -4, 0xffffffff),
     iVar8 < 1)) {
    stub_func_0x00a3796c(iVar6, &uStack000000f4 + iVar3);
  }
  iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x370) + -0xc;
  if ((iVar6 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar8 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x370) + -4, 0xffffffff),
     iVar8 < 1)) {
    stub_func_0x00a3796c(iVar6, &uStack000000f4 + iVar3);
  }
  iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x36c) + -0xc;
  if ((iVar6 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar8 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x36c) + -4, 0xffffffff),
     iVar8 < 1)) {
    stub_func_0x00a3796c(iVar6, &uStack000000f4 + iVar3);
  }
  return *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
}

// ---- retriveTempOreDef @ 00801b64  (_ZN16ModEditorManager17retriveTempOreDefEi)
void ModEditorManager::retriveTempOreDef(int n1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int iVar4;
  uint32_t *puVar5;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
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
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar4 = iRam00801dc4 + 0x801b6c;
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar4 + iRam00801dc8));
  iVar1 = stub_DefManager_getOriginalOreTable(*puVar5);
  iStack_80 = n1;
  if (*(int *)(uintptr_t)(iVar1 + 0xc) != 0) {
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar1 + 4));
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee298(iVar1, extraout_r1, &iStack_80));
    if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar1 = *piVar3, iVar1 != 0)) {
      piVar3 = (decltype(piVar3))(uintptr_t)(&iStack_78);
      iStack_78 = *(int *)(uintptr_t)(iVar1 + 8);
      iStack_74 = *(int *)(uintptr_t)(iVar1 + 0xc);
      iStack_70 = *(int *)(uintptr_t)(iVar1 + 0x10);
      iStack_6c = *(int *)(uintptr_t)(iVar1 + 0x14);
      iStack_68 = *(int *)(uintptr_t)(iVar1 + 0x18);
      iStack_64 = *(int *)(uintptr_t)(iVar1 + 0x1c);
      iStack_60 = *(int *)(uintptr_t)(iVar1 + 0x20);
      iStack_5c = *(int *)(uintptr_t)(iVar1 + 0x24);
      iStack_58 = *(int *)(uintptr_t)(iVar1 + 0x28);
      iStack_54 = *(int *)(uintptr_t)(iVar1 + 0x2c);
      iStack_50 = *(uint32_t *)(uintptr_t)(iVar1 + 0x30);
      iVar1 = stub_ModManager_getIdBase(**(uint32_t **)(uintptr_t)(iVar4 + iRam00801dcc), 0xc);
      iVar4 = fld_0x20c_i32();
      iVar1 = n1 + iVar1;
      iStack_78 = iVar1;
      iStack_50 = n1;
      if (iVar4 == 0) goto LAB_00801c8a;
      iStack_4c = iVar1;
      if (*(int *)(uintptr_t)(iVar4 + 0x360) == 0) {
LAB_00801da2:
        piVar3 = (decltype(piVar3))(uintptr_t)(&iStack_88);
        iStack_88 = iVar1;
      }
      else {
        stub_func_0x00a37c50(iVar1, *(uint32_t *)(uintptr_t)(iVar4 + 0x358));
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee298(iVar4 + 0x354, extraout_r1_00, &iStack_4c));
        if (piVar2 == (int *)(uintptr_t)0x0) goto LAB_00801da2;
        if (*piVar2 == 0) goto LAB_00801da2;
      }
      piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x00801b04(iVar4 + 0x354, piVar3));
      *piVar3 = iStack_78;
      piVar3[1] = iStack_74;
      piVar3[2] = iStack_70;
      piVar3[3] = iStack_6c;
      piVar3[4] = iStack_68;
      piVar3[5] = iStack_64;
      piVar3[6] = iStack_60;
      piVar3[7] = iStack_5c;
      piVar3[8] = iStack_58;
      piVar3[9] = iStack_54;
      piVar3[10] = iStack_50;
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1e4_u32()));
      __pfldw<int *>(fld_0x1e8_u32()) = piVar3;
      piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x35c));
      if (piVar2 != (int *)(uintptr_t)0x0) {
        while(true) {
          if (piVar3 == __ptr<int *>(fld_0x1ec_u32())) {
            stub_func_0x006a8958(((uintptr_t)this) + 0x1e4, piVar2 + 1);
          }
          else {
            iVar1 = 0;
            if (piVar3 != (int *)(uintptr_t)0x0) {
              *piVar3 = piVar2[1];
              iVar1 = fld_0x1e8_i32();
            }
            fld_0x1e8_i32() = iVar1 + 4;
          }
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)*piVar2);
          if (piVar2 == (int *)(uintptr_t)0x0) break;
          piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1e8_u32()));
        }
      }
LAB_00801c8a:
      getOreDefByID(iStack_78);
      return;
    }
  }
  iStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  stub_DefManager_getBlockDef(*puVar5, n1, 1);
  piVar3 = (decltype(piVar3))(uintptr_t)(&iStack_4c);
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iVar1 = stub_ModManager_getIdBase(**(uint32_t **)(uintptr_t)(iVar4 + iRam00801dcc), 0xc);
  iVar4 = fld_0x20c_i32();
  iVar1 = n1 + iVar1;
  iStack_4c = iVar1;
  iStack_24 = n1;
  if (iVar4 == 0) goto LAB_00801d92;
  iStack_7c = iVar1;
  if (*(int *)(uintptr_t)(iVar4 + 0x360) == 0) {
LAB_00801dba:
    piVar3 = (decltype(piVar3))(uintptr_t)(&iStack_84);
    iStack_84 = iVar1;
  }
  else {
    stub_func_0x00a37c50(iVar1, *(uint32_t *)(uintptr_t)(iVar4 + 0x358));
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee298(iVar4 + 0x354, extraout_r1_01, &iStack_7c));
    if (piVar2 == (int *)(uintptr_t)0x0) goto LAB_00801dba;
    if (*piVar2 == 0) goto LAB_00801dba;
  }
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x00801b04(iVar4 + 0x354, piVar3));
  *piVar3 = iStack_4c;
  piVar3[1] = iStack_48;
  piVar3[2] = iStack_44;
  piVar3[3] = iStack_40;
  piVar3[4] = iStack_3c;
  piVar3[5] = iStack_38;
  piVar3[6] = iStack_34;
  piVar3[7] = iStack_30;
  piVar3[8] = iStack_2c;
  piVar3[9] = iStack_28;
  piVar3[10] = iStack_24;
  piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1e4_u32()));
  __pfldw<int *>(fld_0x1e8_u32()) = piVar3;
  piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x35c));
  if (piVar2 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (__ptr<int *>(fld_0x1ec_u32()) == piVar3) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1e4, piVar2 + 1);
      }
      else {
        iVar1 = 0;
        if (piVar3 != (int *)(uintptr_t)0x0) {
          *piVar3 = piVar2[1];
          iVar1 = fld_0x1e8_i32();
        }
        fld_0x1e8_i32() = iVar1 + 4;
      }
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)*piVar2);
      if (piVar2 == (int *)(uintptr_t)0x0) break;
      piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0x1e8_u32()));
    }
  }
LAB_00801d92:
  getOreDefByID(iStack_4c);
  return;
}

// ---- addMonsterDef @ 00801dd0  (_ZN16ModEditorManager13addMonsterDefEib)
uint32_t ModEditorManager::addMonsterDef(int n1, bool b2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  uintptr_t v24 = 0;
  uintptr_t v25 = 0;
  uintptr_t v26 = 0;
  uintptr_t v27 = 0;
  uintptr_t v28 = 0;
  uintptr_t v29 = 0;
  uintptr_t v30 = 0;
  uintptr_t v31 = 0;
  uintptr_t v32 = 0;
  uintptr_t v33 = 0;
  uintptr_t v34 = 0;
  uintptr_t v35 = 0;
  uintptr_t v36 = 0;
  uintptr_t v37 = 0;
  uintptr_t v38 = 0;
  uintptr_t v39 = 0;
  uintptr_t v40 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  int *piVar11;
  uint8_t uStack00000000;
  uint8_t uStack000000ac;
  uint8_t uStack000000b4;
  uint8_t uStack000000b8;
  uint8_t uStack00000140;
  uint8_t uStack00000144;
  uint8_t uStack00000148;
  uint8_t uStack0000014c;
  uint8_t uStack00000150;
  uint8_t uStack00000154;
  uint8_t uStack00000158;
  uint8_t uStack0000015c;
  uint8_t uStack00000160;
  uint8_t uStack000001a0;
  uint8_t uStack000001a4;
  uint8_t uStack000001a8;
  uint8_t uStack000001ac;
  uint8_t uStack000001b0;
  uint8_t uStack000001b4;
  uint8_t uStack000001b8;
  uint16_t uStack_7ffffffe;
  int aiStack_7ffffffc [536870902];

  iVar3 = iRam008021bc;
  iVar8 = iRam008021b8 + 0x801de2;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam008021bc + 0x7fffffe4) = b2;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam008021bc + 0x7fffffdc) = (uint32_t)(uintptr_t)(this);
  puVar4 = (uint32_t *)(uintptr_t)
           stub_DefManager_getMonsterDef(**(uint32_t **)(uintptr_t)(iVar8 + iRam008021c0), n1, 0);
  if (puVar4 == (uint32_t *)(uintptr_t)0x0) {
    stub_func_0x00802ad6();
  }
  puVar1 = (decltype(puVar1))(uintptr_t)(&uStack00000140+ iVar3);
  iVar9 = *(int *)(uintptr_t)(iVar8 + iRam008021c4);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar9;
  iVar9 = iVar9 + 0xc;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x560) = iVar9;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x590) = iVar9;
  *(int *)(uintptr_t)(puVar1 + iRam008021c8) = iVar9;
  *(int *)(uintptr_t)(puVar1 + iRam008021cc) = iVar9;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5a8) = iVar9;
  *(int *)(uintptr_t)(&uStack00000150 + iVar3) = iVar9;
  *(int *)(uintptr_t)(&uStack00000154 + iVar3) = iVar9;
  *(int *)(uintptr_t)(puVar1 + iRam008021d0) = iVar9;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5b0) = iVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5b8) = 0;
  *(int *)(uintptr_t)(&uStack00000158 + iVar3) = iVar9;
  *(int *)(uintptr_t)(&uStack000001a0 + iVar3) = iVar9;
  *(uint32_t *)(uintptr_t)(puVar1 + iRam008021d4) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5c8) = 0;
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5c0) = (uint8_t *)(uintptr_t)(&v31 + iRam008021d8 + iVar3);
  *(uint8_t **)(uintptr_t)(puVar1 + iRam008021dc) = (uint8_t *)(uintptr_t)(&v31 + iRam008021d8 + iVar3);
  *(int *)(uintptr_t)(puVar1 + iRam008021e0) = iVar9;
  *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5d0) = iVar9;
  if (puVar4 == (uint32_t *)(uintptr_t)0x0) {
    stub_func_0x00802bbc();
  }
  *(uint32_t *)(uintptr_t)(&uStack00000140 + iVar3) = (uint32_t)(uintptr_t)(*puVar4);
  *(uint32_t *)(uintptr_t)(&uStack00000144 + iVar3) = (uint32_t)(uintptr_t)(puVar4[1]);
  *(uint32_t *)(uintptr_t)(&uStack00000148 + iVar3) = (uint32_t)(uintptr_t)(puVar4[2]);
  *(uint32_t *)(uintptr_t)(&uStack0000014c + iVar3) = (uint32_t)(uintptr_t)(puVar4[3]);
  *(uint8_t **)(uintptr_t)(&v10 + iVar3) = (uint8_t *)(uintptr_t)(&uStack00000150 + iVar3);
  stub_func_0x00a37a18(&uStack00000150 + iVar3, puVar4 + 4);
  *(uint8_t **)(uintptr_t)(&v11 + iVar3) = (uint8_t *)(uintptr_t)(&uStack00000154 + iVar3);
  stub_func_0x00a37a18(&uStack00000154 + iVar3, puVar4 + 5);
  *(uint8_t **)(uintptr_t)(&v12 + iVar3) = (uint8_t *)(uintptr_t)(&uStack00000158 + iVar3);
  stub_func_0x00a37a18(&uStack00000158 + iVar3, puVar4 + 6);
  *(uint32_t *)(uintptr_t)(&uStack0000015c + iVar3) = (uint32_t)(uintptr_t)(puVar4[7]);
  *(uint8_t **)(uintptr_t)(&v13 + iVar3) = (uint8_t *)(uintptr_t)(&uStack00000160 + iVar3);
  stub_func_0x0064237c(&uStack00000160 + iVar3, puVar4 + 8, 0x40);
  *(uint8_t **)(uintptr_t)(&v15 + iVar3) = (uint8_t *)(uintptr_t)(&uStack000001a0 + iVar3);
  stub_func_0x00a37a18(&uStack000001a0 + iVar3, puVar4 + 0x18);
  *(uint32_t *)(uintptr_t)(&uStack000001a4 + iVar3) = (uint32_t)(uintptr_t)(puVar4[0x19]);
  *(uint32_t *)(uintptr_t)(&uStack000001a8 + iVar3) = (uint32_t)(uintptr_t)(puVar4[0x1a]);
  (&uStack000001ac)[iVar3] = *(uint8_t *)(uintptr_t)(puVar4 + 0x1b);
  *(uint32_t *)(uintptr_t)(&uStack000001b0 + iVar3) = (uint32_t)(uintptr_t)(puVar4[0x1c]);
  *(uint32_t *)(uintptr_t)(&uStack000001b4 + iVar3) = (uint32_t)(uintptr_t)(puVar4[0x1d]);
  *(uint8_t **)(uintptr_t)(&v16 + iVar3) = (uint8_t *)(uintptr_t)(&uStack000001b8 + iVar3);
  stub_func_0x0064237c(&uStack000001b8 + iVar3, puVar4 + 0x1e, 0x40);
  *(int *)(uintptr_t)(&v18 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x1f8;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x1f8, puVar4 + 0x2e, 0x40);
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x238) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x3e));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x23c) = (uint32_t)(uintptr_t)(puVar4[0x3f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x240) = (uint32_t)(uintptr_t)(puVar4[0x40]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x244) = (uint32_t)(uintptr_t)(puVar4[0x41]);
  *(int *)(uintptr_t)(&v21 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x244;
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x248) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x42));
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x24a) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x10a));
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x24c) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x43));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x250) = (uint32_t)(uintptr_t)(puVar4[0x44]);
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x254) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x45));
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x256) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x116));
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 600) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x46));
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25a) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x11a));
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25c) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x47));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x260) = (uint32_t)(uintptr_t)(puVar4[0x48]);
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x264) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar4 + 0x49));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x268) = (uint32_t)(uintptr_t)(puVar4[0x4a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x26c) = (uint32_t)(uintptr_t)(puVar4[0x4b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x270) = (uint32_t)(uintptr_t)(puVar4[0x4c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x274) = (uint32_t)(uintptr_t)(puVar4[0x4d]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x278) = (uint32_t)(uintptr_t)(puVar4[0x4e]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x27c) = (uint32_t)(uintptr_t)(puVar4[0x4f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x280) = (uint32_t)(uintptr_t)(puVar4[0x50]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x284) = (uint32_t)(uintptr_t)(puVar4[0x51]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x288) = (uint32_t)(uintptr_t)(puVar4[0x52]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x28c) = (uint32_t)(uintptr_t)(puVar4[0x53]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x290) = (uint32_t)(uintptr_t)(puVar4[0x54]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x294) = (uint32_t)(uintptr_t)(puVar4[0x55]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x298) = (uint32_t)(uintptr_t)(puVar4[0x56]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x29c) = (uint32_t)(uintptr_t)(puVar4[0x57]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a0) = (uint32_t)(uintptr_t)(puVar4[0x58]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a4) = (uint32_t)(uintptr_t)(puVar4[0x59]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a8) = (uint32_t)(uintptr_t)(puVar4[0x5a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2ac) = (uint32_t)(uintptr_t)(puVar4[0x5b]);
  *(int *)(uintptr_t)(&v25 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x2ac;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = (uint32_t)(uintptr_t)(puVar4[0x5c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b0) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b4) = (uint32_t)(uintptr_t)(puVar4[0x5d]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b8) = (uint32_t)(uintptr_t)(puVar4[0x5e]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 700) = (uint32_t)(uintptr_t)(puVar4[0x5f]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c0) = (uint32_t)(uintptr_t)(puVar4[0x60]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c4) = (uint32_t)(uintptr_t)(puVar4[0x61]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c8) = (uint32_t)(uintptr_t)(puVar4[0x62]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2cc) = (uint32_t)(uintptr_t)(puVar4[99]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d0) = (uint32_t)(uintptr_t)(puVar4[100]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d4) = (uint32_t)(uintptr_t)(puVar4[0x65]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d8) = (uint32_t)(uintptr_t)(puVar4[0x66]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2dc) = (uint32_t)(uintptr_t)(puVar4[0x67]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e0) = (uint32_t)(uintptr_t)(puVar4[0x68]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e4) = (uint32_t)(uintptr_t)(puVar4[0x69]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e8) = (uint32_t)(uintptr_t)(puVar4[0x6a]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2ec) = (uint32_t)(uintptr_t)(puVar4[0x6b]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f0) = (uint32_t)(uintptr_t)(puVar4[0x6c]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f4) = (uint32_t)(uintptr_t)(puVar4[0x6d]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f8) = (uint32_t)(uintptr_t)(puVar4[0x6e]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2fc) = (uint32_t)(uintptr_t)(puVar4[0x6f]);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x300) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar4 + 0x70));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x301) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c1));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x302) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c2));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x303) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c3));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x304) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar4 + 0x71));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x305) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c5));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x306) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c6));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x308) = (uint32_t)(uintptr_t)(puVar4[0x72]);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30c) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar4 + 0x73));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30d) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1cd));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30e) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1ce));
  *(int *)(uintptr_t)(&v4 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x310;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x310, puVar4 + 0x74, 0x50);
  *(int *)(uintptr_t)(&v5 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x360;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x360, puVar4 + 0x88, 0x40);
  *(int *)(uintptr_t)(&v6 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x3a0;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x3a0, puVar4 + 0x98, 0x40);
  *(int *)(uintptr_t)(&v7 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x3e0;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x3e0, puVar4 + 0xa8, 0x40);
  *(int *)(uintptr_t)(&v8 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x420;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x420, puVar4 + 0xb8, 0x40);
  *(int *)(uintptr_t)(&v9 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x460;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x460, puVar4 + 200, 0x40);
  *(int *)(uintptr_t)(&v14 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x4a0;
  stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar3 + 0x4a0, puVar4 + 0xd8, 0x40);
  iVar9 = (int)(uintptr_t)aiStack_7ffffffc + iRam008021e4 + iVar3 + 0x7fffffd8;
  *(int *)(uintptr_t)(&v17 + iVar3) = iVar9;
  stub_func_0x0064237c(iVar9, puVar4 + 0xe8, 0x40);
  iVar9 = (int)(uintptr_t)aiStack_7ffffffc + iRam00802454 + iVar3 + 0x7fffffd8;
  *(int *)(uintptr_t)(&v19 + iVar3) = iVar9;
  stub_func_0x0064237c(iVar9, puVar4 + 0xf8, 0x40);
  iVar9 = (int)(uintptr_t)aiStack_7ffffffc + iRam00802458 + iVar3 + 0x7fffffd8;
  *(int *)(uintptr_t)(&v20 + iVar3) = iVar9;
  stub_func_0x00a37a18(iVar9, puVar4 + 0x108);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam0080245c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam0080245c));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x568) = (uint32_t)(uintptr_t)(puVar4[0x10a]);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam00802460) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802460));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x570) = (uint32_t)(uintptr_t)(puVar4[0x10c]);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam00802464) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802464));
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x578) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar4 + 0x10e));
  puVar1[iRam00802468] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802468);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam0080246c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam0080246c));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x580) = (uint32_t)(uintptr_t)(puVar4[0x110]);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam00802470) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802470));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x588) = (uint32_t)(uintptr_t)(puVar4[0x112]);
  puVar1[iRam00802474] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802474);
  *(uint8_t **)(uintptr_t)(&v22 + iVar3) = (uint8_t *)(uintptr_t)(&v31 + iRam00802478 + iVar3);
  stub_func_0x00a37a18(&v31 + iRam00802478 + iVar3, puVar4 + 0x114);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam0080247c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam0080247c));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x598) = (uint32_t)(uintptr_t)(puVar4[0x116]);
  *(int *)(uintptr_t)(&v23 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x59c;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x59c, (int)(uintptr_t)puVar4 + iRam00802480);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5a0) = (uint32_t)(uintptr_t)(puVar4[0x118]);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x5a4;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x5a4, (int)(uintptr_t)puVar4 + iRam00802484);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = (uint8_t *)(uintptr_t)(&v31 + iRam00802488 + iVar3);
  stub_func_0x00a37a18(&v31 + iRam00802488 + iVar3, puVar4 + 0x11a);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x5ac;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x5ac, (int)(uintptr_t)puVar4 + iRam0080248c);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4) = (uint8_t *)(uintptr_t)(&v31 + iRam00802454 + iVar3);
  stub_func_0x00a37a18(&v31 + iRam00802454 + iVar3, puVar4 + 0x11c);
  *(int *)(uintptr_t)(&v24 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x5b4;
  stub_func_0x007b0b18((int)(uintptr_t)register0x00000054 + iVar3 + 0x5b4, (int)(uintptr_t)puVar4 + iRam00802490);
  *(int *)(uintptr_t)(&v26 + iVar3) = (int)(uintptr_t)register0x00000054 + iVar3 + 0x5cc;
  stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar3 + 0x5cc, (int)(uintptr_t)puVar4 + iRam00802494);
  *(uint8_t **)(uintptr_t)(&v27 + iVar3) = (uint8_t *)(uintptr_t)(&v31 + iRam00802498 + iVar3);
  stub_func_0x00a37a18(&v31 + iRam00802498 + iVar3, puVar4 + 0x124);
  *(uint32_t *)(uintptr_t)(puVar1 + iRam0080249c) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam0080249c));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5d8) = (uint32_t)(uintptr_t)(puVar4[0x126]);
  if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) != 0) {
    uVar5 = stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iVar8 + iRam00802b3c), 1, *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) + 0x20c));
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x598);
    *(uint32_t *)(uintptr_t)(&uStack00000140 + iVar3) = uVar5;
    if (iVar9 == 0) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x598) = n1;
    }
  }
  stub_func_0x00a37a24(&v37 + iVar3, 0x18);
  uVar5 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar8 + iRam008024a0));
  stub_func_0x00a37a3c(&v39 + iVar3, uVar5);
  stub_func_0x00a37c14(&v33 + iVar3, &v40 + iVar3);
  stub_func_0x00a379f4(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4), &v33 + iVar3);
  iVar9 = *(int *)(uintptr_t)(&v33 + iVar3) + -0xc;
  if ((iVar9 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v33 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar9, &v36 + iVar3);
  }
  stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec), *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) + 0x20c) + 8);
  puVar2 = (decltype(puVar2))(uintptr_t)(&v34+ iVar3);
  *(uint8_t **)(uintptr_t)(&v29 + iVar3) = (uint8_t *)(uintptr_t)(puVar2);
  stub_func_0x00a37978(puVar2, iRam008024a4 + 0x8023b0, &v32 + iVar3);
  stub_func_0x00a379f4(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8), puVar2);
  iVar9 = *(int *)(uintptr_t)(&v34 + iVar3) + -0xc;
  if ((iVar9 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0)) &&
     (iVar7 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v34 + iVar3) + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iVar9, &v36 + iVar3);
  }
  stub_func_0x00a37b14(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0), iRam008024a8 + 0x8023d8, 0);
  iVar9 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) + 0x20c);
  uVar5 = *(uint32_t *)(uintptr_t)(&uStack00000140 + iVar3);
  *(uint32_t *)(uintptr_t)(&v36 + iVar3) = uVar5;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = uVar5;
  if (*(int *)(uintptr_t)(iVar9 + 0x184) == 0) {
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = iVar9 + 0x178;
    stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), *(uint32_t *)(uintptr_t)(iVar9 + 0x17c));
    *(uint32_t *)(uintptr_t)(&v28 + iVar3) = extraout_r1_00;
LAB_008029f2:
    uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
    *(uint32_t *)(uintptr_t)(&v35 + iVar3) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4)
    ;
    piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee2e4(uVar5, *(uint32_t *)(uintptr_t)(&v28 + iVar3), &v35 + iVar3));
    if (piVar6 != (int *)(uintptr_t)0x0) {
      uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
      puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)(*piVar6 + 8));
      if (*piVar6 != 0) goto LAB_008024ac;
    }
    puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(uRam00802b40));
    *puVar4 = 0;
    puVar4[1] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
    stub_func_0x0064240c(puVar4 + 2, 0, uRam00802b44);
    iVar9 = iRam00802b48;
    iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) + 0xc;
    puVar4[6] = iVar7;
    puVar4[7] = iVar7;
    puVar4[8] = iVar7;
    puVar4[0x1a] = iVar7;
    puVar4[0x10a] = iVar7;
    puVar4[0x116] = iVar7;
    uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802b08) = iVar7;
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802b0c) = iVar7;
    puVar4[0x11c] = iVar7;
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802b10) = iVar7;
    puVar4[0x11e] = iVar7;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)puVar4 + iVar9 + 0xc) = (uint32_t *)(uintptr_t)(puVar4 + 0x120);
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)puVar4 + iVar9 + 0x10) = (uint32_t *)(uintptr_t)(puVar4 + 0x120);
    uVar10 = *(uint32_t *)(uintptr_t)(&v28 + iVar3);
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802b18) = iVar7;
    puVar4[0x126] = iVar7;
    iVar9 = stub_func_0x007b4818(uVar5, uVar10, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), puVar4);
  }
  else {
    iVar7 = iVar9 + 0x178;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = iVar7;
    stub_func_0x00a37c50(uVar5, *(uint32_t *)(uintptr_t)(iVar9 + 0x17c));
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8) = iVar7;
    *(uint32_t *)(uintptr_t)(&v30 + iVar3) = extraout_r1;
    *(uint32_t *)(uintptr_t)(&v28 + iVar3) = extraout_r1;
    piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee2e4(iVar7, extraout_r1, &v36 + iVar3));
    if ((piVar6 == (int *)(uintptr_t)0x0) || (*piVar6 == 0)) goto LAB_008029f2;
    uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
    *(uint32_t *)(uintptr_t)(&v35 + iVar3) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4)
    ;
    piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee2e4(uVar5, extraout_r1, &v35 + iVar3));
    if (piVar6 != (int *)(uintptr_t)0x0) {
      uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
      puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)(*piVar6 + 8));
      if (*piVar6 != 0) goto LAB_008024ac;
    }
    puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(uRam00802bf0));
    *puVar4 = 0;
    puVar4[1] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
    stub_func_0x0064240c(puVar4 + 2, 0, uRam00802bf4);
    iVar9 = iRam00802bf8;
    iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) + 0xc;
    puVar4[6] = iVar7;
    puVar4[7] = iVar7;
    puVar4[8] = iVar7;
    puVar4[0x1a] = iVar7;
    puVar4[0x10a] = iVar7;
    puVar4[0x116] = iVar7;
    uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802bfc) = iVar7;
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802c00) = iVar7;
    puVar4[0x11c] = iVar7;
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802c04) = iVar7;
    puVar4[0x11e] = iVar7;
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)puVar4 + iVar9 + 0xc) = (uint32_t *)(uintptr_t)(puVar4 + 0x120);
    *(uint32_t **)(uintptr_t)((int)(uintptr_t)puVar4 + iVar9 + 0x10) = (uint32_t *)(uintptr_t)(puVar4 + 0x120);
    uVar10 = *(uint32_t *)(uintptr_t)(&v30 + iVar3);
    *(int *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802c08) = iVar7;
    puVar4[0x126] = iVar7;
    iVar9 = stub_func_0x007b4818(uVar5, uVar10, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4), puVar4);
  }
  puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)(iVar9 + 8));
  uVar5 = *(uint32_t *)(uintptr_t)(&uStack00000140 + iVar3);
LAB_008024ac:
  *puVar4 = uVar5;
  puVar4[1] = *(uint32_t *)(uintptr_t)(&uStack00000144 + iVar3);
  puVar4[2] = *(uint32_t *)(uintptr_t)(&uStack00000148 + iVar3);
  puVar4[3] = *(uint32_t *)(uintptr_t)(&uStack0000014c + iVar3);
  stub_func_0x00a37a18(puVar4 + 4, *(uint32_t *)(uintptr_t)(&v10 + iVar3));
  stub_func_0x00a37a18(puVar4 + 5, *(uint32_t *)(uintptr_t)(&v11 + iVar3));
  stub_func_0x00a37a18(puVar4 + 6, *(uint32_t *)(uintptr_t)(&v12 + iVar3));
  puVar4[7] = *(uint32_t *)(uintptr_t)(&uStack0000015c + iVar3);
  stub_func_0x0064237c(puVar4 + 8, *(uint32_t *)(uintptr_t)(&v13 + iVar3), 0x40);
  stub_func_0x00a37a18(puVar4 + 0x18, *(uint32_t *)(uintptr_t)(&v15 + iVar3));
  puVar4[0x19] = *(uint32_t *)(uintptr_t)(&uStack000001a4 + iVar3);
  puVar4[0x1a] = *(uint32_t *)(uintptr_t)(&uStack000001a8 + iVar3);
  *(uint8_t *)(uintptr_t)(puVar4 + 0x1b) = (&uStack000001ac)[iVar3];
  puVar4[0x1c] = *(uint32_t *)(uintptr_t)(&uStack000001b0 + iVar3);
  puVar4[0x1d] = *(uint32_t *)(uintptr_t)(&uStack000001b4 + iVar3);
  stub_func_0x0064237c(puVar4 + 0x1e, *(uint32_t *)(uintptr_t)(&v16 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0x2e, *(uint32_t *)(uintptr_t)(&v18 + iVar3), 0x40);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x3e) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x238);
  puVar4[0x3f] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x23c);
  puVar4[0x40] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x240);
  puVar4[0x41] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x244);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x42) = *(uint16_t *)(uintptr_t)(*(int *)(uintptr_t)(&v21 + iVar3) + 4);
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x10a) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x24a);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x43) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x24c);
  puVar4[0x44] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x250);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x45) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x254);
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x116) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x256);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x46) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 600);
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x11a) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25a);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x47) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x25c);
  puVar4[0x48] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x260);
  *(uint16_t *)(uintptr_t)(puVar4 + 0x49) = *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x264);
  puVar4[0x4a] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x268);
  puVar4[0x4b] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x26c);
  puVar4[0x4c] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x270);
  puVar4[0x4d] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x274);
  puVar4[0x4e] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x278);
  puVar4[0x4f] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x27c);
  puVar4[0x50] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x280);
  puVar4[0x51] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x284);
  puVar4[0x52] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x288);
  puVar4[0x53] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x28c);
  puVar4[0x54] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x290);
  puVar4[0x55] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x294);
  puVar4[0x56] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x298);
  puVar4[0x57] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x29c);
  puVar4[0x58] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a0);
  puVar4[0x59] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a4);
  puVar4[0x5a] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2a8);
  puVar4[0x5b] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2ac);
  puVar4[0x5c] = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v25 + iVar3) + 4);
  puVar4[0x5d] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b4);
  puVar4[0x5e] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2b8);
  puVar4[0x5f] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 700);
  puVar4[0x60] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c0);
  puVar4[0x61] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c4);
  puVar4[0x62] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2c8);
  puVar4[99] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2cc);
  puVar4[100] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d0);
  puVar4[0x65] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d4);
  puVar4[0x66] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2d8);
  puVar4[0x67] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2dc);
  puVar4[0x68] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e0);
  puVar4[0x69] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e4);
  puVar4[0x6a] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2e8);
  puVar4[0x6b] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2ec);
  puVar4[0x6c] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f0);
  puVar4[0x6d] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f4);
  puVar4[0x6e] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2f8);
  puVar4[0x6f] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x2fc);
  *(uint8_t *)(uintptr_t)(puVar4 + 0x70) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x300);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c1) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x301);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c2) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x302);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c3) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x303);
  *(uint8_t *)(uintptr_t)(puVar4 + 0x71) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x304);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c5) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x305);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1c6) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x306);
  puVar4[0x72] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x308);
  *(uint8_t *)(uintptr_t)(puVar4 + 0x73) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30c);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1cd) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30d);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + 0x1ce) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x30e);
  stub_func_0x0064237c(puVar4 + 0x74, *(uint32_t *)(uintptr_t)(&v4 + iVar3), 0x50);
  stub_func_0x0064237c(puVar4 + 0x88, *(uint32_t *)(uintptr_t)(&v5 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0x98, *(uint32_t *)(uintptr_t)(&v6 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0xa8, *(uint32_t *)(uintptr_t)(&v7 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0xb8, *(uint32_t *)(uintptr_t)(&v8 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 200, *(uint32_t *)(uintptr_t)(&v9 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0xd8, *(uint32_t *)(uintptr_t)(&v14 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0xe8, *(uint32_t *)(uintptr_t)(&v17 + iVar3), 0x40);
  stub_func_0x0064237c(puVar4 + 0xf8, *(uint32_t *)(uintptr_t)(&v19 + iVar3), 0x40);
  stub_func_0x00a37a18(puVar4 + 0x108, *(uint32_t *)(uintptr_t)(&v20 + iVar3));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802ae4) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802ae4));
  puVar4[0x10a] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x568);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802ae8) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802ae8));
  puVar4[0x10c] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x570);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802aec) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802aec));
  *(uint8_t *)(uintptr_t)(puVar4 + 0x10e) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x578);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802af0) = (uint32_t)(uintptr_t)(puVar1[iRam00802af0]);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802af4) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802af4));
  puVar4[0x110] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x580);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802af8) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802af8));
  puVar4[0x112] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x588);
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802afc) = (uint32_t)(uintptr_t)(puVar1[iRam00802afc]);
  stub_func_0x00a37a18(puVar4 + 0x114, *(uint32_t *)(uintptr_t)(&v22 + iVar3));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802b00) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802b00));
  puVar4[0x116] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x598);
  stub_func_0x00a37a18((int)(uintptr_t)puVar4 + iRam00802b04, *(uint32_t *)(uintptr_t)(&v23 + iVar3));
  puVar4[0x118] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5a0);
  stub_func_0x00a37a18((int)(uintptr_t)puVar4 + iRam00802b08, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8));
  stub_func_0x00a37a18(puVar4 + 0x11a, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec));
  stub_func_0x00a37a18((int)(uintptr_t)puVar4 + iRam00802b0c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff0));
  stub_func_0x00a37a18(puVar4 + 0x11c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4));
  stub_func_0x007b0b18((int)(uintptr_t)puVar4 + iRam00802b10, *(uint32_t *)(uintptr_t)(&v24 + iVar3));
  stub_func_0x00a37a18((int)(uintptr_t)puVar4 + iRam00802b14, *(uint32_t *)(uintptr_t)(&v26 + iVar3));
  stub_func_0x00a37a18(puVar4 + 0x124, *(uint32_t *)(uintptr_t)(&v27 + iVar3));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar4 + iRam00802b18) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(puVar1 + iRam00802b18));
  puVar4[0x126] = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x5d8);
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc);
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0x148));
  *(int **)(uintptr_t)(iVar9 + 0x14c) = (int *)(uintptr_t)(piVar6);
  piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(iVar9 + 0x20c) + 0x180));
  if (piVar11 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (*(int **)(uintptr_t)(iVar9 + 0x150) == piVar6) {
        stub_func_0x006a8958(iVar9 + 0x148, piVar11 + 1);
      }
      else {
        iVar7 = 0;
        if (piVar6 != (int *)(uintptr_t)0x0) {
          *piVar6 = piVar11[1];
          iVar7 = *(int *)(uintptr_t)(iVar9 + 0x14c);
        }
        *(int *)(uintptr_t)(iVar9 + 0x14c) = iVar7 + 4;
      }
      piVar11 = (decltype(piVar11))(uintptr_t)((int *)(uintptr_t)*piVar11);
      if (piVar11 == (int *)(uintptr_t)0x0) break;
      piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0x14c));
    }
  }
  uVar5 = getMonsterDefById(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc));
  iVar9 = *(int *)(uintptr_t)(iVar8 + iRam00802b1c);
  *(int *)(uintptr_t)(&v37 + iVar3) = iVar9 + 0xc;
  *(int *)(uintptr_t)(&uStack000000b8 + iVar3) = iVar9 + 0x34;
  *(int *)(uintptr_t)(&v39 + iVar3) = iVar9 + 0x20;
  iVar7 = *(int *)(uintptr_t)(iVar8 + iRam00802b20);
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = iVar7;
  *(int *)(uintptr_t)(&v40 + iVar3) = iVar7 + 8;
  iVar7 = *(int *)(uintptr_t)(&uStack000000b4 + iVar3) + -0xc;
  if ((iVar7 != iVar9) &&
     (iVar9 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&uStack000000b4 + iVar3) + -4, 0xffffffff), iVar9 < 1)) {
    stub_func_0x00a3796c(iVar7, *(uint32_t *)(uintptr_t)(&v29 + iVar3));
  }
  iVar9 = *(int *)(uintptr_t)(iVar8 + iRam00802b24);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = iVar9;
  *(int *)(uintptr_t)(&v40 + iVar3) = iVar9 + 8;
  stub_func_0x00a37a54(&uStack000000ac + iVar3);
  iVar7 = *(int *)(uintptr_t)(iVar8 + iRam00802b28);
  iVar9 = *(int *)(uintptr_t)(iVar7 + 4);
  *(int *)(uintptr_t)(&v37 + iVar3) = iVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00802b2c + *(int *)(uintptr_t)(iVar9 + -0xc) + iVar3 + 0x5dc) =
       *(uint32_t *)(uintptr_t)(iVar7 + 0x18);
  iVar9 = *(int *)(uintptr_t)(iVar7 + 0x10);
  *(int *)(uintptr_t)(&v39 + iVar3) = iVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00802b30 + *(int *)(uintptr_t)(iVar9 + -0xc) + iVar3 + 0x5dc) =
       *(uint32_t *)(uintptr_t)(iVar7 + 0x14);
  iVar9 = *(int *)(uintptr_t)(iVar7 + 8);
  uVar10 = *(uint32_t *)(uintptr_t)(iVar7 + 0xc);
  *(int *)(uintptr_t)(&v37 + iVar3) = iVar9;
  iVar9 = *(int *)(uintptr_t)(iVar9 + -0xc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = uVar10;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00802b2c + iVar9 + iVar3 + 0x5dc) = uVar10;
  iVar8 = *(int *)(uintptr_t)(iVar8 + iRam00802b34);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) = iVar8;
  *(int *)(uintptr_t)(&uStack000000b8 + iVar3) = iVar8 + 8;
  stub_func_0x00a37a60(&uStack000000b8 + iVar3);
  return uVar5;
}

// ---- addPhysicsMaterialDef @ 00802c0c  (_ZN16ModEditorManager21addPhysicsMaterialDefEib)
uint32_t ModEditorManager::addPhysicsMaterialDef(int n1, bool b2) {
  int *piVar1;
  int iVar2;
  uint32_t extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint32_t uVar7;
  uint8_t auStack_13c [4];
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar3 = iRam00802f98 + 0x802c1e;
  piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_DefManager_getPhysicsMaterialDef(**(uint32_t **)(uintptr_t)(iVar3 + iRam00802f9c)));
  iStack_120 = 0;
  iStack_11c = 0;
  iStack_118 = 0;
  iStack_114 = 0;
  iStack_128 = 0;
  iStack_124 = 0;
  iStack_110 = 0;
  iStack_10c = 0;
  iStack_108 = 0;
  iStack_104 = 0;
  iVar4 = *(int *)(uintptr_t)(iVar3 + iRam00802fa0);
  iStack_100 = iVar4 + 0xc;
  iStack_f8 = 0;
  iStack_fc = iStack_100;
  iStack_f4 = iStack_100;
  iStack_f0 = iStack_100;
  iStack_ec = iStack_100;
  iStack_e8 = iStack_100;
  if (piVar1 == (int *)(uintptr_t)0x0) {
    uVar7 = 0;
    goto LAB_00802efc;
  }
  iStack_128 = *piVar1;
  iStack_124 = piVar1[1];
  iStack_120 = piVar1[2];
  iStack_11c = piVar1[3];
  iStack_118 = piVar1[4];
  iStack_114 = piVar1[5];
  iStack_110 = piVar1[6];
  iStack_10c = piVar1[7];
  iStack_108 = piVar1[8];
  iStack_104 = piVar1[9];
  stub_func_0x00a37a18(&iStack_100, piVar1 + 10);
  stub_func_0x00a37a18(&iStack_fc, piVar1 + 0xb);
  iStack_f8 = piVar1[0xc];
  stub_func_0x00a37a18(&iStack_f4, piVar1 + 0xd);
  stub_func_0x00a37a18(&iStack_f0, piVar1 + 0xe);
  stub_func_0x00a37a18(&iStack_ec, piVar1 + 0xf);
  stub_func_0x00a37a18(&iStack_e8, piVar1 + 0x10);
  if (b2 != 0) {
    iStack_128 = stub_func_0x0064249c(0);
    if (iStack_128 == *(int *)(uintptr_t)(iRam00802fc4 + 0x802f74)) {
      iStack_128 = iStack_128 + 1;
    }
    *(int *)(uintptr_t)(iRam00802fc8 + 0x802f80) = iStack_128;
  }
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  uVar7 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar3 + iRam00802fa4));
  stub_func_0x00a37a3c(aiStack_e4 + 2, uVar7);
  stub_func_0x00a37c14(&iStack_138, aiStack_e4 + 3);
  stub_func_0x00a379f4(&iStack_e8, &iStack_138);
  if ((iStack_138 + -0xc != iVar4) &&
     (iVar2 = stub_func_0x00a3795c(iStack_138 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_138 + -0xc, &iStack_12c);
  }
  stub_func_0x00a37a18(&iStack_f0, fld_0x20c_i32() + 8);
  stub_func_0x00a37978(&iStack_134, iRam00802fa8 + 0x802d48, auStack_13c);
  stub_func_0x00a379f4(&iStack_f4, &iStack_134);
  if ((iStack_134 + -0xc != iVar4) &&
     (iVar2 = stub_func_0x00a3795c(iStack_134 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_134 + -0xc, &iStack_12c);
  }
  stub_func_0x00a37b14(&iStack_ec, iRam00802fac + 0x802d6e, 0);
  iVar2 = iStack_128;
  iVar5 = fld_0x20c_i32();
  iStack_12c = iStack_128;
  if (*(int *)(uintptr_t)(iVar5 + 0x37c) == 0) {
LAB_00802f88:
    iStack_130 = iVar2;
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007bb2a0(iVar5 + 0x370, &iStack_130));
  }
  else {
    stub_func_0x00a37c50(iStack_128, *(uint32_t *)(uintptr_t)(iVar5 + 0x374));
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee330(iVar5 + 0x370, extraout_r1, &iStack_12c));
    if ((piVar1 == (int *)(uintptr_t)0x0) || (*piVar1 == 0)) goto LAB_00802f88;
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007bb2a0(iVar5 + 0x370, &iStack_128));
  }
  *piVar1 = iStack_128;
  piVar1[1] = iStack_124;
  piVar1[2] = iStack_120;
  piVar1[3] = iStack_11c;
  piVar1[4] = iStack_118;
  piVar1[5] = iStack_114;
  piVar1[6] = iStack_110;
  piVar1[7] = iStack_10c;
  piVar1[8] = iStack_108;
  piVar1[9] = iStack_104;
  stub_func_0x00a37a18(piVar1 + 10, &iStack_100);
  stub_func_0x00a37a18(piVar1 + 0xb, &iStack_fc);
  piVar1[0xc] = iStack_f8;
  stub_func_0x00a37a18(piVar1 + 0xd, &iStack_f4);
  stub_func_0x00a37a18(piVar1 + 0xe, &iStack_f0);
  stub_func_0x00a37a18(piVar1 + 0xf, &iStack_ec);
  stub_func_0x00a37a18(piVar1 + 0x10, &iStack_e8);
  piVar1 = (decltype(piVar1))(uintptr_t)(__ptr<int *>(fld_0x1f0_u32()));
  __pfldw<int *>(fld_0x1f4_u32()) = piVar1;
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x378));
  if (piVar6 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (__ptr<int *>(fld_0x1f8_u32()) == piVar1) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1f0, piVar6 + 1);
      }
      else {
        iVar2 = 0;
        if (piVar1 != (int *)(uintptr_t)0x0) {
          *piVar1 = piVar6[1];
          iVar2 = fld_0x1f4_i32();
        }
        fld_0x1f4_i32() = iVar2 + 4;
      }
      piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar6);
      if (piVar6 == (int *)(uintptr_t)0x0) break;
      piVar1 = (decltype(piVar1))(uintptr_t)(__ptr<int *>(fld_0x1f4_u32()));
    }
  }
  uVar7 = getPhysicsMaterialDefById(iStack_128);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam00802fb0);
  aiStack_e4[0] = aiStack_b0[0] + 0xc;
  aiStack_e4[2] = aiStack_b0[0] + 0x20;
  aiStack_b0[0] = aiStack_b0[0] + 0x34;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam00802fb4) + 8;
  if ((iStack_b4 + -0xc != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iStack_b4 + -0xc, &iStack_134);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar3 + iRam00802fb8) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar2 = *(int *)(uintptr_t)(iVar3 + iRam00802fbc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar2 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar2 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar2 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)(aiStack_e4 + 2) + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar2 + 0x14);
  aiStack_e4[0] = *(int *)(uintptr_t)(iVar2 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar2 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar3 + iRam00802fc0) + 8;
  stub_func_0x00a37a60(aiStack_b0);
LAB_00802efc:
  iVar3 = iStack_e8 + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar3, aiStack_e4);
  }
  iVar3 = iStack_ec + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_ec + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar3, aiStack_e4);
  }
  iVar3 = iStack_f0 + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_f0 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar3, aiStack_e4);
  }
  iVar3 = iStack_f4 + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_f4 + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar3, aiStack_e4);
  }
  iVar3 = iStack_fc + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = stub_func_0x00a3795c(iStack_fc + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x00a3796c(iVar3, aiStack_e4);
  }
  iVar3 = iStack_100 + -0xc;
  if ((iVar3 != iVar4) && (iVar4 = stub_func_0x00a3795c(iStack_100 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar3, aiStack_e4);
  }
  return uVar7;
}

// ---- addPhysicsActorDef @ 0080314c  (_ZN16ModEditorManager18addPhysicsActorDefEii)
void ModEditorManager::addPhysicsActorDef(int n1, int n2) {
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  uint32_t extraout_r1;
  uint32_t uVar5;
  int *piVar6;
  uint32_t *puVar7;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t auStack_68 [20];

  uStack_74 = n1;
  iVar1 = getPhysicsActorDefById(0);
  if (iVar1 != 0) {
    return;
  }
  if (n2 < 1) {
    puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00803268 + 0x80322c));
    puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getPhysicsActorDef(*puVar7, uStack_74));
    if (puVar4 == (uint32_t *)(uintptr_t)0x0) goto LAB_00803258;
    stub_func_0x0064237c(auStack_68, puVar4, 0x50);
    uVar5 = *puVar4;
  }
  else {
    puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00803264 + 0x803176));
    iVar1 = stub_DefManager_getPhysicsActorDef(*puVar7, n2);
    if (iVar1 == 0) {
LAB_00803258:
      iVar1 = stub_DefManager_getPhysicsActorDef(*puVar7, uRam0080326c);
    }
    stub_func_0x0064237c(auStack_68, iVar1, 0x50);
    uVar5 = uStack_74;
  }
  uVar3 = uStack_74;
  iVar1 = fld_0x20c_i32();
  uStack_6c = uStack_74;
  if (*(int *)(uintptr_t)(iVar1 + 0x398) != 0) {
    stub_func_0x00a37c50(uStack_74, *(uint32_t *)(uintptr_t)(iVar1 + 0x390));
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee37c(iVar1 + 0x38c, extraout_r1, &uStack_6c));
    if ((piVar2 != (int *)(uintptr_t)0x0) && (puVar4 = &uStack_74, *piVar2 != 0)) goto LAB_008031ca;
  }
  puVar4 = (decltype(puVar4))(uintptr_t)(&uStack_70);
  uStack_70 = uVar3;
LAB_008031ca:
  uVar3 = stub_func_0x008030f0(iVar1 + 0x38c, puVar4);
  auStack_68[0] = uVar5;
  stub_func_0x0064237c(uVar3, auStack_68, 0x50);
  piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x1fc_u32()));
  __pfldw<int *>(fld_0x200_u32()) = piVar2;
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x394));
  if (piVar6 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (piVar2 == __ptr<int *>(fld_0x204_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1fc, piVar6 + 1);
      }
      else {
        iVar1 = 0;
        if (piVar2 != (int *)(uintptr_t)0x0) {
          *piVar2 = piVar6[1];
          iVar1 = fld_0x200_i32();
        }
        fld_0x200_i32() = iVar1 + 4;
      }
      piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar6);
      if (piVar6 == (int *)(uintptr_t)0x0) break;
      piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x200_u32()));
    }
  }
  return;
}

// ---- addItemEquipDef @ 00803270  (_ZN16ModEditorManager15addItemEquipDefEii)
void ModEditorManager::addItemEquipDef(int n1, int n2) {
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  uint32_t extraout_r1;
  uint32_t *puVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t auStack_15c [2];
  uint8_t auStack_154 [4];
  uint32_t uStack_150;
  uint32_t uStack_14c;
  uint32_t uStack_148;
  uint32_t uStack_144;
  uint32_t auStack_140 [4];
  int iStack_130;
  int iStack_f8;
  int iStack_c0;
  uint8_t auStack_98 [124];

  iVar7 = iRam008034b0 + 0x803286;
  auStack_15c[0] = n1;
  iVar3 = getItemEquipDefById(0);
  if (iVar3 != 0) {
    return;
  }
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + iRam008034b4));
  puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getItemDef(*puVar6, auStack_15c[0], 0));
  if (0 < n2) {
    puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getItemDef(*puVar6, n2, 0));
  }
  if (puVar4 == (uint32_t *)(uintptr_t)0x0) {
    puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getItemDef(*puVar6, uRam008034bc, 0));
    if (puVar4 == (uint32_t *)(uintptr_t)0x0) goto LAB_00803386;
  }
  else {
  }
  iVar3 = stub_DefManager_getToolDef(*puVar6, *puVar4);
  uVar2 = auStack_15c[0];
  if (iVar3 != 0) {
    uStack_148 = *(uint32_t *)(uintptr_t)(iVar3 + 0x44);
  }
  iVar3 = fld_0x20c_i32();
  uStack_150 = auStack_15c[0];
  if (*(int *)(uintptr_t)(iVar3 + 0x3ec) == 0) {
LAB_008033cc:
    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x007b8d28(iVar3 + 0x3e0, auStack_15c));
    *puVar6 = uStack_148;
    puVar8 = (decltype(puVar8))(uintptr_t)(puVar6 + 2);
    puVar4 = (decltype(puVar4))(uintptr_t)(auStack_140);
    puVar6[1] = uStack_144;
    do {
      *puVar8 = *puVar4;
      puVar8[1] = puVar4[1];
      puVar8[2] = puVar4[2];
      puVar8[3] = puVar4[3];
      stub_func_0x00a37a18(puVar8 + 4, puVar4 + 4);
      puVar8[5] = puVar4[5];
      puVar8[6] = puVar4[6];
      puVar8[7] = puVar4[7];
      puVar8[8] = puVar4[8];
      puVar8[9] = puVar4[9];
      puVar8[10] = puVar4[10];
      puVar8[0xb] = puVar4[0xb];
      puVar8[0xc] = puVar4[0xc];
      puVar1 = (decltype(puVar1))(uintptr_t)(puVar4 + 0xd);
      puVar4 = (decltype(puVar4))(uintptr_t)(puVar4 + 0xe);
      puVar8[0xd] = *puVar1;
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar8 + 0xe);
    } while (puVar8 != puVar6 + 0x2c);
  }
  else {
    stub_func_0x00a37c50(auStack_15c[0], *(uint32_t *)(uintptr_t)(iVar3 + 0x3e4));
    piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee3c8(iVar3 + 0x3e0, extraout_r1, &uStack_150));
    if ((piVar5 == (int *)(uintptr_t)0x0) || (*piVar5 == 0)) goto LAB_008033cc;
    uStack_14c = uVar2;
    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x007b8d28(iVar3 + 0x3e0, &uStack_14c));
    *puVar6 = uStack_148;
    puVar8 = (decltype(puVar8))(uintptr_t)(puVar6 + 2);
    puVar4 = (decltype(puVar4))(uintptr_t)(auStack_140);
    puVar6[1] = uStack_144;
    do {
      *puVar8 = *puVar4;
      puVar8[1] = puVar4[1];
      puVar8[2] = puVar4[2];
      puVar8[3] = puVar4[3];
      stub_func_0x00a37a18(puVar8 + 4, puVar4 + 4);
      puVar8[5] = puVar4[5];
      puVar8[6] = puVar4[6];
      puVar8[7] = puVar4[7];
      puVar8[8] = puVar4[8];
      puVar8[9] = puVar4[9];
      puVar8[10] = puVar4[10];
      puVar8[0xb] = puVar4[0xb];
      puVar8[0xc] = puVar4[0xc];
      puVar1 = (decltype(puVar1))(uintptr_t)(puVar4 + 0xd);
      puVar4 = (decltype(puVar4))(uintptr_t)(puVar4 + 0xe);
      puVar8[0xd] = *puVar1;
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar8 + 0xe);
    } while (puVar8 != puVar6 + 0x2c);
  }
  stub_func_0x0064237c(puVar8, auStack_98, 0x78);
LAB_00803386:
  iVar3 = *(int *)(uintptr_t)(iVar7 + iRam008034b8);
  if ((iStack_c0 + -0xc != iVar3) && (iVar7 = stub_func_0x00a3795c(iStack_c0 + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iStack_c0 + -0xc, auStack_154);
  }
  if ((iStack_f8 + -0xc != iVar3) && (iVar7 = stub_func_0x00a3795c(iStack_f8 + -4, 0xffffffff), iVar7 < 1)) {
    stub_func_0x00a3796c(iStack_f8 + -0xc, auStack_154);
  }
  if ((iStack_130 + -0xc != iVar3) &&
     (iVar3 = stub_func_0x00a3795c(iStack_130 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iStack_130 + -0xc, auStack_154);
  }
  return;
}

// ---- addToolDef @ 008034c0  (_ZN16ModEditorManager10addToolDefEii)
void ModEditorManager::addToolDef(int n1, int n2) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  int *piVar8;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  uint32_t uVar12;
  uint32_t auStack_218 [128];

  iVar4 = iRam0080361c;
  iVar9 = iRam0080361c + 0x200;
  iVar1 = iRam0080361c + 0x200;
  iVar2 = iRam0080361c + 0x200;
  iVar3 = iRam0080361c + 0x200;
  iVar5 = getToolDefById(0);
  if (iVar5 != 0) {
    return;
  }
  puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00803620 + 0x8034ec));
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getToolDef(*puVar10, n1));
  if (n2 < 1) {
    if (puVar6 == (uint32_t *)(uintptr_t)0x0) goto LAB_008035e4;
    iVar5 = (int)(uintptr_t)auStack_218 + iVar4 + 0x208;
    stub_func_0x0064237c(iVar5, puVar6, 0x200);
    n1 = *puVar6;
  }
  else {
    iVar7 = stub_DefManager_getToolDef(*puVar10, n2);
    if (iVar7 == 0) {
LAB_008035e4:
      iVar7 = stub_DefManager_getToolDef(*puVar10, uRam00803624);
    }
    iVar5 = (int)(uintptr_t)auStack_218 + iVar4 + 0x208;
    stub_func_0x0064237c(iVar5, iVar7, 0x200);
  }
  iVar7 = fld_0x20c_i32();
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_218 + iVar4 + 0x204) = n1;
  if (*(int *)(uintptr_t)(iVar7 + 0x210) == 0) {
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar7 + 0x208));
    uVar12 = extraout_r1_00;
  }
  else {
    iVar11 = iVar7 + 0x204;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar7 + 0x208));
    piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee460(iVar11, extraout_r1, (int)(uintptr_t)auStack_218 + iVar4 + 0x204));
    uVar12 = extraout_r1;
    if ((piVar8 != (int *)(uintptr_t)0x0) && (*piVar8 != 0)) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_218 + iVar9) = n1;
      piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee460(iVar11, extraout_r1, (int)(uintptr_t)auStack_218 + iVar3));
      if ((piVar8 == (int *)(uintptr_t)0x0) || (*piVar8 == 0)) {
        puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x208));
        *puVar6 = 0;
        puVar6[1] = n1;
        stub_func_0x0064240c(puVar6 + 2, 0, 0x200);
        iVar9 = stub_func_0x007b8358(iVar11, extraout_r1, n1, puVar6);
        iVar9 = iVar9 + 8;
      }
      else {
        iVar9 = *piVar8 + 8;
      }
      goto LAB_00803564;
    }
  }
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_218 + iVar1) = n1;
  piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee460(iVar7 + 0x204, uVar12, (int)(uintptr_t)auStack_218 + iVar2));
  if ((piVar8 == (int *)(uintptr_t)0x0) || (*piVar8 == 0)) {
    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x208));
    *puVar6 = 0;
    puVar6[1] = n1;
    stub_func_0x0064240c(puVar6 + 2, 0, 0x200);
    iVar9 = stub_func_0x007b8358(iVar7 + 0x204, uVar12, n1, puVar6);
    iVar9 = iVar9 + 8;
  }
  else {
    iVar9 = *piVar8 + 8;
  }
LAB_00803564:
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_218 + iVar4 + 0x208) = n1;
  stub_func_0x0064237c(iVar9, iVar5, 0x200);
  return;
}

// ---- addProjectileDef @ 00803628  (_ZN16ModEditorManager16addProjectileDefEii)
void ModEditorManager::addProjectileDef(int n1, int n2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t *puVar6;
  int iVar7;
  uint32_t uVar8;
  uint8_t auStack_174 [4];
  uint32_t uStack_170;
  uint32_t uStack_16c;
  uint32_t uStack_168;
  uint8_t auStack_164 [64];
  uint32_t uStack_124;
  uint32_t uStack_120;
  uint32_t uStack_11c;
  uint32_t uStack_118;
  uint8_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  int iStack_88;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint8_t uStack_28;
  uint32_t uStack_24;

  iVar1 = getProjectileDefById(0);
  if (iVar1 != 0) {
    return;
  }
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam008038c8 + 0x803658));
  iVar1 = stub_DefManager_getProjectileDef(*puVar6, n1, 0);
  if (0 < n2) {
    iVar1 = stub_DefManager_getProjectileDef(*puVar6, n2, 0);
  }
  uStack_114 = 0;
  iVar5 = *(int *)(uintptr_t)(iRam008038cc + 0x80368a);
  uStack_120 = 0;
  uStack_11c = 0;
  iStack_88 = iVar5 + 0xc;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_118 = 0;
  uStack_10c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_168 = 0;
  uStack_124 = 0;
  uStack_110 = 0;
  stub_func_0x0064240c(auStack_164, 0, 0x40);
  if (iVar1 == 0) {
    uVar4 = stub_DefManager_getProjectileDef(*puVar6, uRam008038d0, 0);
    stub_ProjectileDef_operator_assign(&uStack_168, uVar4);
LAB_008036f8:
    uStack_168 = n1;
  }
  else {
    stub_ProjectileDef_operator_assign(&uStack_168, iVar1);
    if (0 < n2) goto LAB_008036f8;
  }
  uVar4 = uStack_168;
  iVar1 = fld_0x20c_i32();
  uStack_170 = uVar4;
  uStack_16c = uStack_168;
  if (*(int *)(uintptr_t)(iVar1 + 0x22c) == 0) {
    stub_func_0x00a37c50(uStack_168, *(uint32_t *)(uintptr_t)(iVar1 + 0x224));
    uVar8 = extraout_r1_00;
  }
  else {
    iVar7 = iVar1 + 0x220;
    stub_func_0x00a37c50(uStack_168, *(uint32_t *)(uintptr_t)(iVar1 + 0x224));
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4ac(iVar7, extraout_r1, &uStack_16c));
    uVar8 = extraout_r1;
    if ((piVar2 != (int *)(uintptr_t)0x0) && (*piVar2 != 0)) {
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4ac(iVar7, extraout_r1, &uStack_170));
      if ((piVar2 == (int *)(uintptr_t)0x0) || (iVar3 = *piVar2 + 8, *piVar2 == 0)) {
        puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x150));
        *puVar6 = 0;
        puVar6[2] = 0;
        puVar6[0x13] = 0;
        puVar6[0x14] = 0;
        puVar6[0x15] = 0;
        puVar6[0x16] = 0;
        puVar6[1] = uVar4;
        *(uint8_t *)(uintptr_t)(puVar6 + 0x17) = 0;
        puVar6[0x18] = 0;
        puVar6[0x19] = 0;
        puVar6[0x3a] = iVar5 + 0xc;
        puVar6[0x4b] = 0;
        puVar6[0x4c] = 0;
        puVar6[0x4d] = 0;
        puVar6[0x4e] = 0;
        puVar6[0x4f] = 0;
        puVar6[0x50] = 0;
        puVar6[0x51] = 0;
        *(uint8_t *)(uintptr_t)(puVar6 + 0x52) = 0;
        puVar6[0x53] = 0;
        stub_func_0x0064240c(puVar6 + 3, 0, 0x40);
        iVar3 = stub_func_0x007b84c8(iVar7, extraout_r1, uVar4, puVar6);
        iVar3 = iVar3 + 8;
      }
      goto LAB_0080374e;
    }
  }
  piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4ac(iVar1 + 0x220, uVar8, &uStack_170));
  if ((piVar2 == (int *)(uintptr_t)0x0) || (iVar3 = *piVar2 + 8, *piVar2 == 0)) {
    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x150));
    *puVar6 = 0;
    puVar6[2] = 0;
    puVar6[0x13] = 0;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0x16] = 0;
    puVar6[1] = uVar4;
    *(uint8_t *)(uintptr_t)(puVar6 + 0x17) = 0;
    puVar6[0x18] = 0;
    puVar6[0x19] = 0;
    puVar6[0x3a] = iVar5 + 0xc;
    puVar6[0x4b] = 0;
    puVar6[0x4c] = 0;
    puVar6[0x4d] = 0;
    puVar6[0x4e] = 0;
    puVar6[0x4f] = 0;
    puVar6[0x50] = 0;
    puVar6[0x51] = 0;
    *(uint8_t *)(uintptr_t)(puVar6 + 0x52) = 0;
    puVar6[0x53] = 0;
    stub_func_0x0064240c(puVar6 + 3, 0, 0x40);
    iVar3 = stub_func_0x007b84c8(iVar1 + 0x220, uVar8, uVar4, puVar6);
    iVar3 = iVar3 + 8;
  }
LAB_0080374e:
  stub_ProjectileDef_operator_assign(iVar3, &uStack_168);
  if (iStack_88 + -0xc != iVar5) {
    stub_func_0x007ee110(iStack_88 + -0xc, auStack_174);
  }
  return;
}

// ---- addFoodDef @ 008038d4  (_ZN16ModEditorManager10addFoodDefEii)
void ModEditorManager::addFoodDef(int n1, int n2) {
  int iVar1;
  uint32_t *puVar2;
  int *piVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t *puVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t auStack_70 [22];

  iVar1 = getFoodDefById(0);
  if (iVar1 != 0) {
    return;
  }
  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00803a1c + 0x8038fa));
  puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getFoodDef(*puVar4, n1));
  if (n2 < 1) {
    if (puVar2 == (uint32_t *)(uintptr_t)0x0) goto LAB_008039e8;
    stub_func_0x0064237c(auStack_70, puVar2, 0x58);
    n1 = *puVar2;
  }
  else {
    iVar1 = stub_DefManager_getFoodDef(*puVar4, n2);
    if (iVar1 == 0) {
LAB_008039e8:
      iVar1 = stub_DefManager_getFoodDef(*puVar4, uRam00803a20);
    }
    stub_func_0x0064237c(auStack_70, iVar1, 0x58);
  }
  iVar1 = fld_0x20c_i32();
  uStack_78 = n1;
  uStack_74 = n1;
  if (*(int *)(uintptr_t)(iVar1 + 0x264) == 0) {
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar1 + 0x25c));
    uVar6 = extraout_r1_00;
  }
  else {
    iVar5 = iVar1 + 600;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar1 + 0x25c));
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4f8(iVar5, extraout_r1, &uStack_74));
    uVar6 = extraout_r1;
    if ((piVar3 != (int *)(uintptr_t)0x0) && (*piVar3 != 0)) {
      piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4f8(iVar5, extraout_r1, &uStack_78));
      if ((piVar3 == (int *)(uintptr_t)0x0) || (*piVar3 == 0)) {
        puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x60));
        *puVar2 = 0;
        puVar2[1] = n1;
        stub_func_0x0064240c(puVar2 + 2, 0, 0x58);
        iVar1 = stub_func_0x007b8898(iVar5, extraout_r1, n1, puVar2);
        iVar1 = iVar1 + 8;
      }
      else {
        iVar1 = *piVar3 + 8;
      }
      goto LAB_00803970;
    }
  }
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee4f8(iVar1 + 600, uVar6, &uStack_78));
  if ((piVar3 == (int *)(uintptr_t)0x0) || (*piVar3 == 0)) {
    puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x60));
    *puVar2 = 0;
    puVar2[1] = n1;
    stub_func_0x0064240c(puVar2 + 2, 0, 0x58);
    iVar1 = stub_func_0x007b8898(iVar1 + 600, uVar6, n1, puVar2);
    iVar1 = iVar1 + 8;
  }
  else {
    iVar1 = *piVar3 + 8;
  }
LAB_00803970:
  auStack_70[0] = n1;
  stub_func_0x0064237c(iVar1, auStack_70, 0x58);
  return;
}

// ---- addGunDef @ 00803a24  (_ZN16ModEditorManager9addGunDefEii)
void ModEditorManager::addGunDef(int n1, int n2) {
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  int *piVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint8_t uStack00000034;
  uint8_t uStack00000036;
  uint8_t uStack00000038;
  uint8_t uStack0000003a;
  uint8_t uStack0000003c;
  uint8_t uStack00000040;
  uint8_t uStack00000044;
  uint8_t uStack00000048;
  uint8_t uStack0000004c;
  uint8_t uStack00000050;
  uint8_t uStack00000054;
  uint8_t uStack00000058;
  uint8_t uStack0000005c;
  uint8_t uStack00000060;
  uint8_t uStack00000064;
  uint8_t uStack00000068;
  uint8_t uStack0000006c;
  uint8_t uStack00000070;
  uint8_t uStack00000074;
  uint8_t uStack00000078;
  uint8_t uStack0000007c;
  uint8_t uStack00000080;
  uint8_t uStack00000084;
  uint8_t uStack00000088;
  uint8_t uStack0000008c;
  uint8_t uStack00000090;
  uint8_t uStack00000094;
  uint8_t uStack00000098;
  uint8_t uStack0000009c;
  uint8_t uStack000000a0;
  uint8_t uStack000000a4;
  uint8_t uStack000000e4;
  uint8_t uStack00000124;
  uint8_t uStack00000164;
  uint8_t uStack000001a4;
  uint8_t uStack000001e4;
  uint8_t uStack000001e8;
  uint8_t uStack000001ec;
  uint32_t auStack_220 [128];

  iVar1 = iRam00803cf0;
  iVar2 = getGunDefById(0);
  if (iVar2 != 0) {
    return;
  }
  puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iRam00803cf4 + 0x803a5a));
  puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getGunDef(*puVar7, n1));
  if (0 < n2) {
    puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getGunDef(*puVar7, n2));
  }
  iVar2 = (int)(uintptr_t)auStack_220 + iVar1 + 0x210;
  iVar8 = *(int *)(uintptr_t)(iRam00803cf8 + 0x803a82);
  *(int *)(uintptr_t)(&uStack000001ec + iVar1) = iVar8 + 0xc;
  if (puVar3 == (uint32_t *)(uintptr_t)0x0) {
    uVar6 = stub_DefManager_getGunDef(*puVar7, uRam00803cfc);
    stub_GunDef_operator_assign(iVar2, uVar6);
LAB_00803ba0:
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_220 + iVar1 + 0x210) = n1;
  }
  else {
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_220 + iVar1 + 0x210) = (uint32_t)(uintptr_t)(*puVar3);
    stub_func_0x0064237c((int)(uintptr_t)auStack_220 + iVar1 + 0x214, puVar3 + 1, 0x40);
    *(uint16_t *)(uintptr_t)(&uStack00000034 + iVar1) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar3 + 0x11));
    *(uint16_t *)(uintptr_t)(&uStack00000036 + iVar1) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar3 + 0x46));
    *(uint16_t *)(uintptr_t)(&uStack00000038 + iVar1) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar3 + 0x12));
    *(uint16_t *)(uintptr_t)(&uStack0000003a + iVar1) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)((int)(uintptr_t)puVar3 + 0x4a));
    *(uint16_t *)(uintptr_t)(&uStack0000003c + iVar1) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar3 + 0x13));
    *(uint32_t *)(uintptr_t)(&uStack00000040 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x14]);
    *(uint32_t *)(uintptr_t)(&uStack00000044 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x15]);
    *(uint32_t *)(uintptr_t)(&uStack00000048 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x16]);
    *(uint32_t *)(uintptr_t)(&uStack0000004c + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x17]);
    *(uint16_t *)(uintptr_t)(&uStack00000050 + iVar1) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)(puVar3 + 0x18));
    *(uint32_t *)(uintptr_t)(&uStack00000054 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x19]);
    *(uint32_t *)(uintptr_t)(&uStack00000058 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x1a]);
    *(uint32_t *)(uintptr_t)(&uStack0000005c + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x1b]);
    *(uint32_t *)(uintptr_t)(&uStack00000060 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x1c]);
    *(uint32_t *)(uintptr_t)(&uStack00000064 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x1d]);
    *(uint32_t *)(uintptr_t)(&uStack00000068 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x1e]);
    *(uint32_t *)(uintptr_t)(&uStack0000006c + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x1f]);
    *(uint32_t *)(uintptr_t)(&uStack00000070 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x20]);
    *(uint32_t *)(uintptr_t)(&uStack00000074 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x21]);
    *(uint32_t *)(uintptr_t)(&uStack00000078 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x22]);
    *(uint32_t *)(uintptr_t)(&uStack0000007c + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x23]);
    *(uint32_t *)(uintptr_t)(&uStack00000080 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x24]);
    *(uint32_t *)(uintptr_t)(&uStack00000084 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x25]);
    *(uint32_t *)(uintptr_t)(&uStack00000088 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x26]);
    *(uint32_t *)(uintptr_t)(&uStack0000008c + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x27]);
    *(uint32_t *)(uintptr_t)(&uStack00000090 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x28]);
    *(uint32_t *)(uintptr_t)(&uStack00000094 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x29]);
    *(uint32_t *)(uintptr_t)(&uStack00000098 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x2a]);
    *(uint32_t *)(uintptr_t)(&uStack0000009c + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x2b]);
    *(uint32_t *)(uintptr_t)(&uStack000000a0 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x2c]);
    stub_func_0x0064237c(&uStack000000a4 + iVar1, puVar3 + 0x2d, 0x40);
    stub_func_0x0064237c(&uStack000000e4 + iVar1, puVar3 + 0x3d, 0x40);
    stub_func_0x0064237c(&uStack00000124 + iVar1, puVar3 + 0x4d, 0x40);
    stub_func_0x0064237c(&uStack00000164 + iVar1, puVar3 + 0x5d, 0x40);
    stub_func_0x0064237c(&uStack000001a4 + iVar1, puVar3 + 0x6d, 0x40);
    *(uint32_t *)(uintptr_t)(&uStack000001e4 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x7d]);
    *(uint32_t *)(uintptr_t)(&uStack000001e8 + iVar1) = (uint32_t)(uintptr_t)(puVar3[0x7e]);
    stub_func_0x00a37a18(&uStack000001ec + iVar1, puVar3 + 0x7f);
    if (0 < n2) goto LAB_00803ba0;
    n1 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_220 + iVar1 + 0x210);
  }
  iVar9 = fld_0x20c_i32();
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_220 + iVar1 + 0x20c) = n1;
  if (*(int *)(uintptr_t)(iVar9 + 0x248) == 0) {
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar9 + 0x240));
    uVar6 = extraout_r1_00;
  }
  else {
    iVar10 = iVar9 + 0x23c;
    stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar9 + 0x240));
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee544(iVar10, extraout_r1, (int)(uintptr_t)auStack_220 + iVar1 + 0x20c));
    uVar6 = extraout_r1;
    if ((piVar4 != (int *)(uintptr_t)0x0) && (*piVar4 != 0)) {
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_220 + iVar1 + 0x208) = n1;
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee544(iVar10, extraout_r1, (int)(uintptr_t)auStack_220 + iVar1 + 0x208));
      if ((piVar4 == (int *)(uintptr_t)0x0) || (iVar5 = *piVar4 + 8, *piVar4 == 0)) {
        puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x208));
        *puVar3 = 0;
        puVar3[1] = n1;
        stub_func_0x0064240c(puVar3 + 2, 0, 0x200);
        puVar3[0x81] = iVar8 + 0xc;
        iVar5 = stub_func_0x007b8a08(iVar10, extraout_r1, n1, puVar3);
        iVar5 = iVar5 + 8;
      }
      goto LAB_00803bf6;
    }
  }
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_220 + iVar1 + 0x208) = n1;
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee544(iVar9 + 0x23c, uVar6, (int)(uintptr_t)auStack_220 + iVar1 + 0x208));
  if ((piVar4 == (int *)(uintptr_t)0x0) || (iVar5 = *piVar4 + 8, *piVar4 == 0)) {
    puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x208));
    *puVar3 = 0;
    puVar3[1] = n1;
    stub_func_0x0064240c(puVar3 + 2, 0, 0x200);
    puVar3[0x81] = iVar8 + 0xc;
    iVar5 = stub_func_0x007b8a08(iVar9 + 0x23c, uVar6, n1, puVar3);
    iVar5 = iVar5 + 8;
  }
LAB_00803bf6:
  stub_GunDef_operator_assign(iVar5, iVar2);
  iVar2 = *(int *)(uintptr_t)(&uStack000001ec + iVar1) + -0xc;
  if ((iVar2 != iVar8) &&
     (iVar8 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&uStack000001ec + iVar1) + -4, 0xffffffff), iVar8 < 1)) {
    stub_func_0x00a3796c(iVar2, (int)(uintptr_t)auStack_220 + iVar1 + 0x204);
  }
  return;
}

// ---- addCraftingDef @ 00803d8c  (_ZN16ModEditorManager14addCraftingDefEib)
uint32_t ModEditorManager::addCraftingDef(int n1, bool b2) {
  int iVar1;
  int iVar2;
  uint32_t extraout_r1;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint8_t auStack_1d0 [4];
  int iStack_1cc;
  int iStack_1c8;
  uint32_t uStack_1c4;
  uint32_t uStack_1c0;
  int aiStack_1bc [10];
  uint8_t auStack_194 [8];
  int iStack_18c;
  int aiStack_188 [34];
  uint32_t auStack_100 [40];
  int iStack_60;
  int iStack_5c;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint8_t auStack_44 [4];
  uint32_t uStack_40;
  int iStack_3c;
  uint32_t *puStack_38;
  uint32_t *puStack_34;
  uint32_t uStack_30;

  iVar3 = iRam008040e4 + 0x803d94;
  iVar1 = stub_DefManager_getCraftingDef(**(uint32_t **)(uintptr_t)(iVar3 + iRam008040e8), n1, 0);
  iVar7 = *(int *)(uintptr_t)(iVar3 + iRam008040ec);
  iStack_5c = iVar7 + 0xc;
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_30 = 0;
  puStack_38 = (decltype(puStack_38))(uintptr_t)(&uStack_40);
  iStack_54 = iStack_5c;
  iStack_50 = iStack_5c;
  iStack_4c = iStack_5c;
  iStack_48 = iStack_5c;
  puStack_34 = (decltype(puStack_34))(uintptr_t)(puStack_38);
  if ((iVar1 == 0) || (fld_0x20c_i32() == 0)) {
    uVar8 = 0;
    goto LAB_0080400e;
  }
  stub_CraftingDef_operator_assign(auStack_100, iVar1);
  if ((b2 != 0) &&
     (auStack_100[0] =
           stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iVar3 + iRam00804110), 8, fld_0x20c_u32()),
     iStack_60 == 0)) {
    iStack_60 = n1;
  }
  stub_func_0x00a37a24(aiStack_1bc, 0x18);
  uVar8 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar3 + iRam008040f0));
  stub_func_0x00a37a3c(aiStack_1bc + 2, uVar8);
  stub_func_0x00a37c14(&iStack_1cc, aiStack_1bc + 3);
  stub_func_0x00a379f4(&iStack_48, &iStack_1cc);
  if ((iStack_1cc + -0xc != iVar7) &&
     (iVar1 = stub_func_0x00a3795c(iStack_1cc + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_1cc + -0xc, &uStack_1c0);
  }
  stub_func_0x00a37a18(&iStack_50, fld_0x20c_i32() + 8);
  stub_func_0x00a37978(&iStack_1c8, iRam008040f4 + 0x803e5c, auStack_1d0);
  stub_func_0x00a379f4(&iStack_54, &iStack_1c8);
  if ((iStack_1c8 + -0xc != iVar7) &&
     (iVar1 = stub_func_0x00a3795c(iStack_1c8 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_1c8 + -0xc, &uStack_1c0);
  }
  stub_func_0x00a37b14(&iStack_4c, iRam008040f8 + 0x803e80, 0);
  uVar8 = auStack_100[0];
  iVar1 = fld_0x20c_i32();
  uStack_1c0 = auStack_100[0];
  if (*(int *)(uintptr_t)(iVar1 + 0x2b8) == 0) {
LAB_00804092:
    uVar8 = stub_func_0x00803d00(iVar1 + 0x2ac, auStack_100);
  }
  else {
    stub_func_0x00a37c50(auStack_100[0], *(uint32_t *)(uintptr_t)(iVar1 + 0x2b0));
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee590(iVar1 + 0x2ac, extraout_r1, &uStack_1c0));
    if ((piVar4 == (int *)(uintptr_t)0x0) || (*piVar4 == 0)) goto LAB_00804092;
    uStack_1c4 = uVar8;
    uVar8 = stub_func_0x00803d00(iVar1 + 0x2ac, &uStack_1c4);
  }
  stub_CraftingDef_operator_assign(uVar8, auStack_100);
  piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x190_u32()));
  __pfldw<int *>(fld_0x194_u32()) = piVar4;
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x2b4));
  if (piVar5 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (__ptr<int *>(fld_0x198_u32()) == piVar4) {
        stub_func_0x006a8958(((uintptr_t)this) + 400, piVar5 + 1);
      }
      else {
        iVar1 = 0;
        if (piVar4 != (int *)(uintptr_t)0x0) {
          *piVar4 = piVar5[1];
          iVar1 = fld_0x194_i32();
        }
        fld_0x194_i32() = iVar1 + 4;
      }
      piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)*piVar5);
      if (piVar5 == (int *)(uintptr_t)0x0) break;
      piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x194_u32()));
    }
  }
  uVar8 = getCraftingDefById(auStack_100[0]);
  aiStack_1bc[2] = *(int *)(uintptr_t)(iVar3 + iRam008040fc);
  aiStack_1bc[0] = aiStack_1bc[2] + 0xc;
  aiStack_188[0] = aiStack_1bc[2] + 0x34;
  aiStack_1bc[2] = aiStack_1bc[2] + 0x20;
  aiStack_1bc[3] = *(int *)(uintptr_t)(iVar3 + iRam00804100) + 8;
  if ((iStack_18c + -0xc != iVar7) &&
     (iVar1 = stub_func_0x00a3795c(iStack_18c + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_18c + -0xc, &iStack_1c8);
  }
  aiStack_1bc[3] = *(int *)(uintptr_t)(iVar3 + iRam00804104) + 8;
  stub_func_0x00a37a54(auStack_194);
  iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00804108);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_1bc + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x18);
  aiStack_1bc[2] = *(int *)(uintptr_t)(iVar1 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_1bc + *(int *)(uintptr_t)(aiStack_1bc[2] + -0xc) + 8) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x14);
  aiStack_1bc[0] = *(int *)(uintptr_t)(iVar1 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_1bc + *(int *)(uintptr_t)(aiStack_1bc[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar1 + 0xc)
  ;
  aiStack_188[0] = *(int *)(uintptr_t)(iVar3 + iRam0080410c) + 8;
  stub_func_0x00a37a60(aiStack_188);
  iVar1 = iStack_3c;
  while (iVar3 = iVar1, iVar1 != 0) {
    while(true) {
      stub_func_0x006a8db0(auStack_44, *(uint32_t *)(uintptr_t)(iVar3 + 0xc));
      iVar1 = *(int *)(uintptr_t)(iVar3 + 8);
      iVar6 = *(int *)(uintptr_t)(iVar3 + 0x14) + -0xc;
      if ((iVar6 == iVar7) ||
         (iVar2 = stub_func_0x00a3795c(*(int *)(uintptr_t)(iVar3 + 0x14) + -4, 0xffffffff), 0 < iVar2)) break;
      stub_func_0x00a3796c(iVar6, aiStack_1bc);
      stub_func_0x00a379c4(iVar3);
      iVar3 = iVar1;
      if (iVar1 == 0) goto LAB_0080400e;
    }
    stub_func_0x00a379c4(iVar3);
  }
LAB_0080400e:
  iVar1 = iStack_48 + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = stub_func_0x00a3795c(iStack_48 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_1bc);
  }
  iVar1 = iStack_4c + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = stub_func_0x00a3795c(iStack_4c + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_1bc);
  }
  iVar1 = iStack_50 + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = stub_func_0x00a3795c(iStack_50 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_1bc);
  }
  iVar1 = iStack_54 + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = stub_func_0x00a3795c(iStack_54 + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_1bc);
  }
  iVar1 = iStack_5c + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = stub_func_0x00a3795c(iStack_5c + -4, 0xffffffff), iVar3 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_1bc);
  }
  return uVar8;
}

// ---- addFurnaceDef @ 00804250  (_ZN16ModEditorManager13addFurnaceDefEib)
uint32_t ModEditorManager::addFurnaceDef(int n1, bool b2) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t extraout_r1;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint32_t uStack_1ac;
  uint8_t auStack_1a0 [4];
  int iStack_19c;
  int iStack_198;
  uint32_t uStack_194;
  uint32_t uStack_190;
  uint32_t auStack_18c [26];
  int iStack_124;
  int iStack_120;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  uint8_t auStack_108 [4];
  uint32_t uStack_104;
  int iStack_100;
  uint32_t *puStack_fc;
  uint32_t *puStack_f8;
  uint32_t uStack_f4;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar4 = iRam0080459c + 0x804258;
  iVar1 = stub_DefManager_getFurnaceDef(**(uint32_t **)(uintptr_t)(iVar4 + iRam008045a0));
  iVar7 = *(int *)(uintptr_t)(iVar4 + iRam008045a4);
  iStack_120 = iVar7 + 0xc;
  uStack_104 = 0;
  iStack_100 = 0;
  uStack_f4 = 0;
  puStack_fc = (decltype(puStack_fc))(uintptr_t)(&uStack_104);
  iStack_118 = iStack_120;
  iStack_114 = iStack_120;
  iStack_110 = iStack_120;
  iStack_10c = iStack_120;
  puStack_f8 = (decltype(puStack_f8))(uintptr_t)(puStack_fc);
  if ((iVar1 == 0) || (fld_0x20c_i32() == 0)) {
    uStack_1ac = 0;
    goto LAB_008044d0;
  }
  stub_FurnaceDef_operator_assign(auStack_18c, iVar1);
  if ((b2 != 0) &&
     (auStack_18c[0] =
           stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iVar4 + iRam008045c8), 9, fld_0x20c_u32()),
     iStack_124 == 0)) {
    iStack_124 = n1;
  }
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  uVar2 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar4 + iRam008045a8));
  stub_func_0x00a37a3c(aiStack_e4 + 2, uVar2);
  stub_func_0x00a37c14(&iStack_19c, aiStack_e4 + 3);
  stub_func_0x00a379f4(&iStack_10c, &iStack_19c);
  if ((iStack_19c + -0xc != iVar7) &&
     (iVar1 = stub_func_0x00a3795c(iStack_19c + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_19c + -0xc, &uStack_190);
  }
  stub_func_0x00a37a18(&iStack_114, fld_0x20c_i32() + 8);
  stub_func_0x00a37978(&iStack_198, iRam008045ac + 0x804324, auStack_1a0);
  stub_func_0x00a379f4(&iStack_118, &iStack_198);
  if ((iStack_198 + -0xc != iVar7) &&
     (iVar1 = stub_func_0x00a3795c(iStack_198 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_198 + -0xc, &uStack_190);
  }
  stub_func_0x00a37b14(&iStack_110, iRam008045b0 + 0x804348, 0);
  uVar2 = auStack_18c[0];
  iVar1 = fld_0x20c_i32();
  uStack_190 = auStack_18c[0];
  if (*(int *)(uintptr_t)(iVar1 + 0x2d4) == 0) {
LAB_0080454a:
    uVar2 = stub_func_0x008041c8(iVar1 + 0x2c8, auStack_18c);
  }
  else {
    stub_func_0x00a37c50(auStack_18c[0], *(uint32_t *)(uintptr_t)(iVar1 + 0x2cc));
    piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee5dc(iVar1 + 0x2c8, extraout_r1, &uStack_190));
    if ((piVar5 == (int *)(uintptr_t)0x0) || (*piVar5 == 0)) goto LAB_0080454a;
    uStack_194 = uVar2;
    uVar2 = stub_func_0x008041c8(iVar1 + 0x2c8, &uStack_194);
  }
  stub_FurnaceDef_operator_assign(uVar2, auStack_18c);
  piVar5 = (decltype(piVar5))(uintptr_t)(__ptr<int *>(fld_0x19c_u32()));
  __pfldw<int *>(fld_0x1a0_u32()) = piVar5;
  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x2d0));
  if (piVar6 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (__ptr<int *>(fld_0x1a4_u32()) == piVar5) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x19c, piVar6 + 1);
      }
      else {
        iVar1 = 0;
        if (piVar5 != (int *)(uintptr_t)0x0) {
          *piVar5 = piVar6[1];
          iVar1 = fld_0x1a0_i32();
        }
        fld_0x1a0_i32() = iVar1 + 4;
      }
      piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar6);
      if (piVar6 == (int *)(uintptr_t)0x0) break;
      piVar5 = (decltype(piVar5))(uintptr_t)(__ptr<int *>(fld_0x1a0_u32()));
    }
  }
  uStack_1ac = getFurnaceDefById(auStack_18c[0]);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar4 + iRam008045b4);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar4 + iRam008045b8) + 8;
  if ((iStack_b4 + -0xc != iVar7) && (iVar1 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_b4 + -0xc, &iStack_198);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar4 + iRam008045bc) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar1 = *(int *)(uintptr_t)(iVar4 + iRam008045c0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar1 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)(aiStack_e4 + 2) + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x14);
  aiStack_e4[0] = *(int *)(uintptr_t)(iVar1 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar1 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar4 + iRam008045c4) + 8;
  stub_func_0x00a37a60(aiStack_b0);
  iVar1 = iStack_100;
  while (iVar4 = iVar1, iVar1 != 0) {
    while(true) {
      stub_func_0x006a8db0(auStack_108, *(uint32_t *)(uintptr_t)(iVar4 + 0xc));
      iVar1 = *(int *)(uintptr_t)(iVar4 + 8);
      iVar8 = *(int *)(uintptr_t)(iVar4 + 0x14) + -0xc;
      if ((iVar8 == iVar7) ||
         (iVar3 = stub_func_0x00a3795c(*(int *)(uintptr_t)(iVar4 + 0x14) + -4, 0xffffffff), 0 < iVar3)) break;
      stub_func_0x00a3796c(iVar8, aiStack_e4);
      stub_func_0x00a379c4(iVar4);
      iVar4 = iVar1;
      if (iVar1 == 0) goto LAB_008044d0;
    }
    stub_func_0x00a379c4(iVar4);
  }
LAB_008044d0:
  iVar1 = iStack_10c + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_10c + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_e4);
  }
  iVar1 = iStack_110 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_110 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_e4);
  }
  iVar1 = iStack_114 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_114 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_e4);
  }
  iVar1 = iStack_118 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_118 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_e4);
  }
  iVar1 = iStack_120 + -0xc;
  if ((iVar1 != iVar7) && (iVar4 = stub_func_0x00a3795c(iStack_120 + -4, 0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar1, aiStack_e4);
  }
  return uStack_1ac;
}

// ---- getNpcPlotIDsAll @ 00804744  (_ZN16ModEditorManager16getNpcPlotIDsAllERSt3setIiSt4lessIiESaIiEE)
void ModEditorManager::getNpcPlotIDsAll(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint8_t auStack_18 [8];

  if (fld_0x20c_i32() != 0) {
    for (piVar1 = *(int **)(uintptr_t)(fld_0x20c_i32() + 0x2ec); piVar1 != (int *)(uintptr_t)0x0;
        piVar1 = (int *)(uintptr_t)*piVar1) {
      stub_func_0x00804680(auStack_18, __b_p1, piVar1 + 1);
    }
  }
  return;
}

// ---- getNpcTaskIDsAll @ 00804774  (_ZN16ModEditorManager16getNpcTaskIDsAllERSt3setIiSt4lessIiESaIiEE)
void ModEditorManager::getNpcTaskIDsAll(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint8_t auStack_18 [8];

  if (fld_0x20c_i32() != 0) {
    for (piVar1 = *(int **)(uintptr_t)(fld_0x20c_i32() + 0x308); piVar1 != (int *)(uintptr_t)0x0;
        piVar1 = (int *)(uintptr_t)*piVar1) {
      stub_func_0x00804680(auStack_18, __b_p1, piVar1 + 1);
    }
  }
  return;
}

// ---- getNpcShopIDsAll @ 008047a4  (_ZN16ModEditorManager16getNpcShopIDsAllERSt3setIiSt4lessIiESaIiEE)
void ModEditorManager::getNpcShopIDsAll(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint8_t auStack_18 [8];

  if (fld_0x20c_i32() != 0) {
    for (piVar1 = *(int **)(uintptr_t)(fld_0x20c_i32() + 0x3b0); piVar1 != (int *)(uintptr_t)0x0;
        piVar1 = (int *)(uintptr_t)*piVar1) {
      stub_func_0x00804680(auStack_18, __b_p1, piVar1 + 1);
    }
  }
  return;
}

// ---- saveItemSkillID @ 008047d4  (_ZN16ModEditorManager15saveItemSkillIDEiSs)
void ModEditorManager::saveItemSkillID(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_6c;
  uint8_t auStack_68 [4];
  int *piStack_64;
  uint32_t auStack_60 [2];
  uint32_t uStack_58;
  uint32_t auStack_50 [2];
  uint32_t uStack_48;
  uint8_t auStack_3c [32];

  if (fld_0x20c_i32() == 0) {
    return;
  }
  iStack_6c = n1;
  iVar1 = stub_Object_parse(auStack_3c, __b_o2);
  if (iVar1 == 0) goto LAB_00804894;
  iVar1 = stub_func_0x007f8e78(fld_0x20c_i32() + iRam0080494c, &iStack_6c);
  if (iVar1 != fld_0x20c_i32() + 0x4a8) {
    auStack_60[0] = 6;
    stub_Value_reset(auStack_60);
    auStack_60[0] = 5;
    uVar2 = stub_func_0x00a37a0c(0x1c);
    uStack_58 = uVar2;
    stub_jsonxx_Object_operator_assign(uVar2, auStack_3c);
    stub_jsonxx_Array_operator__(iVar1 + 0x14, auStack_60);
    stub_Value_reset(auStack_60);
    return;
  }
  stub_Array_Array_2(auStack_60);
  auStack_50[0] = 6;
  stub_Value_reset(auStack_50);
  auStack_50[0] = 5;
  uVar2 = stub_func_0x00a37a0c(0x1c);
  uStack_48 = uVar2;
  stub_jsonxx_Object_operator_assign(uVar2, auStack_3c);
  stub_jsonxx_Array_operator__(auStack_60, auStack_50);
  stub_Value_reset(auStack_50);
  iVar6 = fld_0x20c_i32();
  iVar1 = iVar6 + 0x4a8;
  if (*(int *)(uintptr_t)(iVar6 + iRam00804954) == 0) {
LAB_00804870:
    piStack_64 = (decltype(piStack_64))(uintptr_t)(&iStack_6c);
    iVar3 = stub_func_0x007b3f34(iVar6 + iRam0080494c, iVar1, iRam00804950 + 0x804884, &piStack_64, auStack_68);
  }
  else {
    iVar4 = iVar1;
    iVar5 = *(int *)(uintptr_t)(iVar6 + iRam00804954);
    do {
      iVar3 = iVar5;
      if (*(int *)(uintptr_t)(iVar3 + 0x10) < iStack_6c) {
        iVar5 = *(int *)(uintptr_t)(iVar3 + 0xc);
        iVar3 = iVar4;
      }
      else {
        iVar5 = *(int *)(uintptr_t)(iVar3 + 8);
      }
      iVar4 = iVar3;
    } while (iVar5 != 0);
    bVar7 = iVar1 == iVar3;
    iVar1 = iVar3;
    if ((bVar7) || (iStack_6c < *(int *)(uintptr_t)(iVar3 + 0x10))) goto LAB_00804870;
  }
  stub_jsonxx_Array_operator_assign(iVar3 + 0x14, auStack_60);
LAB_00804894:
  return;
}

// ---- getMonsterAIString @ 00804958  (_ZN16ModEditorManager18getMonsterAIStringEiSs)
uint32_t ModEditorManager::getMonsterAIString(int n1, uintptr_t o2) {
  static uintptr_t __sret[16];
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint8_t *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iStack_5c;
  uint8_t auStack_58 [4];
  uint8_t auStack_54 [4];
  uint8_t auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  uint8_t auStack_40 [28];

  iVar9 = iRam00804b5c + 0x804974;
  iStack_5c = n1;
  if (fld_0x20c_i32() == 0) {
    stub_func_0x00a37978(__sret, iRam00804b7c + 0x804b1e, &piStack_44);
  }
  else {
    iVar2 = getMonsterAINum(n1);
    if (0 < iVar2) {
      iVar10 = 0;
      do {
        iVar3 = fld_0x20c_i32();
        iVar11 = iVar3 + 0x448;
        if (*(int *)(uintptr_t)(iVar3 + iRam00804b60) == 0) {
          iVar4 = iVar11;
LAB_008049da:
          piStack_44 = (decltype(piStack_44))(uintptr_t)(&iStack_5c);
          iVar4 = stub_func_0x007b3f34(iVar3 + iRam00804b64, iVar4, iRam00804b68 + 0x8049ee, &piStack_44, &iStack_48);
        }
        else {
          iVar8 = iVar11;
          iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00804b60);
          do {
            while (iVar4 = iVar1, iStack_5c <= *(int *)(uintptr_t)(iVar4 + 0x10)) {
              iVar8 = iVar4;
              iVar1 = *(int *)(uintptr_t)(iVar4 + 8);
              if (*(int *)(uintptr_t)(iVar4 + 8) == 0) goto LAB_008049ce;
            }
            piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)(iVar4 + 0xc));
            iVar4 = iVar8;
            iVar1 = *piVar7;
          } while (*piVar7 != 0);
LAB_008049ce:
          if ((iVar11 == iVar4) || (iStack_5c < *(int *)(uintptr_t)(iVar4 + 0x10))) goto LAB_008049da;
        }
        uVar5 = stub_Array_get(iVar4 + 0x14, iVar10);
        stub_Object_Object_2(&piStack_44, uVar5);
        stub_func_0x00a37978(&iStack_4c, ("name"), auStack_58);
        puVar6 = (decltype(puVar6))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&piStack_44, &iStack_4c));
        if ((puVar6 == auStack_40) || (**(int **)(uintptr_t)(puVar6 + 0x14) != 1)) {
          bVar12 = false;
          iVar3 = *(int *)(uintptr_t)(iVar9 + iRam00804b70);
LAB_00804a32:
          iVar11 = iStack_4c + -0xc;
          if (iVar11 == iVar3) goto LAB_00804a40;
LAB_00804ada:
          iVar3 = stub_func_0x00a3795c(iStack_4c + -4, 0xffffffff);
          if (0 < iVar3) goto LAB_00804a40;
          stub_func_0x00a3796c(iVar11, &iStack_48);
          if (bVar12) goto LAB_00804af6;
        }
        else {
          stub_func_0x00a37978(&iStack_48, ("name"), auStack_54);
          piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)stub_func_0x00676ddc(&piStack_44, &iStack_48));
          bVar12 = false;
          if (*(int *)(uintptr_t)(*piVar7 + -0xc) == *(int *)(uintptr_t)(__fldd((uintptr_t)__b_o2, 0) + -0xc)) {
            iVar3 = stub_func_0x006423b8();
            bVar12 = iVar3 == 0;
          }
          iVar3 = *(int *)(uintptr_t)(iVar9 + iRam00804b70);
          iVar11 = iStack_48 + -0xc;
          if ((iVar11 == iVar3) || (iVar8 = stub_func_0x00a3795c(iStack_48 + -4, 0xffffffff), 0 < iVar8))
          goto LAB_00804a32;
          stub_func_0x00a3796c(iVar11, auStack_50);
          iVar11 = iStack_4c + -0xc;
          if (iVar11 != iVar3) goto LAB_00804ada;
LAB_00804a40:
          if (bVar12) {
LAB_00804af6:
            stub_Object_json(__sret, &piStack_44);
            return (uint32_t)(uintptr_t)__sret;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar2 != iVar10);
    }
    stub_func_0x00a37978(__sret, iRam00804b74 + 0x804a5e, &piStack_44);
  }
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getMonsterAllAIString @ 00804b80  (_ZN16ModEditorManager21getMonsterAllAIStringEi)
uint32_t ModEditorManager::getMonsterAllAIString(int n1) {
  static uintptr_t __sret[16];
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_24;
  uint8_t auStack_20 [4];
  int *apiStack_1c [2];

  iVar3 = fld_0x20c_i32();
  iStack_24 = n1;
  if (iVar3 == 0) {
    stub_func_0x00a37978(__sret, iRam00804c90 + 0x804c68, apiStack_1c);
    return (uint32_t)(uintptr_t)__sret;
  }
  iVar5 = iVar3 + 0x448;
  if (*(int *)(uintptr_t)(iVar3 + iRam00804c7c) == 0) {
LAB_00804bc6:
    apiStack_1c[0] = &iStack_24;
    iVar4 = stub_func_0x007b3f34(iVar3 + iRam00804c80, iVar5, iRam00804c84 + 0x804bda, apiStack_1c, auStack_20);
  }
  else {
    iVar6 = iVar5;
    iVar2 = *(int *)(uintptr_t)(iVar3 + iRam00804c7c);
    do {
      while (iVar4 = iVar2, *(int *)(uintptr_t)(iVar4 + 0x10) < n1) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar4 + 0xc));
        iVar4 = iVar6;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto LAB_00804bbc;
      }
      iVar6 = iVar4;
      iVar2 = *(int *)(uintptr_t)(iVar4 + 8);
    } while (*(int *)(uintptr_t)(iVar4 + 8) != 0);
LAB_00804bbc:
    bVar7 = iVar5 == iVar4;
    iVar5 = iVar4;
    if ((bVar7) || (n1 < *(int *)(uintptr_t)(iVar4 + 0x10))) goto LAB_00804bc6;
  }
  iVar3 = stub_Array_size(iVar4 + 0x14);
  if (iVar3 == 0) {
    stub_func_0x00a37978(__sret, iRam00804c8c + 0x804c52, apiStack_1c);
    return (uint32_t)(uintptr_t)__sret;
  }
  iVar5 = fld_0x20c_i32();
  iVar3 = iVar5 + 0x448;
  if (*(int *)(uintptr_t)(iVar5 + iRam00804c7c) != 0) {
    iVar6 = iVar3;
    iVar2 = *(int *)(uintptr_t)(iVar5 + iRam00804c7c);
    do {
      while (iVar4 = iVar2, *(int *)(uintptr_t)(iVar4 + 0x10) < iStack_24) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar4 + 0xc));
        iVar4 = iVar6;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto LAB_00804c1c;
      }
      iVar6 = iVar4;
      iVar2 = *(int *)(uintptr_t)(iVar4 + 8);
    } while (*(int *)(uintptr_t)(iVar4 + 8) != 0);
LAB_00804c1c:
    bVar7 = iVar4 != iVar3;
    iVar3 = iVar4;
    if ((bVar7) && (*(int *)(uintptr_t)(iVar4 + 0x10) <= iStack_24)) goto LAB_00804c3e;
  }
  apiStack_1c[0] = &iStack_24;
  iVar4 = stub_func_0x007b3f34(iVar5 + iRam00804c80, iVar3, iRam00804c88 + 0x804c3a, apiStack_1c, auStack_20)
  ;
LAB_00804c3e:
  stub_Array_json(__sret, iVar4 + 0x14);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- saveMonsterAIID @ 00804c94  (_ZN16ModEditorManager15saveMonsterAIIDEiSs)
void ModEditorManager::saveMonsterAIID(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_6c;
  uint8_t auStack_68 [4];
  int *piStack_64;
  uint32_t auStack_60 [2];
  uint32_t uStack_58;
  uint32_t auStack_50 [2];
  uint32_t uStack_48;
  uint8_t auStack_3c [32];

  iStack_6c = n1;
  iVar1 = stub_Object_parse(auStack_3c, __b_o2);
  if ((iVar1 == 0) || (fld_0x20c_i32() == 0)) goto LAB_00804d14;
  iVar1 = stub_func_0x007f8e78(fld_0x20c_i32() + iRam00804dfc, &iStack_6c);
  if (iVar1 != fld_0x20c_i32() + 0x448) {
    auStack_60[0] = 6;
    stub_Value_reset(auStack_60);
    auStack_60[0] = 5;
    uVar2 = stub_func_0x00a37a0c(0x1c);
    uStack_58 = uVar2;
    stub_jsonxx_Object_operator_assign(uVar2, auStack_3c);
    stub_jsonxx_Array_operator__(iVar1 + 0x14, auStack_60);
    stub_Value_reset(auStack_60);
    goto LAB_00804d14;
  }
  stub_Array_Array_2(auStack_60);
  auStack_50[0] = 6;
  stub_Value_reset(auStack_50);
  auStack_50[0] = 5;
  uVar2 = stub_func_0x00a37a0c(0x1c);
  uStack_48 = uVar2;
  stub_jsonxx_Object_operator_assign(uVar2, auStack_3c);
  stub_jsonxx_Array_operator__(auStack_60, auStack_50);
  stub_Value_reset(auStack_50);
  iVar6 = fld_0x20c_i32();
  iVar1 = iVar6 + 0x448;
  if (*(int *)(uintptr_t)(iVar6 + iRam00804e00) == 0) {
LAB_00804db2:
    piStack_64 = (decltype(piStack_64))(uintptr_t)(&iStack_6c);
    iVar4 = stub_func_0x007b3f34(iVar6 + iRam00804dfc, iVar1, iRam00804e04 + 0x804dc6, &piStack_64, auStack_68);
  }
  else {
    iVar3 = iVar1;
    iVar5 = *(int *)(uintptr_t)(iVar6 + iRam00804e00);
    do {
      iVar4 = iVar5;
      if (*(int *)(uintptr_t)(iVar4 + 0x10) < iStack_6c) {
        iVar5 = *(int *)(uintptr_t)(iVar4 + 0xc);
        iVar4 = iVar3;
      }
      else {
        iVar5 = *(int *)(uintptr_t)(iVar4 + 8);
      }
      iVar3 = iVar4;
    } while (iVar5 != 0);
    bVar7 = iVar1 == iVar4;
    iVar1 = iVar4;
    if ((bVar7) || (iStack_6c < *(int *)(uintptr_t)(iVar4 + 0x10))) goto LAB_00804db2;
  }
  stub_jsonxx_Array_operator_assign(iVar4 + 0x14, auStack_60);
LAB_00804d14:
  return;
}

// ---- setPackGiftInfo @ 008050e8  (_ZN16ModEditorManager15setPackGiftInfoEiSsi)
uintptr_t ModEditorManager::setPackGiftInfo(int n1, uintptr_t o2, int n3) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uint8_t *puVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint32_t uVar15;
  bool bVar16;
  bool bVar17;
  int iStack_e0;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  int aiStack_90 [3];
  uint8_t auStack_84 [4];
  uint8_t auStack_80 [24];
  int iStack_68;
  uint8_t auStack_64 [24];
  int iStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar13 = fld_0x20c_i32();
  if (iVar13 == 0) {
    return false;
  }
  uStack_9c = n3;
  if (*(int *)(uintptr_t)(iVar13 + 500) == 0) {
    stub_func_0x00a37c50(n3, *(uint32_t *)(uintptr_t)(iVar13 + 0x1ec));
    uVar2 = extraout_r1_00;
  }
  else {
    stub_func_0x00a37c50(n3, *(uint32_t *)(uintptr_t)(iVar13 + 0x1ec));
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar13 + 0x1e8, extraout_r1, &uStack_9c));
    uVar2 = extraout_r1;
    if ((piVar3 != (int *)(uintptr_t)0x0) && (uVar14 = *piVar3 + 8, *piVar3 != 0)) goto LAB_00805148;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_98 = n3;
  iStack_4c = n1;
  piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar13 + 0x1e8, uVar2, &uStack_98));
  if ((piVar3 == (int *)(uintptr_t)0x0) || (iVar8 = *piVar3, iVar8 == 0)) {
    puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x2c));
    *puVar7 = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[1] = n3;
    iVar8 = stub_func_0x007bd43c(iVar13 + 0x1e8, uVar2, n3, puVar7);
  }
  *(int *)(uintptr_t)(iVar8 + 8) = n1;
  *(uint32_t *)(uintptr_t)(iVar8 + 0xc) = uStack_48;
  *(uint32_t *)(uintptr_t)(iVar8 + 0x10) = uStack_44;
  *(uint32_t *)(uintptr_t)(iVar8 + 0x14) = uStack_40;
  *(uint32_t *)(uintptr_t)(iVar8 + 0x18) = uStack_3c;
  *(uint32_t *)(uintptr_t)(iVar8 + 0x1c) = uStack_38;
  if ((int *)(uintptr_t)(iVar8 + 8) != &iStack_4c) {
    *(uint32_t *)(uintptr_t)(iVar8 + 0x24) = *(uint32_t *)(uintptr_t)(iVar8 + 0x20);
  }
  iVar13 = fld_0x20c_i32();
  uStack_94 = n3;
  if (*(int *)(uintptr_t)(iVar13 + 500) != 0) {
    stub_func_0x00a37c50(n3, *(uint32_t *)(uintptr_t)(iVar13 + 0x1ec));
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar13 + 0x1e8, extraout_r1_01, &uStack_94));
    if (piVar3 != (int *)(uintptr_t)0x0) {
      uVar14 = *piVar3 + 8U & -(uint)(uintptr_t)(*piVar3 != 0);
      goto LAB_00805148;
    }
  }
  uVar14 = 0;
LAB_00805148:
  *(uint32_t *)(uintptr_t)(uVar14 + 4) = 0;
  *(uint32_t *)(uintptr_t)(uVar14 + 0xc) = 0;
  *(uint32_t *)(uintptr_t)(uVar14 + 0x10) = 0;
  *(uint32_t *)(uintptr_t)(uVar14 + 0x14) = 0;
  *(uint32_t *)(uintptr_t)(uVar14 + 0x1c) = *(uint32_t *)(uintptr_t)(uVar14 + 0x18);
  *(uint32_t *)(uintptr_t)(uVar14 + 8) = 1;
  iVar13 = stub_Object_parse(auStack_84, __b_o2);
  if (iVar13 == 0) {
    bVar16 = true;
  }
  else {
    stub_func_0x00a37978(&iStack_68, ("property"));
    puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_84, &iStack_68));
    if (puVar1 == auStack_80) {
      bVar16 = false;
    }
    else {
      bVar16 = **(int **)(uintptr_t)(puVar1 + 0x14) == 5;
    }
    iVar13 = *(int *)(uintptr_t)(iRam008054c0 + 0x8051ae);
    if ((iStack_68 + -0xc != iVar13) &&
       (iVar8 = stub_func_0x00a3795c(iStack_68 + -4, 0xffffffff), iVar8 < 1)) {
      stub_func_0x00a3796c(iStack_68 + -0xc, &iStack_4c);
    }
    if (bVar16 != false) {
      stub_func_0x00a37978(&iStack_d8, ("property"), aiStack_90);
      uVar2 = stub_Object_get(auStack_84, &iStack_d8);
      stub_Object_Object_2(&iStack_68, uVar2);
      if (iStack_d8 + -0xc != iVar13) {
        stub_func_0x007ee110(iStack_d8 + -0xc, &iStack_4c);
      }
      stub_func_0x00a37978(&iStack_d4, ("iPackType"), aiStack_90);
      puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_68, &iStack_d4));
      if ((auStack_64 == puVar1) || (**(int **)(uintptr_t)(puVar1 + 0x14) != 0)) {
        if (iStack_d4 + -0xc != iVar13) {
          stub_func_0x007ee110(iStack_d4 + -0xc, &iStack_4c);
        }
      }
      else {
        if (iStack_d4 + -0xc != iVar13) {
          stub_func_0x007ee110(iStack_d4 + -0xc, &iStack_4c);
        }
        stub_func_0x00a37978(&iStack_d0, ("iPackType"), aiStack_90);
        puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_68, &iStack_d0));
        uVar2 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
        *(uint32_t *)(uintptr_t)(uVar14 + 4) = uVar2;
        if ((iStack_d0 + -0xc != iVar13) &&
           (iVar8 = stub_func_0x00a3795c(iStack_d0 + -4, 0xffffffff), iVar8 < 1)) {
          stub_func_0x00a3796c(iStack_d0 + -0xc, &iStack_4c);
        }
      }
      stub_func_0x00a37978(&iStack_cc, ("iMaxOpenNum"), aiStack_90);
      puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_68, &iStack_cc));
      if (auStack_64 == puVar1) {
        bVar17 = false;
      }
      else {
        bVar17 = **(int **)(uintptr_t)(puVar1 + 0x14) == 0;
      }
      if ((iStack_cc + -0xc != iVar13) &&
         (iVar8 = stub_func_0x00a3795c(iStack_cc + -4, 0xffffffff), iVar8 < 1)) {
        stub_func_0x00a3796c(iStack_cc + -0xc, &iStack_4c);
      }
      if (bVar17) {
        stub_func_0x00a37978(&iStack_c8, ("iMaxOpenNum"), aiStack_90);
        puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_68, &iStack_c8));
        uVar2 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
        *(uint32_t *)(uintptr_t)(uVar14 + 8) = uVar2;
        if ((iStack_c8 + -0xc != iVar13) &&
           (iVar8 = stub_func_0x00a3795c(iStack_c8 + -4, 0xffffffff), iVar8 < 1)) {
          stub_func_0x00a3796c(iStack_c8 + -0xc, &iStack_4c);
        }
      }
      stub_func_0x00a37978(&iStack_c4, ("iRepeat"), aiStack_90);
      puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_68, &iStack_c4));
      if (auStack_64 == puVar1) {
        bVar17 = false;
      }
      else {
        bVar17 = **(int **)(uintptr_t)(puVar1 + 0x14) == 0;
      }
      if ((iStack_c4 + -0xc != iVar13) &&
         (iVar8 = stub_func_0x00a3795c(iStack_c4 + -4, 0xffffffff), iVar8 < 1)) {
        stub_func_0x00a3796c(iStack_c4 + -0xc, &iStack_4c);
      }
      if (bVar17) {
        stub_func_0x00a37978(&iStack_c0, ("iRepeat"), aiStack_90);
        puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_68, &iStack_c0));
        uVar2 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
        *(uint32_t *)(uintptr_t)(uVar14 + 0xc) = uVar2;
        if (iStack_c0 + -0xc != iVar13) {
          stub_func_0x007ee110(iStack_c0 + -0xc, &iStack_4c);
        }
      }
      stub_func_0x00a37978(&iStack_bc, ("iNeedCostItem"), aiStack_90);
      puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_68, &iStack_bc));
      if ((auStack_64 != puVar1) && (**(int **)(uintptr_t)(puVar1 + 0x14) == 0)) {
        if (iStack_bc + -0xc != iVar13) {
          stub_func_0x007ee110(iStack_bc + -0xc, &iStack_4c);
        }
        stub_func_0x00a37978(&iStack_b8, ("iNeedCostItem"), aiStack_90);
        puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_68, &iStack_b8));
        uVar2 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
        *(uint32_t *)(uintptr_t)(uVar14 + 0x10) = uVar2;
        iStack_bc = iStack_b8;
      }
      if (iStack_bc + -0xc != iVar13) {
        stub_func_0x007ee110(iStack_bc + -0xc, &iStack_4c);
      }
      stub_func_0x00a37978(&iStack_b4, ("iCostItemInfo"), aiStack_90);
      puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_68, &iStack_b4));
      if ((auStack_64 != puVar1) && (**(int **)(uintptr_t)(puVar1 + 0x14) == 0)) {
        if (iStack_b4 + -0xc != iVar13) {
          stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_4c);
        }
        stub_func_0x00a37978(&iStack_b0, ("iCostItemInfo"), aiStack_90);
        puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_68, &iStack_b0));
        uVar2 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
        *(uint32_t *)(uintptr_t)(uVar14 + 0x14) = uVar2;
        iStack_b4 = iStack_b0;
      }
      if (iStack_b4 + -0xc != iVar13) {
        stub_func_0x007ee110(iStack_b4 + -0xc, &iStack_4c);
      }
      stub_func_0x00a37978(aiStack_90, ("packItemList"), &iStack_a0);
      puVar1 = (decltype(puVar1))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_68, aiStack_90));
      if ((auStack_64 == puVar1) || (**(int **)(uintptr_t)(puVar1 + 0x14) != 4)) {
        if (aiStack_90[0] + -0xc != iVar13) {
          stub_func_0x007ee110(aiStack_90[0] + -0xc, &iStack_4c);
        }
      }
      else {
        if (aiStack_90[0] + -0xc != iVar13) {
          stub_func_0x007ee110(aiStack_90[0] + -0xc, &iStack_4c);
        }
        stub_func_0x00a37978(&iStack_4c, ("packItemList"), &iStack_a4);
        uVar2 = stub_Object_get(&iStack_68, &iStack_4c);
        if (iStack_4c + -0xc != iVar13) {
          stub_func_0x007ee110(iStack_4c + -0xc, &iStack_a0);
        }
        iVar12 = 0;
        iVar8 = (intptr_t)(uintptr_t)("iItemInfo");
        while (iVar4 = stub_Array_size(aiStack_90), iVar12 < iVar4) {
          uVar2 = stub_Array_get(aiStack_90, iVar12);
          stub_jsonxx_Object_operator_assign(&iStack_4c, uVar2);
          stub_func_0x00a37978(&iStack_ac, iVar8, &iStack_a4);
          puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676918(&iStack_4c, &iStack_ac));
          if (&uStack_48 == puVar7) {
            bVar17 = false;
          }
          else {
            bVar17 = *(int *)(uintptr_t)puVar7[5] == 0;
          }
          if (iStack_ac + -0xc != iVar13) {
            iVar6 = iStack_ac + -0xc;
            iVar4 = stub_func_0x00a3795c(iStack_ac + -4, 0xffffffff);
            if (iVar4 < 1) {
              stub_func_0x00a3796c(iVar6, &iStack_a0);
            }
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_a8, ("iItemInfo"), &iStack_a4);
            puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_4c, &iStack_a8));
            uVar2 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
            iVar4 = iStack_a8 + -0xc;
            if ((iVar4 != iVar13) && (iVar6 = stub_func_0x00a3795c(iStack_a8 + -4, 0xffffffff), iVar6 < 1)) {
              stub_func_0x00a3796c(iVar4, &iStack_a0);
            }
            stub_func_0x00a37978(&iStack_a4, ("iRatio"), &iStack_a8);
            puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676918(&iStack_4c, &iStack_a4));
            if (&uStack_48 == puVar7) {
              bVar17 = false;
            }
            else {
              bVar17 = *(int *)(uintptr_t)puVar7[5] == 0;
            }
            iVar4 = iStack_a4 + -0xc;
            if ((iVar4 != iVar13) && (iVar6 = stub_func_0x00a3795c(iStack_a4 + -4, 0xffffffff), iVar6 < 1)) {
              stub_func_0x00a3796c(iVar4, &iStack_a0);
            }
            uVar15 = 0;
            if (bVar17) {
              stub_func_0x00a37978(&iStack_a0, ("iRatio"), &iStack_a8);
              puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_4c, &iStack_a0));
              uVar15 = stub_func_0x00a37bcc(*puVar7, puVar7[1]);
              if (iStack_a0 + -0xc != iVar13) {
                stub_func_0x007ee110(iStack_a0 + -0xc, &iStack_a4);
              }
            }
            puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(uVar14 + 0x1c));
            puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(uVar14 + 0x20));
            if (puVar7 == puVar9) {
              iVar4 = *(int *)(uintptr_t)(uVar14 + 0x18);
              uVar10 =(( (int)(uintptr_t)puVar7 - iVar4 )>> 3);
              if (uVar10 == 0) {
                iStack_e0 = 8;
LAB_00805756:
                iVar6 = stub_func_0x00a37a0c(iStack_e0);
                iVar4 = *(int *)(uintptr_t)(uVar14 + 0x18);
                puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(uVar14 + 0x1c));
              }
              else {
                uVar5 = uVar10 * 2;
                if (uVar5 < uVar10) {
                  iStack_e0 = -8;
                  goto LAB_00805756;
                }
                iStack_e0 = -8;
                if (uRam00805970 < uVar5) goto LAB_00805756;
                iStack_e0 = uVar10 << 4;
                iVar6 = 0;
                if (uVar5 != 0) goto LAB_00805756;
              }
              iVar11 = (int)(uintptr_t)puVar7 - iVar4;
              puVar7 = (decltype(puVar7))(uintptr_t)((uint32_t *)(uintptr_t)(iVar6 + iVar11));
              if (puVar7 != (uint32_t *)(uintptr_t)0x0) {
                *puVar7 = uVar2;
                puVar7[1] = uVar15;
                iVar4 = *(int *)(uintptr_t)(uVar14 + 0x18);
                iVar11 = *(int *)(uintptr_t)(uVar14 + 0x1c) - iVar4;
              }
              if (iVar11 >> 3 != 0) {
                stub_func_0x006424e4(iVar6, iVar4, iVar11);
                iVar4 = *(int *)(uintptr_t)(uVar14 + 0x18);
              }
              if (iVar4 != 0) {
                stub_func_0x00a379c4(iVar4);
              }
              *(int *)(uintptr_t)(uVar14 + 0x18) = iVar6;
              *(int *)(uintptr_t)(uVar14 + 0x1c) = iVar11 + 8 + iVar6;
              iVar12 = iVar12 + 1;
              *(int *)(uintptr_t)(uVar14 + 0x20) = iStack_e0 + iVar6;
            }
            else {
              iVar4 = 0;
              if (puVar9 != (uint32_t *)(uintptr_t)0x0) {
                *puVar9 = uVar2;
                puVar9[1] = uVar15;
                iVar4 = *(int *)(uintptr_t)(uVar14 + 0x1c);
              }
              *(int *)(uintptr_t)(uVar14 + 0x1c) = iVar4 + 8;
              iVar12 = iVar12 + 1;
            }
          }
          else {
            iVar12 = iVar12 + 1;
          }
        }
      }
    }
  }
  return bVar16;
}

// ---- createStatus @ 00805974  (_ZN16ModEditorManager12createStatusEibRKSs)
uint32_t ModEditorManager::createStatus(int n1, bool b2, uintptr_t p3) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint32_t uVar14;
  uint32_t extraout_r1;
  uint32_t *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint32_t uVar20;
  int iVar21;
  uint8_t uStack00000000;
  uint8_t uStack00000064;
  uint8_t uStack0000006c;
  uint8_t uStack00000070;
  uint8_t uStack000000f8;
  uint8_t uStack000000fc;
  uint8_t uStack0000013c;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar8 = iRam00805c80;
  iVar18 = iRam00805c80 + 0x7fffffd8;
  iVar21 = iRam00805c80 + 0x7fffffd8;
  iVar3 = iRam00805c80 + 0x7fffffd8;
  iVar4 = iRam00805c80 + 0x7fffffd8;
  iVar5 = iRam00805c80 + 0x7fffffd8;
  iVar6 = iRam00805c80 + 0x7fffffd8;
  iVar7 = iRam00805c80 + 0x7fffffd8;
  iVar12 = iRam00805c80 + 0x7fffffd8;
  iVar17 = iRam00805c84 + 0x80598a;
  if (fld_0x20c_i32() != 0) {
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00805c80 + 0x7fffffe4) = __b_p3;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00805c80 + 0x7fffffd8) = (uint32_t)(uintptr_t)(this);
    puVar15 = (decltype(puVar15))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar17 + iRam00805c88));
    puVar9 = (decltype(puVar9))(uintptr_t)((uint32_t *)(uintptr_t)stub_DefManager_getStatusDef(*puVar15));
    if (puVar9 != (uint32_t *)(uintptr_t)0x0) {
      *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar8) = (uint32_t)(uintptr_t)(*puVar9);
      *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = (uint8_t *)(uintptr_t)(&uStack000000fc + iVar8);
      stub_func_0x0064237c(&uStack000000fc + iVar8, puVar9 + 1, 0x40);
      *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0) = (uint8_t *)(uintptr_t)(&uStack0000013c + iVar8);
      stub_func_0x0064237c(&uStack0000013c + iVar8, puVar9 + 0x11, 0x200);
      *(int *)(uintptr_t)(&v7 + iVar8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x33c;
      stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar8 + 0x33c, puVar9 + 0x91, 0x40);
      puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000000f8+ iVar8);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x37c) = (uint32_t)(uintptr_t)(puVar9[0xa1]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x380) = (uint32_t)(uintptr_t)(puVar9[0xa2]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 900) = (uint32_t)(uintptr_t)(puVar9[0xa3]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x388) = (uint32_t)(uintptr_t)(puVar9[0xa4]);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x38c) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar9 + 0xa5));
      puVar1[iRam00805c8c] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00805c8c);
      puVar1[iRam00805c90] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00805c90);
      puVar1[iRam00805c94] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00805c94);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x390) = (uint32_t)(uintptr_t)(puVar9[0xa6]);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x394) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar9 + 0xa7));
      puVar1[iRam00805c98] = *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00805c98);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x398) = (uint32_t)(uintptr_t)(puVar9[0xa8]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x39c) = (uint32_t)(uintptr_t)(puVar9[0xa9]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3a0) = (uint32_t)(uintptr_t)(puVar9[0xaa]);
      *(uint32_t **)(uintptr_t)(&v9 + iVar8) = (uint32_t *)(uintptr_t)((uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3a4));
      uVar14 = puVar9[0xac];
      uVar20 = puVar9[0xad];
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3a4) = (uint32_t)(uintptr_t)(puVar9[0xab]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3a8) = uVar14;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3ac) = uVar20;
      uVar14 = puVar9[0xaf];
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3b0) = (uint32_t)(uintptr_t)(puVar9[0xae]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3b4) = uVar14;
      *(uint32_t **)(uintptr_t)(&v10 + iVar8) = (uint32_t *)(uintptr_t)((uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3b8));
      uVar14 = puVar9[0xb1];
      uVar20 = puVar9[0xb2];
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3b8) = (uint32_t)(uintptr_t)(puVar9[0xb0]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3bc) = uVar14;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3c0) = uVar20;
      uVar14 = puVar9[0xb4];
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3c4) = (uint32_t)(uintptr_t)(puVar9[0xb3]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3c8) = uVar14;
      *(int *)(uintptr_t)(&v11 + iVar8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x3cc;
      stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar8 + 0x3cc, puVar9 + 0xb5, 0x40);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x40c
      ;
      stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar8 + 0x40c, puVar9 + 0xc5, 0x40);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x44c
      ;
      stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar8 + 0x44c, puVar9 + 0xd5, 0x40);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x48c) = (uint32_t)(uintptr_t)(puVar9[0xe5]);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x490) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar9 + 0xe6));
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x494
      ;
      stub_func_0x00a37990((int)(uintptr_t)register0x00000054 + iVar8 + 0x494, puVar9 + 0xe7);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x498
      ;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4a8) = (uint32_t)(uintptr_t)(puVar9[0xec]);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b0) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4c0) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b4) = 0;
      iVar16 = (int)(uintptr_t)register0x00000054 + iVar8 + 0x4b0;
      *(int *)(uintptr_t)(&v6 + iVar8) = iVar16;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b8) = iVar16;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4bc) = iVar16;
      if (puVar9[0xef] != 0) {
        iVar16 = stub_func_0x006a8e6c((int)(uintptr_t)register0x00000054 + iVar8 + 0x4ac, puVar9[0xef], iVar16);
        *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b4) = iVar16;
        iVar13 = iVar16;
        while (*(int *)(uintptr_t)(iVar13 + 8) != 0) {
          iVar13 = *(int *)(uintptr_t)(iVar13 + 8);
        }
        *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b8) = iVar13;
        while (*(int *)(uintptr_t)(iVar16 + 0xc) != 0) {
          iVar16 = *(int *)(uintptr_t)(iVar16 + 0xc);
        }
        *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4bc) = iVar16;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4c0) = (uint32_t)(uintptr_t)(puVar9[0xf2]);
      }
      *(int *)(uintptr_t)(&v8 + iVar8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x4c4;
      stub_func_0x0064237c((int)(uintptr_t)register0x00000054 + iVar8 + 0x4c4, puVar9 + 0xf3, 0x98);
      *(int *)(uintptr_t)(&v12 + iVar8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x55c;
      stub_func_0x00a37990((int)(uintptr_t)register0x00000054 + iVar8 + 0x55c, (int)(uintptr_t)puVar9 + iRam00805c9c);
      *(uint8_t **)(uintptr_t)(&v13 + iVar8) = (uint8_t *)(uintptr_t)(&v15 + iRam00805ca0 + iVar8);
      stub_func_0x00a37990(&v15 + iRam00805ca0 + iVar8, puVar9 + 0x11a);
      if (b2 == 0) {
        *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar8) = n1;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x48c) = 0;
      }
      else {
        uVar14 = stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iVar17 + iRam00806088), 0xf, *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar12) + 0x20c));
        *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar8) = uVar14;
        iVar12 = stub_DefManager_isCustomStatus(*puVar15, n1);
        if (iVar12 == 0) {
          *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x48c) = n1;
        }
      }
      stub_func_0x00a37a24(&v19 + iVar8, 0x18);
      uVar14 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar17 + iRam00805ca4));
      stub_func_0x00a37a3c(&v21 + iVar8, uVar14);
      stub_func_0x00a37c14(&v16 + iVar8, &v22 + iVar8);
      *(int *)(uintptr_t)(&v5 + iVar8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x4a4;
      stub_func_0x00a379f4((int)(uintptr_t)register0x00000054 + iVar8 + 0x4a4, &v16 + iVar8);
      iVar16 = *(int *)(uintptr_t)(&v16 + iVar8) + -0xc;
      iVar12 = *(int *)(uintptr_t)(iVar17 + iRam00805ca8);
      if ((iVar16 != iVar12) &&
         (iVar13 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v16 + iVar8) + -4, 0xffffffff), iVar13 < 1)) {
        stub_func_0x00a3796c(iVar16, &v18 + iVar8);
      }
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x49c
      ;
      stub_func_0x00a37a18((int)(uintptr_t)register0x00000054 + iVar8 + 0x49c, *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar18) + 0x20c) + 8);
      puVar2 = (decltype(puVar2))(uintptr_t)(&v17+ iVar8);
      *(uint8_t **)(uintptr_t)(&v14 + iVar8) = (uint8_t *)(uintptr_t)(puVar2);
      stub_func_0x00a37978(puVar2, iRam00805cac + 0x805c24, &v15 + iVar8);
      stub_func_0x00a379f4(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc), puVar2);
      iVar18 = *(int *)(uintptr_t)(&v17 + iVar8) + -0xc;
      if ((iVar18 != iVar12) &&
         (iVar16 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&v17 + iVar8) + -4, 0xffffffff), iVar16 < 1)) {
        stub_func_0x00a3796c(iVar18, &v18 + iVar8);
      }
      *(int *)(uintptr_t)(&v4 + iVar8) = (int)(uintptr_t)register0x00000054 + iVar8 + 0x4a0;
      stub_func_0x00a37b14((int)(uintptr_t)register0x00000054 + iVar8 + 0x4a0, iRam00805cb0 + 0x805c4c, 0);
      stub_func_0x00a37a18(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0), *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4));
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x490) = 0;
      iVar18 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b4);
      *(uint8_t **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = (uint8_t *)(uintptr_t)(&v18 + iVar8);
      while (iVar18 != 0) {
        while(true) {
          stub_func_0x006a8db0((int)(uintptr_t)register0x00000054 + iVar8 + 0x4ac, *(uint32_t *)(uintptr_t)(iVar18 + 0xc));
          iVar13 = *(int *)(uintptr_t)(iVar18 + 8);
          iVar16 = *(int *)(uintptr_t)(iVar18 + 0x14) + -0xc;
          if ((iVar16 == iVar12) ||
             (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)(iVar18 + 0x14) + -4, 0xffffffff), 0 < iVar10)) break;
          stub_func_0x00a3796c(iVar16, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4));
          stub_func_0x00a379c4(iVar18);
          iVar18 = iVar13;
          if (iVar13 == 0) goto LAB_00805cf4;
        }
        stub_func_0x00a379c4(iVar18);
        iVar18 = iVar13;
      }
LAB_00805cf4:
      uVar14 = *(uint32_t *)(uintptr_t)(&v6 + iVar8);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b8) = uVar14;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4b4) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4bc) = uVar14;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4c0) = 0;
      uVar14 = *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar8);
      iVar18 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar21) + 0x20c);
      *(uint32_t *)(uintptr_t)(&v18 + iVar8) = uVar14;
      iVar21 = iVar18 + 0x3c4;
      stub_func_0x00a37c50(uVar14, *(uint32_t *)(uintptr_t)(iVar18 + 0x3c8));
      piVar11 = (int *)(uintptr_t)stub_func_0x007ee70c(iVar21, extraout_r1, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4));
      if ((piVar11 == (int *)(uintptr_t)0x0) || (iVar18 = *piVar11, iVar18 == 0)) {
        puVar9 = (decltype(puVar9))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(uRam00806258));
        *puVar9 = 0;
        puVar9[2] = 0;
        puVar9[1] = uVar14;
        puVar9[0xa3] = 0;
        puVar9[0xa4] = 0;
        puVar9[0xa5] = 0;
        puVar9[0xa6] = 0;
        *(uint8_t *)(uintptr_t)(puVar9 + 0xa7) = 0;
        *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam0080625c) = 0;
        *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00806260) = 0;
        puVar9[0xa8] = 0;
        *(uint8_t *)(uintptr_t)(puVar9 + 0xa9) = 0;
        *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00806264) = 0;
        puVar9[0xaa] = 0;
        puVar9[0xab] = 0;
        puVar9[0xac] = 0;
        puVar9[0xe7] = 0;
        *(uint8_t *)(uintptr_t)(puVar9 + 0xe8) = 0;
        iVar18 = iVar12 + 0xc;
        puVar9[0xe9] = iVar18;
        puVar9[0xea] = iVar18;
        puVar9[0xeb] = iVar18;
        puVar9[0xec] = iVar18;
        puVar9[0xed] = iVar18;
        puVar9[0xf0] = 0;
        puVar9[0xf1] = 0;
        puVar9[0xf4] = 0;
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = iVar18;
        puVar9[0xf2] = (uint32_t)(uintptr_t)(puVar9 + 0xf0);
        puVar9[0xf3] = (uint32_t)(uintptr_t)(puVar9 + 0xf0);
        stub_func_0x0064240c(puVar9 + 0xf5, 0, 0x98);
        uVar20 = uRam0080626c;
        iVar18 = iRam00806268;
        puVar9[0xfe] = uRam0080626c;
        puVar9[0xff] = uVar20;
        puVar9[0x100] = uVar20;
        puVar9[0x101] = uVar20;
        puVar9[0x102] = uVar20;
        iVar16 = iRam00806270;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 4) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 8) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 0xc) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 0x10) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 0x14) = uVar20;
        iVar18 = iRam00806274;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 4) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 8) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 0xc) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 0x10) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 0x14) = uVar20;
        iVar16 = iRam00806278;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 4) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 8) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 0xc) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 0x10) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar18 + 0x14) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 4) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 8) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 0xc) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 0x10) = uVar20;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iVar16 + 0x14) = uVar20;
        uVar20 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4);
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam0080627c) = uVar20;
        puVar9[0x11c] = uVar20;
        *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + iRam00806280) = 1;
        puVar9[0xee] = 0;
        iVar18 = stub_func_0x007b7650(iVar21, extraout_r1, uVar14, puVar9);
        uVar14 = *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar8);
      }
      puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)(iVar18 + 8));
      uVar20 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
      *puVar15 = uVar14;
      stub_func_0x0064237c(iVar18 + 0xc, uVar20, 0x40);
      stub_func_0x0064237c(iVar18 + 0x4c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0), 0x200);
      stub_func_0x0064237c(iVar18 + 0x24c, *(uint32_t *)(uintptr_t)(&v7 + iVar8), 0x40);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x28c) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x37c);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x290) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x380);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x294) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 900);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x298) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x388);
      *(uint8_t *)(uintptr_t)(iVar18 + 0x29c) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x38c);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar15 + iRam00806054) = (uint32_t)(uintptr_t)(puVar1[iRam00806054]);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar15 + iRam00806058) = (uint32_t)(uintptr_t)(puVar1[iRam00806058]);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar15 + iRam0080605c) = (uint32_t)(uintptr_t)(puVar1[iRam0080605c]);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2a0) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x390);
      *(uint8_t *)(uintptr_t)(iVar18 + 0x2a4) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x394);
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar15 + iRam00806060) = (uint32_t)(uintptr_t)(puVar1[iRam00806060]);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2a8) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x398);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2ac) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x39c);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2b0) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x3a0);
      puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(&v9 + iVar8));
      uVar14 = puVar9[1];
      uVar20 = puVar9[2];
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2b4) = (uint32_t)(uintptr_t)(*puVar9);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2b8) = uVar14;
      *(uint32_t *)(uintptr_t)(iVar18 + 700) = uVar20;
      uVar14 = puVar9[4];
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2c0) = (uint32_t)(uintptr_t)(puVar9[3]);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2c4) = uVar14;
      puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(&v10 + iVar8));
      uVar14 = puVar9[1];
      uVar20 = puVar9[2];
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2c8) = (uint32_t)(uintptr_t)(*puVar9);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2cc) = uVar14;
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2d0) = uVar20;
      uVar14 = puVar9[4];
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2d4) = (uint32_t)(uintptr_t)(puVar9[3]);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x2d8) = uVar14;
      stub_func_0x0064237c(iVar18 + 0x2dc, *(uint32_t *)(uintptr_t)(&v11 + iVar8), 0x40);
      stub_func_0x0064237c(iVar18 + 0x31c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec), 0x40);
      stub_func_0x0064237c(iVar18 + 0x35c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4), 0x40);
      uVar14 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0);
      *(uint32_t *)(uintptr_t)(iVar18 + 0x39c) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x48c);
      *(uint8_t *)(uintptr_t)(iVar18 + 0x3a0) = *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x490);
      stub_func_0x00a37a18(iVar18 + 0x3a4, uVar14);
      stub_func_0x00a37a18(iVar18 + 0x3a8, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc));
      stub_func_0x00a37a18(iVar18 + 0x3ac, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8));
      stub_func_0x00a37a18(iVar18 + 0x3b0, *(uint32_t *)(uintptr_t)(&v4 + iVar8));
      stub_func_0x00a37a18(iVar18 + 0x3b4, *(uint32_t *)(uintptr_t)(&v5 + iVar8));
      *(uint32_t *)(uintptr_t)(iVar18 + 0x3b8) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar8 + 0x4a8);
      stub_func_0x007b0b18(iVar18 + 0x3bc, (int)(uintptr_t)register0x00000054 + iVar8 + 0x4ac);
      stub_func_0x0064237c(iVar18 + 0x3d4, *(uint32_t *)(uintptr_t)(&v8 + iVar8), 0x98);
      stub_func_0x00a37a18((int)(uintptr_t)puVar15 + iRam00806064, *(uint32_t *)(uintptr_t)(&v12 + iVar8));
      stub_func_0x00a37a18(iVar18 + 0x470, *(uint32_t *)(uintptr_t)(&v13 + iVar8));
      iVar18 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3);
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar18 + 0x1cc));
      *(int **)(uintptr_t)(iVar18 + 0x1d0) = (int *)(uintptr_t)(piVar11);
      piVar19 = (decltype(piVar19))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(iVar18 + 0x20c) + 0x3cc));
      if (piVar19 != (int *)(uintptr_t)0x0) {
        while(true) {
          if (*(int **)(uintptr_t)(iVar18 + 0x1d4) == piVar11) {
            stub_func_0x006a8958(iVar18 + 0x1cc, piVar19 + 1);
          }
          else {
            iVar21 = 0;
            if (piVar11 != (int *)(uintptr_t)0x0) {
              *piVar11 = piVar19[1];
              iVar21 = *(int *)(uintptr_t)(iVar18 + 0x1d0);
            }
            *(int *)(uintptr_t)(iVar18 + 0x1d0) = iVar21 + 4;
          }
          piVar19 = (decltype(piVar19))(uintptr_t)((int *)(uintptr_t)*piVar19);
          if (piVar19 == (int *)(uintptr_t)0x0) break;
          piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar18 + 0x1d0));
        }
      }
      iVar18 = *(int *)(uintptr_t)(iVar17 + iRam00806068);
      uVar14 = *(uint32_t *)(uintptr_t)(&uStack000000f8 + iVar8);
      *(int *)(uintptr_t)(&v19 + iVar8) = iVar18 + 0xc;
      *(int *)(uintptr_t)(&uStack00000070 + iVar8) = iVar18 + 0x34;
      *(int *)(uintptr_t)(&v21 + iVar8) = iVar18 + 0x20;
      iVar18 = *(int *)(uintptr_t)(iVar17 + iRam0080606c);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4) = iVar18;
      *(int *)(uintptr_t)(&v22 + iVar8) = iVar18 + 8;
      iVar18 = *(int *)(uintptr_t)(&uStack0000006c + iVar8) + -0xc;
      if ((iVar18 != iVar12) &&
         (iVar21 = stub_func_0x00a3795c(*(int *)(uintptr_t)(&uStack0000006c + iVar8) + -4, 0xffffffff), iVar21 < 1))
      {
        stub_func_0x00a3796c(iVar18, *(uint32_t *)(uintptr_t)(&v14 + iVar8));
      }
      iVar18 = *(int *)(uintptr_t)(iVar17 + iRam00806070);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5) = iVar18;
      *(int *)(uintptr_t)(&v22 + iVar8) = iVar18 + 8;
      stub_func_0x00a37a54(&uStack00000064 + iVar8);
      iVar21 = *(int *)(uintptr_t)(iVar17 + iRam00806074);
      iVar18 = *(int *)(uintptr_t)(iVar21 + 4);
      *(int *)(uintptr_t)(&v19 + iVar8) = iVar18;
      *(uint32_t *)(uintptr_t)
       ((int)(uintptr_t)register0x00000054 + iRam00806078 + *(int *)(uintptr_t)(iVar18 + -0xc) + iVar8 + 0x564) =
           *(uint32_t *)(uintptr_t)(iVar21 + 0x18);
      iVar18 = *(int *)(uintptr_t)(iVar21 + 0x10);
      *(int *)(uintptr_t)(&v21 + iVar8) = iVar18;
      *(uint32_t *)(uintptr_t)
       ((int)(uintptr_t)register0x00000054 + iRam0080607c + *(int *)(uintptr_t)(iVar18 + -0xc) + iVar8 + 0x564) =
           *(uint32_t *)(uintptr_t)(iVar21 + 0x14);
      iVar18 = *(int *)(uintptr_t)(iVar21 + 8);
      uVar20 = *(uint32_t *)(uintptr_t)(iVar21 + 0xc);
      *(int *)(uintptr_t)(&v19 + iVar8) = iVar18;
      iVar18 = *(int *)(uintptr_t)(iVar18 + -0xc);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6) = uVar20;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00806078 + iVar18 + iVar8 + 0x564) = uVar20;
      iVar18 = *(int *)(uintptr_t)(iVar17 + iRam00806080);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar7) = iVar18;
      *(int *)(uintptr_t)(&uStack00000070 + iVar8) = iVar18 + 8;
      stub_func_0x00a37a60(&uStack00000070 + iVar8);
      return uVar14;
    }
  }
  return 0;
}

// ---- setNpcShopInfo @ 0080644c  (_ZN16ModEditorManager14setNpcShopInfoEiSs)
uintptr_t ModEditorManager::setNpcShopInfo(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  int *piVar1;
  int iVar2;
  uint8_t *puVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t extraout_r1;
  uint32_t uVar8;
  int *piVar9;
  int *extraout_r2;
  uint uVar10;
  int iVar11;
  int iVar12;
  int extraout_r3;
  uint32_t uVar13;
  int *extraout_r3_00;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint32_t *extraout_r12;
  bool bVar17;
  int iVar18;
  int iStack_158;
  int iStack_154;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  uint32_t auStack_12c [3];
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint32_t uStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int aiStack_ac [3];
  int iStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint8_t auStack_94 [4];
  uint32_t uStack_90;
  int iStack_8c;
  uint32_t *puStack_88;
  uint32_t *puStack_84;
  int iStack_80;
  uint8_t auStack_7c [4];
  uint8_t auStack_78 [24];
  int iStack_60;
  uint8_t auStack_5c [24];
  int iStack_44;
  uint8_t auStack_40 [28];

  iVar11 = iRam008067a8 + 0x806462;
  iVar12 = fld_0x20c_i32();
  if ((iVar12 == 0) || (*(int *)(uintptr_t)(iVar12 + 0x3b4) == 0)) {
    return 0;
  }
  auStack_12c[0] = n1;
  uStack_bc = n1;
  stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar12 + 0x3ac));
  piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee6c0(iVar12 + 0x3a8, extraout_r1, &uStack_bc));
  if (piVar1 == (int *)(uintptr_t)0x0) {
    return 0;
  }
  iVar12 = *piVar1;
  if (iVar12 == 0) {
    return 0;
  }
  uStack_90 = 0;
  iStack_8c = 0;
  iStack_80 = 0;
  piStack_b8 = (decltype(piStack_b8))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_b4 = (decltype(piStack_b4))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_b0 = (decltype(piStack_b0))(uintptr_t)((int *)(uintptr_t)0x0);
  puStack_88 = (decltype(puStack_88))(uintptr_t)(&uStack_90);
  puStack_84 = (decltype(puStack_84))(uintptr_t)(&uStack_90);
  stub_func_0x00a37978(&iStack_120, iRam008067ac + 0x8064d4, &iStack_44);
  iVar2 = stub_Object_parse(auStack_7c, __b_o2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(uintptr_t)(iVar11 + iRam008067b0);
  }
  else {
    stub_func_0x00a37978(&iStack_60, ("property"), &iStack_a0);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_7c, &iStack_60));
    if (puVar3 == auStack_78) {
      bVar17 = false;
    }
    else {
      bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 5;
    }
    iVar2 = *(int *)(uintptr_t)(iVar11 + iRam008067b0);
    if ((iStack_60 + -0xc != iVar2) &&
       (iVar4 = stub_func_0x00a3795c(iStack_60 + -4, 0xffffffff), iVar4 < 1)) {
      stub_func_0x00a3796c(iStack_60 + -0xc, &iStack_44);
    }
    uVar8 = 0;
    if (!bVar17) goto LAB_00806520;
    stub_func_0x00a37978(&iStack_11c, ("property"), &iStack_a0);
    uVar8 = stub_Object_get(auStack_7c, &iStack_11c);
    stub_Object_Object_2(&iStack_60, uVar8);
    if (iStack_11c + -0xc != iVar2) {
      stub_func_0x0080726a();
    }
    stub_func_0x00a37978(&iStack_118, ("sShopName"), &iStack_a0);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_118));
    if ((auStack_5c != puVar3) && (**(int **)(uintptr_t)(puVar3 + 0x14) == 1)) {
      if (iStack_118 + -0xc != iVar2) {
        stub_func_0x00807344();
      }
      stub_func_0x00a37978(&iStack_114, ("sShopName"), &iStack_a0);
      uVar8 = stub_func_0x00676ddc(&iStack_60, &iStack_114);
      stub_func_0x00a37990(&iStack_110, uVar8);
      stub_func_0x00a379f4(iVar12 + 0xc, &iStack_110);
      iStack_118 = iStack_114;
      if (iStack_110 + -0xc != iVar2) {
        stub_func_0x008072a4();
        iStack_118 = iStack_114;
      }
    }
    if (iStack_118 + -0xc != iVar2) {
      stub_func_0x007ee110(iStack_118 + -0xc, &iStack_44);
    }
    stub_func_0x00a37978(&iStack_10c, ("sShopDesc"), &iStack_a0);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, &iStack_10c));
    if ((auStack_5c != puVar3) && (**(int **)(uintptr_t)(puVar3 + 0x14) == 1)) {
      if (iStack_10c + -0xc != iVar2) {
        stub_func_0x0080733a();
      }
      stub_func_0x00a37978(&iStack_108, ("sShopDesc"), &iStack_a0);
      uVar8 = stub_func_0x00676ddc(&iStack_60, &iStack_108);
      stub_func_0x00a37990(&iStack_104, uVar8);
      stub_func_0x00a379f4(iVar12 + 0x10, &iStack_104);
      iStack_10c = iStack_108;
      if (iStack_104 + -0xc != iVar2) {
        stub_func_0x008072ae();
        iStack_10c = iStack_108;
      }
    }
    if (iStack_10c + -0xc != iVar2) {
      stub_func_0x007ee110(iStack_10c + -0xc, &iStack_44);
    }
    stub_func_0x00a37978(aiStack_ac, ("shopItemMap"), &iStack_a0);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_60, aiStack_ac));
    if ((auStack_5c != puVar3) && (**(int **)(uintptr_t)(puVar3 + 0x14) == 4)) {
      iVar4 = aiStack_ac[0];
      if (aiStack_ac[0] + -0xc != iVar2) {
        stub_func_0x0080734e();
        aiStack_ac[0] = extraout_r3;
      }
      stub_func_0x00a37978(&iStack_44, ("shopItemMap"), &iStack_c0, aiStack_ac[0], iVar4);
      uVar8 = stub_Object_get(&iStack_60, &iStack_44);
      if (iStack_44 + -0xc != iVar2) {
        stub_func_0x00807286();
      }
      iStack_104 = 0;
      iVar18 = 0;
      iVar4 = (intptr_t)(uintptr_t)("iSkuID");
      do {
        iVar5 = stub_Array_size(aiStack_ac);
        if (iVar5 <= iVar18) {
          stub_func_0x008070d4();
        }
        uVar8 = stub_Array_get(aiStack_ac, iVar18);
        stub_jsonxx_Object_operator_assign(&iStack_44, uVar8);
        stub_func_0x00a37978(&iStack_100, iVar4, &iStack_c0);
        puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_100));
        if (auStack_40 == puVar3) {
          bVar17 = false;
        }
        else {
          bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
        }
        if (iStack_100 + -0xc != iVar2) {
          iVar15 = iStack_100 + -0xc;
          iVar5 = stub_func_0x00a3795c(iStack_100 + -4, 0xffffffff);
          if (iVar5 < 1) {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
        }
        if (bVar17) {
          stub_func_0x00a37978(&iStack_fc, ("iSkuID"), &iStack_c0);
          puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_fc));
          iVar5 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
          iStack_104 = iVar5;
          if (iStack_fc + -0xc != iVar2) {
            stub_func_0x008070bc();
          }
          stub_func_0x00a37978(&iStack_f8, ("iItemID"), &iStack_c0);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_f8));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_f8 + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_f8 + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_f4, ("iItemID"), &iStack_c0);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_f4));
            iStack_144 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            if (iStack_f4 + -0xc != iVar2) {
              stub_func_0x008071d8();
            }
          }
          stub_func_0x00a37978(&iStack_f0, ("iOnceBuyNum"), &iStack_c0);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_f0));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_f0 + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_f0 + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_ec, ("iOnceBuyNum"), &iStack_c0);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_ec));
            iStack_148 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            if (iStack_ec + -0xc != iVar2) {
              stub_func_0x0080722a();
            }
          }
          stub_func_0x00a37978(&iStack_e8, ("iMaxCanBuyCount"), &iStack_c0);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_e8));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_e8 + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_e8 + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_e4, ("iMaxCanBuyCount"), &iStack_c0);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_e4));
            iStack_154 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            iVar15 = iStack_e4 + -0xc;
            if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_e4 + -4, 0xffffffff), iVar7 < 1)) {
              stub_func_0x00a3796c(iVar15, &iStack_a0);
            }
            if (__ptr<uint32_t *>(fld_0x208_u32()) != (uint32_t *)(uintptr_t)0x0) {
              uVar13 = *__ptr<uint32_t *>(fld_0x208_u32());
              puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam00806acc));
              uVar8 = stub_ModManager_getMapDefaultModUUID(*puVar6);
              iVar15 = stub_func_0x00642454(uVar13, uVar8);
              if (iVar15 == 0) {
                piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(iVar12 + 0x1c));
                piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(iVar12 + 0x20));
                if (0 < ((((int)(uintptr_t)piVar9 - (int)(uintptr_t)piVar1 )>> 3)) * -0x33333333) {
                  iVar15 = iStack_104;
                  if (iStack_104 == *piVar1) {
                    iVar15 = stub_func_0x00807274();
                    piVar1 = (decltype(piVar1))(uintptr_t)(extraout_r3_00);
                    piVar9 = (decltype(piVar9))(uintptr_t)(extraout_r2);
                  }
                  do {
                    piVar14 = (decltype(piVar14))(uintptr_t)(piVar1);
                    piVar1 = (decltype(piVar1))(uintptr_t)(piVar14 + 10);
                    if (piVar9 == piVar1) goto SUB_00806ae6;
                  } while (iVar15 != *piVar1);
                  if ((iStack_154 != piVar14[0xd]) &&
                     (iVar15 = stub_func_0x00a37b6c(fld_0x208_i32() + 0x10, ("mods"), 0, 4), iVar15 != -1)) {
                    if (iStack_80 == 0) {
                      stub_func_0x00a37b30(&iStack_e0, fld_0x208_i32() + 0x10, 0, iVar15 + 5);
                      stub_func_0x00a379f4(&iStack_120, &iStack_e0);
                      iVar15 = iStack_e0 + -0xc;
                      if ((iVar15 != iVar2) &&
                         (iVar7 = stub_func_0x00a3795c(iStack_e0 + -4, 0xffffffff), iVar7 < 1)) {
                        stub_func_0x00a3796c(iVar15, &iStack_a0);
                      }
                      stub_ModManager_getNpcShopChangeConfigStatus(*puVar6, iStack_120, auStack_94);
                    }
                    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x007f8fbc(auStack_94, auStack_12c));
                    if (puVar6 == &uStack_90) {
                      iStack_a0 = 0;
                      uStack_9c = 0;
                      uStack_98 = 0;
                      stub_func_0x006a8958(&iStack_a0, &iStack_104);
                      uVar8 = stub_func_0x008063f8(auStack_94, auStack_12c);
                      stub_func_0x00764664(uVar8, &iStack_a0);
                      if (iStack_a0 != 0) {
                        stub_func_0x00a379c4();
                      }
                    }
                    else {
                      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)puVar6[6]);
                      piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)puVar6[5]);
                      iVar15 =(( (int)(uintptr_t)piVar1 - (int)(uintptr_t)piVar9 )>> 2);
                      if (iVar15 < 1) {
                        if (iVar15 != 0) {
                          stub_func_0x00806ae6();
                          puVar6 = (decltype(puVar6))(uintptr_t)(extraout_r12);
                        }
LAB_00806ee8:
                        if ((int *)(uintptr_t)puVar6[7] == piVar1) {
                          stub_func_0x006a8958(puVar6 + 5, &iStack_104);
                        }
                        else {
                          if (piVar1 == (int *)(uintptr_t)0x0) {
                            iVar15 = 0;
                          }
                          else {
                            *piVar1 = iStack_104;
                            iVar15 = puVar6[6];
                          }
                          puVar6[6] = iVar15 + 4;
                        }
                      }
                      else if ((*piVar9 != 0) && (*piVar9 != iStack_104)) {
                        iVar7 = 0;
                        do {
                          piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 1);
                          iVar7 = iVar7 + 1;
                          if (iVar7 == iVar15) goto LAB_00806ee8;
                        } while ((*piVar9 != 0) && (*piVar9 != iStack_104));
                      }
                    }
                  }
                }
              }
            }
          }
SUB_00806ae6:
          stub_func_0x00a37978(&iStack_dc, ("iRefreshDuration"), &iStack_c0);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_dc));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_dc + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_dc + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_d8, ("iRefreshDuration"), &iStack_c0);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_d8));
            iStack_158 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            iVar15 = iStack_d8 + -0xc;
            if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_d8 + -4, 0xffffffff), iVar7 < 1)) {
              stub_func_0x00a3796c(iVar15, &iStack_a0);
            }
            if (__ptr<uint32_t *>(fld_0x208_u32()) != (uint32_t *)(uintptr_t)0x0) {
              uVar13 = *__ptr<uint32_t *>(fld_0x208_u32());
              puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam00806df8));
              uVar8 = stub_ModManager_getMapDefaultModUUID(*puVar6);
              iVar15 = stub_func_0x00642454(uVar13, uVar8);
              if (iVar15 == 0) {
                piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(iVar12 + 0x1c));
                if (0 < ((((int)(uintptr_t)*(int **)(uintptr_t)(iVar12 + 0x20) - (int)(uintptr_t)(uintptr_t)piVar1 )>> 3)) * -0x33333333) {
                  if (iStack_104 != *piVar1) {
                    do {
                      piVar1 = (decltype(piVar1))(uintptr_t)(piVar1 + 10);
                      if (*(int **)(uintptr_t)(iVar12 + 0x20) == piVar1) goto LAB_00806be4;
                    } while (iStack_104 != *piVar1);
                  }
                  if (((0 < iStack_158) && (iStack_158 != piVar1[4])) &&
                     (iVar15 = stub_func_0x00a37f6c(fld_0x208_i32() + 0x10, ("mods"), 0), iVar15 != -1)) {
                    if (iStack_80 == 0) {
                      stub_func_0x00a37b30(&iStack_d4, fld_0x208_i32() + 0x10, 0, iVar15 + 5);
                      stub_func_0x00a379f4(&iStack_120, &iStack_d4);
                      iVar15 = iStack_d4 + -0xc;
                      if ((iVar15 != iVar2) &&
                         (iVar7 = stub_func_0x00a3795c(iStack_d4 + -4, 0xffffffff), iVar7 < 1)) {
                        stub_func_0x00a3796c(iVar15, &iStack_a0);
                      }
                      stub_ModManager_getNpcShopChangeConfigStatus(*puVar6, iStack_120, auStack_94);
                    }
                    puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x007f8fbc(auStack_94, auStack_12c));
                    if (puVar6 == &uStack_90) {
                      iStack_a0 = 0;
                      uStack_9c = 0;
                      uStack_98 = 0;
                      stub_func_0x006a8958(&iStack_a0, &iStack_104);
                      uVar8 = stub_func_0x008063f8(auStack_94, auStack_12c);
                      stub_func_0x00764664(uVar8, &iStack_a0);
                      if (iStack_a0 != 0) {
                        stub_func_0x00a379c4();
                      }
                    }
                    else {
                      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)puVar6[6]);
                      piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)puVar6[5]);
                      iVar15 =(( (int)(uintptr_t)piVar1 - (int)(uintptr_t)piVar9 )>> 2);
                      if (iVar15 < 1) {
                        if (iVar15 == 0) {
LAB_00806fe4:
                          if (piVar1 == (int *)(uintptr_t)puVar6[7]) {
                            stub_func_0x006a8958(puVar6 + 5, &iStack_104);
                          }
                          else {
                            if (piVar1 == (int *)(uintptr_t)0x0) {
                              iVar15 = 0;
                            }
                            else {
                              *piVar1 = iStack_104;
                              iVar15 = puVar6[6];
                            }
                            puVar6[6] = iVar15 + 4;
                          }
                        }
                      }
                      else if ((*piVar9 != 0) && (*piVar9 != iStack_104)) {
                        iVar7 = 0;
                        do {
                          piVar9 = (decltype(piVar9))(uintptr_t)(piVar9 + 1);
                          iVar7 = iVar7 + 1;
                          if (iVar7 == iVar15) goto LAB_00806fe4;
                        } while ((*piVar9 != 0) && (*piVar9 != iStack_104));
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00806be4:
          stub_func_0x00a37978(&iStack_d0, ("iStarNum"), &iStack_c0);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_d0));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_d0 + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_d0 + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_cc, ("iStarNum"), &iStack_c0);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_cc));
            iStack_140 = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            iVar15 = iStack_cc + -0xc;
            if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_cc + -4, 0xffffffff), iVar7 < 1)) {
              stub_func_0x00a3796c(iVar15, &iStack_a0);
            }
          }
          stub_func_0x00a37978(&iStack_c8, ("iCostItemInfo1"), &iStack_c0);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_c8));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_c8 + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_c8 + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_c4, ("iCostItemInfo1"), &iStack_c0);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_c4));
            iStack_13c = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            iVar15 = iStack_c4 + -0xc;
            if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_c4 + -4, 0xffffffff), iVar7 < 1)) {
              stub_func_0x00a3796c(iVar15, &iStack_a0);
            }
          }
          stub_func_0x00a37978(&iStack_c0, ("iCostItemInfo2"), &iStack_c4);
          puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(&iStack_44, &iStack_c0));
          if (auStack_40 == puVar3) {
            bVar17 = false;
          }
          else {
            bVar17 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
          }
          iVar15 = iStack_c0 + -0xc;
          if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_c0 + -4, 0xffffffff), iVar7 < 1))
          {
            stub_func_0x00a3796c(iVar15, &iStack_a0);
          }
          if (bVar17) {
            stub_func_0x00a37978(&iStack_a0, ("iCostItemInfo2"), &iStack_c4);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(&iStack_44, &iStack_a0));
            iStack_14c = stub_func_0x00a37bcc(*puVar6, puVar6[1]);
            iVar15 = iStack_a0 + -0xc;
            if ((iVar15 != iVar2) && (iVar7 = stub_func_0x00a3795c(iStack_a0 + -4, 0xffffffff), iVar7 < 1)) {
              stub_func_0x00a3796c(iVar15, &iStack_c0);
            }
          }
          if (piStack_b4 == piStack_b0) {
            iVar7 = (int)(uintptr_t)piStack_b4 - (int)(uintptr_t)piStack_b8;
            iVar15 = iVar7 >> 3;
            if (iVar15 * -0x33333333 == 0) {
              iVar16 = 0x28;
LAB_00807114:
              piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x00a37a0c(iVar16));
              iVar7 = (int)(uintptr_t)piStack_b4 - (int)(uintptr_t)piStack_b8;
            }
            else {
              uVar10 = iVar15 * -0x66666666;
              if (uVar10 < (uint)(iVar15 * -0x33333333)) {
                iVar16 = -0x10;
                goto LAB_00807114;
              }
              iVar16 = -0x10;
              if (uRam00807510 < uVar10) goto LAB_00807114;
              iVar16 = iVar15 * 0x10;
              piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)0x0);
              if (uVar10 != 0) goto LAB_00807114;
            }
            piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar1 + iVar7));
            if (piVar9 != (int *)(uintptr_t)0x0) {
              *piVar9 = iVar5;
              piVar9[1] = iStack_144;
              piVar9[2] = iStack_148;
              piVar9[3] = iStack_154;
              piVar9[4] = iStack_158;
              piVar9[5] = iStack_140;
              piVar9[6] = iStack_13c;
              piVar9[7] = iStack_14c;
              iVar7 = (int)(uintptr_t)piStack_b4 - (int)(uintptr_t)piStack_b8;
            }
            if ((iVar7 >> 3) * -0x33333333 != 0) {
              stub_func_0x006424e4(piVar1, piStack_b8, iVar7);
            }
            if (piStack_b8 != (int *)(uintptr_t)0x0) {
              stub_func_0x00a379c4(piStack_b8);
            }
            piStack_b0 = (decltype(piStack_b0))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar1 + iVar16));
            piStack_b8 = (decltype(piStack_b8))(uintptr_t)(piVar1);
            piStack_b4 = (decltype(piStack_b4))(uintptr_t)((int *)(uintptr_t)(iVar7 + 0x28 + (int)(uintptr_t)piVar1));
          }
          else {
            if (piStack_b4 != (int *)(uintptr_t)0x0) {
              *piStack_b4 = iVar5;
              piStack_b4[1] = iStack_144;
              piStack_b4[2] = iStack_148;
              piStack_b4[3] = iStack_154;
              piStack_b4[4] = iStack_158;
              piStack_b4[5] = iStack_140;
              piStack_b4[6] = iStack_13c;
              piStack_b4[7] = iStack_14c;
            }
            piStack_b4 = (decltype(piStack_b4))(uintptr_t)(piStack_b4 + 10);
          }
        }
        iVar18 = iVar18 + 1;
      } while(true);
    }
    if (aiStack_ac[0] + -0xc != iVar2) {
      stub_func_0x00807278();
    }
  }
  uVar8 = *(uint32_t *)(uintptr_t)(iVar12 + 0x1c);
  *(uint32_t *)(uintptr_t)(iVar12 + 0x20) = uVar8;
  stub_func_0x007f4908(iVar12 + 0x1c, &piStack_b8, uVar8, iVar12, uVar8);
  piStack_b4 = (decltype(piStack_b4))(uintptr_t)(piStack_b8);
  if ((iStack_80 != 0) &&
     (iVar12 = stub_func_0x00a37b3c(&iStack_120, iRam008067c8 + 0x80669c), iVar12 != 0)) {
    stub_ModManager_setNpcShopChangeConfigStatus(**(uint32_t **)(uintptr_t)(iVar11 + iRam008067cc), iStack_120, auStack_94);
  }
  uVar8 = 1;
LAB_00806520:
  if ((iStack_120 + -0xc != iVar2) &&
     (iVar11 = stub_func_0x00a3795c(iStack_120 + -4, 0xffffffff), iVar11 < 1)) {
    stub_func_0x00a3796c(iStack_120 + -0xc, &iStack_44);
  }
  if (piStack_b8 != (int *)(uintptr_t)0x0) {
    stub_func_0x00a379c4();
  }
  iVar11 = iStack_8c;
  if (iStack_8c == 0) {
    return uVar8;
  }
  do {
    stub_func_0x007f8f94(auStack_94, *(uint32_t *)(uintptr_t)(iVar11 + 0xc));
    iVar12 = *(int *)(uintptr_t)(iVar11 + 8);
    if (*(int *)(uintptr_t)(iVar11 + 0x14) != 0) {
      stub_func_0x00a379c4();
    }
    stub_func_0x00a379c4(iVar11);
    iVar11 = iVar12;
  } while (iVar12 != 0);
  return uVar8;
}

// ---- resetNpcShopSkuLeftCount @ 00807518  (_ZN16ModEditorManager24resetNpcShopSkuLeftCountEi)
uintptr_t ModEditorManager::resetNpcShopSkuLeftCount(int n1) {
  uint32_t *******pppppppuVar1;
  uint32_t *******pppppppuVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t *******pppppppuVar6;
  uint32_t *puVar7;
  uint32_t *puVar8;
  int *piVar9;
  uint32_t *******pppppppuVar10;
  int iVar11;
  int iVar12;
  uint32_t uVar13;
  uint8_t auStack_5c [4];
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint8_t auStack_40 [4];
  uint32_t *******pppppppuStack_3c;
  uint32_t *******pppppppuStack_38;
  uint32_t *******pppppppuStack_34;
  uint32_t *******pppppppuStack_30;
  uint32_t *******pppppppuStack_2c;

  iVar11 = iRam008077b8 + 0x807532;
  if ((fld_0x20c_i32() != 0) && (__ptr<uint32_t *>(fld_0x208_u32()) != (uint32_t *)(uintptr_t)0x0))
  {
    uVar13 = *__ptr<uint32_t *>(fld_0x208_u32());
    puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008077bc));
    uVar3 = stub_ModManager_getMapDefaultModUUID(*puVar7);
    pppppppuStack_3c = (decltype(pppppppuStack_3c))(uintptr_t)((uint32_t *******)(uintptr_t)stub_func_0x00642454(uVar13, uVar3));
    if (pppppppuStack_3c == (uint32_t *******)(uintptr_t)0x0) {
      stub_func_0x00a37978(&iStack_58, iRam008077c0 + 0x807574);
      pppppppuStack_38 = (decltype(pppppppuStack_38))(uintptr_t)(pppppppuStack_3c);
      pppppppuStack_34 = (decltype(pppppppuStack_34))(uintptr_t)(&pppppppuStack_3c);
      pppppppuStack_30 = (decltype(pppppppuStack_30))(uintptr_t)(&pppppppuStack_3c);
      pppppppuStack_2c = (decltype(pppppppuStack_2c))(uintptr_t)(pppppppuStack_3c);
      iVar4 = stub_func_0x00a37b6c(fld_0x208_i32() + 0x10, ("mods"), 0, 4);
      if (iVar4 == -1) {
        iVar4 = *(int *)(uintptr_t)(iVar11 + iRam008077c4);
      }
      else {
        stub_func_0x00a37b30(&iStack_54, fld_0x208_i32() + 0x10, 0, iVar4 + 5);
        stub_func_0x00a379f4(&iStack_58, &iStack_54);
        iVar4 = *(int *)(uintptr_t)(iVar11 + iRam008077c4);
        if (iStack_54 + -0xc != iVar4) {
          stub_func_0x007ee110(iStack_54 + -0xc, &iStack_4c);
        }
        stub_ModManager_getNpcShopChangeConfigStatus(*puVar7, iStack_58, auStack_40);
      }
      piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x3b0));
      if (piVar9 != (int *)(uintptr_t)0x0) {
        puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008077cc));
        do {
          while(true) {
            uVar13 = *puVar8;
            stub_func_0x00a37990(&iStack_4c, piVar9 + 6);
            uVar3 = stub_func_0x00a37b20(piVar9[2], 100);
            iVar11 = stub_DefManager_getNpcShopNpcInnerId(uVar13, &iStack_4c, uVar3);
            iVar12 = iStack_4c + -0xc;
            if ((iVar12 != iVar4) && (iVar5 = stub_func_0x00a3795c(iStack_4c + -4, 0xffffffff), iVar5 < 1)) {
              stub_func_0x00a3796c(iVar12, &piStack_50);
            }
            if (iVar11 == n1) break;
LAB_00807606:
            piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*piVar9);
            if (piVar9 == (int *)(uintptr_t)0x0) goto LAB_0080768c;
          }
          iStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          if (pppppppuStack_38 == (uint32_t *******)(uintptr_t)0x0) {
            pppppppuVar6 = (decltype(pppppppuVar6))(uintptr_t)(&pppppppuStack_3c);
LAB_008076f4:
            piStack_50 = (decltype(piStack_50))(uintptr_t)(piVar9 + 2);
            pppppppuVar6 = (uint32_t *******)(uintptr_t)
                           stub_func_0x00806308(auStack_40, pppppppuVar6, iRam008077d0 + 0x807708, &piStack_50, auStack_5c);
          }
          else {
            pppppppuVar10 = (decltype(pppppppuVar10))(uintptr_t)(&pppppppuStack_3c);
            pppppppuVar2 = (decltype(pppppppuVar2))(uintptr_t)(pppppppuStack_38);
            do {
              while (pppppppuVar6 = pppppppuVar2, (int)(uintptr_t)pppppppuVar6[4] < piVar9[2]) {
                pppppppuVar1 = (decltype(pppppppuVar1))(uintptr_t)(pppppppuVar6 + 3);
                pppppppuVar6 = (decltype(pppppppuVar6))(uintptr_t)(pppppppuVar10);
                pppppppuVar2 = (decltype(pppppppuVar2))(uintptr_t)((uint32_t *******)(uintptr_t)*pppppppuVar1);
                if ((uint32_t *******)(uintptr_t)*pppppppuVar1 == (uint32_t *******)(uintptr_t)0x0) goto LAB_00807666;
              }
              pppppppuVar10 = (decltype(pppppppuVar10))(uintptr_t)(pppppppuVar6);
              pppppppuVar2 = (decltype(pppppppuVar2))(uintptr_t)((uint32_t *******)(uintptr_t)pppppppuVar6[2]);
            } while ((uint32_t *******)(uintptr_t)pppppppuVar6[2] != (uint32_t *******)(uintptr_t)0x0);
LAB_00807666:
            if (((uint32_t ********)(uintptr_t)pppppppuVar6 == &pppppppuStack_3c) ||
               (piVar9[2] < (int)(uintptr_t)pppppppuVar6[4])) goto LAB_008076f4;
          }
          stub_func_0x00764664(pppppppuVar6 + 5, &iStack_4c);
          if (iStack_4c == 0) goto LAB_00807606;
          stub_func_0x00a379c4();
          piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*piVar9);
        } while (piVar9 != (int *)(uintptr_t)0x0);
      }
LAB_0080768c:
      pppppppuVar6 = (decltype(pppppppuVar6))(uintptr_t)(pppppppuStack_38);
      if (pppppppuStack_2c != (uint32_t *******)(uintptr_t)0x0) {
        iVar11 = stub_func_0x00a37b3c(&iStack_58, iRam008077d4 + 0x807716);
        pppppppuVar6 = (decltype(pppppppuVar6))(uintptr_t)(pppppppuStack_38);
        if (iVar11 != 0) {
          stub_ModManager_setNpcShopChangeConfigStatus(*puVar7, iStack_58, auStack_40);
          pppppppuVar6 = (decltype(pppppppuVar6))(uintptr_t)(pppppppuStack_38);
        }
      }
      while (pppppppuVar6 != (uint32_t *******)(uintptr_t)0x0) {
        stub_func_0x007f8f94(auStack_40, pppppppuVar6[3]);
        pppppppuVar10 = (decltype(pppppppuVar10))(uintptr_t)((uint32_t *******)(uintptr_t)pppppppuVar6[2]);
        if (pppppppuVar6[5] != (uint32_t ******)(uintptr_t)0x0) {
          stub_func_0x00a379c4();
        }
        stub_func_0x00a379c4(pppppppuVar6);
        pppppppuVar6 = (decltype(pppppppuVar6))(uintptr_t)(pppppppuVar10);
      }
      if ((iStack_58 + -0xc != iVar4) &&
         (iVar11 = stub_func_0x00a3795c(iStack_58 + -4, 0xffffffff), iVar11 < 1)) {
        stub_func_0x00a3796c(iStack_58 + -0xc, auStack_40);
      }
    }
  }
  return 0;
}

// ---- createNpcShop @ 008077d8  (_ZN16ModEditorManager13createNpcShopEiSsSsSsSs)
int ModEditorManager::createNpcShop(int n1, uintptr_t o2, uintptr_t o3, uintptr_t o4, uintptr_t o5) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uintptr_t __b_o3 = (uintptr_t)o3;
  uintptr_t __b_o4 = (uintptr_t)o4;
  uintptr_t __b_o5 = (uintptr_t)o5;
  int *piVar1;
  uint32_t *puVar2;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int aiStack_34 [4];

  iVar4 = fld_0x20c_i32();
  if (iVar4 != 0) {
    iVar5 = *(int *)(uintptr_t)(iVar4 + 0x3b4);
    n1 = n1 * 100;
    iVar3 = 1;
    do {
      n1 = n1 + 1;
      iStack_4c = n1;
      if (iVar5 == 0) {
LAB_00807848:
        iVar4 = *(int *)(uintptr_t)(iRam00807a44 + 0x807852);
        iStack_44 = iVar4 + 0xc;
        aiStack_34[0] = 0;
        aiStack_34[1] = 0;
        aiStack_34[2] = 0;
        iStack_48 = n1;
        iStack_40 = iStack_44;
        iStack_3c = iStack_44;
        iStack_38 = iStack_44;
        stub_func_0x00a37a18(&iStack_44, __b_o2);
        stub_func_0x00a37a18(&iStack_40, __b_o3);
        stub_func_0x00a37a18(&iStack_3c, __b_o4);
        stub_func_0x00a37a18(&iStack_38, __b_o5);
        iVar3 = fld_0x20c_i32() + 0x3a8;
        iStack_50 = n1;
        stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x3ac));
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee6c0(iVar3, extraout_r1_00, &iStack_50));
        if ((piVar1 == (int *)(uintptr_t)0x0) || (iVar5 = *piVar1, iVar5 == 0)) {
          puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x28));
          *puVar2 = 0;
          puVar2[2] = 0;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          iVar5 = iVar4 + 0xc;
          puVar2[3] = iVar5;
          puVar2[4] = iVar5;
          puVar2[5] = iVar5;
          puVar2[6] = iVar5;
          puVar2[1] = n1;
          iVar5 = stub_func_0x007bc01c(iVar3, extraout_r1_00, n1, puVar2);
        }
        *(int *)(uintptr_t)(iVar5 + 8) = iStack_48;
        stub_func_0x00a37a18(iVar5 + 0xc, &iStack_44);
        stub_func_0x00a37a18(iVar5 + 0x10, &iStack_40);
        stub_func_0x00a37a18(iVar5 + 0x14, &iStack_3c);
        stub_func_0x00a37a18(iVar5 + 0x18, &iStack_38);
        stub_func_0x007f4908(iVar5 + 0x1c, aiStack_34);
        piVar1 = (decltype(piVar1))(uintptr_t)(__ptr<int *>(fld_0x1c0_u32()));
        __pfldw<int *>(fld_0x1c4_u32()) = piVar1;
        piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x3b0));
        if (piVar6 != (int *)(uintptr_t)0x0) {
          while(true) {
            if (__ptr<int *>(fld_0x1c8_u32()) == piVar1) {
              stub_func_0x006a8958(((uintptr_t)this) + 0x1c0, piVar6 + 1);
            }
            else {
              iVar3 = 0;
              if (piVar1 != (int *)(uintptr_t)0x0) {
                *piVar1 = piVar6[1];
                iVar3 = fld_0x1c4_i32();
              }
              fld_0x1c4_i32() = iVar3 + 4;
            }
            piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)*piVar6);
            if (piVar6 == (int *)(uintptr_t)0x0) break;
            piVar1 = (decltype(piVar1))(uintptr_t)(__ptr<int *>(fld_0x1c4_u32()));
          }
        }
        if (aiStack_34[0] != 0) {
          stub_func_0x00a379c4();
        }
        iVar3 = iStack_38 + -0xc;
        if ((iVar3 != iVar4) && (iVar5 = stub_func_0x00a3795c(iStack_38 + -4, 0xffffffff), iVar5 < 1)) {
          stub_func_0x00a3796c(iVar3, auStack_54);
        }
        iVar3 = iStack_3c + -0xc;
        if ((iVar3 != iVar4) && (iVar5 = stub_func_0x00a3795c(iStack_3c + -4, 0xffffffff), iVar5 < 1)) {
          stub_func_0x00a3796c(iVar3, auStack_54);
        }
        iVar3 = iStack_40 + -0xc;
        if ((iVar3 != iVar4) && (iVar5 = stub_func_0x00a3795c(iStack_40 + -4, 0xffffffff), iVar5 < 1)) {
          stub_func_0x00a3796c(iVar3, auStack_54);
        }
        iVar3 = iStack_44 + -0xc;
        if ((iVar3 == iVar4) || (iVar4 = stub_func_0x00a3795c(iStack_44 + -4, 0xffffffff), 0 < iVar4)) {
          return n1;
        }
        stub_func_0x00a3796c(iVar3, auStack_54);
        return n1;
      }
      stub_func_0x00a37c50(n1, *(uint32_t *)(uintptr_t)(iVar4 + 0x3ac));
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee6c0(iVar4 + 0x3a8, extraout_r1, &iStack_4c));
      if ((piVar1 == (int *)(uintptr_t)0x0) || (*piVar1 == 0)) goto LAB_00807848;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xb);
  }
  return 0;
}

// ---- setBlockForeignId @ 00807aec  (_ZN16ModEditorManager17setBlockForeignIdEP8BlockDefjSs)
uint32_t ModEditorManager::setBlockForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t extraout_r1;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint32_t uStack_2c;
  int iStack_28;
  int iStack_24;

  if ((((__b_p1 == 0) || (iVar5 = fld_0x20c_i32(), iVar5 == 0)) ||
      (v2 == 0)) ||
     ((*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0 || (uStack_2c = __fldd((uintptr_t)__b_p1, 0), *(int *)(uintptr_t)(iVar5 + 0x1bc) == 0)))) {
    return 0;
  }
  stub_func_0x00a37c50(uStack_2c, *(uint32_t *)(uintptr_t)(iVar5 + 0x1b4));
  piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar5 + 0x1b0, extraout_r1, &uStack_2c));
  if (piVar2 == (int *)(uintptr_t)0x0) {
    return 0;
  }
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    return 0;
  }
  iVar6 = iVar5 + 0x1e0;
  iVar4 = iVar6;
  iVar1 = *(int *)(uintptr_t)(iVar5 + 0x1e4);
  if (*(int *)(uintptr_t)(iVar5 + 0x1e4) == 0) {
LAB_00807bee:
    iVar3 = iVar6;
  }
  else {
    do {
      while (iVar3 = iVar1, v2 <= *(uint *)(uintptr_t)(iVar3 + 0x10)) {
        iVar4 = iVar3;
        iVar1 = *(int *)(uintptr_t)(iVar3 + 8);
        if (*(int *)(uintptr_t)(iVar3 + 8) == 0) goto LAB_00807b7e;
      }
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)(iVar3 + 0xc));
      iVar3 = iVar4;
      iVar1 = *piVar2;
    } while (*piVar2 != 0);
LAB_00807b7e:
    if (iVar3 == iVar6) goto LAB_00807bee;
    if (*(uint *)(uintptr_t)(iVar3 + 0x10) <= v2) goto LAB_00807bdc;
  }
  iVar4 = stub_func_0x00a37a0c(0x18);
  *(int *)(uintptr_t)(iVar4 + 0x14) = *(int *)(uintptr_t)(iRam00807bfc + 0x807b9e) + 0xc;
  *(uint *)(uintptr_t)(iVar4 + 0x10) = v2;
  stub_func_0x00807a48(&iStack_28, iVar5 + 0x1dc, iVar3, iVar4 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x007ee7f0(iVar4);
    iVar3 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar4, iStack_24, iVar6);
    *(int *)(uintptr_t)(iVar5 + 0x1f0) = *(int *)(uintptr_t)(iVar5 + 0x1f0) + 1;
    iVar3 = iVar4;
  }
LAB_00807bdc:
  stub_func_0x00a37a18(iVar3 + 0x14, __b_o3);
  return 1;
}

// ---- setActorForeignId @ 00807c00  (_ZN16ModEditorManager17setActorForeignIdEP10MonsterDefjSs)
bool ModEditorManager::setActorForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0x478;
  iVar4 = iVar6;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + iRam00807ce4);
  if (*(int *)(uintptr_t)(__b_p1 + iRam00807ce4) == 0) {
LAB_00807cd0:
    iVar5 = iVar6;
  }
  else {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar5 = iVar4;
        iVar3 = *piVar1;
        if (*piVar1 == 0) goto LAB_00807c54;
      }
      iVar4 = iVar5;
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_00807c54:
    if (iVar5 == iVar6) goto LAB_00807cd0;
    if (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2) goto LAB_00807cb4;
  }
  iVar3 = stub_func_0x00a37a0c(0x18);
  *(int *)(uintptr_t)(iVar3 + 0x14) = *(int *)(uintptr_t)(iRam00807ce8 + 0x807c6e) + 0xc;
  iVar4 = iRam00807cec;
  *(uint *)(uintptr_t)(iVar3 + 0x10) = v2;
  __b_p1 = (uintptr_t) __b_p1 + iVar4;
  stub_func_0x00807a48(&iStack_28, __b_p1, iVar5, iVar3 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x007ee7f0(iVar3);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar3, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0x14) = *(int *)(uintptr_t)(__b_p1 + 0x14) + 1;
    iVar5 = iVar3;
  }
LAB_00807cb4:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- setFurnaceForeignId @ 00807cf0  (_ZN16ModEditorManager19setFurnaceForeignIdEP10FurnaceDefjSs)
bool ModEditorManager::setFurnaceForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0x88;
  iVar4 = iVar6;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x8c);
  if (*(int *)(uintptr_t)(__b_p1 + 0x8c) == 0) {
LAB_00807dba:
    iVar5 = iVar6;
  }
  else {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar5 = iVar4;
        iVar3 = *piVar1;
        if (*piVar1 == 0) goto LAB_00807d42;
      }
      iVar4 = iVar5;
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_00807d42:
    if (iVar5 == iVar6) goto LAB_00807dba;
    if (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2) goto LAB_00807d9e;
  }
  iVar4 = stub_func_0x00a37a0c(0x18);
  *(int *)(uintptr_t)(iVar4 + 0x14) = *(int *)(uintptr_t)(iRam00807dcc + 0x807d5c) + 0xc;
  *(uint *)(uintptr_t)(iVar4 + 0x10) = v2;
  stub_func_0x00807a48(&iStack_28, __b_p1 + 0x84, iVar5, iVar4 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x007ee7f0(iVar4);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar4, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0x98) = *(int *)(uintptr_t)(__b_p1 + 0x98) + 1;
    iVar5 = iVar4;
  }
LAB_00807d9e:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- setStatusForeignId @ 00807dd0  (_ZN16ModEditorManager18setStatusForeignIdEP7BuffDefjSs)
bool ModEditorManager::setStatusForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0x3b8;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x3bc);
  iVar4 = iVar6;
  iVar5 = iVar6;
  if (*(int *)(uintptr_t)(__b_p1 + 0x3bc) != 0) {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar3 = *piVar1;
        iVar5 = iVar4;
        if (*piVar1 == 0) goto LAB_00807e2a;
      }
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
      iVar4 = iVar5;
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_00807e2a:
    if ((iVar6 != iVar5) && (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2)) goto LAB_00807e86;
  }
  iVar3 = stub_func_0x00a37a0c(0x18);
  iVar4 = *(int *)(uintptr_t)(iRam00807eb4 + 0x807e4e);
  *(uint *)(uintptr_t)(iVar3 + 0x10) = v2;
  *(int *)(uintptr_t)(iVar3 + 0x14) = iVar4 + 0xc;
  stub_func_0x00807a48(&iStack_28, __b_p1 + 0x3b4, iVar5, iVar3 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x00a379c4(iVar3);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar3, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0x3c8) = *(int *)(uintptr_t)(__b_p1 + 0x3c8) + 1;
    iVar5 = iVar3;
  }
LAB_00807e86:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- setCraftingForeignId @ 00807eb8  (_ZN16ModEditorManager20setCraftingForeignIdEP11CraftingDefjSs)
bool ModEditorManager::setCraftingForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0xc0;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 0xc4);
  iVar4 = iVar6;
  iVar5 = iVar6;
  if (*(int *)(uintptr_t)(__b_p1 + 0xc4) != 0) {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar3 = *piVar1;
        iVar5 = iVar4;
        if (*piVar1 == 0) goto LAB_00807f0e;
      }
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
      iVar4 = iVar5;
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_00807f0e:
    if ((iVar6 != iVar5) && (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2)) goto LAB_00807f64;
  }
  iVar3 = stub_func_0x00a37a0c(0x18);
  iVar4 = *(int *)(uintptr_t)(iRam00807f90 + 0x807f2c);
  *(uint *)(uintptr_t)(iVar3 + 0x10) = v2;
  *(int *)(uintptr_t)(iVar3 + 0x14) = iVar4 + 0xc;
  stub_func_0x00807a48(&iStack_28, __b_p1 + 0xbc, iVar5, iVar3 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x00a379c4(iVar3);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar3, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0xd0) = *(int *)(uintptr_t)(__b_p1 + 0xd0) + 1;
    iVar5 = iVar3;
  }
LAB_00807f64:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- setItemForeignId @ 00807f94  (_ZN16ModEditorManager16setItemForeignIdEP7ItemDefjSs)
bool ModEditorManager::setItemForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0x1d8;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x1dc);
  iVar4 = iVar6;
  iVar5 = iVar6;
  if (*(int *)(uintptr_t)(__b_p1 + 0x1dc) != 0) {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar3 = *piVar1;
        iVar5 = iVar4;
        if (*piVar1 == 0) goto LAB_00807fee;
      }
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
      iVar4 = iVar5;
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_00807fee:
    if ((iVar6 != iVar5) && (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2)) goto LAB_00808046;
  }
  iVar3 = stub_func_0x00a37a0c(0x18);
  *(int *)(uintptr_t)(iVar3 + 0x14) = *(int *)(uintptr_t)(iRam00808074 + 0x80800c) + 0xc;
  *(uint *)(uintptr_t)(iVar3 + 0x10) = v2;
  stub_func_0x00807a48(&iStack_28, __b_p1 + 0x1d4, iVar5, iVar3 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x00a379c4(iVar3);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar3, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0x1e8) = *(int *)(uintptr_t)(__b_p1 + 0x1e8) + 1;
    iVar5 = iVar3;
  }
LAB_00808046:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- setNpcTaskForeignId @ 00808078  (_ZN16ModEditorManager19setNpcTaskForeignIdEP10NpcTaskDefjSs)
bool ModEditorManager::setNpcTaskForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0x74;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x78);
  iVar4 = iVar6;
  iVar5 = iVar6;
  if (*(int *)(uintptr_t)(__b_p1 + 0x78) != 0) {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar3 = *piVar1;
        iVar5 = iVar4;
        if (*piVar1 == 0) goto LAB_008080cc;
      }
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
      iVar4 = iVar5;
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_008080cc:
    if ((iVar6 != iVar5) && (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2)) goto LAB_00808124;
  }
  iVar3 = stub_func_0x00a37a0c(0x18);
  *(int *)(uintptr_t)(iVar3 + 0x14) = *(int *)(uintptr_t)(iRam00808150 + 0x8080e4) + 0xc;
  *(uint *)(uintptr_t)(iVar3 + 0x10) = v2;
  stub_func_0x00807a48(&iStack_28, __b_p1 + 0x70, iVar5, iVar3 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x00a379c4(iVar3);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar3, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0x84) = *(int *)(uintptr_t)(__b_p1 + 0x84) + 1;
    iVar5 = iVar3;
  }
LAB_00808124:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- setNpcPlotForeignId @ 00808154  (_ZN16ModEditorManager19setNpcPlotForeignIdEP10NpcPlotDefjSs)
bool ModEditorManager::setNpcPlotForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o3 = (uintptr_t)o3;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_28;
  int iStack_24;

  bVar2 = v2 != 0 && __b_p1 != 0;
  if (v2 == 0 || __b_p1 == 0) {
    return bVar2;
  }
  if (*(int *)(uintptr_t)(__fldd((uintptr_t)__b_o3, 0) + -0xc) == 0) {
    return false;
  }
  iVar6 = __b_p1 + 0x5c;
  iVar4 = iVar6;
  iVar3 = *(int *)(uintptr_t)(__b_p1 + 0x60);
  if (*(int *)(uintptr_t)(__b_p1 + 0x60) == 0) {
LAB_0080821c:
    iVar5 = iVar6;
  }
  else {
    do {
      while (iVar5 = iVar3, *(uint *)(uintptr_t)(iVar5 + 0x10) < v2) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar5 + 0xc));
        iVar5 = iVar4;
        iVar3 = *piVar1;
        if (*piVar1 == 0) goto LAB_008081a4;
      }
      iVar4 = iVar5;
      iVar3 = *(int *)(uintptr_t)(iVar5 + 8);
    } while (*(int *)(uintptr_t)(iVar5 + 8) != 0);
LAB_008081a4:
    if (iVar5 == iVar6) goto LAB_0080821c;
    if (*(uint *)(uintptr_t)(iVar5 + 0x10) <= v2) goto LAB_00808200;
  }
  iVar4 = stub_func_0x00a37a0c(0x18);
  *(int *)(uintptr_t)(iVar4 + 0x14) = *(int *)(uintptr_t)(iRam00808230 + 0x8081be) + 0xc;
  *(uint *)(uintptr_t)(iVar4 + 0x10) = v2;
  stub_func_0x00807a48(&iStack_28, __b_p1 + 0x58, iVar5, iVar4 + 0x10);
  if (iStack_24 == 0) {
    stub_func_0x007ee7f0(iVar4);
    iVar5 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar7 = v2 < *(uint *)(uintptr_t)(iStack_24 + 0x10);
    }
    else {
      bVar7 = true;
    }
    stub_func_0x00a37c94(bVar7, iVar4, iStack_24, iVar6);
    *(int *)(uintptr_t)(__b_p1 + 0x6c) = *(int *)(uintptr_t)(__b_p1 + 0x6c) + 1;
    iVar5 = iVar4;
  }
LAB_00808200:
  stub_func_0x00a37a18(iVar5 + 0x14, __b_o3);
  return bVar2;
}

// ---- removePackGiftDefByItemID @ 008082e0  (_ZN16ModEditorManager25removePackGiftDefByItemIDEi)
void ModEditorManager::removePackGiftDefByItemID(int n1) {
  uint32_t *puVar1;
  int *piVar2;
  uint32_t extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t auStack_1c [2];

  if ((fld_0x20c_i32() != 0) &&
     (puVar1 = (uint32_t *)(uintptr_t)getItemDefById(0), puVar1 != (uint32_t *)(uintptr_t)0x0)) {
    iVar3 = fld_0x20c_i32();
    uVar5 = *(uint32_t *)(uintptr_t)(iVar3 + 0x1ec);
    auStack_1c[0] = *puVar1;
    stub_func_0x00a37c50(auStack_1c[0], uVar5);
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar3 + 0x1e8, extraout_r1, auStack_1c));
    if ((piVar2 != (int *)(uintptr_t)0x0) && (iVar4 = *piVar2, iVar4 != 0)) {
      stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar4 + 4), uVar5);
      piVar2 = (decltype(piVar2))(uintptr_t)(*(int **)(uintptr_t)(extraout_r1_00 * 4 + *(int *)(uintptr_t)(iVar3 + 0x1e8)));
      while ((int *)(uintptr_t)iVar4 != (int *)(uintptr_t)*piVar2) {
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)*piVar2);
      }
      stub_func_0x00808234(iVar3 + 0x1e8, extraout_r1_00, piVar2, iVar4);
    }
  }
  return;
}

// ---- removePackGiftDef @ 0080834c  (_ZN16ModEditorManager17removePackGiftDefEi)
void ModEditorManager::removePackGiftDef(int n1) {
  int *piVar1;
  uint32_t extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t auStack_1c [2];

  iVar2 = fld_0x20c_i32();
  if (iVar2 != 0) {
    uVar4 = *(uint32_t *)(uintptr_t)(iVar2 + 0x1ec);
    auStack_1c[0] = n1;
    stub_func_0x00a37c50(n1, uVar4);
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee414(iVar2 + 0x1e8, extraout_r1, auStack_1c));
    if ((piVar1 != (int *)(uintptr_t)0x0) && (iVar3 = *piVar1, iVar3 != 0)) {
      stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar3 + 4), uVar4);
      piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)(extraout_r1_00 * 4 + *(int *)(uintptr_t)(iVar2 + 0x1e8)));
      while ((int *)(uintptr_t)iVar3 != (int *)(uintptr_t)*piVar1) {
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)*piVar1);
      }
      stub_func_0x00808234(iVar2 + 0x1e8, extraout_r1_00, piVar1, iVar3);
    }
  }
  return;
}

// ---- delModSlotFile @ 00808e20  (_ZN16ModEditorManager14delModSlotFileEii)
uintptr_t ModEditorManager::delModSlotFile(int n1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t pvthis = (uintptr_t)this;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  uint32_t extraout_r1_00;
  int extraout_r1_01;
  int *extraout_r1_02;
  uint32_t extraout_r1_03;
  int extraout_r1_04;
  uint32_t extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint32_t extraout_r1_08;
  int extraout_r1_09;
  uint32_t extraout_r1_10;
  int extraout_r1_11;
  uint32_t extraout_r1_12;
  int extraout_r1_13;
  uint32_t extraout_r1_14;
  int extraout_r1_15;
  uint32_t extraout_r1_16;
  int extraout_r1_17;
  int extraout_r1_18;
  int *extraout_r3;
  int iVar7;
  uint32_t uVar8;
  int *piVar9;
  int iVar10;
  int *extraout_r3_00;
  int iVar11;
  int iVar12;
  uint32_t uVar13;
  uint32_t *puVar14;
  uint32_t *puVar15;
  uint8_t uStack00000000;
  uint8_t uStack00000114;
  int aiStack_224 [128];

  iVar2 = iRam008090d8;
  iVar3 = iRam008090d8 + 0x200;
  iVar7 = iRam008090d8 + 0x200;
  iVar12 = iRam008090d8 + 0x200;
  iVar11 = iRam008090dc + 0x808e38;
  if (n1 == 1) {
    iVar3 = getBlockDef(n2);
    if (iVar3 == 0) {
      return 0;
    }
    puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
    stub_func_0x00642448(puVar1, ("%s/behavior/block/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0xa8));
    stub_func_0x00642448(&uStack00000114 + iVar2, ("%s/behavior/item/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0xa8))
    ;
    puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008090e0));
    iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
    if (iVar11 == 0) goto LAB_00808ec6;
    stub_FileManager_deleteStdioFile(*puVar14, puVar1);
    stub_FileManager_deleteStdioFile(*puVar14, &uStack00000114 + iVar2);
    iVar3 = (int)(uintptr_t)n2 * 4;
    stub_DefDataTable_RemoveRecord(fld_0x20c_i32() + 0x1cc, *(uint32_t *)(uintptr_t)(fld_0x13c_i32() + iVar3))
    ;
    iVar7 = fld_0x20c_i32();
    puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x13c_i32() + iVar3));
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x218) = (uint32_t)(uintptr_t)(*puVar14);
    uVar8 = *(uint32_t *)(uintptr_t)(iVar7 + 0x198);
    stub_func_0x00a37c50(*puVar14, uVar8);
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(iVar7 + 0x194, extraout_r1_03, (int)(uintptr_t)aiStack_224 + iVar2 + 0x218));
    if ((piVar4 != (int *)(uintptr_t)0x0) && (iVar12 = *piVar4, iVar12 != 0)) {
      stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar12 + 4), uVar8);
      for (piVar4 = *(int **)(uintptr_t)(extraout_r1_04 * 4 + *(int *)(uintptr_t)(iVar7 + 0x194));
          (int *)(uintptr_t)iVar12 != (int *)(uintptr_t)*piVar4; piVar4 = (int *)(uintptr_t)*piVar4) {
      }
      stub_func_0x00808580(iVar7 + 0x194, extraout_r1_04, piVar4, iVar12);
      puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x13c_i32() + iVar3));
    }
    piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x140_u32()));
    if ((uintptr_t)(puVar14 + 1) == (uintptr_t)(piVar9)){
      pvthis = ((uintptr_t)pvthis) + 0x13c;
      goto SUB_008090d2;
    }
    iVar3 = (int)(uintptr_t)piVar9 - (int)(uintptr_t)(puVar14 + 1);
    pvthis = ((uintptr_t)pvthis) + 0x13c;
  }
  else if (n1 == 2) {
    iVar3 = getMonsterDef(n2);
    if (iVar3 == 0) {
      return 0;
    }
    puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
    stub_func_0x00642448(puVar1, ("%s/behavior/actor/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0x14));
    puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008090e0));
    iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
    if (iVar11 == 0) goto LAB_00808ec6;
    stub_FileManager_deleteStdioFile(*puVar14, puVar1);
    iVar3 = (int)(uintptr_t)n2 * 4;
    resetNpcShopSkuLeftCount(*(uint32_t *)(uintptr_t)(fld_0x148_i32() + iVar3));
    iVar7 = fld_0x20c_i32();
    puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x148_i32() + iVar3));
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x21c) = (uint32_t)(uintptr_t)(*puVar14);
    uVar8 = *(uint32_t *)(uintptr_t)(iVar7 + 0x17c);
    stub_func_0x00a37c50(*puVar14, uVar8);
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee2e4(iVar7 + 0x178, extraout_r1_14, (int)(uintptr_t)aiStack_224 + iVar2 + 0x21c));
    if ((piVar4 != (int *)(uintptr_t)0x0) && (iVar12 = *piVar4, iVar12 != 0)) {
      stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar12 + 4), uVar8);
      for (piVar4 = *(int **)(uintptr_t)(extraout_r1_15 * 4 + *(int *)(uintptr_t)(iVar7 + 0x178));
          (int *)(uintptr_t)iVar12 != (int *)(uintptr_t)*piVar4; piVar4 = (int *)(uintptr_t)*piVar4) {
      }
      stub_func_0x0080862c(iVar7 + 0x178, extraout_r1_15, piVar4, iVar12);
      puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x148_i32() + iVar3));
    }
    piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x14c_u32()));
    if ((uintptr_t)(puVar14 + 1) == (uintptr_t)(piVar9)){
      pvthis = ((uintptr_t)pvthis) + 0x148;
      goto SUB_008090d2;
    }
    iVar3 = (int)(uintptr_t)piVar9 - (int)(uintptr_t)(puVar14 + 1);
    pvthis = ((uintptr_t)pvthis) + 0x148;
  }
  else {
    if (n1 == 3) {
      iVar5 = getItemDef(n2);
      if (iVar5 == 0) {
        return 0;
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
      stub_func_0x00642448(puVar1, ("%s/behavior/item/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar5 + 0xd8));
      puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam0080944c));
      iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
      if (iVar11 == 0) goto LAB_00808ec6;
      stub_FileManager_deleteStdioFile(*puVar14, puVar1);
      iVar5 = (int)(uintptr_t)n2 * 4;
      uVar8 = *(uint32_t *)(uintptr_t)(fld_0x154_i32() + iVar5);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar3) = iVar5;
      removePackGiftDefByItemID(uVar8);
      iVar3 = fld_0x20c_i32();
      puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)(iVar5 + fld_0x154_i32()));
      uVar13 = *puVar15;
      uVar8 = *(uint32_t *)(uintptr_t)(iVar3 + 0x390);
      iVar5 = iVar3 + 0x38c;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x220) = uVar13;
      stub_func_0x00a37c50(uVar13, uVar8);
      puVar14 = (uint32_t *)(uintptr_t)stub_func_0x007ee37c(iVar5, extraout_r1_05, (int)(uintptr_t)aiStack_224 + iVar2 + 0x220)
      ;
      if ((puVar14 == (uint32_t *)(uintptr_t)0x0) || (piVar4 = (int *)(uintptr_t)*puVar14, piVar4 == (int *)(uintptr_t)0x0))
      goto LAB_00809210;
      stub_func_0x00a37c50(piVar4[1], uVar8);
      iVar10 = *(int *)(uintptr_t)(iVar3 + 0x38c);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c) = extraout_r1_06 * 4;
      piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(iVar10 + extraout_r1_06 * 4));
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) = extraout_r1_06;
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208) = iVar10;
      for (n2 = (int)(uintptr_t)piVar9; piVar4 != (int *)(uintptr_t)*(int *)(uintptr_t)n2; n2 = *(int *)(uintptr_t)n2) {
      }
      iVar10 = *piVar4;
      if ((uintptr_t)(piVar9) == (uintptr_t)(n2)){
        *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x210) = iVar10;
        if (iVar10 != 0) {
          uVar13 = *(uint32_t *)(uintptr_t)(iVar10 + 4);
          *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x214) = uVar13;
          stub_func_0x00a37c50(uVar13, uVar8);
          iVar10 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x210);
          if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) == extraout_r1_18) goto LAB_008091e6;
          *(int **)(uintptr_t)(extraout_r1_18 * 4 + *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208)) = (int *)(uintptr_t)(n2);
        }
        piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x38c) + *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x20c)));
        if (*piVar9 == iVar3 + 0x394) goto LAB_008098be;
LAB_0080986c:
        *piVar9 = 0;
        iVar10 = *piVar4;
      }
      else if ((iVar10 != 0) &&
              (stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar10 + 4), uVar8),
              *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x204) != extraout_r1_07)) {
        *(int **)(uintptr_t)(extraout_r1_07 * 4 + *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x208)) = (int *)(uintptr_t)(n2);
        iVar10 = *piVar4;
      }
LAB_008091e6:
      *(int *)(uintptr_t)n2 = iVar10;
      stub_func_0x00a379c4(piVar4);
      *(int *)(uintptr_t)(iVar5 + 0xc) = *(int *)(uintptr_t)(iVar5 + 0xc) + -1;
      iVar3 = fld_0x20c_i32();
      puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x154_i32() + *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar7)));
      uVar13 = *puVar15;
LAB_00809210:
      uVar8 = *(uint32_t *)(uintptr_t)(iVar3 + 0x1d0);
      *(uint32_t *)(uintptr_t)(&v4 + iVar2) = uVar13;
      stub_func_0x00a37c50(uVar13, uVar8);
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar3 + 0x1cc, extraout_r1_08, &v4 + iVar2));
      if ((piVar4 != (int *)(uintptr_t)0x0) && (iVar7 = *piVar4, iVar7 != 0)) {
        stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar7 + 4), uVar8);
        for (piVar4 = *(int **)(uintptr_t)(extraout_r1_09 * 4 + *(int *)(uintptr_t)(iVar3 + 0x1cc));
            (int *)(uintptr_t)iVar7 != (int *)(uintptr_t)*piVar4; piVar4 = (int *)(uintptr_t)*piVar4) {
        }
        stub_func_0x0080848c(iVar3 + 0x1cc, extraout_r1_09, piVar4, iVar7);
        puVar15 = (decltype(puVar15))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x154_i32() + *(int *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar12)));
      }
      puVar14 = (decltype(puVar14))(uintptr_t)(__ptr<uint32_t *>(fld_0x158_u32()));
      if ((puVar15 + 1 != puVar14) && ((((int)(uintptr_t)puVar14 - (int)(uintptr_t)(puVar15 + 1) )>> 2) != 0)) {
        stub_func_0x006424e4(puVar15);
        puVar14 = (decltype(puVar14))(uintptr_t)(__ptr<uint32_t *>(fld_0x158_u32()));
      }
      __pfldw<uint32_t >(fld_0x158_u32()) = (uint32_t)(uintptr_t)(puVar14 + -1);
      piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x1fc_u32()));
      __pfldw<int *>(fld_0x200_u32()) = piVar4;
      piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x394));
      if (piVar9 == (int *)(uintptr_t)0x0) {
        return iVar11;
      }
      while(true) {
        if (__ptr<int *>(fld_0x204_u32()) == piVar4) {
          stub_func_0x006a8958(((uintptr_t)pvthis) + 0x1fc, piVar9 + 1);
        }
        else {
          iVar3 = 0;
          if (piVar4 != (int *)(uintptr_t)0x0) {
            *piVar4 = piVar9[1];
            iVar3 = fld_0x200_i32();
          }
          fld_0x200_i32() = iVar3 + 4;
        }
        piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*piVar9);
        if (piVar9 == (int *)(uintptr_t)0x0) break;
        piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x200_u32()));
      }
      return iVar11;
    }
    if (n1 == 4) {
      iVar3 = getCraftingDef(n2);
      if (iVar3 == 0) {
        return 0;
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
      stub_func_0x00642448(puVar1, ("%s/behavior/crafting/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0xa4));
      puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam0080944c));
      iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
      if (iVar11 == 0) goto LAB_00808ec6;
      stub_FileManager_deleteStdioFile(*puVar14, puVar1);
      iVar3 = fld_0x20c_i32();
      puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x190_i32() + (int)(uintptr_t)n2 * 4));
      *(uint32_t *)(uintptr_t)(&v5 + iVar2) = (uint32_t)(uintptr_t)(*puVar14);
      uVar8 = *(uint32_t *)(uintptr_t)(iVar3 + 0x2b0);
      stub_func_0x00a37c50(*puVar14, uVar8);
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee590(iVar3 + 0x2ac, extraout_r1_10, &v5 + iVar2));
      if ((piVar4 != (int *)(uintptr_t)0x0) && (iVar7 = *piVar4, iVar7 != 0)) {
        stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar7 + 4), uVar8);
        for (piVar4 = *(int **)(uintptr_t)(extraout_r1_11 * 4 + *(int *)(uintptr_t)(iVar3 + 0x2ac));
            (int *)(uintptr_t)iVar7 != (int *)(uintptr_t)*piVar4; piVar4 = (int *)(uintptr_t)*piVar4) {
        }
        stub_func_0x008086d8(iVar3 + 0x2ac, extraout_r1_11, piVar4, iVar7);
        puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x190_i32() + (int)(uintptr_t)n2 * 4));
      }
      piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x194_u32()));
      if ((uintptr_t)(puVar14 + 1) == (uintptr_t)(piVar9)){
        pvthis = ((uintptr_t)pvthis) + 400;
        goto SUB_008090d2;
      }
      iVar3 = (int)(uintptr_t)piVar9 - (int)(uintptr_t)(puVar14 + 1);
      pvthis = ((uintptr_t)pvthis) + 400;
    }
    else if (n1 == 5) {
      iVar3 = getFurnaceDef(n2);
      if (iVar3 == 0) {
        return 0;
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
      stub_func_0x00642448(puVar1, ("%s/behavior/furnace/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0x6c));
      puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008090e0));
      iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
      if (iVar11 == 0) goto LAB_00808ec6;
      stub_FileManager_deleteStdioFile(*puVar14, puVar1);
      iVar3 = fld_0x20c_i32();
      puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x19c_i32() + (int)(uintptr_t)n2 * 4));
      *(uint32_t *)(uintptr_t)(&v6 + iVar2) = (uint32_t)(uintptr_t)(*puVar14);
      uVar8 = *(uint32_t *)(uintptr_t)(iVar3 + 0x2cc);
      stub_func_0x00a37c50(*puVar14, uVar8);
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee5dc(iVar3 + 0x2c8, extraout_r1_00, &v6 + iVar2));
      if (piVar4 == (int *)(uintptr_t)0x0) {
        piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x00809828());
      }
      iVar7 = *piVar4;
      if (iVar7 == 0) {
        stub_func_0x00809828();
      }
      stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar7 + 4), uVar8);
      for (piVar4 = *(int **)(uintptr_t)(extraout_r1_01 * 4 + *(int *)(uintptr_t)(iVar3 + 0x2c8));
          (int *)(uintptr_t)iVar7 != (int *)(uintptr_t)*piVar4; piVar4 = (int *)(uintptr_t)*piVar4) {
      }
      stub_func_0x008088b8(iVar3 + 0x2c8, extraout_r1_01, piVar4, iVar7);
      piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x1a0_u32()));
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)(fld_0x19c_i32() + (int)(uintptr_t)n2 * 4 + 4));
      if (piVar4 == piVar9) {
        stub_func_0x00809898();
        piVar4 = (decltype(piVar4))(uintptr_t)(extraout_r1_02);
        piVar9 = (decltype(piVar9))(uintptr_t)(extraout_r3);
      }
      iVar3 = (int)(uintptr_t)piVar9 - (int)(uintptr_t)piVar4;
      pvthis = ((uintptr_t)pvthis) + 0x19c;
    }
    else {
      if (n1 == 6) {
        iVar3 = getNpcPlotDef(n2);
        if (iVar3 == 0) {
          return 0;
        }
        puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
        stub_func_0x00642448(puVar1, ("%s/behavior/plot/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0x40));
        puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam0080944c));
        iVar3 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
        if (iVar3 != 0) {
          stub_FileManager_deleteStdioFile(*puVar14, puVar1);
          stub_DefDataTable_RemoveRecord(fld_0x20c_i32() + 0x2e4, *(uint32_t *)(uintptr_t)(fld_0x1a8_i32() + (int)(uintptr_t)n2 * 4));
          iVar12 = fld_0x1ac_i32();
          iVar7 = fld_0x1a8_i32() + (int)(uintptr_t)n2 * 4 + 4;
          if ((iVar7 != iVar12) && (((iVar12 - iVar7 )>> 2) != 0)) {
            stub_func_0x006424e4();
            iVar12 = fld_0x1ac_i32();
          }
          fld_0x1ac_i32() = iVar12 + -4;
          return iVar3;
        }
        goto LAB_00808ec6;
      }
      if (n1 != 7) {
        if (n1 != 9) {
          if (n1 == 10) {
            stub_func_0x008096bc();
            n1 = extraout_r1;
          }
          if (n1 == 8) {
            stub_func_0x0080972e();
          }
          puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008090e0));
          iVar3 = stub_FileManager_isStdioFileExist(*puVar14, &v9 + iVar2);
          if (iVar3 != 0) {
            stub_FileManager_deleteStdioFile(*puVar14, &v9 + iVar2);
            return iVar3;
          }
LAB_00808ec6:
          stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam008090ec, 2);
          stub_Ogre_LogMessage(("del mod file no exist!!!"));
          return 0;
        }
        iVar3 = getNpcShopDef(n2);
        if (iVar3 == 0) {
          return 0;
        }
        puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
        stub_func_0x00642448(puVar1, ("%s/behavior/shop/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0xc));
        puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008097d0));
        iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
        if (iVar11 == 0) goto LAB_00808ec6;
        stub_FileManager_deleteStdioFile(*puVar14, puVar1);
        iVar3 = fld_0x20c_i32();
        iVar10 = (int)(uintptr_t)n2 * 4;
        piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)(fld_0x1c0_i32() + iVar10));
        *(int *)(uintptr_t)(&v8 + iVar2) = (uint32_t)(uintptr_t)(*piVar6);
        iVar5 = iVar3 + 0x3a8;
        uVar8 = *(uint32_t *)(uintptr_t)(iVar3 + 0x3ac);
        stub_func_0x00a37c50(*piVar6, uVar8);
        puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x007ee6c0(iVar5, extraout_r1_16, &v8 + iVar2));
        if ((puVar14 == (uint32_t *)(uintptr_t)0x0) || (n2 = *(int *)(uintptr_t)puVar14, n2 == 0)) {
          piVar4 = (decltype(piVar4))(uintptr_t)(piVar6);
        }
        else {
          stub_func_0x00a37c50(((int *)(uintptr_t)n2)[1], uVar8);
          piVar9 = (decltype(piVar9))(uintptr_t)(*(int **)(uintptr_t)(extraout_r1_17 * 4 + *(int *)(uintptr_t)(iVar3 + 0x3a8)));
          while ((uintptr_t)(piVar4 = (int *)(uintptr_t)*piVar9, n2) != (uintptr_t)(piVar4)){
            piVar9 = (decltype(piVar9))(uintptr_t)(piVar4);
          }
          stub_func_0x00808b40(iVar5, extraout_r1_17, piVar9, n2);
          piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)(fld_0x1c0_i32() + iVar10));
        }
        piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x1c4_u32()));
        if (piVar6 + 1 != piVar9) {
          iVar3 = (int)(uintptr_t)piVar9 - (int)(uintptr_t)(piVar6 + 1);
          pvthis = ((uintptr_t)pvthis) + 0x1c0;
          goto joined_r0x00808fc4;
        }
        pvthis = ((uintptr_t)pvthis) + 0x1c0;
        stub_func_0x008090d2();
        piVar9 = (decltype(piVar9))(uintptr_t)(extraout_r3_00);
LAB_008098be:
        *(uint32_t *)(uintptr_t)(iVar5 + 8) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_224 + iVar2 + 0x210));
        goto LAB_0080986c;
      }
      iVar3 = getNpcTaskDef(n2);
      if (iVar3 == 0) {
        return 0;
      }
      puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
      stub_func_0x00642448(puVar1, ("%s/behavior/task/%s.json"), *(uint32_t *)(uintptr_t)(fld_0x20c_i32() + 0x34), *(uint32_t *)(uintptr_t)(iVar3 + 0x58));
      puVar14 = (decltype(puVar14))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar11 + iRam008097d0));
      iVar11 = stub_FileManager_isStdioFileExist(*puVar14, puVar1);
      if (iVar11 == 0) goto LAB_00808ec6;
      stub_FileManager_deleteStdioFile(*puVar14, puVar1);
      iVar3 = fld_0x20c_i32();
      puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x1b4_i32() + (int)(uintptr_t)n2 * 4));
      *(uint32_t *)(uintptr_t)(&v7 + iVar2) = (uint32_t)(uintptr_t)(*puVar14);
      uVar8 = *(uint32_t *)(uintptr_t)(iVar3 + 0x304);
      stub_func_0x00a37c50(*puVar14, uVar8);
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee674(iVar3 + 0x300, extraout_r1_12, &v7 + iVar2));
      if ((piVar4 != (int *)(uintptr_t)0x0) && (iVar7 = *piVar4, iVar7 != 0)) {
        stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar7 + 4), uVar8);
        for (piVar4 = *(int **)(uintptr_t)(extraout_r1_13 * 4 + *(int *)(uintptr_t)(iVar3 + 0x300));
            (int *)(uintptr_t)iVar7 != (int *)(uintptr_t)*piVar4; piVar4 = (int *)(uintptr_t)*piVar4) {
        }
        stub_func_0x00808a94(iVar3 + 0x300, extraout_r1_13, piVar4, iVar7);
        puVar14 = (decltype(puVar14))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x1b4_i32() + (int)(uintptr_t)n2 * 4));
      }
      piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x1b8_u32()));
      if ((uintptr_t)(puVar14 + 1) == (uintptr_t)(piVar9)){
        pvthis = ((uintptr_t)pvthis) + 0x1b4;
        goto SUB_008090d2;
      }
      iVar3 = (int)(uintptr_t)piVar9 - (int)(uintptr_t)(puVar14 + 1);
      pvthis = ((uintptr_t)pvthis) + 0x1b4;
    }
  }
joined_r0x00808fc4:
  if (iVar3 >> 2 != 0) {
    stub_func_0x006424e4();
    piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x4_u32()));
  }
SUB_008090d2:
  __pfldw<int >(fld_0x4_u32()) = (uint32_t)(uintptr_t)(piVar9 + -1);
  return iVar11;
}

// ---- delModSlotFileById @ 008098c8  (_ZN16ModEditorManager18delModSlotFileByIdEiixi)
int ModEditorManager::delModSlotFileById(int n1, int n2, int64_t v3, int n4) {
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uintptr_t v20 = 0;
  uintptr_t v21 = 0;
  uintptr_t v22 = 0;
  uintptr_t v23 = 0;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  uint32_t extraout_r1_01;
  int extraout_r1_02;
  uint32_t extraout_r1_03;
  int extraout_r1_04;
  uint32_t extraout_r1_05;
  int extraout_r1_06;
  int *piVar5;
  int iVar6;
  uint32_t *puVar7;
  int *extraout_r3;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  int iVar12;
  int iVar13;
  uint8_t *puVar14;
  uint8_t uStack00000068;
  uint8_t uStack00000070;
  uint8_t uStack00000074;
  uint8_t uStack000000fc;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar1 = iRam00809b0c;
  iVar8 = iRam00809b0c + 0x7fffffd8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00809b0c + 0x7fffffec) = (uint32_t)(uintptr_t)(this);
  stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam00809b14, 2);
  iVar13 = iRam00809b1c;
  stub_Ogre_LogMessage(("ModEditorManager::delModSlotFileById type=%d id=%d"), n1, n2);
  iVar13 = iVar13 + 0x8098fe;
  iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809b20);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0) = iVar6;
  *(int *)(uintptr_t)(&v5 + iVar1) = iVar6 + 0xc;
  if (n1 == 1) {
    iVar6 = getBlockDefById(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec));
    if (iVar6 != 0) {
      puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
      stub_func_0x00642448(puVar14, ("%s/behavior/block/%s.json"), *(uint32_t *)(uintptr_t)
                       (*(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) + 0x20c) +
                       0x34), *(uint32_t *)(uintptr_t)(iVar6 + 0xa8));
      stub_func_0x00642448((int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc, ("%s/behavior/item/%s.json"), *(uint32_t *)(uintptr_t)
                       (*(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) + 0x20c) +
                       0x34), *(uint32_t *)(uintptr_t)(iVar6 + 0xa8));
      stub_func_0x00a37a24(&v20 + iVar1, 0x18);
      uVar2 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar13 + iRam00809ec4));
      stub_func_0x00a37a3c(&v22 + iVar1, uVar2);
      stub_func_0x00a37a30(&v22 + iVar1, *(int *)(uintptr_t)(iVar6 + 0xa8), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar6 + 0xa8) + -0xc));
      stub_func_0x00a37c14(&v6 + iVar1, &v23 + iVar1);
      stub_func_0x00a379f4(&v5 + iVar1, &v6 + iVar1);
      if (*(int *)(uintptr_t)(&v6 + iVar1) + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0))
      {
        stub_func_0x0080a742();
      }
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ec8);
      *(int *)(uintptr_t)(&v20 + iVar1) = iVar6 + 0xc;
      *(int *)(uintptr_t)(&v22 + iVar1) = iVar6 + 0x20;
      *(int *)(uintptr_t)(&uStack00000074 + iVar1) = iVar6 + 0x34;
      iVar9 = *(int *)(uintptr_t)(iVar13 + iRam00809ecc);
      iVar6 = *(int *)(uintptr_t)(&uStack00000070 + iVar1);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar9;
      *(int *)(uintptr_t)(&v23 + iVar1) = iVar9 + 8;
      if (iVar6 + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0)) {
        stub_func_0x0080a74c();
      }
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ed0);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar6;
      *(int *)(uintptr_t)(&v23 + iVar1) = iVar6 + 8;
      stub_func_0x00a37a54(&uStack00000068 + iVar1);
      iVar9 = *(int *)(uintptr_t)(iVar13 + iRam00809ed4);
      iVar6 = *(int *)(uintptr_t)(iVar9 + 4);
      *(int *)(uintptr_t)(&v20 + iVar1) = iVar6;
      *(uint32_t *)(uintptr_t)
       ((int)(uintptr_t)register0x00000054 + iRam00809ed8 + *(int *)(uintptr_t)(iVar6 + -0xc) + iVar1 + 0x2fc) =
           *(uint32_t *)(uintptr_t)(iVar9 + 0x18);
      iVar6 = *(int *)(uintptr_t)(iVar9 + 0x10);
      *(int *)(uintptr_t)(&v22 + iVar1) = iVar6;
      *(uint32_t *)(uintptr_t)
       ((int)(uintptr_t)register0x00000054 + iRam00809edc + *(int *)(uintptr_t)(iVar6 + -0xc) + iVar1 + 0x2fc) =
           *(uint32_t *)(uintptr_t)(iVar9 + 0x14);
      iVar6 = *(int *)(uintptr_t)(iVar9 + 8);
      uVar2 = *(uint32_t *)(uintptr_t)(iVar9 + 0xc);
      *(int *)(uintptr_t)(&v20 + iVar1) = iVar6;
      iVar6 = *(int *)(uintptr_t)(iVar6 + -0xc);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = uVar2;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iRam00809ed8 + iVar6 + iVar1 + 0x2fc) = uVar2;
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ee0);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar6;
      *(int *)(uintptr_t)(&uStack00000074 + iVar1) = iVar6 + 8;
      stub_func_0x00a37a60(&uStack00000074 + iVar1);
      goto LAB_00809956;
    }
  }
  else if (n1 == 2) {
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
    iVar6 = getMonsterDefById(iVar9);
    if (iVar6 != 0) {
      puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
      stub_func_0x00642448(puVar14, ("%s/behavior/actor/%s.json"), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar9 + 0x20c) + 0x34), *(uint32_t *)(uintptr_t)(iVar6 + 0x14))
      ;
      iVar9 = (int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc;
      stub_func_0x00a37a24(iVar9, 0x18);
      uVar2 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar13 + iRam00809ec4));
      iVar12 = (int)(uintptr_t)register0x00000054 + iVar1 + 0x204;
      stub_func_0x00a37a3c(iVar12, uVar2);
      stub_func_0x00a37a30(iVar12, *(int *)(uintptr_t)(iVar6 + 0x14), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar6 + 0x14) + -0xc));
      stub_func_0x00a37c14(&v7 + iVar1, (int)(uintptr_t)register0x00000054 + iVar1 + 0x208);
      stub_func_0x00a379f4(&v5 + iVar1, &v7 + iVar1);
      if (*(int *)(uintptr_t)(&v7 + iVar1) + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0))
      {
        stub_func_0x0080a764();
      }
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ec8);
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc) = iVar6 + 0xc;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x204) = iVar6 + 0x20;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x230) = iVar6 + 0x34;
      iVar10 = *(int *)(uintptr_t)(iVar13 + iRam00809ecc);
      iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x22c);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar10;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x208) = iVar10 + 8;
      if (iVar6 + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0)) {
        stub_func_0x0080a76e();
      }
LAB_00809d28:
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ed0);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar6;
      *(int *)(uintptr_t)(iVar9 + 0xc) = iVar6 + 8;
      stub_func_0x00a37a54((int)(uintptr_t)register0x00000054 + iVar1 + 0x224);
      iVar10 = *(int *)(uintptr_t)(iVar13 + iRam00809ed4);
      iVar6 = *(int *)(uintptr_t)(iVar10 + 4);
      uVar2 = *(uint32_t *)(uintptr_t)(iVar10 + 0x18);
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc) = iVar6;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + *(int *)(uintptr_t)(iVar6 + -0xc) + iVar1 + 0x2fc + -0x100) =
           uVar2;
      iVar6 = *(int *)(uintptr_t)(iVar10 + 0x10);
      *(int *)(uintptr_t)(iVar9 + 8) = iVar6;
      iVar6 = *(int *)(uintptr_t)(iVar6 + -0xc);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = *(uint32_t *)(uintptr_t)(iVar10 + 0x14);
      *(uint32_t *)(uintptr_t)(iVar12 + iVar6) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4));
      iVar6 = *(int *)(uintptr_t)(iVar10 + 8);
      uVar2 = *(uint32_t *)(uintptr_t)(iVar10 + 0xc);
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc) = iVar6;
      iVar6 = *(int *)(uintptr_t)(iVar6 + -0xc);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = uVar2;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + iVar1 + 0x2fc + -0x100) = uVar2;
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ee0);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar6;
      *(int *)(uintptr_t)(iVar9 + 0x34) = iVar6 + 8;
      stub_func_0x00a37a60((int)(uintptr_t)register0x00000054 + iVar1 + 0x230);
      goto LAB_00809956;
    }
  }
  else if (n1 == 3) {
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
    iVar6 = getItemDefById(iVar9);
    if (iVar6 != 0) {
      puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
      stub_func_0x00642448(puVar14, ("%s/behavior/item/%s.json"), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar9 + 0x20c) + 0x34), *(uint32_t *)(uintptr_t)(iVar6 + 0xd8))
      ;
      iVar9 = (int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc;
      stub_func_0x00a37a24(iVar9, 0x18);
      uVar2 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar13 + iRam00809ec4));
      iVar12 = (int)(uintptr_t)register0x00000054 + iVar1 + 0x204;
      stub_func_0x00a37a3c(iVar12, uVar2);
      stub_func_0x00a37a30(iVar12, *(int *)(uintptr_t)(iVar6 + 0xd8), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar6 + 0xd8) + -0xc));
      stub_func_0x00a37c14(&v8 + iVar1, (int)(uintptr_t)register0x00000054 + iVar1 + 0x208);
      stub_func_0x00a379f4(&v5 + iVar1, &v8 + iVar1);
      if (*(int *)(uintptr_t)(&v8 + iVar1) + -0xc != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0))
      {
        stub_func_0x007ee110(*(int *)(uintptr_t)(&v8 + iVar1) + -0xc, &v20 + iVar1);
      }
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ec8);
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc) = iVar6 + 0xc;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x204) = iVar6 + 0x20;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x230) = iVar6 + 0x34;
      iVar6 = *(int *)(uintptr_t)(iVar13 + iRam00809ecc);
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar6;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x208) = iVar6 + 8;
      iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x22c) + -0xc;
      if ((iVar6 != *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0)) &&
         (iVar10 = stub_func_0x00a3795c(*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x22c) + -4, 0xffffffff), iVar10 < 1)) {
        stub_func_0x00a3796c(iVar6, &v20 + iVar1);
      }
      goto LAB_00809d28;
    }
  }
  else if (n1 == 4) {
    iVar6 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
    iVar9 = getCraftingDefById(iVar6);
    if (iVar9 != 0) {
      uVar2 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar6 + 0x20c) + 0x34);
      iVar6 = (intptr_t)(uintptr_t)("%s/behavior/crafting/%s.json");
      uVar11 = *(uint32_t *)(uintptr_t)(iVar9 + 0xa4);
LAB_00809abe:
      puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
      stub_func_0x00642448(puVar14, iVar6, uVar2, uVar11);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x32c) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x324) = 0;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x328) = 0;
      goto LAB_00809956;
    }
  }
  else {
    if (n1 != 5) {
      if (n1 == 6) {
        iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
        iVar6 = getNpcPlotDefById(iVar9);
        if (iVar6 == 0) goto LAB_00809ae2;
        puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
        stub_func_0x00642448(puVar14, ("%s/behavior/plot/%s.json"), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar9 + 0x20c) + 0x34), *(uint32_t *)(uintptr_t)(iVar6 + 0x40));
        stub_func_0x00a37a18(&v5 + iVar1, iVar6 + 0x40);
      }
      else if (n1 == 7) {
        iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
        iVar6 = getNpcTaskDefById(iVar9);
        if (iVar6 == 0) goto LAB_00809ae2;
        puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
        stub_func_0x00642448(puVar14, ("%s/behavior/task/%s.json"), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar9 + 0x20c) + 0x34), *(uint32_t *)(uintptr_t)(iVar6 + 0x58));
        stub_func_0x00a37a18(&v5 + iVar1, iVar6 + 0x58);
      }
      else {
        if (n1 == 9) {
          stub_func_0x0080a116();
        }
        if (n1 == 10) {
          stub_func_0x0080a29a();
        }
        if (n1 == 8) {
          stub_func_0x0080a3b8();
        }
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x32c) = 0;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x324) = 0;
        *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x328) = 0;
        puVar14 = (decltype(puVar14))(uintptr_t)(&uStack000000fc+ iVar1);
      }
LAB_00809956:
      puVar7 = (decltype(puVar7))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar13 + iRam00809b24));
      iVar6 = stub_FileManager_isStdioFileExist(*puVar7, puVar14);
      if (iVar6 == 0) {
        stub_Ogre_LogSetCurParam(("F:/trunk/env2/client/miniGame/iworld/mod/ModEditorManager.cpp"), uRam00809b2c, 2);
        stub_Ogre_LogMessage(("del mod file no exist!!!"));
      }
      else {
        stub_FileManager_deleteStdioFile(*puVar7, puVar14);
        if (n1 == 1) {
          stub_FileManager_deleteStdioFile(*puVar7, (int)(uintptr_t)register0x00000054 + iVar1 + 0x1fc);
          iVar9 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) + 0x20c);
          *(int *)(uintptr_t)(&v13 + iVar1) = n2;
          uVar2 = *(uint32_t *)(uintptr_t)(iVar9 + 0x1b4);
          stub_func_0x00a37c50(n2, uVar2);
          piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee200(iVar9 + 0x1b0, extraout_r1_01, &v13 + iVar1));
          if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar12 = *piVar3, iVar12 != 0)) {
            stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar12 + 4), uVar2);
            for (piVar3 = *(int **)(uintptr_t)(extraout_r1_02 * 4 + *(int *)(uintptr_t)(iVar9 + 0x1b0));
                (int *)(uintptr_t)iVar12 != (int *)(uintptr_t)*piVar3; piVar3 = (int *)(uintptr_t)*piVar3) {
            }
            stub_func_0x0080848c(iVar9 + 0x1b0, extraout_r1_02, piVar3, iVar12);
            iVar9 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) + 0x20c);
          }
          uVar2 = *(uint32_t *)(uintptr_t)(iVar9 + 0x198);
          *(int *)(uintptr_t)(&v14 + iVar1) = n2;
          stub_func_0x00a37c50(n2, uVar2);
          piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee1b4(iVar9 + 0x194, extraout_r1_03, &v14 + iVar1));
          if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar12 = *piVar3, iVar12 != 0)) {
            stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar12 + 4), uVar2);
            for (piVar3 = *(int **)(uintptr_t)(extraout_r1_04 * 4 + *(int *)(uintptr_t)(iVar9 + 0x194));
                (int *)(uintptr_t)iVar12 != (int *)(uintptr_t)*piVar3; piVar3 = (int *)(uintptr_t)*piVar3) {
            }
            stub_func_0x00808580(iVar9 + 0x194, extraout_r1_04, piVar3, iVar12);
          }
          iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
          piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0x140));
          piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0x13c));
          iVar9 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar3;
          if (3 < iVar9) {
            if (n2 != *piVar3) {
              iVar12 = 0;
              do {
                piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 1);
                iVar12 = iVar12 + 1;
                if (iVar9 >> 2 <= iVar12) goto LAB_00809a7c;
              } while (n2 != *piVar3);
            }
            piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 1);
            if (piVar5 == piVar3) {
LAB_0080a006:
              iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
            }
            else {
              if ((((int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar3 )>> 2) == 0) {
                piVar3 = (decltype(piVar3))(uintptr_t)(piVar5);
                goto LAB_0080a006;
              }
              stub_func_0x006424e4();
              iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
              piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar9 + 0x140));
            }
            iVar12 = iRam0080a2c8;
            *(int **)(uintptr_t)(iVar9 + 0x140) = (int *)(uintptr_t)(piVar3 + -1);
            iVar13 = **(int **)(uintptr_t)(iVar13 + iVar12);
            if (iVar13 != 0) {
              stub_func_0x00a37990(&v10 + iVar1, &v5 + iVar1);
              uVar2 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x328);
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar8) =
                   *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x324);
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = uVar2;
              *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffe0) =
                   *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar1 + 0x32c);
              stub_WorldStringManager_remove(iVar13, &v10 + iVar1, 0xf);
              if (*(int *)(uintptr_t)(&v10 + iVar1) + -0xc !=
                  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0)) {
                stub_func_0x007ee110(*(int *)(uintptr_t)(&v10 + iVar1) + -0xc, &v20 + iVar1);
              }
            }
          }
        }
        else {
          if (n1 == 2) {
            stub_func_0x0080a19c();
          }
          if (n1 == 3) {
            stub_func_0x0080a2dc();
          }
          if (n1 == 4) {
            stub_func_0x0080a3e2();
          }
          if (n1 == 5) {
            iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
            *(int *)(uintptr_t)(&v17 + iVar1) = n2;
            iVar8 = *(int *)(uintptr_t)(iVar8 + 0x20c);
            uVar2 = *(uint32_t *)(uintptr_t)(iVar8 + 0x2cc);
            stub_func_0x00a37c50(n2, uVar2);
            piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee5dc(iVar8 + 0x2c8, extraout_r1_05, &v17 + iVar1));
            if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar13 = *piVar3, iVar13 != 0)) {
              stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar13 + 4), uVar2);
              for (piVar3 = *(int **)(uintptr_t)(extraout_r1_06 * 4 + *(int *)(uintptr_t)(iVar8 + 0x2c8));
                  (int *)(uintptr_t)iVar13 != (int *)(uintptr_t)*piVar3; piVar3 = (int *)(uintptr_t)*piVar3) {
              }
              stub_func_0x008088b8(iVar8 + 0x2c8, extraout_r1_06, piVar3, iVar13);
            }
            iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
            piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + 0x19c));
            iVar8 = *(int *)(uintptr_t)(iVar8 + 0x1a0) - (int)(uintptr_t)piVar3;
            if (3 < iVar8) {
              if (n2 != *piVar3) {
                iVar13 = 0;
                do {
                  piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 1);
                  iVar13 = iVar13 + 1;
                  if (iVar8 >> 2 <= iVar13) goto LAB_00809a7c;
                } while (n2 != *piVar3);
              }
              stub_func_0x007f4a40(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) + 0x19c, piVar3);
            }
          }
          else {
            if (n1 == 6) {
              stub_func_0x0080a484();
            }
            if (n1 == 7) {
              stub_func_0x0080a516();
            }
            if (n1 == 9) {
              stub_func_0x0080a5f8();
            }
            if (n1 == 10) {
              stub_func_0x0080a6ec();
            }
            if (n1 == 8) {
              iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
              *(int *)(uintptr_t)(&v20 + iVar1) = n2;
              iVar8 = *(int *)(uintptr_t)(iVar8 + 0x20c);
              uVar2 = *(uint32_t *)(uintptr_t)(iVar8 + 0x374);
              stub_func_0x00a37c50(n2, uVar2);
              piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee330(iVar8 + 0x370, extraout_r1, &v20 + iVar1));
              if ((piVar3 != (int *)(uintptr_t)0x0) && (iVar13 = *piVar3, iVar13 != 0)) {
                stub_func_0x00a37c50(*(uint32_t *)(uintptr_t)(iVar13 + 4), uVar2);
                for (piVar3 = *(int **)(uintptr_t)(extraout_r1_00 * 4 + *(int *)(uintptr_t)(iVar8 + 0x370));
                    (int *)(uintptr_t)iVar13 != (int *)(uintptr_t)*piVar3; piVar3 = (int *)(uintptr_t)*piVar3) {
                }
                stub_func_0x00808c90(iVar8 + 0x370, extraout_r1_00, piVar3, iVar13);
              }
              iVar8 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
              piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + 0x1f0));
              piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(iVar8 + 500));
              iVar8 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar3;
              if (3 < iVar8) {
                if (n2 == *piVar3) {
                  stub_func_0x0080a7b6();
                  piVar3 = (decltype(piVar3))(uintptr_t)(extraout_r3);
                }
                iVar13 = 0;
                do {
                  piVar4 = (decltype(piVar4))(uintptr_t)(piVar3);
                  piVar3 = (decltype(piVar3))(uintptr_t)(piVar4 + 1);
                  iVar13 = iVar13 + 1;
                  if (iVar8 >> 2 <= iVar13) goto LAB_00809a7c;
                } while (n2 != *piVar3);
                piVar4 = (decltype(piVar4))(uintptr_t)(piVar4 + 2);
                if (piVar5 != piVar4) {
                  if ((((int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar4 )>> 2) != 0) {
                    stub_func_0x0080a786();
                  }
                  piVar4 = (decltype(piVar4))(uintptr_t)(piVar5);
                }
                *(int **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec) + 500) = (int *)(uintptr_t)(piVar4 + -1);
              }
            }
          }
        }
      }
LAB_00809a7c:
      iVar8 = *(int *)(uintptr_t)(&v5 + iVar1);
      iVar13 = iVar8 + -0xc;
      if (iVar13 == *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0)) {
        return iVar6;
      }
      goto LAB_00809af2;
    }
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7fffffec);
    iVar6 = getFurnaceDefById(iVar9);
    if (iVar6 != 0) {
      uVar2 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar9 + 0x20c) + 0x34);
      uVar11 = *(uint32_t *)(uintptr_t)(iVar6 + 0x6c);
      iVar6 = (intptr_t)(uintptr_t)("%s/behavior/furnace/%s.json");
      goto LAB_00809abe;
    }
  }
LAB_00809ae2:
  iVar6 = 0;
  iVar8 = *(int *)(uintptr_t)(&v5 + iVar1);
  iVar13 = iVar8 + -0xc;
  if (iVar13 == *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1 + 0x7ffffff0)) {
    return 0;
  }
LAB_00809af2:
  iVar8 = stub_func_0x00a3795c(iVar8 + -4, 0xffffffff);
  if (iVar8 < 1) {
    stub_func_0x00a3796c(iVar13, &v12 + iVar1);
  }
  return iVar6;
}

// ---- addNpcPlotDef @ 0080a870  (_ZN16ModEditorManager13addNpcPlotDefEib)
uint32_t ModEditorManager::addNpcPlotDef(int n1, bool b2) {
  int iVar1;
  uint32_t extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint32_t uVar6;
  uint8_t auStack_168 [4];
  int iStack_164;
  int iStack_160;
  uint32_t uStack_15c;
  uint32_t uStack_158;
  uint32_t uStack_154;
  int iStack_150;
  int iStack_14c;
  uint32_t uStack_144;
  uint32_t uStack_140;
  uint32_t uStack_13c;
  uint32_t uStack_138;
  uint32_t uStack_134;
  uint32_t uStack_130;
  uint32_t uStack_12c;
  uint32_t uStack_128;
  uint32_t uStack_124;
  int iStack_118;
  int iStack_114;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int aiStack_100 [2];
  uint32_t uStack_f8;
  uint32_t uStack_f4;
  uint32_t *puStack_f0;
  uint32_t *puStack_ec;
  uint32_t uStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar2 = iRam0080ab74 + 0x80a878;
  iVar1 = stub_DefManager_getNpcPlotDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam0080ab78));
  iVar3 = *(int *)(uintptr_t)(iVar2 + iRam0080ab7c);
  iStack_150 = iVar3 + 0xc;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_e8 = 0;
  puStack_f0 = (decltype(puStack_f0))(uintptr_t)(&uStack_f8);
  iStack_14c = iStack_150;
  iStack_114 = iStack_150;
  iStack_10c = iStack_150;
  iStack_108 = iStack_150;
  iStack_104 = iStack_150;
  aiStack_100[0] = iStack_150;
  puStack_ec = (decltype(puStack_ec))(uintptr_t)(puStack_f0);
  if ((iVar1 == 0) || (fld_0x20c_i32() == 0)) {
    uVar6 = 0;
    goto LAB_0080aa9c;
  }
  stub_NpcPlotDef_operator_assign(&uStack_154, iVar1);
  if ((b2 != 0) &&
     (uStack_154 = stub_ModManager_allocateNewId(**(uint32_t **)(uintptr_t)(iVar2 + iRam0080aba0), 0xd, fld_0x20c_u32()), iStack_118 == 0)) {
    iStack_118 = n1;
  }
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  uVar6 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar2 + iRam0080ab80));
  stub_func_0x00a37a3c(aiStack_e4 + 2, uVar6);
  stub_func_0x00a37c14(&iStack_164, aiStack_e4 + 3);
  stub_func_0x00a379f4(aiStack_100, &iStack_164);
  if ((iStack_164 + -0xc != iVar3) &&
     (iVar1 = stub_func_0x00a3795c(iStack_164 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_164 + -0xc, &uStack_158);
  }
  stub_func_0x00a37a18(&iStack_108, fld_0x20c_i32() + 8);
  stub_func_0x00a37978(&iStack_160, iRam0080ab84 + 0x80a950, auStack_168);
  stub_func_0x00a379f4(&iStack_10c, &iStack_160);
  if ((iStack_160 + -0xc != iVar3) &&
     (iVar1 = stub_func_0x00a3795c(iStack_160 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_160 + -0xc, &uStack_158);
  }
  stub_func_0x00a37b14(&iStack_104, iRam0080ab88 + 0x80a976, 0);
  uVar6 = uStack_154;
  iVar1 = fld_0x20c_i32();
  uStack_158 = uStack_154;
  if (*(int *)(uintptr_t)(iVar1 + 0x2f0) == 0) {
LAB_0080aae6:
    uVar6 = stub_func_0x007e16a0(iVar1 + 0x2e4, &uStack_154);
  }
  else {
    stub_func_0x00a37c50(uStack_154, *(uint32_t *)(uintptr_t)(iVar1 + 0x2e8));
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee628(iVar1 + 0x2e4, extraout_r1, &uStack_158));
    if ((piVar4 == (int *)(uintptr_t)0x0) || (*piVar4 == 0)) goto LAB_0080aae6;
    uStack_15c = uVar6;
    uVar6 = stub_func_0x007e16a0(iVar1 + 0x2e4, &uStack_15c);
  }
  stub_NpcPlotDef_operator_assign(uVar6, &uStack_154);
  piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x1a8_u32()));
  __pfldw<int *>(fld_0x1ac_u32()) = piVar4;
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x2ec));
  if (piVar5 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (piVar4 == __ptr<int *>(fld_0x1b0_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1a8, piVar5 + 1);
      }
      else {
        iVar1 = 0;
        if (piVar4 != (int *)(uintptr_t)0x0) {
          *piVar4 = piVar5[1];
          iVar1 = fld_0x1ac_i32();
        }
        fld_0x1ac_i32() = iVar1 + 4;
      }
      piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)*piVar5);
      if (piVar5 == (int *)(uintptr_t)0x0) break;
      piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x1ac_u32()));
    }
  }
  uVar6 = getNpcPlotDefById(uStack_154);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar2 + iRam0080ab8c);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar2 + iRam0080ab90) + 8;
  if ((iStack_b4 + -0xc != iVar3) && (iVar1 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iStack_b4 + -0xc, &iStack_160);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar2 + iRam0080ab94) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar1 = *(int *)(uintptr_t)(iVar2 + iRam0080ab98);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar1 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)(aiStack_e4 + 2) + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x14);
  aiStack_e4[0] = *(int *)(uintptr_t)(iVar1 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar1 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar2 + iRam0080ab9c) + 8;
  stub_func_0x00a37a60(aiStack_b0);
LAB_0080aa9c:
  return uVar6;
}

// ---- addNpcTaskDef @ 0080aba4  (_ZN16ModEditorManager13addNpcTaskDefEibSs)
uint32_t ModEditorManager::addNpcTaskDef(int n1, bool b2, uintptr_t o3) {
  uintptr_t __b_o3 = (uintptr_t)o3;
  int iVar1;
  uint32_t extraout_r1;
  int iVar2;
  int *piVar3;
  uint32_t *puVar4;
  int *piVar5;
  uint32_t uVar6;
  int *piVar7;
  bool bVar8;
  uint8_t auStack_18c [4];
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  uint32_t uStack_174;
  uint32_t uStack_170;
  uint32_t uStack_16c;
  int *piStack_168;
  int *piStack_164;
  uint32_t uStack_154;
  uint32_t uStack_150;
  uint32_t uStack_14c;
  uint32_t uStack_148;
  uint32_t uStack_144;
  uint32_t uStack_140;
  uint32_t uStack_13c;
  uint32_t uStack_138;
  uint32_t uStack_134;
  uint32_t uStack_130;
  uint32_t uStack_12c;
  uint32_t uStack_128;
  uint32_t uStack_124;
  uint32_t uStack_120;
  uint32_t uStack_11c;
  int iStack_118;
  int *piStack_114;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  int *apiStack_100 [2];
  uint32_t uStack_f8;
  uint32_t uStack_f4;
  uint32_t *puStack_f0;
  uint32_t *puStack_ec;
  uint32_t uStack_e8;
  int aiStack_e4 [10];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar2 = iRam0080af08 + 0x80abb2;
  iVar1 = stub_DefManager_getNpcTaskDef(**(uint32_t **)(uintptr_t)(iVar2 + iRam0080af0c));
  piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + iRam0080af10));
  piStack_168 = (decltype(piStack_168))(uintptr_t)(piVar3 + 3);
  uStack_e8 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  puStack_f0 = (decltype(puStack_f0))(uintptr_t)(&uStack_f8);
  piStack_164 = (decltype(piStack_164))(uintptr_t)(piStack_168);
  piStack_114 = (decltype(piStack_114))(uintptr_t)(piStack_168);
  piStack_10c = (decltype(piStack_10c))(uintptr_t)(piStack_168);
  piStack_108 = (decltype(piStack_108))(uintptr_t)(piStack_168);
  piStack_104 = (decltype(piStack_104))(uintptr_t)(piStack_168);
  apiStack_100[0] = piStack_168;
  puStack_ec = (decltype(puStack_ec))(uintptr_t)(puStack_f0);
  if ((iVar1 == 0) || (fld_0x20c_i32() == 0)) {
    uVar6 = 0;
    goto LAB_0080ade2;
  }
  stub_NpcTaskDef_operator_assign(&uStack_16c, iVar1);
  if (b2 != 0) {
    iVar1 = fld_0x20c_i32();
    puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar2 + iRam0080af34));
    uVar6 = stub_ModManager_getUserDefaultModUUID(*puVar4);
    stub_func_0x00a37978(&iStack_188, uVar6, &uStack_170);
    iVar1 = *(int *)(uintptr_t)(iVar1 + 8);
    piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)(iStack_188 + -0xc));
    bVar8 = false;
    if (*(int *)(uintptr_t)(iVar1 + -0xc) == *piVar7) {
      iVar1 = stub_func_0x006423b8(iVar1, iStack_188);
      bVar8 = iVar1 == 0;
    }
    if ((piVar7 != piVar3) && (iVar1 = stub_func_0x00a3795c(iStack_188 + -4, 0xffffffff), iVar1 < 1)) {
      stub_func_0x00a3796c(piVar7, aiStack_e4);
    }
    if (bVar8) {
      uStack_16c = stub_ModManager_allocateNewId(*puVar4, 0xe, fld_0x20c_u32());
    }
    else {
      uVar6 = *puVar4;
      stub_func_0x00a37978(&iStack_184, iRam0080af38 + 0x80ae7c, &uStack_174);
      stub_func_0x00a37990(&iStack_180, fld_0x20c_i32() + 8);
      stub_func_0x00a37990(aiStack_e4, __b_o3);
      uStack_16c = stub_ModManager_getAllocateId(uVar6, &iStack_184, &iStack_180, aiStack_e4, 0xe, fld_0x20c_u32(), 1);
      if (((int *)(uintptr_t)(aiStack_e4[0] + -0xc) != piVar3) &&
         (iVar1 = stub_func_0x00a3795c(aiStack_e4[0] + -4, 0xffffffff), iVar1 < 1)) {
        stub_func_0x00a3796c((int *)(uintptr_t)(aiStack_e4[0] + -0xc), &uStack_170);
      }
      if ((int *)(uintptr_t)(iStack_180 + -0xc) != piVar3) {
        stub_func_0x007ee110((int *)(uintptr_t)(iStack_180 + -0xc), aiStack_e4);
      }
      if ((int *)(uintptr_t)(iStack_184 + -0xc) != piVar3) {
        stub_func_0x007ee110((int *)(uintptr_t)(iStack_184 + -0xc), aiStack_e4);
      }
    }
    if (iStack_118 == 0) {
      iStack_118 = n1;
    }
  }
  stub_func_0x00a37a24(aiStack_e4, 0x18);
  uVar6 = stub_ClientAccountMgr_getUin(**(uint32_t **)(uintptr_t)(iVar2 + iRam0080af14));
  stub_func_0x00a37a3c(aiStack_e4 + 2, uVar6);
  stub_func_0x00a37c14(&iStack_17c, aiStack_e4 + 3);
  stub_func_0x00a379f4(apiStack_100, &iStack_17c);
  if (((int *)(uintptr_t)(iStack_17c + -0xc) != piVar3) &&
     (iVar1 = stub_func_0x00a3795c(iStack_17c + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c((int *)(uintptr_t)(iStack_17c + -0xc), &uStack_170);
  }
  stub_func_0x00a37a18(&piStack_108, fld_0x20c_i32() + 8);
  stub_func_0x00a37978(&iStack_178, iRam0080af18 + 0x80ac96, auStack_18c);
  stub_func_0x00a379f4(&piStack_10c, &iStack_178);
  if (((int *)(uintptr_t)(iStack_178 + -0xc) != piVar3) &&
     (iVar1 = stub_func_0x00a3795c(iStack_178 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c((int *)(uintptr_t)(iStack_178 + -0xc), &uStack_170);
  }
  stub_func_0x00a37b14(&piStack_104, iRam0080af1c + 0x80acbc, 0);
  uVar6 = uStack_16c;
  iVar1 = fld_0x20c_i32();
  uStack_170 = uStack_16c;
  if (*(int *)(uintptr_t)(iVar1 + 0x30c) == 0) {
LAB_0080aeee:
    uVar6 = stub_func_0x007e0954(iVar1 + 0x300, &uStack_16c);
  }
  else {
    stub_func_0x00a37c50(uStack_16c, *(uint32_t *)(uintptr_t)(iVar1 + 0x304));
    piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee674(iVar1 + 0x300, extraout_r1, &uStack_170));
    if ((piVar7 == (int *)(uintptr_t)0x0) || (*piVar7 == 0)) goto LAB_0080aeee;
    uStack_174 = uVar6;
    uVar6 = stub_func_0x007e0954(iVar1 + 0x300, &uStack_174);
  }
  stub_NpcTaskDef_operator_assign(uVar6, &uStack_16c);
  piVar7 = (decltype(piVar7))(uintptr_t)(__ptr<int *>(fld_0x1b4_u32()));
  __pfldw<int *>(fld_0x1b8_u32()) = piVar7;
  piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)(fld_0x20c_i32() + 0x308));
  if (piVar5 != (int *)(uintptr_t)0x0) {
    while(true) {
      if (piVar7 == __ptr<int *>(fld_0x1bc_u32())) {
        stub_func_0x006a8958(((uintptr_t)this) + 0x1b4, piVar5 + 1);
      }
      else {
        iVar1 = 0;
        if (piVar7 != (int *)(uintptr_t)0x0) {
          *piVar7 = piVar5[1];
          iVar1 = fld_0x1b8_i32();
        }
        fld_0x1b8_i32() = iVar1 + 4;
      }
      piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)*piVar5);
      if (piVar5 == (int *)(uintptr_t)0x0) break;
      piVar7 = (decltype(piVar7))(uintptr_t)(__ptr<int *>(fld_0x1b8_u32()));
    }
  }
  uVar6 = getNpcTaskDefById(uStack_16c);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar2 + iRam0080af20);
  aiStack_e4[0] = aiStack_e4[2] + 0xc;
  aiStack_b0[0] = aiStack_e4[2] + 0x34;
  aiStack_e4[2] = aiStack_e4[2] + 0x20;
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar2 + iRam0080af24) + 8;
  if (((int *)(uintptr_t)(iStack_b4 + -0xc) != piVar3) &&
     (iVar1 = stub_func_0x00a3795c(iStack_b4 + -4, 0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c((int *)(uintptr_t)(iStack_b4 + -0xc), &iStack_178);
  }
  aiStack_e4[3] = *(int *)(uintptr_t)(iVar2 + iRam0080af28) + 8;
  stub_func_0x00a37a54(auStack_bc);
  iVar1 = *(int *)(uintptr_t)(iVar2 + iRam0080af2c);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar1 + 4) + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x18);
  aiStack_e4[2] = *(int *)(uintptr_t)(iVar1 + 0x10);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)(aiStack_e4+ 2) + *(int *)(uintptr_t)(aiStack_e4[2] + -0xc)) =
       *(uint32_t *)(uintptr_t)(iVar1 + 0x14);
  aiStack_e4[0] = *(int *)(uintptr_t)(iVar1 + 8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_e4 + *(int *)(uintptr_t)(aiStack_e4[0] + -0xc)) = *(uint32_t *)(uintptr_t)(iVar1 + 0xc);
  aiStack_b0[0] = *(int *)(uintptr_t)(iVar2 + iRam0080af30) + 8;
  stub_func_0x00a37a60(aiStack_b0);
LAB_0080ade2:
  return uVar6;
}

// ---- loadEnditorEntryCSV @ 0080b030  (_ZN16ModEditorManager19loadEnditorEntryCSVEPKc)
uint32_t ModEditorManager::loadEnditorEntryCSV(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uintptr_t v16 = 0;
  uintptr_t v17 = 0;
  uintptr_t v18 = 0;
  uintptr_t v19 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int *piVar7;
  int *piVar8;
  uint32_t *puVar9;
  int iVar10;
  uint32_t extraout_r1;
  int iVar11;
  int iVar12;
  int iVar13;
  uint8_t uStack00000000;
  uint8_t uStack00000050;
  uint8_t uStack0000005c;
  uint8_t uStack00000064;
  uint8_t uStack0000006c;
  uint8_t uStack000000ac;
  uint8_t uStack000000b0;
  uint8_t uStack000000b4;
  uint8_t uStack000000f4;
  uint8_t uStack00000134;
  uint8_t uStack00000174;
  uint8_t uStack00000178;
  uint8_t uStack0000017c;
  uint8_t uStack00000180;
  uint8_t uStack00000184;
  uint8_t uStack00000188;
  uint8_t uStack0000018c;
  uint8_t uStack000001b8;
  uint8_t uStack000001cc;
  uint8_t auStack_7ffffffe [2147483610];

  iVar5 = iRam0080b0d0;
  iVar12 = iRam0080b0d0 + 0x7fffffda;
  iVar3 = iRam0080b0d0 + 0x7fffffda;
  iVar4 = iRam0080b0d0 + 0x7fffffda;
  puVar1 = (decltype(puVar1))(uintptr_t)(&v19+ iRam0080b0d0);
  *(uint32_t *)(uintptr_t)(auStack_7ffffffe + iRam0080b0d0 + 0x7fffffe2) = (uint32_t)(uintptr_t)(this);
  iVar10 = iRam0080b0d0 + 0x7ffffff2;
  puVar2 = (decltype(puVar2))(uintptr_t)(&uStack0000006c+ iRam0080b0d0);
  *(uint8_t **)(uintptr_t)(auStack_7ffffffe + iRam0080b0d0 + 0x7fffffee) = (uint8_t *)(uintptr_t)(puVar1);
  stub_func_0x00a37978(auStack_7ffffffe + iVar10, __b_p1, puVar2);
  uVar6 = stub_CSVParser_Load(puVar1, auStack_7ffffffe + iVar10, 0);
  *(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffea) = uVar6;
  if (*(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7ffffff2) + -0xc != *(int *)(uintptr_t)(iRam0080b0d4 + 0x80b072)) {
    stub_func_0x007ee110(*(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7ffffff2) + -0xc, &uStack000000ac + iVar5);
  }
  if (*(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffea) != 0) {
    piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(*(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffe2) + 0x10c));
    while (piVar7 != (int *)(uintptr_t)0x0) {
      piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)*piVar7);
      stub_func_0x00a379c4();
    }
    iVar10 = *(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffe2);
    *(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffe6) = iVar10 + 0x104;
    iVar11 = *(int *)(uintptr_t)(iVar10 + 0x108);
    *(int *)(uintptr_t)(auStack_7ffffffe + iVar12) = iVar11;
    stub_func_0x0064240c(*(uint32_t *)(uintptr_t)(iVar10 + 0x104), 0, iVar11 << 2);
    *(uint32_t *)(uintptr_t)(iVar10 + 0x110) = 0;
    *(uint32_t *)(uintptr_t)(iVar10 + 0x10c) = 0;
    *(uint32_t *)(uintptr_t)(&uStack00000064 + iVar5) = 1;
    iVar12 = *(int *)(uintptr_t)(&uStack0000005c + iVar5);
    iVar10 = 2;
    *(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffde) = iVar12;
    if (2 < iVar12) {
      do {
        while(true) {
          iVar11 = iVar10 * 8;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], iRam0080b474 + 0x80b0f8);
          piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)(&uStack000000ac + iVar5));
          iVar12 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&uStack000000ac + iVar5));
          if (iVar12 == 0) break;
          *piVar7 = iVar12;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("Name"));
          MyStringCpy(&uStack000000b4 + iVar5, 0x40, *(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7ffffff6));
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("TWName"));
          MyStringCpy(&uStack00000134 + iVar5, 0x40, *(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7ffffffa));
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("ENName"));
          MyStringCpy(&uStack000000f4 + iVar5, 0x40, *(uint32_t *)(uintptr_t)(&v4 + iVar5));
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("Desc"));
          MyStringCpy(&uStack000001cc + iVar5, 0x100, *(uint32_t *)(uintptr_t)(&v5 + iVar5));
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("TWDesc"));
          MyStringCpy((int)(uintptr_t)register0x00000054 + iVar5 + 0x3cc, 0x100, *(uint32_t *)(uintptr_t)(&v6 + iVar5));
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("ENDesc"));
          MyStringCpy((int)(uintptr_t)register0x00000054 + iVar5 + 0x2cc, 0x100, *(uint32_t *)(uintptr_t)(&v7 + iVar5));
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("Class"));
          uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v8 + iVar5));
          *(uint32_t *)(uintptr_t)(&uStack000000b0 + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("ParameterType"));
          uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v9 + iVar5));
          *(uint32_t *)(uintptr_t)(&uStack00000174 + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("ParameterID"));
          uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v10 + iVar5));
          *(uint32_t *)(uintptr_t)(&uStack00000178 + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("InputType"));
          uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v11 + iVar5));
          *(uint32_t *)(uintptr_t)(&uStack0000017c + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], iRam0080b4a0 + 0x80b282);
          stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v12 + iVar5));
          uVar6 = stub_func_0x00a379d0();
          uVar6 = stub_func_0x00a37cd0(uVar6, uRam0080b4a4);
          *(uint32_t *)(uintptr_t)(&uStack00000180 + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], iRam0080b4a8 + 0x80b2b0);
          stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v13 + iVar5));
          uVar6 = stub_func_0x00a379d0();
          uVar6 = stub_func_0x00a37cd0(uVar6, uRam0080b4a4);
          *(uint32_t *)(uintptr_t)(&uStack00000184 + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("Step"));
          stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v14 + iVar5));
          uVar6 = stub_func_0x00a379d0();
          uVar6 = stub_func_0x00a37cd0(uVar6, uRam0080b4a4);
          *(uint32_t *)(uintptr_t)(&uStack00000188 + iVar5) = uVar6;
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], ("ShowID"));
          uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&uStack0000006c + iVar5));
          *(uint32_t *)(uintptr_t)(&uStack0000018c + iVar5) = uVar6;
          iVar13 = 0;
          *(int *)(uintptr_t)(auStack_7ffffffe + iVar3) = (intptr_t)(uintptr_t)("OptionVal%d");
          puVar9 = (decltype(puVar9))(uintptr_t)((uint32_t *)(uintptr_t)(&uStack000001b8 + iVar5));
          iVar12 = (intptr_t)(uintptr_t)("OptionNameID%d");
          do {
            iVar13 = iVar13 + 1;
            stub_func_0x00642448(puVar2, *(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar4), iVar13);
            uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], puVar2);
            uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v15 + iVar5));
            puVar9[-10] = uVar6;
            stub_func_0x00642448(puVar2, iVar12, iVar13);
            uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], puVar2);
            uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v16 + iVar5));
            puVar9[-5] = uVar6;
            stub_func_0x00642448(puVar2, ("OptionShowID%d"), iVar13);
            uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11), ((uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000050 + iVar5) + iVar11))[1], puVar2);
            uVar6 = stub_func_0x0064243c(*(uint32_t *)(uintptr_t)(&v17 + iVar5));
            *puVar9 = uVar6;
            puVar9 = (decltype(puVar9))(uintptr_t)(puVar9 + 1);
          } while (iVar13 != 5);
          iVar12 = *piVar7;
          uVar6 = *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffe2) + 0x108);
          *(int *)(uintptr_t)(&v18 + iVar5) = iVar12;
          stub_func_0x00a37c50(iVar12, uVar6);
          piVar8 = (int *)(uintptr_t)stub_func_0x007ee758(*(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffe6), extraout_r1, &v18 + iVar5);
          if ((piVar8 == (int *)(uintptr_t)0x0) || (iVar11 = *piVar8, iVar11 == 0)) {
            puVar9 = (decltype(puVar9))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x428));
            *puVar9 = 0;
            puVar9[1] = iVar12;
            stub_func_0x0064240c(puVar9 + 2, 0, 0x420);
            iVar11 = stub_func_0x00804e08(*(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffe6), extraout_r1, iVar12, puVar9);
          }
          stub_func_0x0064237c(iVar11 + 8, piVar7, 0x420);
          iVar10 = iVar10 + 1;
          if (iVar10 == *(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffde)) goto LAB_0080b402;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != *(int *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffde));
    }
LAB_0080b402:
    stub_CSVParser_Clear(*(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffee));
  }
  return *(uint32_t *)(uintptr_t)(auStack_7ffffffe + iVar5 + 0x7fffffea);
}

// ---- loadModModelCSV @ 0080b4c8  (_ZN16ModEditorManager15loadModModelCSVEPKc)
int ModEditorManager::loadModModelCSV(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  uint32_t *puVar12;
  int iVar13;
  uint32_t extraout_r1;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_84;
  uint32_t uStack_80;
  uint32_t uStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  int iStack_5c;
  uint8_t auStack_58 [20];
  int iStack_44;
  int iStack_38;
  uint32_t uStack_30;
  stub_func_0x00a37978(&iStack_84, __b_p1);
  iVar1 = stub_CSVParser_Load(auStack_58, &iStack_84, 0);
  if ((iStack_84 + -0xc != *(int *)(uintptr_t)(iRam0080b774 + 0x80b50a)) &&
     (iVar13 = stub_func_0x00a3795c(iStack_84 + -4, 0xffffffff), iVar13 < 1)) {
    stub_func_0x00a3796c(iStack_84 + -0xc, &iStack_5c);
  }
  if (iVar1 != 0) {
    piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x128_u32()));
    while (piVar2 != (int *)(uintptr_t)0x0) {
      piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)*piVar2);
      stub_func_0x00a379c4();
    }
    stub_func_0x0064240c(fld_0x120_u32(), 0, fld_0x124_i32() << 2,0x120,
                    fld_0x124_i32());
    fld_0x12c_u32() = 0;
    fld_0x128_u32() = 0;
    uStack_30 = 1;
    iVar13 = 2;
    if (2 < iStack_38) {
      iVar14 = iRam0080b778 + 0x80b568;
      iVar15 = (intptr_t)(uintptr_t)("Type");
      do {
        while(true) {
          iVar16 = iVar13 * 8;
          uVar3 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], iVar14);
          iVar4 = stub_func_0x0064243c(uStack_80);
          if (iVar4 == 0) break;
          uVar3 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], iVar15);
          uVar3 = stub_func_0x0064243c(uStack_7c);
          uVar5 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], ("RelevantID"));
          uVar5 = stub_func_0x0064243c(uStack_78);
          uVar6 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], ("ClassEX"));
          uVar6 = stub_func_0x0064243c(uStack_74);
          uVar7 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], ("ClassNameID"));
          uVar7 = stub_func_0x0064243c(uStack_70);
          uVar8 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], ("ShapeID"));
          uVar8 = stub_func_0x0064243c(uStack_6c);
          uVar9 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], ("ShapeVal1"));
          uVar9 = stub_func_0x0064243c(uStack_68);
          uVar10 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iStack_44 + iVar16), ((uint32_t *)(uintptr_t)(iStack_44 + iVar16))[1], ("ShapeVal2"));
          uVar10 = stub_func_0x0064243c(uStack_64);
          uVar11 = stub_CSVParser_GetString(*(uint32_t *)(uintptr_t)(iVar16 + iStack_44), ((uint32_t *)(uintptr_t)(iVar16 + iStack_44))[1], ("ShapeVal3"));
          uVar11 = stub_func_0x0064243c(uStack_60);
          iStack_5c = iVar4;
          stub_func_0x00a37c50(iVar4, fld_0x124_u32());
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x007ee7a4(((uintptr_t)this) + 0x120, extraout_r1, &iStack_5c));
          if ((piVar2 == (int *)(uintptr_t)0x0) || (iVar16 = *piVar2, iVar16 == 0)) {
            puVar12 = (decltype(puVar12))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00a37a0c(0x2c));
            *puVar12 = 0;
            puVar12[2] = 0;
            puVar12[3] = 0;
            puVar12[4] = 0;
            puVar12[5] = 0;
            puVar12[6] = 0;
            puVar12[7] = 0;
            puVar12[8] = 0;
            puVar12[9] = 0;
            puVar12[10] = 0;
            puVar12[1] = iVar4;
            iVar16 = stub_func_0x00804f78(((uintptr_t)this) + 0x120, extraout_r1, iVar4, puVar12);
          }
          iVar13 = iVar13 + 1;
          *(int *)(uintptr_t)(iVar16 + 8) = iVar4;
          *(uint32_t *)(uintptr_t)(iVar16 + 0xc) = uVar3;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x10) = uVar5;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x14) = uVar6;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x18) = uVar7;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x1c) = uVar8;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x20) = uVar9;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x24) = uVar10;
          *(uint32_t *)(uintptr_t)(iVar16 + 0x28) = uVar11;
          if (iVar13 == iStack_38) goto LAB_0080b6f0;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iStack_38);
    }
LAB_0080b6f0:
    stub_CSVParser_Clear(auStack_58);
  }
  return iVar1;
}

// ---- load @ 0080b7a0  (_ZN16ModEditorManager4loadEv)
void ModEditorManager::load() {
  loadEnditorEntryCSV((uintptr_t)("csvdef/modeditordef.csv"));
  loadModModelCSV((uintptr_t)("csvdef/modmodel.csv"));
  return;
}

