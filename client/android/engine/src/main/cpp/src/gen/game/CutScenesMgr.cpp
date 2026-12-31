/* class: CutScenesMgr */
#include "gen/game/CutScenesMgr.h"
#include "gen/game/CameraManager.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"
#include "gen/net/netrt_globals.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/PlayerControl.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00a6ad28(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00642430(...);
extern "C" int func_0x006424a8(...);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00a6ab0c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0187020c(...);
extern "C" int func_0x0187157c(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00a6b3e4 = 0;
static uintptr_t iRam00a6b3ec = 0;
static uintptr_t iRam00a6b3f0 = 0;
static uintptr_t iRam00a6b3f4 = 0;
static uintptr_t uRam00a6b3dc = 0;
static uintptr_t uRam00a6b3e0 = 0;
static uintptr_t uRam00a6b3e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6b574(undefined4 param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00994ae4(...);
extern "C" int func_0x00d5295c(...);
extern "C" int FUN_009946f0(...);

CutScenesMgr::CutScenesMgr()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

CutScenesMgr::~CutScenesMgr()
{
}

void CutScenesMgr::disableInput()
{
  // 0x00a6b614: 取 g_pPlayerCtrl, 非空则 setInputActive(false).
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc != 0) {
    pc->setInputActive(false);
  }
  return;
}

void CutScenesMgr::enableInput()
{
  // 0x00a6b5f8: 取 g_pPlayerCtrl, 非空则 setInputActive(true).
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc != 0) {
    pc->setInputActive(true);
  }
  return;
}



// ---- getTimer @ 0x00a6b524 ----
undefined4 CutScenesMgr::getTimer(int arg1)
{
  return *(undefined4 *)(arg1 * 4 + ((int32_t)f000c_u32));
}

void CutScenesMgr::lerpCamera(int a1, int a2, int a3, float a4, float a5, float a6, float a7, float a8)
{
  // 0x00a6b468: 经 CameraManager 单例原样转发全部实参.
  Ogre::Singleton<CameraManager>::ms_Singleton->lerpCamera(a1, a2, a3, a4, a5, a6, a7, a8);
}

