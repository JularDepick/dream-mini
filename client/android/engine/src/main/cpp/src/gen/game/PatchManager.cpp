/* class: PatchManager */
#include "gen/net/netrt_globals.h"
#include "gen/game/PatchManager.h"
#include "game/ClientManager.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "stubs.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cbf180(undefined1 *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00645588(...);
extern "C" int func_0x00676918(...);
extern "C" int func_0x0067699c(...);
extern "C" int func_0x00b020c4(...);
extern "C" int func_0x00cbefa4(...);
extern "C" int func_0x00f5724c(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb6c(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018702cc(...);
extern "C" int func_0x01870f5c(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x01884da0(...);
extern "C" int FUN_01639514(...);
static uintptr_t iRam00cbf328 = 0;
static uintptr_t iRam00cbf32c = 0;
static uintptr_t iRam00cbf330 = 0;
static uintptr_t iRam00cbf334 = 0;
static uintptr_t iRam00cbf338 = 0;
static uintptr_t iRam00cbf33c = 0;
static uintptr_t iRam00cbf340 = 0;
static uintptr_t iRam00cbf344 = 0;
static uintptr_t iRam00cbf348 = 0;
static uintptr_t iRam00cbf6c8 = 0;
static uintptr_t iRam00cbf6cc = 0;
static uintptr_t iRam00cbf6d0 = 0;
static uintptr_t iRam00cbf6d4 = 0;
static uintptr_t iRam00cbf6d8 = 0;
static uintptr_t iRam00cbf6dc = 0;
static uintptr_t iRam00cbf6e0 = 0;
static uintptr_t iRam00cbf6e4 = 0;
static uintptr_t iRam00cbf6e8 = 0;
static uintptr_t iRam00cbf6ec = 0;
static uintptr_t iRam00cbf6f0 = 0;
static uintptr_t iRam00cbf6f4 = 0;
static uintptr_t iRam00cbf6f8 = 0;
static uintptr_t iRam00cbf6fc = 0;
static uintptr_t iRam00cbf700 = 0;
static uintptr_t iRam00cbf704 = 0;
static uintptr_t iRam00cbf708 = 0;
static uintptr_t iRam00cbf70c = 0;
static uintptr_t iRam00cbf710 = 0;
static uintptr_t iRam00cbf714 = 0;
static uintptr_t iRam00cbf718 = 0;
static uintptr_t iRam00cbf9c4 = 0;
static uintptr_t iRam00cbf9c8 = 0;
static uintptr_t iRam00cbf9cc = 0;
static uintptr_t iRam00cbf9d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cbe898(int param_1 = 0);
extern "C" int func_0x0066f010(...);
extern "C" int func_0x00b02140(...);
extern "C" int func_0x00cbdc70(...);
extern "C" int func_0x00cbdcb0(...);
extern "C" int func_0x00cbdf08(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018716c0(...);
extern "C" int func_0x018719ac(...);
extern "C" int func_0x01871b44(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00cbebdc = 0;
static uintptr_t iRam00cbebe0 = 0;
static uintptr_t iRam00cbebe4 = 0;
static uintptr_t iRam00cbebe8 = 0;
static uintptr_t iRam00cbebec = 0;
static uintptr_t iRam00cbebf0 = 0;
static uintptr_t iRam00cbebf4 = 0;
static uintptr_t iRam00cbebf8 = 0;
static uintptr_t iRam00cbebfc = 0;
static uintptr_t iRam00cbec00 = 0;
static uintptr_t iRam00cbec04 = 0;
static uintptr_t iRam00cbec08 = 0;
static uintptr_t iRam00cbec0c = 0;
static uintptr_t iRam00cbec10 = 0;

PatchManager::PatchManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

PatchManager::~PatchManager()
{
}

// ---- checkIfNetWorkOK @ 00cbdf04
undefined4 PatchManager::checkIfNetWorkOK()
{
  return 1;
}

undefined4 PatchManager::downloadPatchFiles()
{
  return (undefined4)1;
}

undefined4 PatchManager::manageStatus()
{
  return (undefined4)1;
}

undefined4 PatchManager::mergePatch()
{
  return (undefined4)1;
}

// ---- patchProcessFinish @ 00cbdee0 ----
  void PatchManager::patchProcessFinish(bool succeed)
{
  if (succeed) {
    uintptr_t dir = (uintptr_t)f0010_u32;
    if (gFunc_isStdioDirExist(dir) != 0) {
      gFunc_deleteStdioDir(dir);
    }
    restartGame();
  }
  return;
}

// ---- popToNotify @ 0x00cbdc94
void PatchManager::popToNotify()
{
  /* 原库 0x00cbdc94: 先取全局脚本机 (Ogre::ScriptVM::game), 调
     callFunction("popViewToNotifyUpdate", ""), 无附加实参. */
  Ogre::ScriptVM::game()->callFunction("popViewToNotifyUpdate", "");
}

void PatchManager::renameFiles()
{
  auto_00cbe898((int)((uintptr_t)this));
}

void PatchManager::restartGame()
{
  // 具名 GOT 对象 Ogre::Singleton<ClientManager>::ms_Singleton 经 netrt 具名槽登记读取.
    ClientManager *manager = netrt::clientManager();
  if (manager != 0) {
    manager->gameExit(true);
  }
  return;
}

undefined4 PatchManager::saveNewVersion()
{
  return (undefined4)0;
}

void PatchManager::setPatchList(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0)
{
  auto_00cbf180((undefined1 *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

// ---- setPatchStatus @ 00cbdc70
void PatchManager::setPatchStatus(int arg1, int arg2, int arg3)
{
  f001c_u32 = arg1;
  f0014_u32 = arg2;
  f0018_u32 = arg3;
  return;
}

// ---- tick @ 00cbed7c ----
void PatchManager::tick()
{
  manageStatus();
  return;
}

unsigned int PatchManager::g_PatchMgr = 0;

static_assert(sizeof(PatchManager_layout32) == 44, "sizeof mismatch for PatchManager");
static_assert(offsetof(PatchManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(PatchManager_layout32, f0028_u32) == 40, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00cbe898(int param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_68;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar4 = iRam00cbebdc + 0xcbe8ae;
  iVar1 = func_0x00cbdcb0();
  if (iVar1 == 0) {
    func_0x00ed0994(iRam00cbec04 + 0xcbeb32,0xe8,2);
    func_0x00ed09b4(iRam00cbec08 + 0xcbeb3c);
    iVar4 = 4;
  }
  else {
    func_0x01871e10(&iStack_4c,param_1 + 0x10);
    func_0x01871b44(&iStack_4c,iRam00cbebe0 + 0xcbe8d0,7);
    if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 3 == 0) {
      iVar1 = *(int *)(iVar4 + iRam00cbebe4);
    }
    else {
      iStack_68 = 0;
      uVar6 = 0;
      iVar1 = *(int *)(iVar4 + iRam00cbebe4);
      do {
        uVar6 = uVar6 + 1;
        func_0x00cbdc70(param_1,3,uVar6);
        func_0x01871e10(&iStack_48,*(int *)(param_1 + 0x20) + iStack_68 + 4);
        iVar5 = *(int *)(param_1 + 0x20);
        func_0x01871e10(&iStack_44,&iStack_4c);
        func_0x018719ac(&iStack_44,iVar5 + iStack_68);
        func_0x01871e10(&iStack_40,&iStack_48);
        iVar5 = func_0x01870a7c(&iStack_48,iRam00cbebe8 + 0xcbe970,0,0x10);
        if (iVar5 != -1) {
          uStack_3c = func_0x00b02140(**(undefined4 **)(iVar4 + iRam00cbebec));
          func_0x00cbdf08(&iStack_38,&uStack_3c);
          piVar2 = (int *)func_0x018716c0(&iStack_38,0,iRam00cbebf0 + 0xcbe99e,0xb);
          iVar5 = iRam00cbebf4;
          iStack_34 = *piVar2;
          *piVar2 = iVar1 + 0xc;
          piVar2 = (int *)func_0x01871b44(&iStack_34,iVar5 + 0xcbe9b8,7);
          iVar5 = iRam00cbebf8;
          iStack_30 = *piVar2;
          *piVar2 = iVar1 + 0xc;
          piVar2 = (int *)func_0x01871b44(&iStack_30,iVar5 + 0xcbe9d4,0x10);
          aiStack_2c[0] = *piVar2;
          *piVar2 = iVar1 + 0xc;
          func_0x01870a48(&iStack_40,aiStack_2c);
          iVar5 = aiStack_2c[0] + -0xc;
          if ((iVar5 != iVar1) &&
             (iVar3 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar5,auStack_50);
          }
          iVar5 = iStack_30 + -0xc;
          if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar5,aiStack_2c);
          }
          iVar5 = iStack_34 + -0xc;
          if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar5,aiStack_2c);
          }
          iVar5 = iStack_38 + -0xc;
          if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar5,aiStack_2c);
          }
        }
        func_0x01871b44(&iStack_40,iRam00cbebfc + 0xcbea3a,4);
        iVar5 = func_0x0066f010(**(undefined4 **)(iVar4 + iRam00cbec00),iStack_44,iStack_40);
        if (iVar5 == 0) {
          func_0x00ed0994(iRam00cbec0c + 0xcbeb76,0xff,2);
          func_0x00ed09b4(iRam00cbec10 + 0xcbeb84,iStack_44,iStack_40);
          if ((iStack_40 + -0xc != iVar1) &&
             (iVar4 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar4 < 1)) {
            func_0x01871148(iStack_40 + -0xc,aiStack_2c);
          }
          if ((iStack_44 + -0xc != iVar1) &&
             (iVar4 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar4 < 1)) {
            func_0x01871148(iStack_44 + -0xc,aiStack_2c);
          }
          if ((iStack_48 + -0xc == iVar1) ||
             (iVar4 = func_0x018858cc(iStack_48 + -4,0xffffffff), 0 < iVar4)) {
            iVar4 = 0;
          }
          else {
            func_0x01871148(iStack_48 + -0xc,aiStack_2c);
            iVar4 = 0;
          }
          goto code_r0x00cbeb60;
        }
        iVar5 = iStack_40 + -0xc;
        if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar5,aiStack_2c);
        }
        iVar5 = iStack_44 + -0xc;
        if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar5,aiStack_2c);
        }
        iVar5 = iStack_48 + -0xc;
        if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(iStack_48 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar5,aiStack_2c);
        }
        iStack_68 = iStack_68 + 8;
      } while (uVar6 < (uintptr_t)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 3));
    }
    iVar4 = 1;
