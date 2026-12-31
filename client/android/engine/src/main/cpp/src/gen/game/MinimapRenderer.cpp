/* class: MinimapRenderer */
#include "gen/game/MinimapRenderer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00eb66a8(int param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x009df424(...);
static uintptr_t iRam00eb6848 = 0;
static uintptr_t iRam00eb684c = 0;
static uintptr_t iRam00eb6850 = 0;
static uintptr_t iRam00eb6854 = 0;
static uintptr_t iRam00eb6858 = 0;
static uintptr_t iRam00eb6864 = 0;
static uintptr_t uRam00eb685c = 0;
static uintptr_t uRam00eb6860 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00eb68e4(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00ebba04(...);
extern "C" int func_0x00f37424(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00eb6bd4 = 0;
static uintptr_t iRam00eb6bd8 = 0;
static uintptr_t iRam00eb6bdc = 0;
static uintptr_t iRam00eb6be4 = 0;
static uintptr_t uRam00eb6be0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00eb622c(int param_1 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00e7d6f0(...);
extern "C" int func_0x00e7eb30(...);
extern "C" int func_0x00ebaffc(...);
extern "C" int func_0x00ebb5a0(...);
extern "C" int func_0x00ece818(...);
extern "C" int func_0x00ecec84(...);
extern "C" int func_0x00ef9754(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00de57b0(...);
static uintptr_t iRam00eb65d4 = 0;
static uintptr_t iRam00eb65e8 = 0;
static uintptr_t iRam00eb65ec = 0;
static uintptr_t iRam00eb65fc = 0;
static uintptr_t uRam00eb65d8 = 0;
static uintptr_t uRam00eb65dc = 0;
static uintptr_t uRam00eb65e0 = 0;
static uintptr_t uRam00eb65e4 = 0;
static uintptr_t uRam00eb65f4 = 0;
static uintptr_t uRam00eb65f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00eb6868(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x009db2f0(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00eb68d8 = 0;
static uintptr_t iRam00eb68dc = 0;

MinimapRenderer::MinimapRenderer()
{
  *(uint32_t *)((char *)this + 0x260) = 0;
  *(uint32_t *)((char *)this + 0x264) = 0;
  *(uint32_t *)((char *)this + 0x280) = 0;
  *(uint32_t *)((char *)this + 0x284) = 0;
  *(uint32_t *)((char *)this + 0x288) = 0;
  *(uint32_t *)((char *)this + 0x28c) = 0;
  *(uint32_t *)((char *)this + 0x290) = 0;
  *(uint32_t *)((char *)this + 0x294) = 0;
  *(uint32_t *)((char *)this + 0x2a8) = 0;
}

MinimapRenderer::~MinimapRenderer()
{
}

void MinimapRenderer::doRender()
{
  auto_00eb622c((int)((uintptr_t)this));
}

void MinimapRenderer::clearResources()
{
  auto_00eb6868((int)((uintptr_t)this));
}

// ---- clearSceneWorld @ 00eb68e0
void MinimapRenderer::clearSceneWorld()
{
  return;
  return;
}

void MinimapRenderer::projectPointToScreen(int& arg0, int& arg1, WCoord const& arg2, World* arg3)
{
  auto_00eb68e4((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)arg3));
}

void MinimapRenderer::setCenter(World* arg0, WCoord const& arg1)
{
  auto_00eb66a8((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1));
}

static_assert(sizeof(MinimapRenderer_layout32) == 684, "sizeof mismatch for MinimapRenderer");
static_assert(offsetof(MinimapRenderer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f0298_f32) == 664, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f029c_f32) == 668, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f02a0_ptr) == 672, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f02a4_ptr) == 676, "offset mismatch");
static_assert(offsetof(MinimapRenderer_layout32, f02a8_u32) == 680, "offset mismatch");


static void auto_00eb6868(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if ((((*(int *)(param_1 + 0x264) != 0) &&
       (iVar1 = func_0x018414c4(*(int *)(param_1 + 0x264),*(undefined4 *)(iRam00eb68d8 + 0xeb687e),
                                *(undefined4 *)(iRam00eb68dc + 0xeb6880),0,param_4), iVar1 != 0)) &&
      (iVar1 = *(int *)(iVar1 + 0x4c), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x18) - (intptr_t)*(int **)(iVar1 + 0x14) >> 2 != 0)) {
    uVar4 = 0;
    iVar3 = **(int **)(iVar1 + 0x14);
    while (iVar3 != 0) {
      piVar2 = (int *)(iVar3 + 0x5c0);
      do {
        if (*piVar2 != 0) {
          func_0x009db2f0();
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != (int *)(iVar3 + 0x600));
      uVar4 = uVar4 + 1;
      if ((uintptr_t)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2) <= uVar4) {
        return;
      }
      iVar3 = *(int *)(uVar4 * 4 + *(int *)(iVar1 + 0x14));
    }
  }
  return;
}





static void auto_00eb622c(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 uStack00000000;
  undefined1 uStack00000004;
  undefined1 uStack00000010;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  undefined1 uStack00000020;
  undefined1 uStack00000024;
  undefined1 uStack00000028;
  undefined1 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000038;
  undefined1 uStack0000003c;
  undefined1 uStack00000040;
  undefined1 uStack00000044;
  undefined1 uStack00000048;
  undefined1 uStack0000004c;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  undefined1 uStack00000058;
  undefined4 auStack_224 [128];
  
  iVar3 = iRam00eb65d4;
  iVar7 = *(int *)(param_1 + 0x2a8);
  iVar9 = iRam00eb65d4 + 0x200;
  iVar1 = iRam00eb65d4 + 0x200;
  iVar2 = iRam00eb65d4 + 0x200;
  if (iVar7 == 0) {
    piVar6 = *(int **)(param_1 + 0x2a4);
    iVar7 = *piVar6;
    *(undefined4 *)((intptr_t)auStack_224 + iRam00eb65d4 + 0x204) = 0;
    *(undefined4 *)((intptr_t)auStack_224 + iRam00eb65d4 + 0x208) = 0;
    *(undefined4 *)((intptr_t)auStack_224 + iRam00eb65d4 + 0x200) = 1;
    iVar7 = (**(code **)(iVar7 + 0x4c))(piVar6,iRam00eb65fc + 0xeb65c8,0,0);
    *(int *)(param_1 + 0x2a8) = iVar7;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x204) = 0x90;
  *(undefined4 *)((intptr_t)auStack_224 + iVar9) = 0x100;
  func_0x00ef9754(uVar4,iVar7,0,0);
  *(undefined4 *)(&uStack00000010 + iVar3) = *(undefined4 *)(param_1 + 0x264);
  if (*(int *)(param_1 + 0x280) == 0) {
    func_0x01885140(*(undefined4 *)(param_1 + 0x298),uRam00eb65f4);
    uVar15 = func_0x01884718();
    uVar16 = func_0x0064255c();
    *(int *)(&uStack00000014 + iVar3) = (intptr_t)uVar16;
    *(int *)(&uStack00000018 + iVar3) = (intptr_t)((ulonglong)uVar16 >> 0x20);
    uVar15 = func_0x00642568((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20));
    *(int *)(&uStack0000001c + iVar3) = (intptr_t)uVar15;
    *(int *)(&uStack00000020 + iVar3) = (intptr_t)((ulonglong)uVar15 >> 0x20);
    func_0x01885140(*(undefined4 *)(param_1 + 0x29c),uRam00eb65f4);
    uVar15 = func_0x01884718();
    func_0x00642568();
    uVar4 = func_0x01884e50();
    uVar15 = func_0x0064255c((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20));
    iVar7 = *(int *)(param_1 + 0x284);
    *(int *)(&uStack00000024 + iVar3) = (intptr_t)uVar15;
    *(int *)(&uStack00000028 + iVar3) = (intptr_t)((ulonglong)uVar15 >> 0x20);
    iVar7 = iVar7 * 10;
    iVar9 = *(int *)(param_1 + 0x288) * 10;
    iVar10 = *(int *)(param_1 + 0x28c) * 10;
    uVar12 = *(undefined4 *)(param_1 + 0x290);
    *(int *)(&uStack00000030 + iVar3) = iVar10;
    *(int *)(&uStack00000040 + iVar3) = iVar10;
    *(int *)(&uStack0000002c + iVar3) = iVar9;
    *(int *)(&uStack0000003c + iVar3) = iVar9;
    *(int *)(&uStack00000038 + iVar3) = iVar7;
    uVar5 = func_0x01884e50(*(undefined4 *)(&uStack00000014 + iVar3),
                            *(undefined4 *)(&uStack00000018 + iVar3));
    uVar5 = func_0x01885140(uVar5,uVar4);
    uVar5 = func_0x01885140(uVar5,uVar12);
    func_0x01885140(uVar5,uRam00eb65d8);
    iVar9 = func_0x0188556c();
    *(int *)(&uStack00000044 + iVar3) = iVar9 + iVar7;
    uVar5 = func_0x01884e50(*(undefined4 *)(&uStack00000024 + iVar3),
                            *(undefined4 *)(&uStack00000028 + iVar3));
    uVar5 = func_0x01885140(uVar12,uVar5);
    func_0x01885140(uVar5,uRam00eb65d8);
    iVar9 = func_0x0188556c();
    *(int *)(&uStack00000048 + iVar3) = iVar9 + *(int *)(&uStack0000002c + iVar3);
    uVar5 = func_0x01884e50(*(undefined4 *)(&uStack0000001c + iVar3),
                            *(undefined4 *)(&uStack00000020 + iVar3));
    uVar4 = func_0x01885140(uVar5,uVar4);
    uVar4 = func_0x01885140(uVar4,uVar12);
    func_0x01885140(uVar4,uRam00eb65d8);
    iVar9 = func_0x0188556c();
    puVar11 = &uStack00000050 + iVar3;
    *(undefined4 *)(&uStack00000050 + iVar3) = 0;
    *(undefined4 *)(&uStack00000058 + iVar3) = 0;
    *(int *)(&uStack0000004c + iVar3) = iVar9 + *(int *)(&uStack00000030 + iVar3);
    uVar4 = *(undefined4 *)(param_1 + 0x2a0);
    *(undefined4 *)(&uStack00000054 + iVar3) = 0x3f800000;
    func_0x00ebb5a0(uVar4,&uStack00000044 + iVar3,&uStack00000038 + iVar3,puVar11);
    iVar9 = *(int *)(param_1 + 0x2a0);
    uVar5 = *(undefined4 *)(param_1 + 0x290);
    uVar4 = func_0x018852d8(uVar5,uRam00eb65f8);
    *(undefined4 *)(iVar9 + 0x108) = uVar4;
    uVar4 = func_0x01885140(uVar5,uRam00eb65e0);
    uVar4 = func_0x018852d8(uVar4,uRam00eb65f8);
    *(undefined4 *)(iVar9 + 0x10c) = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0xfc) = uRam00eb65f8;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x28c);
    iVar10 = *(int *)(param_1 + 0x288) * 10;
    *(int *)(&uStack0000003c + iVar3) = iVar10;
    iVar9 = *(int *)(param_1 + 0x284);
    iVar7 = iVar7 * 10;
    *(int *)(&uStack00000040 + iVar3) = iVar7;
    *(int *)(&uStack0000004c + iVar3) = iVar7;
    iVar9 = iVar9 * 10;
    uVar4 = *(undefined4 *)(param_1 + 0x290);
    *(int *)(&uStack00000038 + iVar3) = iVar9;
    *(int *)(&uStack00000044 + iVar3) = iVar9;
    func_0x01885140(uVar4,uRam00eb65d8);
    iVar9 = func_0x0188556c();
    *(int *)(&uStack00000048 + iVar3) = iVar10 + iVar9;
    *(undefined4 *)(&uStack00000050 + iVar3) = 0;
    *(undefined4 *)(&uStack00000054 + iVar3) = 0;
    *(undefined4 *)(&uStack00000058 + iVar3) = 0x3f800000;
    puVar11 = &uStack00000050 + iVar3;
    func_0x00ebb5a0(*(undefined4 *)(param_1 + 0x2a0),&uStack00000044 + iVar3,&uStack00000038 + iVar3
                    ,puVar11);
    uVar4 = *(undefined4 *)(param_1 + 0x290);
    iVar9 = *(int *)(param_1 + 0x2a0);
    *(undefined4 *)(iVar9 + 0x108) = uRam00eb65dc;
    *(undefined4 *)(iVar9 + 0x10c) = uVar4;
    iVar9 = *(int *)(param_1 + 0x2a0);
    uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x294));
    uVar4 = func_0x01885140(uVar4,uRam00eb65e0);
    uVar4 = func_0x01885140(uVar4,uRam00eb65e4);
    *(undefined4 *)(iVar9 + 0xfc) = 0;
    *(undefined4 *)(iVar9 + 0x100) = uVar4;
  }
  iVar9 = **(int **)(iRam00eb65e8 + 0xeb6328);
  uVar12 = *(undefined4 *)(param_1 + 0x2a0);
  uVar4 = func_0x01885094(*(undefined4 *)(iVar9 + 0x5c));
  uVar5 = func_0x01885094(*(undefined4 *)(iVar9 + 0x60));
  uVar4 = func_0x018852d8(uVar4,uVar5);
  func_0x00ebaffc(uVar12,uVar4);
  (**(code **)(**(int **)(param_1 + 0x2a0) + 0x2c))(*(int **)(param_1 + 0x2a0),0);
  func_0x00ece818(*(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0xe0));
  uVar5 = *(undefined4 *)(param_1 + 0x2a0);
  iVar13 = *(int *)(param_1 + 0x284);
  iVar9 = func_0x0188434c(iVar13,100);
  iVar14 = *(int *)(param_1 + 0x288);
  iVar7 = func_0x0188434c(iVar14,100);
  iVar8 = *(int *)(param_1 + 0x28c);
  iVar10 = func_0x0188434c(iVar8,100);
  *(int *)(puVar11 + 8) = iVar10 + (iVar10 * -100 + iVar8 >> 0x1f);
  uVar12 = *(undefined4 *)(param_1 + 0x294);
  uVar4 = *(undefined4 *)(&uStack00000010 + iVar3);
  *(int *)(puVar11 + 4) = iVar7 + (iVar14 + iVar7 * -100 >> 0x1f);
  *(int *)(&uStack00000050 + iVar3) = iVar9 + (iVar13 + iVar9 * -100 >> 0x1f);
  FUN_00de57b0(uVar4,uVar5,puVar11,uVar12);
  iVar9 = *(int *)(*(int *)(param_1 + 0x2a0) + 0xe0);
  uVar4 = *(undefined4 *)(iVar9 + 0x224);
  uVar5 = **(undefined4 **)(iRam00eb65ec + 0xeb6400);
  *(undefined4 *)((intptr_t)auStack_224 + iVar1) = 0;
  func_0x00ecec84(iVar9,uVar4,uVar5,2);
  func_0x00e7eb30(puVar11);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0xe0);
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x208) = 0x3f800000;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x218) = 1;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x21c) = 0xffffffff;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x220) = 0xffffffff;
  uVar5 = *(undefined4 *)(param_1 + 0x260);
  *(undefined4 *)((intptr_t)auStack_224 + iVar2) = 0;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x204) = 0;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x20c) = 0;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x210) = 0;
  *(undefined4 *)((intptr_t)auStack_224 + iVar3 + 0x214) = 0;
  *(undefined4 *)(&uStack00000000 + iVar3) = 0;
  *(undefined4 *)(&uStack00000004 + iVar3) = 0;
  func_0x00e7d6f0(param_1,puVar11,uVar4,uVar5);
  return;
}





