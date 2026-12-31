/* class: ShadowFaceRender */
#include "gen/game/ShadowFaceRender.h"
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
static void auto_00f02cd0(int param_1 = 0, int param_2 = 0, short param_3 = 0, int param_4 = 0, int *param_5 = 0, undefined4 param_6 = 0, int param_7 = 0);
extern "C" int func_0x00f02c40(...);
static uintptr_t uRam00f02f90 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f02f94(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00f02cd0(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00f031cc = 0;
static uintptr_t iRam00f031d4 = 0;
static uintptr_t uRam00f031d0 = 0;
static uintptr_t uRam00f031d8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f02870(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7d3a0(...);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x00e82fc0(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
static uintptr_t iRam00f02a18 = 0;
static uintptr_t uRam00f02a10 = 0;
static uintptr_t uRam00f02a14 = 0;

ShadowFaceRender::ShadowFaceRender()
{
  *(uint8_t *)((char *)this + 0x3e) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xf9) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x111) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
}

ShadowFaceRender::~ShadowFaceRender()
{
}

// ---- updateWorldCache @ 00f02840
void ShadowFaceRender::updateWorldCache()
{
  // 原库尾调 Ogre::MovableObject::updateWorldCache (RenderableObject 未覆写, 实现在祖父类).
  Ogre::MovableObject::updateWorldCache();
  return;
}

void ShadowFaceRender::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00f02870((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

void ShadowFaceRender::addShadow(World* arg0, WCoord const& arg1, int arg2, float arg3)
{
  auto_00f02f94((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

void ShadowFaceRender::addShadowQuad(WCoord arg0, WCoord const& arg1, float arg2, int arg3)
{
  auto_00f02cd0((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (short)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int *)((uintptr_t)(arg3)));
}

// ---- updateOrigin @ 00f02c2c
void ShadowFaceRender::updateOrigin(WCoord const& arg1)
{
  f0134_u32 = (*(uint32_t *)&arg1);
  f0138_u32 = (((uint32_t *)&arg1)[1]);
  f013c_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

void ShadowFaceRender_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void ShadowFaceRender_subvt1::_vt1()
{
  return;
}

void ShadowFaceRender_subvt1::_vt2()
{
  return;
}

static_assert(sizeof(ShadowFaceRender_layout32) == 320, "sizeof mismatch for ShadowFaceRender");
static_assert(sizeof(void*) == 8 ? sizeof(ShadowFaceRender) == 328 : sizeof(ShadowFaceRender) == 320,
              "sizeof mismatch for ShadowFaceRender (a64/v7)");
static_assert(offsetof(ShadowFaceRender_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(ShadowFaceRender_layout32, f013c_u32) == 316, "offset mismatch");


static void auto_00f02870(int param_1, undefined4 param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  int *piVar12;
  undefined8 uVar13;
  
  if ((*(int *)(param_1 + 0x114) != *(int *)(param_1 + 0x118)) &&
     (iVar1 = func_0x00e7d3b0(param_2,param_1 + 0x124,
                              *(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 4,1),
     iVar1 != 0)) {
    uVar2 = func_0x00e82f90();
    func_0x0064237c(uVar2,*(undefined4 *)(param_1 + 0x114),
                    *(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114));
    uVar10 = (uintptr_t)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 4) >> 2;
    iVar3 = func_0x00e7d3a0(param_2,uVar10 * 6,1);
    if (iVar3 != 0) {
      psVar4 = (short *)func_0x00e82fc0();
      if (uVar10 != 0) {
        sVar11 = 0;
        psVar5 = psVar4;
        do {
          psVar5[1] = sVar11 + 1;
          *psVar5 = sVar11;
          psVar5[2] = sVar11 + 2;
          psVar5[3] = sVar11;
          psVar5[4] = sVar11 + 2;
          sVar9 = sVar11 + 3;
          psVar6 = psVar5 + 6;
          sVar11 = sVar11 + 4;
          psVar5[5] = sVar9;
          psVar5 = psVar6;
        } while (psVar6 != psVar4 + uVar10 * 6);
      }
      *(int *)(iVar3 + 0x18) = *(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 4;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      iVar3 = func_0x00e7d370(param_2,*(undefined4 *)(param_1 + 0x104),param_3,
                              *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x130),
                              iVar1,iVar3,4,uVar10 * 2);
      iVar1 = iRam00f02a18;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_3 + 0x390);
        piVar12 = *(int **)(iVar1 + 0xf02988);
        uVar13 = func_0x018846f0(*(int *)(param_1 + 0x138) * 10 - piVar12[1]);
        func_0x01884a38((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00f02a10,uRam00f02a14);
        uVar2 = func_0x01884e50();
        uVar13 = func_0x018846f0(*(int *)(param_1 + 0x13c) * 10 - piVar12[2]);
        func_0x01884a38((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00f02a10,uRam00f02a14);
        uVar7 = func_0x01884e50();
        uVar13 = func_0x018846f0(*(int *)(param_1 + 0x134) * 10 - *piVar12);
        func_0x01884a38((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00f02a10,uRam00f02a14);
        uVar8 = func_0x01884e50();
        *(undefined4 *)(iVar3 + 0x5c) = uVar2;
        *(undefined4 *)(iVar3 + 0x58) = uVar8;
        *(undefined4 *)(iVar3 + 0x60) = uVar7;
        func_0x00e80410(iVar3,param_2,0,param_3,0);
      }
    }
  }
  return;
}





static void auto_00f02f94(int param_1, int *param_2, int *param_3, int param_4, undefined4 param_5){
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iStack_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar9 = param_3[1];
  iVar11 = *param_3;
  iVar3 = func_0x0188434c(iVar9,100);
  iVar10 = param_3[2];
  iVar8 = iVar11 - param_4;
  iStack_78 = func_0x0188434c(iVar8,100);
  iVar11 = param_4 + iVar11;
  iStack_78 = iStack_78 + (iStack_78 * -100 + iVar8 >> 0x1f);
  iVar8 = func_0x0188434c(iVar11,100);
  iVar12 = iVar10 - param_4;
  iVar8 = iVar8 + (iVar11 + iVar8 * -100 >> 0x1f);
  iVar11 = func_0x0188434c(iVar12,100);
  iVar10 = param_4 + iVar10;
  iVar11 = iVar11 + (iVar12 + iVar11 * -100 >> 0x1f);
  iVar12 = func_0x0188434c(iVar10,100);
  if (iStack_78 <= iVar8) {
    iVar1 = iVar11;
joined_r0x00f03072:
    do {
      if (iVar1 <= iVar12 + (iVar10 + iVar12 * -100 >> 0x1f)) {
        iVar13 = 3;
        iStack_44 = iVar1;
        iStack_4c = iStack_78;
        uStack_48 = iVar3 + (iVar9 + iVar3 * -100 >> 0x1f);
        do {
          uStack_48 = uStack_48 - 1;
          if ((intptr_t)uStack_48 < 0) break;
          iVar4 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_4c);
          uVar2 = uStack_48;
          if (*(char *)(*(int *)(iRam00f031cc + 0xf03096) + iVar4) != '\0') {
            iVar13 = param_3[1];
            iVar4 = iVar13 + ~uStack_48 * 100;
            if (iVar4 < 0) {
              uVar5 = func_0x01885094(param_4 << 1);
              uStack_64 = func_0x018852d8(0x3f800000,uVar5);
              uStack_68 = uRam00f031d8;
            }
            else {
              uVar5 = func_0x01885094(iVar4);
              uVar5 = func_0x018852d8(uVar5,uRam00f031d0);
              uVar5 = func_0x01884efc(uVar5,0x3f800000);
              uVar6 = func_0x01885094(param_4 << 1);
              uStack_64 = func_0x018852d8(uVar5,uVar6);
              iVar4 = func_0x0188434c(iVar4 * 0xff,300);
              if (iVar4 < 0x100) {
                uStack_68 = func_0x01885094(0xff - iVar4);
              }
              else {
                uStack_68 = 0;
              }
            }
            iVar4 = *(int *)(iRam00f031d4 + 0xf0312e);
            iVar7 = uVar2 + *(int *)(iVar4 + 0x40);
            iVar14 = iStack_4c + *(int *)(iVar4 + 0x3c);
            iVar4 = iStack_44 + *(int *)(iVar4 + 0x44);
            iStack_3c = iVar13 - *(int *)(param_1 + 0x138);
            iStack_38 = param_3[2] - *(int *)(param_1 + 0x13c);
            iStack_40 = *param_3 - *(int *)(param_1 + 0x134);
            piVar15 = &iStack_40;
            iStack_34 = iVar14;
            iStack_30 = iVar7;
            iStack_2c = iVar4;
            func_0x01885140(uStack_68,param_5,iStack_38,piVar15,piVar15,uStack_64);
            iVar13 = func_0x0188556c();
            func_0x00f02cd0(param_1,iVar14,iVar7,iVar4,piVar15,uStack_64,0xff - iVar13);
            iVar1 = iVar1 + 1;
            goto joined_r0x00f03072;
          }
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        iVar1 = iVar1 + 1;
        goto joined_r0x00f03072;
      }
      iStack_78 = iStack_78 + 1;
      iVar1 = iVar11;
    } while (iStack_78 <= iVar8);
  }
  return;
}





static void auto_00f02cd0(int param_1, int param_2, short param_3, int param_4, int *param_5, undefined4 param_6, int param_7){
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  iVar11 = param_2 * 100 - *(int *)(param_1 + 0x134);
  iVar3 = param_1 + 0x114;
  sVar1 = param_3 * 100 - (short)*(undefined4 *)(param_1 + 0x138);
  uVar6 = param_4 * 100 - *(int *)(param_1 + 0x13c);
  uStack_38 = CONCAT22(sVar1,(short)iVar11);
  uStack_34 = uVar6 & 0xffff;
  uVar5 = uRam00f02f90 | param_7 << 0x18;
  uStack_30 = uVar5;
  uVar4 = func_0x01885094(iVar11 - *param_5);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(((uint16_t)((uint32_t)(uStack_2c) >> (8*2))),uVar2);
  uVar4 = func_0x01885094(uVar6 - param_5[2]);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  puVar7 = *(undefined4 **)(param_1 + 0x11c);
  puVar9 = *(undefined4 **)(param_1 + 0x118);
  uStack_2c = CONCAT22(uVar2,(undefined2)uStack_2c);
  if (puVar9 == puVar7) {
    func_0x00f02c40(iVar3,&uStack_38);
    puVar7 = *(undefined4 **)(param_1 + 0x11c);
    puVar9 = *(undefined4 **)(param_1 + 0x118);
  }
  else {
    iVar10 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uStack_38;
      puVar9[1] = uStack_34;
      puVar9[2] = uStack_30;
      puVar9[3] = uStack_2c;
      puVar7 = *(undefined4 **)(param_1 + 0x11c);
      iVar10 = *(int *)(param_1 + 0x118);
    }
    puVar9 = (undefined4 *)(iVar10 + 0x10);
    *(undefined4 **)(param_1 + 0x118) = puVar9;
  }
  uStack_38 = CONCAT22(sVar1,(short)iVar11);
  uVar8 = uVar6 + 100;
  uStack_34 = uVar8 & 0xffff;
  uStack_30 = uVar5;
  uVar4 = func_0x01885094(iVar11 - *param_5);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(((uint16_t)((uint32_t)(uStack_2c) >> (8*2))),uVar2);
  uVar4 = func_0x01885094(uVar8 - param_5[2]);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(uVar2,(undefined2)uStack_2c);
  if (puVar9 == puVar7) {
    func_0x00f02c40(iVar3,&uStack_38);
    puVar7 = *(undefined4 **)(param_1 + 0x11c);
    puVar9 = *(undefined4 **)(param_1 + 0x118);
  }
  else {
    iVar10 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uStack_38;
      puVar9[1] = uStack_34;
      puVar9[2] = uStack_30;
      puVar9[3] = uStack_2c;
      puVar7 = *(undefined4 **)(param_1 + 0x11c);
      iVar10 = *(int *)(param_1 + 0x118);
    }
    puVar9 = (undefined4 *)(iVar10 + 0x10);
    *(undefined4 **)(param_1 + 0x118) = puVar9;
  }
  iVar11 = iVar11 + 100;
  uStack_38 = CONCAT22(sVar1,(short)iVar11);
  uStack_34 = uVar8 & 0xffff;
  uStack_30 = uVar5;
  uVar4 = func_0x01885094(iVar11 - *param_5);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(((uint16_t)((uint32_t)(uStack_2c) >> (8*2))),uVar2);
  uVar4 = func_0x01885094(uVar8 - param_5[2]);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(uVar2,(undefined2)uStack_2c);
  if (puVar9 == puVar7) {
    func_0x00f02c40(iVar3,&uStack_38);
    puVar7 = *(undefined4 **)(param_1 + 0x11c);
    puVar9 = *(undefined4 **)(param_1 + 0x118);
  }
  else {
    iVar10 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uStack_38;
      puVar9[1] = uStack_34;
      puVar9[2] = uStack_30;
      puVar9[3] = uStack_2c;
      puVar7 = *(undefined4 **)(param_1 + 0x11c);
      iVar10 = *(int *)(param_1 + 0x118);
    }
    puVar9 = (undefined4 *)(iVar10 + 0x10);
    *(undefined4 **)(param_1 + 0x118) = puVar9;
  }
  uStack_38 = CONCAT22(sVar1,(short)iVar11);
  uStack_34 = uVar6 & 0xffff;
  uStack_30 = uVar5;
  uVar4 = func_0x01885094(iVar11 - *param_5);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(((uint16_t)((uint32_t)(uStack_2c) >> (8*2))),uVar2);
  uVar4 = func_0x01885094(uVar6 - param_5[2]);
  uVar4 = func_0x01885140(param_6,uVar4);
  uVar4 = func_0x01884efc(uVar4,0x3f000000);
  func_0x01885140(uVar4,0x45800000);
  uVar2 = func_0x0188556c();
  uStack_2c = CONCAT22(uVar2,(undefined2)uStack_2c);
  if (puVar9 == puVar7) {
    func_0x00f02c40(iVar3,&uStack_38);
  }
  else {
    iVar3 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uStack_38;
      puVar9[1] = uStack_34;
      puVar9[2] = uStack_30;
      puVar9[3] = uStack_2c;
      iVar3 = *(int *)(param_1 + 0x118);
    }
    *(int *)(param_1 + 0x118) = iVar3 + 0x10;
  }
  return;
}



