/* class: SkyCloudGen */
#include "gen/game/SkyCloudGen.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e462f4(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x00e542d4(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00e466c4 = 0;
static uintptr_t uRam00e466c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e466cc(int param_1 = 0);
extern "C" int func_0x00e462f4(...);
extern "C" int func_0x00e58f64(...);
extern "C" int func_0x00e58f90(...);
extern "C" int func_0x00e591a8(...);
extern "C" int func_0x00e59358(...);
extern "C" int func_0x00e593e8(...);
extern "C" int func_0x00e59560(...);
extern "C" int func_0x00e595a8(...);
extern "C" int func_0x00ee0014(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018854f8(...);

SkyCloudGen::SkyCloudGen()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint8_t *)((char *)this + 0x78) = 0;
}

SkyCloudGen::~SkyCloudGen()
{
}

// ---- _run @ 0x00e46884 ----
undefined4 SkyCloudGen::_run()
{
  if (*thAt<0x14, int32_t>(this) == 1)
  {
    return 0;
  }
  undefined4 result = 1;
  if (*thAt<0x1c, int32_t>(this) == 1)
  {
    genCloud();
    *thAt<0x1c, uint32_t>(this) = 3;
    result = 2;
  }
  return result;
}

// ---- getClassName @ 0x00e461d4 ----
int SkyCloudGen::getClassName()
{
  // 原库返回 .rodata@0x1a6ac90 处的常量字符串.
  return (int)(intptr_t)"SkyCloudGen";
}

void SkyCloudGen::genCloud()
{
  auto_00e466cc((int)((uintptr_t)this));
}