void CutScenesMgr::load(char const* arg0)
{
  auto_00a6ad28((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void CutScenesMgr::moveActor(ClientActor* arg0, int arg1, int arg2, int arg3, float arg4)
{
  auto_00a6b574((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}

// ---- playCutScene @ 0x00a6b3f8 ----
void CutScenesMgr::playCutScene(int a1)
{
  *(uint32_t *)((uintptr_t)this + 0x0) = a1;
}

// ---- reset @ 00a6b4b8
void CutScenesMgr::reset()
{
  return;
  return;
}

void CutScenesMgr::save(char const* a1)
{
  *(uint32_t *)((uintptr_t)this + 0x0) = (uint32_t)(uintptr_t)a1;
  return;
}

// ---- setCameraTransform @ 00a6b494 ----
// 原库: ldr/add pc 取 GOT 槽 0x01bb760c -> ldr 得 Ogre::Singleton<CameraManager>::ms_Singleton;
//       3 个 float 实参经栈原样转发, 无其他处理.
void CutScenesMgr::setCameraTransform(int arg1, int arg2, int arg3, float arg4, float arg5, float arg6)
{
  Ogre::Singleton<CameraManager>::ms_Singleton->setCameraTransform(arg1, arg2, arg3, arg4, arg5, arg6);
}

int CutScenesMgr::spawnNoAIMob(int, int, int, int, float)
{
  return (int)0;
}

// ---- startTimer @ 00a6b504 ----
  void CutScenesMgr::startTimer(int index)
{
  // 非多态类, 无 vptr, 裸偏移即宿主偏移.
  if (index < (int32_t)f0010_u32) {
    (*(uint32_t *)((uintptr_t)f000c_u32 + (uintptr_t)index * 4)) = 0;
  }
  return;
}

// ---- stopTimer @ 0x00a6b514 ----
void CutScenesMgr::stopTimer(int a1)
{
  *(uint32_t *)((uintptr_t)a1 * 4 + *(uint32_t *)((uintptr_t)this + 0xc)) = 0xbf800000u;
  return;
}

void CutScenesMgr::tick()
{
  // 0x00a6b3fc: 未开始(负值)直接返回; 否则调脚本 TickCutscene(当前段), 返回 false 则置 -1.
  if ((int32_t)f0000_u32 < 0) {
    return;
  }
  uint8_t done = 0;
  Ogre::ScriptVM::game()->callFunction("TickCutscene", "i>b", f0000_u32, &done);
  if (done == 0) {
    f0000_u32 = 0xffffffffu;
  }
}

void CutScenesMgr::translateCamera(int a1, int a2, int a3, float a4, float a5, float a6, float a7, float a8)
{
  // 0x00a6b43c: 经 CameraManager 单例原样转发全部实参.
  Ogre::Singleton<CameraManager>::ms_Singleton->translateCamera(a1, a2, a3, a4, a5, a6, a7, a8);
}

void // ---- update @ 0x00a6b4bc ----
CutScenesMgr::update(float a1)
{
  int32_t const n = (int32_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x10));
  uintptr_t const base = (uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0xc));
  for (int32_t i = 0; i < n; ++i) {
    float const v = *reinterpret_cast<float *>(base + (uintptr_t)i * 4);
    if (v >= 0.0f) {
      *reinterpret_cast<float *>(base + (uintptr_t)i * 4) = v + a1;
    }
  }
}

static_assert(sizeof(CutScenesMgr_layout32) == 20, "sizeof mismatch for CutScenesMgr");
static_assert(offsetof(CutScenesMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(CutScenesMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CutScenesMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CutScenesMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CutScenesMgr_layout32, f0010_u32) == 16, "offset mismatch");


static void auto_00a6b574(undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (int *)0x0) {
    iVar2 = param_2[0x2f];
    if (iVar2 == 0) {
      func_0x00d5295c(param_2);
      iVar2 = param_2[0x2f];
      if (iVar2 == 0) {
        return;
      }
    }
    uStack_1c = param_5;
    uStack_24 = param_3;
    uStack_20 = param_4;
    uVar1 = (**(code **)(*param_2 + 0xdc))(param_2);
    uVar1 = FUN_009946f0(iVar2,param_2,&uStack_24,uVar1,*(undefined1 *)((intptr_t)param_2 + 0xa3),
                         (char)param_2[0x29],*(undefined1 *)((intptr_t)param_2 + 0xa1),
                         (char)param_2[0x28],*(undefined1 *)((intptr_t)param_2 + 0xa2),0xffffffff);
    func_0x00994ae4(param_2[0x2f],uVar1,param_6);
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static undefined4 auto_00a6ad28(int param_1, undefined4 param_2){
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  ushort *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  uint extraout_r3;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  undefined1 *puVar22;
  uint *puStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_2c [8];
  
  piVar2 = (int *)func_0x00998a68(param_2,auStack_2c);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar11 = (int *)(*piVar2 + (intptr_t)piVar2);
  if (piVar11 == (int *)0x0) {
    func_0x006424a8();
    return 0;
  }
  puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11);
  uVar7 = *puVar12;
  if (uVar7 < 5) goto code_r0x00a6afba;
  piVar19 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[2]);
  if ((puVar12[2] != 0) && (piVar19 = (int *)((intptr_t)piVar19 + *piVar19), piVar19 != (int *)0x0)) {
    iVar20 = 0;
    if ((4 < *(ushort *)((intptr_t)piVar19 - *piVar19)) &&
       (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[2],
       piVar13 = (int *)((intptr_t)piVar19 + uVar8), uVar8 != 0)) {
      iVar20 = (intptr_t)piVar13 + *piVar13;
    }
    func_0x00a6ab0c(*(int *)(param_1 + 4) + 8,iVar20);
    uVar8 = *(uint *)(param_1 + 4);
    if ((*(ushort *)((intptr_t)piVar19 - *piVar19) < 7) ||
       (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[3],
       piVar13 = (int *)((intptr_t)piVar19 + uVar14), uVar14 == 0)) goto code_r0x00a6afd0;
    puStack_40 = *(undefined4 **)(uVar8 + 0x18);
    puVar21 = (uint *)((intptr_t)piVar13 + *piVar13);
    uVar15 = *puVar21;
    puVar16 = *(undefined4 **)(uVar8 + 0x1c);
    uVar14 = (intptr_t)puVar16 - (intptr_t)puStack_40 >> 4;
    if (uVar14 < uVar15) {
      uVar4 = uVar15 - uVar14;
      if (uVar4 == 0) goto code_r0x00a6add2;
      if (uVar4 <= (uintptr_t)(*(int *)(uVar8 + 0x20) - (intptr_t)puVar16 >> 4)) {
        uVar14 = uVar4;
        do {
          if (puVar16 != (undefined4 *)0x0) {
            *(undefined1 *)puVar16 = 0;
            *(undefined1 *)((intptr_t)puVar16 + 1) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 2) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 3) = 0;
            *(undefined1 *)(puVar16 + 1) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 5) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 6) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 7) = 0;
            *(undefined1 *)(puVar16 + 2) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 9) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 10) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 0xb) = 0;
            *(undefined1 *)(puVar16 + 3) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 0xd) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 0xe) = 0;
            *(undefined1 *)((intptr_t)puVar16 + 0xf) = 0;
          }
          uVar14 = uVar14 - 1;
          puVar16 = puVar16 + 4;
        } while (uVar14 != 0);
        *(uint *)(uVar8 + 0x1c) = uVar4 * 0x10 + *(int *)(uVar8 + 0x1c);
        goto code_r0x00a6add2;
      }
      if (uVar4 <= uRam00a6b3e8 - uVar14) {
        uVar5 = uVar4;
        if (uVar4 < uVar14) {
          uVar5 = uVar14;
        }
        uVar5 = uVar5 + uVar14;
        if ((uVar5 < uVar14) || (uRam00a6b3e8 < uVar5)) {
          uStack_44 = -0x10;
code_r0x00a6b354:
          puStack_48 = (uint *)func_0x01843798(uStack_44);
          puVar16 = *(undefined4 **)(uVar8 + 0x1c);
          puStack_40 = *(undefined4 **)(uVar8 + 0x18);
        }
        else {
          if (uVar5 != 0) {
            uStack_44 = uVar5 * 0x10;
            goto code_r0x00a6b354;
          }
          uStack_44 = 0;
          puStack_48 = (uint *)0x0;
        }
        if (puVar16 == puStack_40) {
          puVar18 = puStack_48;
        }
        else {
          puVar6 = puStack_40;
          puVar18 = puStack_48;
          do {
            if (puVar18 != (uint *)0x0) {
              uVar3 = *puVar6;
              *(char *)puVar18 = (char)uVar3;
              *(char *)((intptr_t)puVar18 + 1) = (char)((uintptr_t)uVar3 >> 8);
              *(char *)((intptr_t)puVar18 + 2) = (char)((uintptr_t)uVar3 >> 0x10);
              *(char *)((intptr_t)puVar18 + 3) = (char)((uintptr_t)uVar3 >> 0x18);
              *(undefined4 *)((intptr_t)puVar18 + 4) = puVar6[1];
              *(undefined4 *)((intptr_t)puVar18 + 8) = puVar6[2];
              *(undefined4 *)((intptr_t)puVar18 + 0xc) = puVar6[3];
            }
            puVar6 = puVar6 + 4;
            puVar18 = (uint *)((intptr_t)puVar18 + 0x10);
          } while (puVar6 != puVar16);
          puVar18 = (uint *)((intptr_t)puStack_48 +
                            (((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puStack_40 + 4)) >> 4) + 1) * 0x10);
        }
        uVar14 = uVar4;
        puVar17 = (undefined1 *)puVar18;
        do {
          if (puVar17 != (undefined1 *)0x0) {
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17[4] = 0;
            puVar17[5] = 0;
            puVar17[6] = 0;
            puVar17[7] = 0;
            puVar17[8] = 0;
            puVar17[9] = 0;
            puVar17[10] = 0;
            puVar17[0xb] = 0;
            puVar17[0xc] = 0;
            puVar17[0xd] = 0;
            puVar17[0xe] = 0;
            puVar17[0xf] = 0;
          }
          uVar14 = uVar14 - 1;
          puVar17 = puVar17 + 0x10;
        } while (uVar14 != 0);
        if (*(int *)(uVar8 + 0x18) != 0) {
          func_0x018414b4();
        }
        *(undefined1 **)(uVar8 + 0x1c) = (undefined1 *)((intptr_t)puVar18 + uVar4 * 0x10);
        *(uint **)(uVar8 + 0x18) = puStack_48;
        *(undefined1 **)(uVar8 + 0x20) = (undefined1 *)((intptr_t)puStack_48 + uStack_44);
        goto code_r0x00a6add2;
      }