static void auto_00eb68e4(int param_1, undefined4 *param_2, undefined4 *param_3, int *param_4, int *param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar15 = *param_4;
  iVar14 = param_4[2];
  if (*(code **)(*param_5 + 0x18) == *(code **)(iRam00eb6bd4 + 0xeb6908)) {
    piVar9 = (int *)param_5[0x166];
  }
  else {
    piVar9 = (int *)(**(code **)(*param_5 + 0x18))();
  }
  if (*(code **)(*piVar9 + 0x18) == *(code **)(iRam00eb6bd8 + 0xeb691e)) {
    iStack_44 = iRam00eb6bdc;
  }
  else {
    iStack_44 = (**(code **)(*piVar9 + 0x18))();
    iStack_44 = iStack_44 * 100;
  }
  iVar12 = *(int *)(param_1 + 0x284);
  iVar1 = func_0x0188434c(iVar12,0x640);
  iVar10 = *(int *)(param_1 + 0x28c);
  iVar1 = iVar1 + (iVar1 * -0x640 + iVar12 >> 0x1f);
  iVar2 = func_0x0188434c(iVar10,0x640);
  iVar2 = iVar2 + (iVar2 * -0x640 + iVar10 >> 0x1f);
  iVar3 = func_0x0188434c(iVar15,0x640);
  iVar4 = func_0x0188434c(iVar14,0x640);
  iVar3 = (iVar3 + (iVar15 + iVar3 * -0x640 >> 0x1f)) - iVar1;
  uVar11 = iVar3 >> 0x1f;
  iVar13 = (intptr_t)(((uintptr_t)(*(int *)(param_1 + 0x294) >> 0x1f) >> 0x1c) + *(int *)(param_1 + 0x294)) >>
           4;
  if (((intptr_t)(iVar3 + uVar11 ^ uVar11) <= iVar13) &&
     (iVar3 = (iVar4 + (iVar14 + iVar4 * -0x640 >> 0x1f)) - iVar2, uVar11 = iVar3 >> 0x1f,
     (intptr_t)(iVar3 + uVar11 ^ uVar11) <= iVar13)) {
    iStack_30 = iStack_44 * 10;
    iStack_2c = iVar14 * 10;
    iStack_34 = iVar15 * 10;
    func_0x00ebba04(*(undefined4 *)(param_1 + 0x2a0),&uStack_3c,&uStack_38,&iStack_34,0);
    goto code_r0x00eb6b4e;
  }
  uVar7 = func_0x01885094(iVar15 - iVar12);
  uVar8 = func_0x01885094(iVar14 - iVar10);
  uVar5 = func_0x01885140(uVar7,uVar7);
  uVar6 = func_0x01885140(uVar8,uVar8);
  func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x00642544();
  uVar7 = func_0x018852d8(uVar7,uVar5);
  iVar14 = func_0x018854e4(uVar7,0);
  if (iVar14 == 0) {
    iVar14 = func_0x01885520(uVar7,0);
    iVar15 = *(int *)(param_1 + 0x284);
    if (iVar14 != 0) {
      iVar1 = iVar13 + iVar1 + 1;
      goto code_r0x00eb6a4c;
    }
code_r0x00eb6a6e:
    uVar6 = uRam00eb6be0;
  }
  else {
    iVar15 = *(int *)(param_1 + 0x284);
    iVar1 = iVar1 - iVar13;
code_r0x00eb6a4c:
    uVar6 = func_0x01885094(iVar1 * 0x640 - iVar15);
    uVar6 = func_0x018852d8(uVar6,uVar7);
    iVar14 = func_0x018854e4(uVar6,uRam00eb6be0);
    if (iVar14 == 0) goto code_r0x00eb6a6e;
  }
  uVar8 = func_0x018852d8(uVar8,uVar5);
  iVar14 = func_0x018854e4(uVar8,0);
  if (iVar14 == 0) {
    iVar14 = func_0x01885520(uVar8,0);
    iVar3 = *(int *)(param_1 + 0x28c);
    if (iVar14 != 0) {
      iVar2 = iVar13 + iVar2 + 1;
      goto code_r0x00eb6aa0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x28c);
    iVar2 = iVar2 - iVar13;
code_r0x00eb6aa0:
    uVar5 = func_0x01885094(iVar2 * 0x640 - iVar3);
    uVar5 = func_0x018852d8(uVar5,uVar8);
    iVar14 = func_0x01885520(uVar6,uVar5);
    if (iVar14 != 0) {
      uVar6 = uVar5;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x2a0);
  iVar2 = *(int *)(param_1 + 0x288);
  func_0x01885140(uVar6,uVar7);
  iVar14 = func_0x0188556c();
  iStack_30 = iVar2 * 10;
  iStack_34 = (iVar14 + iVar15) * 10;
  func_0x01885140(uVar6,uVar8);
  iVar14 = func_0x0188556c();
  iStack_2c = (iVar14 + iVar3) * 10;
  func_0x00ebba04(uVar5,&uStack_3c,&uStack_38,&iStack_34,0);
code_r0x00eb6b4e:
  piVar9 = *(int **)(iRam00eb6be4 + 0xeb6b54);
  uVar7 = func_0x01885094(*(undefined4 *)(*piVar9 + 0x5c));
  uVar7 = func_0x01885140(uVar7,uStack_3c);
  uVar8 = func_0x00f37424();
  func_0x018852d8(uVar7,uVar8);
  uVar7 = func_0x0188556c();
  *param_2 = uVar7;
  uVar7 = func_0x01885094(*(undefined4 *)(*piVar9 + 0x60));
  uVar7 = func_0x01885140(uVar7,uStack_38);
  uVar8 = func_0x00f37424();
  func_0x018852d8(uVar7,uVar8);
  uVar7 = func_0x0188556c();
  *param_3 = uVar7;
  return;
}





static void auto_00eb66a8(int param_1, int *param_2, undefined4 *param_3){
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int aiStack_38 [7];
  
  iVar4 = iRam00eb6848 + 0xeb66be;
  if (*(int *)(param_1 + 0x280) == 0) {
    *(undefined4 *)(param_1 + 0x284) = *param_3;
    *(undefined4 *)(param_1 + 0x288) = param_3[1];
    *(undefined4 *)(param_1 + 0x28c) = param_3[2];
    if (*(code **)(*param_2 + 0x18) == *(code **)(iVar4 + iRam00eb6850)) {
      piVar2 = (int *)param_2[0x166];
    }
    else {
      piVar2 = (int *)(**(code **)(*param_2 + 0x18))(param_2);
    }
    if (*(code **)(*piVar2 + 0x18) == *(code **)(iVar4 + iRam00eb6854)) {
      iVar4 = iRam00eb6858;
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x18))();
      iVar4 = iVar4 * 100;
    }
    *(int *)(param_1 + 0x288) = iVar4;
    *(undefined4 *)(param_1 + 0x290) = uRam00eb6860;
    *(undefined4 *)(param_1 + 0x294) = 0x40;
    return;
  }
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  aiStack_38[4] = 0;
  aiStack_38[5] = 0;
  aiStack_38[0] = 0;
  aiStack_38[3] = 0;
  func_0x009df424(param_2,aiStack_38,aiStack_38 + 2,aiStack_38 + 3,aiStack_38 + 5);
  if (aiStack_38[0] == aiStack_38[3]) {
    aiStack_38[3] = *(int *)(**(int **)(iVar4 + iRam00eb684c) + 0xfc) * 100;
    aiStack_38[0] = aiStack_38[3] + iRam00eb6864;
    aiStack_38[3] = aiStack_38[3] + 32000;
  }
  if (aiStack_38[2] == aiStack_38[5]) {
    aiStack_38[2] = *(int *)(**(int **)(iVar4 + iRam00eb684c) + 0x104) * 100;
    aiStack_38[5] = aiStack_38[2] + 32000;
    aiStack_38[2] = iRam00eb6864 + aiStack_38[2];
  }
  *(int *)(param_1 + 0x284) = (aiStack_38[0] + aiStack_38[3]) / 2;
  *(int *)(param_1 + 0x28c) = (aiStack_38[2] + aiStack_38[5]) / 2;
  if (*(code **)(*param_2 + 0x18) == *(code **)(iVar4 + iRam00eb6850)) {
    pcVar3 = *(code **)(*(int *)param_2[0x166] + 0x18);
    if (pcVar3 != *(code **)(iVar4 + iRam00eb6854)) goto code_r0x00eb682c;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(param_2);
    pcVar3 = *(code **)(*piVar2 + 0x18);
    if (pcVar3 != *(code **)(iVar4 + iRam00eb6854)) {
code_r0x00eb682c:
      iVar4 = (*pcVar3)();
      iVar4 = iVar4 * 100;
      goto code_r0x00eb6750;
    }
  }
  iVar4 = iRam00eb6858;
code_r0x00eb6750:
  *(int *)(param_1 + 0x288) = iVar4;
  *(undefined4 *)(param_1 + 0x290) = uRam00eb685c;
  iVar4 = aiStack_38[5] - aiStack_38[2];
  if (aiStack_38[5] - aiStack_38[2] < aiStack_38[3] - aiStack_38[0]) {
    iVar4 = aiStack_38[3] - aiStack_38[0];
  }
  uVar1 = func_0x0188434c(iVar4,200);
  *(undefined4 *)(param_1 + 0x294) = uVar1;
  return;
}