code_r0x00cbeb60:
    if ((iStack_4c + -0xc == iVar1) ||
       (iVar1 = func_0x018858cc(iStack_4c + -4,0xffffffff), 0 < iVar1)) {
      iVar4 = iVar4 + 4;
    }
    else {
      func_0x01871148(iStack_4c + -0xc,aiStack_2c);
      iVar4 = iVar4 + 4;
    }
  }
  func_0x00cbdc70(param_1,iVar4,0,0);
  return;
}





static void auto_00cbf180(undefined1 *param_1, undefined4 param_2){
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [24];
  int iStack_44;
  undefined1 auStack_40 [28];
  
  piVar11 = *(int **)(param_1 + 0x24);
  iVar5 = iRam00cbf328 + 0xcbf196;
  piVar6 = *(int **)(param_1 + 0x20);
  if (piVar6 != piVar11) {
    iVar8 = *(int *)(iVar5 + iRam00cbf32c);
    piVar9 = piVar6;
    do {
      while( true ) {
        iVar10 = piVar9[1] + -0xc;
        if ((iVar10 == iVar8) || (iVar1 = func_0x018858cc(piVar9[1] + -4,0xffffffff), 0 < iVar1)) {
          iVar10 = *piVar9;
        }
        else {
          func_0x01871148(iVar10,&iStack_44);
          iVar10 = *piVar9;
        }
        if ((iVar10 + -0xc != iVar8) && (iVar1 = func_0x018858cc(iVar10 + -4,0xffffffff), iVar1 < 1)
           ) break;
        piVar9 = piVar9 + 2;
        if (piVar11 == piVar9) goto code_r0x00cbf206;
      }
      piVar9 = piVar9 + 2;
      func_0x01871148(iVar10 + -0xc,&iStack_44);
    } while (piVar11 != piVar9);
  }
code_r0x00cbf206:
  *(int **)(param_1 + 0x24) = piVar6;
  func_0x01639e3c(auStack_60);
  iVar8 = func_0x0163e324(auStack_60,param_2);
  if (iVar8 != 0) {
    func_0x018722e4(&iStack_80,iRam00cbf330 + 0xcbf232,&iStack_6c);
    puVar2 = (undefined1 *)func_0x00676918(auStack_60,&iStack_80);
    if (auStack_5c == puVar2) {
      bVar13 = false;
    }
    else {
      bVar13 = **(int **)(puVar2 + 0x14) == 0;
    }
    iVar8 = *(int *)(iVar5 + iRam00cbf32c);
    iVar10 = iStack_80 + -0xc;
    if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar10,&iStack_44);
    }
    if (bVar13) {
      func_0x018722e4(&iStack_74,iRam00cbf334 + 0xcbf274,&iStack_6c);
      puVar2 = (undefined1 *)func_0x00676918(auStack_60,&iStack_74);
      if (auStack_5c == puVar2) {
        bVar13 = false;
      }
      else {
        bVar13 = **(int **)(puVar2 + 0x14) == 0;
      }
      FUN_01639514(iRam00cbf338 + 0xcbf29a,0x170,iRam00cbf33c + 0xcbf29c,bVar13);
      iVar10 = func_0x0067699c(auStack_60,&iStack_74);
      piVar6 = *(int **)(iVar10 + 0x14);
      FUN_01639514(iRam00cbf340 + 0xcbf2b6,0x1be,iRam00cbf344 + 0xcbf2be,*piVar6 == 0);
      uVar3 = func_0x01884da0(piVar6[2],piVar6[3]);
      *(undefined4 *)(param_1 + 8) = uVar3;
      iVar10 = iStack_74 + -0xc;
      if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar10,&iStack_44);
      }
    }
    func_0x018722e4(&iStack_6c,iRam00cbf348 + 0xcbf2e4,&iStack_74);
    puVar2 = (undefined1 *)func_0x00676918(auStack_60,&iStack_6c);
    if (auStack_5c == puVar2) {
      bVar13 = false;
    }
    else {
      bVar13 = **(int **)(puVar2 + 0x14) == 4;
    }
    iVar10 = iStack_6c + -0xc;
    if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_6c + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar10,&iStack_44);
    }
    if (bVar13) {
      func_0x018722e4(&iStack_44,iRam00cbf6c8 + 0xcbf358,&iStack_78);
      puVar2 = (undefined1 *)func_0x00676918(auStack_60,&iStack_44);
      if (auStack_5c == puVar2) {
        bVar13 = false;
      }
      else {
        bVar13 = **(int **)(puVar2 + 0x14) == 4;
      }
      FUN_01639514(iRam00cbf6cc + 0xcbf384,0x170,iRam00cbf6d0 + 0xcbf386,bVar13);
      iVar10 = func_0x0067699c(auStack_60,&iStack_44);
      piVar6 = *(int **)(iVar10 + 0x14);
      FUN_01639514(iRam00cbf6d4 + 0xcbf3a0,0x1c4,iRam00cbf6d8 + 0xcbf3aa,*piVar6 == 4);
      func_0x0163e920(&iStack_6c,piVar6[2]);
      if ((iStack_44 + -0xc != iVar8) &&
         (iVar10 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar10 < 1)) {
        func_0x01871148(iStack_44 + -0xc,&iStack_74);
      }
      func_0x01639e3c(&iStack_44);
      uVar12 = 0;
      while (uVar4 = func_0x0163a798(&iStack_6c), uVar12 < uVar4) {
        iStack_74 = iVar8 + 0xc;
        iStack_70 = iStack_74;
        func_0x0187157c(&iStack_74,iRam00cbf6dc + 0xcbf3e4,0);
        func_0x0187157c(&iStack_70,iRam00cbf6e0 + 0xcbf3f2,0);
        uVar4 = func_0x0163a798(&iStack_6c);
        FUN_01639514(iRam00cbf6e4 + 0xcbf40e,0x152,iRam00cbf6e8 + 0xcbf412,uVar12 < uVar4);
        if ((uintptr_t)(iStack_68 - iStack_6c >> 2) <= uVar12) {
          func_0x018702cc(iRam00cbf9d0 + 0xcbf898,uVar12);
          do {
            if (iStack_70 + -0xc != iVar8) {
              func_0x00645588(iStack_70 + -0xc,&iStack_80);
            }
            if (iStack_74 + -0xc != iVar8) {
              func_0x00645588(iStack_74 + -0xc,&iStack_80);
            }
            func_0x0163c89c(&iStack_44);
            func_0x0163c9dc(&iStack_6c);
            func_0x0163c89c(auStack_60);
            func_0x01841a40();
            if (iStack_78 + -0xc != iVar8) {
              func_0x00645588(iStack_78 + -0xc,&iStack_84);
            }
            if (iStack_7c + -0xc != iVar8) {
              func_0x00645588(iStack_7c + -0xc,&iStack_78);
            }
          } while( true );
        }
        piVar6 = *(int **)(uVar12 * 4 + iStack_6c);
        FUN_01639514(iRam00cbf6ec + 0xcbf434,0x1ca,iRam00cbf6f0 + 0xcbf43e,*piVar6 == 5);
        func_0x0163eb6c(&iStack_44,piVar6[2]);
        func_0x018722e4(&iStack_78,iRam00cbf6f4 + 0xcbf456,&iStack_80);
        puVar2 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_78);
        if (puVar2 == auStack_40) {
          bVar13 = false;
        }
        else {
          bVar13 = **(int **)(puVar2 + 0x14) == 1;
        }
        FUN_01639514(iRam00cbf6f8 + 0xcbf482,0x170,iRam00cbf6fc + 0xcbf484,bVar13);
        iVar10 = func_0x0067699c(&iStack_44,&iStack_78);
        piVar6 = *(int **)(iVar10 + 0x14);
        FUN_01639514(iRam00cbf700 + 0xcbf4a0,0x1b8,iRam00cbf704 + 0xcbf4aa,*piVar6 == 1);
        func_0x01871e84(&iStack_74,piVar6[2]);
        iVar10 = iStack_78 + -0xc;
        if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(iVar10,&iStack_7c);
        }
        iVar10 = func_0x01870f5c(&iStack_74,iRam00cbf708 + 0xcbf4ce);
        puVar7 = *(undefined4 **)(iVar5 + iRam00cbf70c);
        if (iVar10 == 0) {
          iVar10 = func_0x00b020c4(*puVar7);
          if (iVar10 == 0) {
            iStack_84 = func_0x00b02140(*puVar7);
            piVar6 = &iStack_88;
            func_0x00cbdf08(piVar6,&iStack_84);
            piVar11 = (int *)func_0x018716c0(piVar6,0,iRam00cbf9c4 + 0xcbf756,0xb);
            iVar10 = iRam00cbf9c8;
            iStack_80 = *piVar11;
            *piVar11 = iVar8 + 0xc;
            piVar11 = (int *)func_0x01871b44(&iStack_80,iVar10 + 0xcbf76c,7);
            iVar10 = iRam00cbf9cc;
            iStack_7c = *piVar11;
            *piVar11 = iVar8 + 0xc;
            piVar11 = (int *)func_0x01871b44(&iStack_7c,iVar10 + 0xcbf788,0x10);
            iStack_78 = *piVar11;
            *piVar11 = iVar8 + 0xc;
            func_0x01870a48(&iStack_70,&iStack_78);
            goto code_r0x00cbf624;
          }
          iStack_80 = func_0x00f5724c();
          func_0x00cbdf08(&iStack_7c,&iStack_80);
          piVar6 = (int *)func_0x01871b44(&iStack_7c,iRam00cbf710 + 0xcbf502,0x10);
          iStack_78 = *piVar6;
          *piVar6 = iVar8 + 0xc;
          func_0x01870a48(&iStack_70,&iStack_78);
          iVar10 = iStack_78 + -0xc;
          if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar1 < 1))
          {
            func_0x01871148(iVar10,&iStack_84);
          }
          iVar1 = iStack_7c + -0xc;
          iVar10 = iStack_7c;
          if (iVar1 != iVar8) goto code_r0x00cbf66c;