code_r0x00a6b3c8:
      uVar15 = func_0x0187020c(iRam00a6b3f4 + 0xa6b3ce);
code_r0x00a6b3d0:
      iStack_3c = uVar15 * 0x14;
code_r0x00a6b36c:
      puStack_40 = (undefined4 *)func_0x01843798(iStack_3c);
      puVar17 = (undefined1 *)puVar21[0x13];
      puStack_38 = (undefined1 *)puVar21[0x12];
code_r0x00a6b1ac:
      if (puStack_38 == puVar17) {
        puVar16 = puStack_40;
      }
      else {
        puVar16 = puStack_40;
        puVar22 = puStack_38;
        do {
          if (puVar16 != (undefined4 *)0x0) {
            func_0x0064237c(puVar16,puVar22,0x14);
          }
          puVar22 = puVar22 + 0x14;
          puVar16 = (undefined4 *)((intptr_t)puVar16 + 0x14);
        } while (puVar22 != puVar17);
        puVar16 = (undefined4 *)
                  ((intptr_t)puStack_40 +
                  ((iRam00a6b3e4 * ((uintptr_t)((intptr_t)puVar22 - (intptr_t)(puStack_38 + 0x14)) >> 2) &
                   0x3fffffff) + 1) * 0x14);
      }
      uVar14 = uStack_44;
      puVar17 = (undefined1 *)puVar16;
      do {
        if (puVar17 != (undefined1 *)0x0) {
          *puVar17 = 0;
          puVar17[1] = 0;
          puVar17[2] = 0;
          puVar17[3] = 0;
          puVar17[4] = 0;
          puVar17[5] = 0;
          puVar17[6] = 0;
          puVar17[7] = 0;
          puVar17[8] = 0;
          puVar17[9] = 0;
          puVar17[10] = 0;
          puVar17[0xb] = 0;
          puVar17[0xc] = 0;
          puVar17[0xd] = 0;
          puVar17[0xe] = 0;
          puVar17[0xf] = 0;
          *(undefined4 *)(puVar17 + 0x10) = 0x3f800000;
        }
        uVar14 = uVar14 - 1;
        puVar17 = puVar17 + 0x14;
      } while (uVar14 != 0);
      if (puVar21[0x12] != 0) {
        func_0x018414b4();
      }
      puVar21[0x13] = (uintptr_t)((intptr_t)puVar16 + uStack_44 * 0x14);
      puVar21[0x12] = (uintptr_t)puStack_40;
      puVar21[0x14] = (uintptr_t)((intptr_t)puStack_40 + iStack_3c);
    }
    else {
      if (uVar15 < uVar14) {
        *(undefined4 **)(uVar8 + 0x1c) = puStack_40 + uVar15 * 4;
      }
code_r0x00a6add2:
      if (0 < (intptr_t)uVar15) {
        iVar20 = 0;
        puVar18 = puVar21 + 2;
        do {
          uVar3 = *(undefined4 *)((intptr_t)puVar21 + iVar20 + 4);
          iVar9 = *(int *)(uVar8 + 0x18);
          *(char *)(iVar9 + iVar20) = (char)uVar3;
          iVar9 = iVar9 + iVar20;
          *(char *)(iVar9 + 1) = (char)((uintptr_t)uVar3 >> 8);
          *(char *)(iVar9 + 2) = (char)((uintptr_t)uVar3 >> 0x10);
          *(char *)(iVar9 + 3) = (char)((uintptr_t)uVar3 >> 0x18);
          uVar4 = puVar18[1];
          uVar14 = puVar18[2];
          iVar9 = *(int *)(uVar8 + 0x18) + iVar20;
          iVar20 = iVar20 + 0x10;
          *(uint *)(iVar9 + 4) = *puVar18;
          *(uint *)(iVar9 + 8) = uVar4;
          *(uint *)(iVar9 + 0xc) = uVar14;
          puVar18 = puVar18 + 4;
        } while (iVar20 != uVar15 * 0x10);
      }
      iVar20 = 0;
      if (8 < *(ushort *)((intptr_t)piVar19 - *piVar19)) {
        uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[4];
        iVar20 = 0;
        piVar13 = (int *)((intptr_t)piVar19 + uVar8);
        if (uVar8 != 0) {
          iVar20 = (intptr_t)piVar13 + *piVar13;
        }
      }
      func_0x00a6ab0c(*(int *)(param_1 + 4) + 0x38,iVar20);
      puVar21 = *(uint **)(param_1 + 4);
      if ((*(ushort *)((intptr_t)piVar19 - *piVar19) < 0xb) ||
         (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[5],
         piVar13 = (int *)((intptr_t)piVar19 + uVar8), uVar8 == 0)) goto code_r0x00a6afd0;
      puStack_38 = (undefined1 *)puVar21[0x12];
      puVar17 = (undefined1 *)puVar21[0x13];
      puStack_48 = (uint *)((intptr_t)piVar13 + *piVar13);
      uVar8 = *puStack_48;
      iVar20 = (intptr_t)puVar17 - (intptr_t)puStack_38 >> 2;
      uVar14 = iVar20 * -0x33333333;
      if (uVar14 < uVar8) {
        uStack_44 = uVar8 + iVar20 * 0x33333333;
        if (uStack_44 != 0) {
          uVar15 = uStack_44;
          if ((uintptr_t)(((intptr_t)(puVar21[0x14] - (intptr_t)puVar17) >> 2) * -0x33333333) < uStack_44) {
            if (uRam00a6b3e0 + iVar20 * 0x33333333 < uStack_44) {
              func_0x0187020c(iRam00a6b3f0 + 0xa6b3c6);
              goto code_r0x00a6b3c8;
            }
            if (uStack_44 < uVar14) {
              uVar15 = uVar14;
            }
            uVar15 = uVar15 + uVar14;
            if ((uVar15 < uVar14) || (uRam00a6b3e0 < uVar15)) {
              iStack_3c = -0x10;
              goto code_r0x00a6b36c;
            }
            if (uVar15 != 0) goto code_r0x00a6b3d0;
            iStack_3c = 0;
            puStack_40 = (undefined4 *)0x0;
            goto code_r0x00a6b1ac;
          }
          do {
            if (puVar17 != (undefined1 *)0x0) {
              *puVar17 = 0;
              puVar17[1] = 0;
              puVar17[2] = 0;
              puVar17[3] = 0;
              puVar17[4] = 0;
              puVar17[5] = 0;
              puVar17[6] = 0;
              puVar17[7] = 0;
              puVar17[8] = 0;
              puVar17[9] = 0;
              puVar17[10] = 0;
              puVar17[0xb] = 0;
              puVar17[0xc] = 0;
              puVar17[0xd] = 0;
              puVar17[0xe] = 0;
              puVar17[0xf] = 0;
              *(undefined4 *)(puVar17 + 0x10) = 0x3f800000;
            }
            uVar15 = uVar15 - 1;
            puVar17 = puVar17 + 0x14;
          } while (uVar15 != 0);
          puVar21[0x13] = uStack_44 * 0x14 + puVar21[0x13];
        }
      }
      else if (uVar8 < uVar14) {
        puVar21[0x13] = (uintptr_t)(puStack_38 + uVar8 * 0x14);
      }
    }
    if (0 < (intptr_t)uVar8) {
      iVar20 = 0;
      puVar18 = puStack_48 + 2;
      do {
        uVar3 = *(undefined4 *)((intptr_t)puStack_48 + iVar20 + 4);
        uVar14 = puVar21[0x12];
        *(char *)(uVar14 + iVar20) = (char)uVar3;
        iVar9 = uVar14 + iVar20;
        *(char *)(iVar9 + 1) = (char)((uintptr_t)uVar3 >> 8);
        *(char *)(iVar9 + 2) = (char)((uintptr_t)uVar3 >> 0x10);
        *(char *)(iVar9 + 3) = (char)((uintptr_t)uVar3 >> 0x18);
        uVar14 = puVar18[1];
        iVar9 = puVar21[0x12] + iVar20;
        uVar4 = puVar18[2];
        uVar15 = puVar18[3];
        *(uint *)(iVar9 + 4) = *puVar18;
        *(uint *)(iVar9 + 0xc) = uVar4;
        *(uint *)(iVar9 + 8) = uVar14;
        *(uint *)(iVar9 + 0x10) = uVar15;
        iVar20 = iVar20 + 0x14;
        puVar18 = puVar18 + 5;
      } while (iVar20 != uVar8 * 0x14);
    }
    iVar20 = 0;
    if (0xc < *(ushort *)((intptr_t)piVar19 - *piVar19)) {
      uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[6];
      iVar20 = 0;
      piVar13 = (int *)((intptr_t)piVar19 + uVar8);
      if (uVar8 != 0) {
        iVar20 = (intptr_t)piVar13 + *piVar13;
      }
    }
    func_0x00a6ab0c(*(int *)(param_1 + 4) + 0x68,iVar20);
    iVar20 = *(int *)(param_1 + 4);
    if ((*(ushort *)((intptr_t)piVar19 - *piVar19) < 0xf) ||
       (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[7],
       piVar19 = (int *)((intptr_t)piVar19 + uVar8), uVar8 == 0)) {
code_r0x00a6afd0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xa6afd4);
      (*pcVar1)();
    }
    iVar9 = *(int *)(iVar20 + 0x78);
    puVar17 = *(undefined1 **)(iVar20 + 0x7c);
    puVar21 = (uint *)((intptr_t)piVar19 + *piVar19);
    uVar14 = *puVar21;
    iVar10 = (intptr_t)puVar17 - iVar9;
    uVar8 = iVar10 >> 3;
    if (uVar8 < uVar14) {
      uVar15 = uVar14 - uVar8;
      if (uVar15 != 0) {
        if ((uintptr_t)(*(int *)(iVar20 + 0x80) - (intptr_t)puVar17 >> 3) < uVar15) {
          if (uRam00a6b3dc - uVar8 < uVar15) {
            func_0x0187020c(iRam00a6b3ec + 0xa6b3b2);
            uVar4 = extraout_r3;
code_r0x00a6b3b4:
            uStack_44 = uVar4 << 3;
code_r0x00a6b384:
            puStack_48 = (uint *)func_0x01843798(uStack_44);
            iVar9 = *(int *)(iVar20 + 0x78);
            iVar10 = *(int *)(iVar20 + 0x7c) - iVar9;
            uVar8 = iVar10 >> 3;
          }
          else {
            uVar4 = uVar15;
            if (uVar15 < uVar8) {
              uVar4 = uVar8;
            }
            uVar4 = uVar4 + uVar8;
            if ((uVar4 < uVar8) || (uRam00a6b3dc < uVar4)) {
              uStack_44 = -8;
              goto code_r0x00a6b384;
            }
            if (uVar4 != 0) goto code_r0x00a6b3b4;
            uStack_44 = 0;
            puStack_48 = (uint *)0x0;
          }
          if (uVar8 != 0) {
            FUN_006424e4(puStack_48,iVar9,iVar10);
          }
          uVar8 = uVar15;
          puVar17 = (undefined1 *)((intptr_t)puStack_48 + iVar10);
          do {
            uVar8 = uVar8 - 1;
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17[4] = 0;
            puVar17[5] = 0;
            puVar17[6] = 0;
            puVar17[7] = 0;
            puVar17 = puVar17 + 8;
          } while (uVar8 != 0);
          if (*(int *)(iVar20 + 0x78) != 0) {
            func_0x018414b4();
          }
          *(uint **)(iVar20 + 0x78) = puStack_48;
          *(undefined1 **)(iVar20 + 0x7c) = (undefined1 *)((intptr_t)puStack_48 + iVar10) + uVar15 * 8;
          *(uint *)(iVar20 + 0x80) = uStack_44 + (intptr_t)puStack_48;
        }
        else {
          uVar8 = uVar15;
          do {
            uVar8 = uVar8 - 1;
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17[4] = 0;
            puVar17[5] = 0;
            puVar17[6] = 0;
            puVar17[7] = 0;
            puVar17 = puVar17 + 8;
          } while (uVar8 != 0);
          *(uint *)(iVar20 + 0x7c) = uVar15 * 8 + *(int *)(iVar20 + 0x7c);
        }
      }
    }
    else if (uVar14 < uVar8) {
      *(uint *)(iVar20 + 0x7c) = iVar9 + uVar14 * 8;
    }
    if (0 < (intptr_t)uVar14) {
      iVar9 = 0;
      puVar18 = puVar21;
      do {
        puVar18 = puVar18 + 2;
        uVar3 = *(undefined4 *)((intptr_t)puVar21 + iVar9 + 4);
        iVar10 = *(int *)(iVar20 + 0x78);
        *(char *)(iVar10 + iVar9) = (char)uVar3;
        iVar10 = iVar10 + iVar9;
        *(char *)(iVar10 + 1) = (char)((uintptr_t)uVar3 >> 8);
        *(char *)(iVar10 + 2) = (char)((uintptr_t)uVar3 >> 0x10);
        *(char *)(iVar10 + 3) = (char)((uintptr_t)uVar3 >> 0x18);
        uVar8 = *puVar18;
        iVar10 = *(int *)(iVar20 + 0x78) + iVar9;
        *(char *)(iVar10 + 4) = (char)uVar8;
        *(char *)(iVar10 + 5) = (char)(uVar8 >> 8);
        iVar9 = iVar9 + 8;
        *(char *)(iVar10 + 6) = (char)(uVar8 >> 0x10);
        *(char *)(iVar10 + 7) = (char)(uVar8 >> 0x18);
      } while (iVar9 != uVar14 * 8);
    }
    puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11);
    uVar7 = *puVar12;
  }
  if (((6 < uVar7) && (piVar11 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[3]), puVar12[3] != 0)) &&
     (iVar20 = (intptr_t)piVar11 + *piVar11, iVar20 != 0)) {
    iVar20 = iVar20 + 4;
    uVar3 = func_0x00642430(iVar20);
    func_0x0187157c(param_1 + 8,iVar20,uVar3);
  }
code_r0x00a6afba:
  func_0x006424a8(piVar2);
  return 1;
}



