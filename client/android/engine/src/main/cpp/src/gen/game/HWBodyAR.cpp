/* class: HWBodyAR */
#include "gen/game/HWBodyAR.h"
#include "gen/th_abi.h"
#include "gen/game/HWBodyARDemo.h"
#include "gen/game/HWARSkeletonTree.h"
#include "gen/game/HWARUpperSkeletonTree.h"
#include "gen/game/_rebuild32.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fad9a4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00afe8e8(...);
extern "C" int func_0x00cd5d3c(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int func_0x00ea732c(...);
extern "C" int func_0x00eb9638(...);
extern "C" int func_0x00eb964c(...);
extern "C" int func_0x00eb9738(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00edd3d4(...);
extern "C" int func_0x00fab0cc(...);
extern "C" int func_0x00fac668(...);
extern "C" int func_0x00fac7c0(...);
extern "C" int func_0x00fac860(...);
extern "C" int func_0x00fac994(...);
extern "C" int func_0x00fad798(...);
extern "C" int func_0x00faeb24(...);
extern "C" int func_0x00fb1be4(...);
extern "C" int func_0x00fb1c30(...);
extern "C" int func_0x00fb1cc4(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int FUN_00cdf104(...);
extern "C" int FUN_00ea7180(...);
extern "C" int FUN_00fa8a74(...);
static uintptr_t iRam00fadd24 = 0;
static uintptr_t iRam00fadd28 = 0;
static uintptr_t iRam00fadd2c = 0;
static uintptr_t iRam00fadd30 = 0;
static uintptr_t iRam00fadd34 = 0;
static uintptr_t iRam00fadd38 = 0;
static uintptr_t iRam00fadd3c = 0;
static uintptr_t iRam00fadd40 = 0;
static uintptr_t iRam00fadd44 = 0;
static uintptr_t iRam00fadd48 = 0;
static uintptr_t iRam00fadfc8 = 0;
static uintptr_t iRam00fadfcc = 0;
static uintptr_t iRam00fadfd0 = 0;
static uintptr_t iRam00fadfd4 = 0;
static uintptr_t iRam00fadfd8 = 0;
static uintptr_t iRam00fadfdc = 0;
static uintptr_t iRam00fadfe0 = 0;
static uintptr_t iRam00fadfe4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fac67c(int param_1 = 0, undefined4 *param_2 = 0, uint param_3 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x01884718(...);
static uintptr_t iRam00fac730 = 0;
static uintptr_t iRam00fac734 = 0;

HWBodyAR::HWBodyAR()
{
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1f4) = 0;
  *(uint32_t *)((char *)this + 0x1f8) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint8_t *)((char *)this + 0x208) = 0;
}

HWBodyAR::~HWBodyAR()
{
}

// ---- onSetReadTPose @ 00fac3a0
void HWBodyAR::onSetReadTPose()
{
  return;
  return;
}

void HWBodyAR::setUpperBodyAR()
{
  /* 0x00fac464: +0x1e4 的 Upper 骨架树为空时新建, 写入 +0x80 并把 +0x178 模型数据交 setModelData. */
  uintptr_t ptr = rbGetPtrSlot(*thAt<0x1e4, uint32_t>(this));
  if (ptr == 0) {
    HWARUpperSkeletonTree *const tree = new HWARUpperSkeletonTree();
    ptr = reinterpret_cast<uintptr_t>(tree);
    rbSetPtrSlot(*thAt<0x1e4, uint32_t>(this), ptr);
  }
  rbSetPtrSlot(*thAt<0x80, uint32_t>(this), ptr);
  setModelData(reinterpret_cast<ActorBody *>(
      rbGetPtrSlot(*thAt<0x178, uint32_t>(this))));
}

void HWBodyAR::setBodyAR()
{
  /* 0x00fac4a8: +0x1e0 的骨架树为空时新建, 写入 +0x80 并把 +0x178 模型数据交 setModelData. */
  uintptr_t ptr = rbGetPtrSlot(*thAt<0x1e0, uint32_t>(this));
  if (ptr == 0) {
    HWARSkeletonTree *const tree = new HWARSkeletonTree();
    ptr = reinterpret_cast<uintptr_t>(tree);
    rbSetPtrSlot(*thAt<0x1e0, uint32_t>(this), ptr);
  }
  rbSetPtrSlot(*thAt<0x80, uint32_t>(this), ptr);
  setModelData(reinterpret_cast<ActorBody *>(
      rbGetPtrSlot(*thAt<0x178, uint32_t>(this))));
}

// ---- switchDataShowingPositionFlag @ 0x00fac3fc ----
void HWBodyAR::switchDataShowingPositionFlag()
{
  int32_t iVar1 = 0;
  iVar1 = (*thAt<0x1C0, int32_t>(this) + 0x1);
  *thAt<0x1C0, int32_t>(this) = iVar1;
  if ((iVar1 == 0x2))
  {
    this->showGameTips(reinterpret_cast<char const *>((uintptr_t)"DEBUG: data after fitting"));
  }
  else
    if ((iVar1 == 0x3))
    {
      this->showGameTips(reinterpret_cast<char const *>((uintptr_t)"DEBUG: data after view matrix"));
    }
    else
      if ((iVar1 == 0x1))
      {
        this->showGameTips(reinterpret_cast<char const *>((uintptr_t)"DEBUG: data after history filling"));
      }
      else
      {
        this->showGameTips(reinterpret_cast<char const *>((uintptr_t)"DEBUG: original data"));
      }
  *thAt<0x1C0, int32_t>(this) = (*thAt<0x1C0, int32_t>(this) % 0x4);
  return;
}

undefined4 HWBodyAR::createDemo()
{
  return (undefined4)(uintptr_t)new HWBodyARDemo();
}

void HWBodyAR::setSkeletonData(IBodyARSDKData* arg0)
{
  auto_00fad9a4((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void HWBodyAR::clearWorldHipPosition()
{
  f0208_u8 = 0;
  return;
}

void HWBodyAR::luaShowConfidence(IBodyARSDKData* data)
{
  /* 0x00fac7c0: 数据非空时把 +0x1c/+0x20 两个字段转给 float* 重载. */
  if (data == 0) {
    return;
  }
  uint32_t const *const p = reinterpret_cast<uint32_t const *>(static_cast<void const *>(data));
  luaShowConfidence(reinterpret_cast<float *>(static_cast<uintptr_t>(p[7])), static_cast<int32_t>(p[8]));
}

void HWBodyAR::luaShowCoordinates(IBodyARSDKData* data)
{
  /* 0x00fac668: 数据非空时把 +0x14/+0x18 两个字段转给 float* 重载. */
  if (data == 0) {
    return;
  }
  uint32_t const *const p = reinterpret_cast<uint32_t const *>(static_cast<void const *>(data));
  luaShowCoordinates(reinterpret_cast<float *>(static_cast<uintptr_t>(p[5])), static_cast<int32_t>(p[6]));
}

void HWBodyAR::luaShowExistences(IBodyARSDKData* data)
{
  /* 0x00fac860: 数据非空时把 +0x24/+0x28 两个字段转给 int* 重载. */
  if (data == 0) {
    return;
  }
  uint32_t const *const p = reinterpret_cast<uint32_t const *>(static_cast<void const *>(data));
  luaShowExistences(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(p[9])), static_cast<int32_t>(p[10]));
}

void HWBodyAR::luaShowSkeletonPoint(Ogre::Vector3* arg0, int arg1)
{
  auto_00fac67c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)));
}

unsigned int HWBodyAR::FLAG_SHOW_DATA_AFTER_FITTING = 0;

unsigned int HWBodyAR::FLAG_SHOW_DATA_AFTER_HISTORY_FILLING = 0;

unsigned int HWBodyAR::FLAG_SHOW_DATA_AFTER_VIEW_MATRIX = 0;

unsigned int HWBodyAR::FLAG_SHOW_ORIGINAL_DATA = 0;

static_assert(sizeof(HWBodyAR_layout32) == 524, "sizeof mismatch for HWBodyAR");
static_assert(offsetof(HWBodyAR_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0124_ptr) == 292, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0130_ptr) == 304, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f014c_ptr) == 332, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0158_ptr) == 344, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01d0_u8) == 464, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01db_u8) == 475, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0200_f32) == 512, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, f0208_u8) == 520, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0090) == 144, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_00a0) == 160, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0118) == 280, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0134) == 308, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0140) == 320, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_015c) == 348, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0180) == 384, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_01a0) == 416, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_01ac) == 428, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_01b4) == 436, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_01c4) == 452, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_01d1) == 465, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_01dc) == 476, "offset mismatch");
static_assert(offsetof(HWBodyAR_layout32, _pad_0209) == 521, "offset mismatch");