code_r0x00cbf538:
          iVar10 = *(int *)(param_1 + 0x24);
          if (iVar10 != *(int *)(param_1 + 0x28)) goto code_r0x00cbf548;
code_r0x00cbf694:
          func_0x00cbefa4(param_1 + 0x20,&iStack_74);
        }
        else {
          iStack_88 = func_0x00b02140(*puVar7);
          piVar6 = &iStack_84;
          func_0x00cbdf08(piVar6,&iStack_88);
          piVar11 = (int *)func_0x018716c0(piVar6,0,iRam00cbf714 + 0xcbf5e0,0xb);
          iVar10 = iRam00cbf718;
          iStack_80 = *piVar11;
          *piVar11 = iVar8 + 0xc;
          piVar11 = (int *)func_0x01871b44(&iStack_80,iVar10 + 0xcbf5f6,7);
          iStack_7c = *piVar11;
          *piVar11 = iVar8 + 0xc;
          piVar11 = (int *)func_0x018719ac(&iStack_7c,&iStack_74);
          iStack_78 = *piVar11;
          *piVar11 = iVar8 + 0xc;
          func_0x01870a48(&iStack_70,&iStack_78);
code_r0x00cbf624:
          iVar10 = iStack_78 + -0xc;
          if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar1 < 1))
          {
            func_0x01871148(iVar10,auStack_8c);
          }
          iVar10 = iStack_7c + -0xc;
          if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_7c + -4,0xffffffff), iVar1 < 1))
          {
            func_0x01871148(iVar10,&iStack_78);
          }
          iVar10 = iStack_80 + -0xc;
          if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar1 < 1))
          {
            func_0x01871148(iVar10,&iStack_78);
          }
          iVar1 = *piVar6 + -0xc;
          iVar10 = *piVar6;
          if (iVar1 == iVar8) goto code_r0x00cbf538;