void SkyCloudGen::shaderingCloud(Ogre::ColorQuad* arg0, unsigned char* arg1, int arg2, int arg3)
{
  auto_00e462f4((int)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

static_assert(sizeof(SkyCloudGen_layout32) == 124, "sizeof mismatch for SkyCloudGen");
static_assert(offsetof(SkyCloudGen_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(SkyCloudGen_layout32, f0078_u8) == 120, "offset mismatch");


static void auto_00e466cc(int param_1){
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  undefined1 auStack_3c [24];
  
  func_0x00e58f64(auStack_3c,0x20,0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  iVar3 = func_0x018854f8(uVar6,0);
  if (iVar3 == 0) {
    func_0x00e595a8(auStack_3c,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),uVar6
                   );
  }
  else {
    func_0x00e59560(auStack_3c,*(undefined4 *)(param_1 + 0x20));
  }
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 < 1) {
code_r0x00e46732:
    func_0x00e59358(*(undefined4 *)(param_1 + 0x6c),iVar3,iVar3,*(undefined4 *)(param_1 + 0x60),
                    *(undefined4 *)(param_1 + 0x5c));
    func_0x00e462f4(param_1,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x6c),iVar3,
                    iVar3);
    if (((*(int *)(param_1 + 0x14) == 0) && (iVar3 = *(int *)(param_1 + 0x68), 0 < iVar3)) &&
       (*(int *)(param_1 + 0x14) == 0)) {
      iVar7 = 0;
      do {
        func_0x00e591a8(auStack_3c,*(undefined4 *)(param_1 + 0x74),6,iVar7);
        if (*(char *)(param_1 + 0x78) == '\0') {
          func_0x00ee0014(8);
        }
        if (iVar7 + 1 == iVar3) {
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar7 = 0;
            goto code_r0x00e467a8;
          }
          break;
        }
        iVar7 = iVar7 + 1;
      } while (*(int *)(param_1 + 0x14) == 0);
    }
  }
  else if (*(int *)(param_1 + 0x14) == 0) {
    iVar7 = 0;
    do {
      func_0x00e591a8(auStack_3c,*(undefined4 *)(param_1 + 0x6c),4,iVar7);
      iVar7 = iVar7 + 1;
      if (iVar7 == iVar3) goto code_r0x00e46732;
    } while (*(int *)(param_1 + 0x14) == 0);
  }
  goto code_r0x00e4685c;
  while (*(int *)(param_1 + 0x14) == 0) {
code_r0x00e467a8:
    func_0x00e593e8(*(undefined4 *)(param_1 + 0x74),iVar3,iVar7,*(undefined4 *)(param_1 + 0x60),
                    *(undefined4 *)(param_1 + 0x5c));
    iVar7 = iVar7 + 1;
    if (iVar7 == iVar3) {
      iVar4 = *(int *)(param_1 + 0x74);
      iVar8 = 0;
      iVar7 = iVar4;
      do {
        iVar5 = 0;
        do {
          uVar1 = func_0x0188434c(iVar5 * (uintptr_t)*(byte *)(iVar7 + iVar5),200);
          *(undefined1 *)(iVar7 + iVar5) = uVar1;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 200);
        iVar5 = 199;
        pbVar9 = (byte *)(iVar7 + iVar3 + -200);
        do {
          bVar2 = func_0x0188434c(iVar5 * (uintptr_t)*pbVar9,200);
          *pbVar9 = bVar2;
          pbVar9 = pbVar9 + 1;
          bVar10 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar10);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + iVar3;
      } while (iVar8 < iVar3);
      iVar7 = 0;
      do {
        iVar8 = 0;
        pbVar9 = (byte *)(iVar4 + iVar7);
        do {
          bVar2 = func_0x0188434c(iVar8 * (uintptr_t)*pbVar9,200);
          iVar8 = iVar8 + 1;
          *pbVar9 = bVar2;
          pbVar9 = pbVar9 + iVar3;
        } while (iVar8 != 200);
        iVar8 = 199;
        pbVar9 = (byte *)(iVar7 + iVar3 * (iVar3 + -200) + iVar4);
        do {
          bVar2 = func_0x0188434c(iVar8 * (uintptr_t)*pbVar9,200);
          *pbVar9 = bVar2;
          pbVar9 = pbVar9 + iVar3;
          bVar10 = iVar8 != 0;
          iVar8 = iVar8 + -1;
        } while (bVar10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
      break;
    }
  }
code_r0x00e4685c:
  func_0x00e58f90(auStack_3c);
  return;
}





static void auto_00e462f4(int param_1, undefined4 *param_2, int param_3, int param_4, int param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_88;
  int iStack_84;
  int iStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  undefined4 *puStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((0 < param_5) && (*(int *)(param_1 + 0x14) == 0)) {
    iStack_84 = 0;
    puStack_40 = param_2;
    do {
      if (*(char *)(param_1 + 0x78) == '\0') {
        func_0x00ee0014(8);
      }
      if (0 < param_4) {
        uVar1 = func_0x01885094(param_4);
        uVar2 = func_0x01885094(param_5);
        puStack_58 = puStack_40;
        iStack_88 = 0;
        do {
          func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x30));
          iVar3 = func_0x0188556c();
          func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x38));
          iVar4 = func_0x0188556c();
          uVar9 = *(undefined4 *)(param_1 + 0x34);
          uStack_6c = *(undefined4 *)(param_1 + 0x3c);
          uStack_74 = *(undefined4 *)(param_1 + 0x40);
          uStack_68 = *(undefined4 *)(param_1 + 0x44);
          uStack_2c = *(undefined4 *)(param_1 + 0x48);
          iVar10 = iStack_88 - iVar3;
          iVar13 = iStack_84 - iVar4;
          uStack_70 = uStack_74;
          uStack_38 = uStack_6c;
          uStack_34 = uStack_74;
          uStack_30 = uStack_68;
          if (!(iVar10 == 0 && iVar13 == 0)) {
            if ((iVar10 + (iVar10 >> 0x1f) ^ iVar10 >> 0x1f) <
                (iVar13 + (iVar13 >> 0x1f) ^ iVar13 >> 0x1f)) {
              if (iStack_84 < iVar4) {
                iStack_7c = -1;
              }
              else {
                if (iVar4 == iStack_84) goto code_r0x00e46366;
                iStack_7c = 1;
              }
              iVar11 = iVar4 * param_4;
              iVar14 = 0;
              iVar12 = iVar4;
              uStack_60 = uStack_74;
              uStack_5c = uStack_6c;
              uStack_50 = uStack_68;
              do {
                iVar5 = func_0x0188434c(iVar14,iVar13);
                iVar5 = iVar3 + iVar5;
                if ((((-1 < iVar5) && (iVar5 < param_4)) && (-1 < iVar12)) && (iVar12 < param_5)) {
                  uVar6 = func_0x01885094(*(undefined1 *)(iVar5 + param_3 + iVar11));
                  uVar6 = func_0x018852d8(uVar6,uRam00e466c4);
                  uVar7 = func_0x01885094(iVar12 - iVar4);
                  uVar8 = func_0x01884ef8(0,uVar9);
                  uVar7 = func_0x01885140(uVar7,uVar8);
                  uVar8 = func_0x01885094(iVar13);
                  uVar7 = func_0x018852d8(uVar7,uVar8);
                  uVar7 = func_0x01884efc(uVar9,uVar7);
                  iVar5 = func_0x01885520(uVar6,uVar7);
                  if (iVar5 != 0) {
                    uVar6 = func_0x018852d8(uVar6,uRam00e466c8);
                    uVar6 = func_0x01884ef8(0x3f800000,uVar6);
                    uVar7 = func_0x01885140(uVar6,uStack_5c);
                    uStack_6c = func_0x01884efc(uVar7,*(undefined4 *)(param_1 + 0x4c));
                    uVar7 = func_0x01885140(uVar6,uStack_60);
                    uStack_70 = func_0x01884efc(uVar7,*(undefined4 *)(param_1 + 0x50));
                    uVar6 = func_0x01885140(uVar6,uStack_50);
                    uStack_68 = func_0x01884efc(uVar6,*(undefined4 *)(param_1 + 0x54));
                    uStack_60 = uStack_70;
                    uStack_5c = uStack_6c;
                    uStack_50 = uStack_68;
                  }
                }
                iVar12 = iVar12 + iStack_7c;
                iVar14 = iVar14 + iStack_7c * iVar10;
                iVar11 = iVar11 + iStack_7c * param_4;
              } while (iVar12 != iStack_84);
              uStack_38 = uStack_5c;
              uStack_34 = uStack_60;
              uStack_30 = uStack_50;
            }
            else {
              if (iStack_88 < iVar3) {
                iStack_7c = -1;
              }
              else {
                if (iVar3 == iStack_88) goto code_r0x00e46366;
                iStack_7c = 1;
              }
              iVar11 = 0;
              iVar12 = iVar3;
              uStack_64 = uStack_6c;
              uStack_60 = uStack_68;
              do {
                if ((iVar12 < param_4) && (-1 < iVar12)) {
                  iVar14 = func_0x0188434c(iVar11,iVar10);
                  iVar14 = iVar14 + iVar4;
                  if ((iVar14 < param_5) && (-1 < iVar14)) {
                    uVar6 = func_0x01885094(*(undefined1 *)(param_3 + iVar12 + param_4 * iVar14));
                    uVar6 = func_0x018852d8(uVar6,uRam00e466c4);
                    uVar7 = func_0x01885094(iVar12 - iVar3);
                    uVar8 = func_0x01884ef8(0,uVar9);
                    uVar7 = func_0x01885140(uVar7,uVar8);
                    uVar8 = func_0x01885094(iVar10);
                    uVar7 = func_0x018852d8(uVar7,uVar8);
                    uVar7 = func_0x01884efc(uVar9,uVar7);
                    iVar14 = func_0x01885520(uVar6,uVar7);
                    if (iVar14 != 0) {
                      uVar6 = func_0x018852d8(uVar6,uRam00e466c8);
                      uVar6 = func_0x01884ef8(0x3f800000,uVar6);
                      uVar7 = func_0x01885140(uVar6,uStack_64);
                      uStack_6c = func_0x01884efc(uVar7,*(undefined4 *)(param_1 + 0x4c));
                      uVar7 = func_0x01885140(uVar6,uStack_74);
                      uStack_74 = func_0x01884efc(uVar7,*(undefined4 *)(param_1 + 0x50));
                      uVar6 = func_0x01885140(uVar6,uStack_60);
                      uStack_68 = func_0x01884efc(uVar6,*(undefined4 *)(param_1 + 0x54));
                      uStack_70 = uStack_74;
                      uStack_64 = uStack_6c;
                      uStack_60 = uStack_68;
                    }
                  }
                }
                iVar11 = iVar11 + iVar13 * iStack_7c;
                iVar12 = iVar12 + iStack_7c;
              } while (iVar12 != iStack_88);
              uStack_38 = uStack_64;
              uStack_34 = uStack_74;
              uStack_30 = uStack_60;
            }
          }
code_r0x00e46366:
          iVar3 = func_0x01885520(uStack_6c,0x3f800000);
          if (iVar3 != 0) {
            uStack_38 = 0x3f800000;
          }
          iVar3 = func_0x01885520(uStack_70,0x3f800000);
          if (iVar3 != 0) {
            uStack_34 = 0x3f800000;
          }
          iVar3 = func_0x01885520(uStack_68,0x3f800000);
          if (iVar3 != 0) {
            uStack_30 = 0x3f800000;
          }
          uVar9 = func_0x00e542d4(&uStack_38);
          *puStack_58 = uVar9;
          puStack_58 = puStack_58 + 1;
          iStack_88 = iStack_88 + 1;
        } while (iStack_88 != param_4);
      }
      iStack_84 = iStack_84 + 1;
    } while ((iStack_84 != param_5) &&
            (puStack_40 = puStack_40 + param_4, *(int *)(param_1 + 0x14) == 0));
  }
  return;
}