static void auto_00fac67c(int param_1, undefined4 *param_2, uint param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_54 [52];
  
  if ((*(char *)(param_1 + 0x1db) == '\x01' && -1 < (intptr_t)(param_3 - 1 | param_3)) &&
     (param_2 != (undefined4 *)0x0)) {
    iVar1 = iRam00fac730 + 0xfac6aa;
    puVar4 = *(undefined4 **)(iRam00fac734 + 0xfac6b6);
    iVar2 = 0;
    do {
      func_0x01884718(*param_2);
      iVar3 = iVar2 + 1;
      func_0x00642448(auStack_54,iVar1,iVar3);
      (**(code **)(*(int *)*puVar4 + 100))((int *)*puVar4,auStack_54);
      func_0x01884718(param_2[1]);
      func_0x00642448(auStack_54,iVar1,iVar2 + 0x18);
      (**(code **)(*(int *)*puVar4 + 100))((int *)*puVar4,auStack_54);
      func_0x01884718(param_2[2]);
      func_0x00642448(auStack_54,iVar1,iVar2 + 0x2f);
      param_2 = param_2 + 3;
      (**(code **)(*(int *)*puVar4 + 100))((int *)*puVar4,auStack_54);
      iVar2 = iVar3;
    } while (iVar3 < (intptr_t)param_3);
  }
  return;
}