code_r0x00cbf66c:
          iVar10 = func_0x018858cc(iVar10 + -4,0xffffffff);
          if (0 < iVar10) goto code_r0x00cbf538;
          func_0x01871148(iVar1,&iStack_78);
          iVar10 = *(int *)(param_1 + 0x24);
          if (iVar10 == *(int *)(param_1 + 0x28)) goto code_r0x00cbf694;
code_r0x00cbf548:
          iVar1 = 0;
          if (iVar10 != 0) {
            func_0x01871e10(iVar10,&iStack_74);
            func_0x01871e10(iVar10 + 4,&iStack_70);
            iVar1 = *(int *)(param_1 + 0x24);
          }
          *(int *)(param_1 + 0x24) = iVar1 + 8;
        }
        iVar10 = iStack_70 + -0xc;
        if ((iVar10 != iVar8) && (iVar1 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(iVar10,&iStack_78);
        }
        iVar10 = iStack_74 + -0xc;
        if ((iVar10 == iVar8) || (iVar1 = func_0x018858cc(iStack_74 + -4,0xffffffff), 0 < iVar1)) {
          uVar12 = uVar12 + 1;
        }
        else {
          func_0x01871148(iVar10,&iStack_78);
          uVar12 = uVar12 + 1;
        }
      }
      if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 3 != 0) {
        *param_1 = 1;
      }
      func_0x0163c89c(&iStack_44);
      func_0x0163c9dc(&iStack_6c);
    }
  }
  func_0x0163c89c(auStack_60);
  return;
}