static void auto_00fad9a4(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  func_0x00fac860();
  iVar4 = *(int *)(param_1 + 0x1c0);
  if (iVar4 == 0) {
    func_0x00fac7c0(param_1,param_2);
    func_0x00fac668(param_1,param_2);
    iVar4 = *(int *)(param_1 + 0x1c0);
  }
  if (iVar4 == 1) {
    func_0x00fac7c0(param_1,param_2);
    func_0x00fac668(param_1,param_2);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar4 = func_0x00fb1cc4();
    if (iVar4 == 0) {
      func_0x00ed0994(iRam00fadd24 + 0xfad9e8,0xdd,4);
      func_0x00ed09b4(iRam00fadd28 + 0xfad9f2);
      return;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x80);
    uVar1 = func_0x00fab0cc(*(undefined4 *)(param_1 + 0x84));
    func_0x00fb1c30(uVar11,uVar1);
    iVar4 = (**(code **)(**(int **)(param_1 + 0x80) + 0x18))(*(int **)(param_1 + 0x80),param_2);
    if (iVar4 == 0) {
      func_0x00ed0994(iRam00fadd44 + 0xfadc86,0xe2,4);
      func_0x00ed09b4(iRam00fadd48 + 0xfadc90);
      return;
    }
  }
  if (*(int *)(param_1 + 0x178) == 0) {
    func_0x00ed0994(iRam00fadfc8 + 0xfaddea,0xe9,4);
    func_0x00ed09b4(iRam00fadfcc + 0xfaddf4);
  }
  else {
    iVar4 = func_0x00cd5d3c();
    if (iVar4 == 0) {
      func_0x00ed0994(iRam00fadfd8 + 0xfadf36,0xf0,4);
      func_0x00ed09b4(iRam00fadfdc + 0xfadf40);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x19c);
      if (iVar4 == 0) {
        func_0x00ed0994(iRam00fadfe0 + 0xfadf4c,0xf6,4);
        func_0x00ed09b4(iRam00fadfe4 + 0xfadf56);
      }
      else {
        if (*(int *)(param_1 + 0x1c0) == 2) {
          func_0x00fac7c0(param_1,param_2);
          func_0x00fac668(param_1,param_2);
        }
        if (*(char *)(param_1 + 0x208) == '\0') {
          *(undefined1 *)(param_1 + 0x208) = 1;
          uStack_38 = 0xe;
          func_0x00fb1be4(&uStack_34,*(undefined4 *)(param_1 + 0x80),&uStack_38);
          *(undefined4 *)(param_1 + 500) = uStack_34;
          *(undefined4 *)(param_1 + 0x1f8) = uStack_30;
          *(undefined4 *)(param_1 + 0x1fc) = uStack_2c;
        }
        if ((*(char *)(param_1 + 0x1d0) != '\0') && (iVar3 = func_0x00faeb24(param_2), iVar3 != 0))
        {
          puVar7 = *(undefined4 **)(param_2 + 0x34);
          *(undefined4 *)(param_1 + 0x1e8) = *puVar7;
          *(undefined4 *)(param_1 + 0x1ec) = puVar7[1];
          *(undefined4 *)(param_1 + 0x1f0) = puVar7[2];
          if (*(char *)(param_1 + 0x208) != '\0') {
            uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1f8));
            *(undefined4 *)(param_1 + 0x200) = uVar1;
          }
        }
        iVar13 = param_1 + 0x88;
        iVar14 = param_1 + 0x94;
        iVar15 = param_1 + 0xac;
        iVar12 = param_1 + 0xa0;
        iVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 0x1c))
                          (*(int **)(param_1 + 0x80),iVar13,iVar14,iVar12,iVar15);
        if (iVar3 == 0) {
          func_0x00ed0994(iRam00fadd3c + 0xfadc72,0x119,4);
          func_0x00ed09b4(iRam00fadd40 + 0xfadc7a);
        }
        else {
          func_0x00afe8e8(**(undefined4 **)(iRam00fadd2c + 0xfadab4),iRam00fadd30 + 0xfadaba,
                          iRam00fadd34 + 0xfadab8);
          uVar5 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
          if ((((*(char *)(param_1 + 0x1d0) != '\0') &&
               (iVar3 = func_0x00faeb24(param_2), iVar3 != 0)) &&
              ((*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2) * -0x55555555 != 0)) &&
             (uVar5 != 0)) {
            iVar3 = iRam00fadfd0 + 0xfade4a;
            uVar9 = 0;
            do {
              iVar8 = func_0x00ea732c(uVar9 * 4 + *(int *)(param_1 + 0x88),iVar3);
              if (iVar8 != 0) {
                if (((-1 < (intptr_t)uVar9) && (*(char *)(param_1 + 0x208) != '\0')) &&
                   ((uVar9 < (uintptr_t)((*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2) *
                                   -0x55555555) &&
                    (iVar3 = func_0x018854d0(*(undefined4 *)(param_1 + 0x200),0), iVar3 == 0)))) {
                  uStack_38 = 0xe;
                  func_0x00fb1be4(&uStack_34,*(undefined4 *)(param_1 + 0x80),&uStack_38);
                  iVar3 = *(int *)(param_1 + 0x94) + uVar9 * 0xc;
                  uVar1 = func_0x01884ef8(uStack_30,*(undefined4 *)(param_1 + 0x1ec));
                  uVar1 = func_0x018852d8(uVar1,*(undefined4 *)(param_1 + 0x200));
                  uVar1 = func_0x01885140(*(undefined4 *)(iVar3 + 4),uVar1);
                  *(undefined4 *)(iVar3 + 4) = uVar1;
                }
                break;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 != uVar5);
          }
          if (*(int *)(param_1 + 0x1a8) == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(param_1 + 0x1a4) + *(int *)(param_2 + 4);
          }
          *(int *)(param_1 + 0x1a4) = iVar3;
          piVar6 = *(int **)(param_1 + 0x124);
          if (piVar6 == (int *)(*(int *)(param_1 + 300) + -4)) {
            iVar8 = *(int *)(param_1 + 0x130);
            if ((uintptr_t)(*(int *)(param_1 + 0x110) - (iVar8 - *(int *)(param_1 + 0x10c) >> 2)) < 2) {
              func_0x00fac994(param_1 + 0x10c,1,0);
              iVar8 = *(int *)(param_1 + 0x130);
            }
            uVar1 = func_0x01843798(0x200);
            *(undefined4 *)(iVar8 + 4) = uVar1;
            if (*(int **)(param_1 + 0x124) != (int *)0x0) {
              **(int **)(param_1 + 0x124) = iVar3;
            }
            iVar8 = *(int *)(param_1 + 0x130);
            *(int *)(param_1 + 0x130) = iVar8 + 4;
            iVar8 = *(int *)(iVar8 + 4);
            *(int *)(param_1 + 0x128) = iVar8;
            *(int *)(param_1 + 300) = iVar8 + 0x200;
            *(int *)(param_1 + 0x124) = iVar8;
          }
          else {
            iVar8 = 0;
            if (piVar6 != (int *)0x0) {
              *piVar6 = iVar3;
              iVar8 = *(int *)(param_1 + 0x124);
            }
            *(int *)(param_1 + 0x124) = iVar8 + 4;
          }
          FUN_00fa8a74(param_1,param_2);
          func_0x00eb964c(iVar4,iVar13,iVar14,iVar12,iVar15,iVar3);
          if (*(int *)(param_1 + 0x17c) == 0) {
            iVar10 = *(int *)(param_1 + 0x1b0);
            iVar8 = 0;
          }
          else {
            iVar8 = func_0x00cd5d3c();
            iVar10 = *(int *)(param_1 + 0x1b0);
            if ((iVar8 != 0) && (iVar2 = func_0x00edd3d4(iVar8,iVar10), iVar2 != 0)) {
              func_0x00eb964c(iVar2,iVar13,iVar14,iVar12,iVar15,iVar3);
            }
          }
          iVar12 = *(int *)(param_1 + 0x1a8) + 1;
          if (iVar12 < 2) {
            *(int *)(param_1 + 0x1a8) = iVar12;
          }
          else {
            *(undefined4 *)(param_1 + 0x1a8) = 0;
            func_0x00eb9738(iVar4,iVar10,iVar3);
            FUN_00cdf104(*(undefined4 *)(param_1 + 0x178),iVar10,0xffffffff);
            if (*(int *)(param_1 + 0x17c) != 0) {
              FUN_00cdf104(*(int *)(param_1 + 0x17c),iVar10,0xffffffff);
            }
            iVar4 = **(int **)(iRam00fadd38 + 0xfadbb8);
            if (iVar10 == iVar4) {
              iVar4 = **(int **)(iRam00fadfd4 + 0xfadf22);
              uStack_3c = *(undefined4 *)(param_1 + 0x198);
            }
            else {
              uStack_3c = *(undefined4 *)(param_1 + 0x194);
            }
            *(undefined4 *)(param_1 + 0x19c) = uStack_3c;
            *(int *)(param_1 + 0x1b0) = iVar4;
            uStack_34 = 0;
            if (iVar8 == 0) {
              iStack_48 = 0;
            }
            else {
              iStack_48 = func_0x00edd3d4(iVar8);
            }
            while (iVar4 = *(int *)(param_1 + 0x14c), iVar4 != *(int *)(param_1 + 0x13c)) {
              if (*(int *)(param_1 + 0x150) == iVar4) {
                iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x158) + -4) + 0x1fc);
                func_0x018414b4();
                piVar6 = (int *)(*(int *)(param_1 + 0x158) + -4);
                *(int **)(param_1 + 0x158) = piVar6;
                iVar4 = *piVar6;
                *(int *)(param_1 + 0x150) = iVar4;
                *(int *)(param_1 + 0x154) = iVar4 + 0x200;
                *(int *)(param_1 + 0x14c) = iVar4 + 0x1fc;
              }
              else {
                iVar3 = *(int *)(iVar4 + -4);
                *(int **)(param_1 + 0x14c) = (int *)(iVar4 + -4);
              }
              if (0 < iVar3) {
                uVar9 = 0;
                if (uVar5 != 0) {
                  do {
                    func_0x00ea71e4(&uStack_34,uVar9 * 4 + *(int *)(param_1 + 0x88));
                    func_0x00eb9638(uStack_3c,&uStack_34,iVar3);
                    if (iStack_48 != 0) {
                      func_0x00eb9638(iStack_48,&uStack_34,iVar3);
                    }
                    uVar9 = uVar9 + 1;
                  } while (uVar9 != uVar5);
                }
              }
            }
            *(undefined4 *)(param_1 + 0x1a4) = 0;
            func_0x00fad798(param_1 + 0x134,param_1 + 0x10c);
            iVar4 = *(int *)(param_1 + 0x124);
            iVar3 = *(int *)(param_1 + 0x114);
            while (iVar3 != iVar4) {
              if (*(int *)(param_1 + 0x128) == iVar4) {
                func_0x018414b4();
                piVar6 = (int *)(*(int *)(param_1 + 0x130) + -4);
                *(int **)(param_1 + 0x130) = piVar6;
                iVar3 = *piVar6;
                *(int *)(param_1 + 0x128) = iVar3;
                iVar4 = iVar3 + 0x1fc;
                *(int *)(param_1 + 300) = iVar3 + 0x200;
                *(int *)(param_1 + 0x124) = iVar4;
                iVar3 = *(int *)(param_1 + 0x114);
              }
              else {
                iVar4 = iVar4 + -4;
                *(int *)(param_1 + 0x124) = iVar4;
              }
            }
            FUN_00ea7180(uStack_34);
          }
        }
      }
    }
  }
  return;
}



