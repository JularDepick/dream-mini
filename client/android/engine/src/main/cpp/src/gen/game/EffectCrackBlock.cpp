/* class: EffectCrackBlock */
#include "gen/game/EffectCrackBlock.h"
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
static void auto_00e1b138(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x009de738(...);
extern "C" int func_0x00dc8c68(...);
extern "C" int func_0x00e1b110(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00e1b2b8 = 0;

EffectCrackBlock::EffectCrackBlock()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

EffectCrackBlock::EffectCrackBlock(World*, WCoord const&)
{
}

EffectCrackBlock::~EffectCrackBlock()
{
}

// ---- tick @ 0x00e1ab60
void EffectCrackBlock::tick()
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))) + thVSlot<0x3c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))));
  if (_t0 != *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x1C)) {
    *(uint8_t *)((uintptr_t)((uintptr_t)this) + 0x4) = 1;
  }
  return;
}

// ---- update @ 00e1ab7c
void EffectCrackBlock::update(float arg1)
{
  return;
  return;
}

int EffectCrackBlock::getCrackProcess()
{
  // 原库在 [this+0x20, this+0x24) 上按 16 字节步长扫描 32 位槽, 返回最大值.
  const char *begin = *thAt<0x20, const char *>(this);
  const char *end = *thAt<0x24, const char *>(this);
  int best = 0;
  for (const char *p = begin + 8; p < end; p += 16) {
    const int v = *reinterpret_cast<const int *>(p);
    if (v > best) {
      best = v;
    }
  }
  return best;
}

void EffectCrackBlock::setCrackProcess(int arg0, long long arg1)
{
  auto_00e1b138((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)&arg1));
}

static_assert(sizeof(EffectCrackBlock_layout32) == 44, "sizeof mismatch for EffectCrackBlock");
static_assert(offsetof(EffectCrackBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(EffectCrackBlock_layout32, _pad_0005) == 5, "offset mismatch");


static void auto_00e1b138(int param_1, int param_2, int param_3, int param_4){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  code *pcVar12;
  int iVar13;
  
  piVar4 = *(int **)(param_1 + 0x20);
  piVar5 = *(int **)(param_1 + 0x24);
  iVar6 = (intptr_t)piVar5 - (intptr_t)piVar4;
  if (iVar6 >> 4 == 0) {
    iVar13 = 0x10;
    if (*(int **)(param_1 + 0x28) == piVar5) {
code_r0x00e1b1ec:
      iVar2 = func_0x01843798(iVar13);
      piVar4 = *(int **)(param_1 + 0x20);
      iVar6 = *(int *)(param_1 + 0x24) - (intptr_t)piVar4;
code_r0x00e1b200:
      piVar5 = (int *)(iVar2 + iVar6);
      if (piVar5 != (int *)0x0) {
        piVar5[1] = param_4;
        *piVar5 = param_3;
        piVar5[2] = param_2;
        piVar4 = *(int **)(param_1 + 0x20);
        iVar6 = *(int *)(param_1 + 0x24) - (intptr_t)piVar4;
      }
      if (iVar6 >> 4 != 0) {
        FUN_006424e4(iVar2,piVar4,iVar6);
        piVar4 = *(int **)(param_1 + 0x20);
      }
      if (piVar4 != (int *)0x0) {
        func_0x018414b4(piVar4);
      }
      *(int *)(param_1 + 0x20) = iVar2;
      *(int *)(param_1 + 0x24) = iVar2 + iVar6 + 0x10;
      *(int *)(param_1 + 0x28) = iVar2 + iVar13;
    }
    else {
code_r0x00e1b18c:
      if (piVar5 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        piVar5[1] = param_4;
        *piVar5 = param_3;
        piVar5[2] = param_2;
        iVar6 = *(int *)(param_1 + 0x24);
      }
      *(int *)(param_1 + 0x24) = iVar6 + 0x10;
    }
  }
  else {
    if ((*piVar4 == param_3) && (piVar4[1] == param_4)) {
      piVar3 = piVar4;
    }
    else {
      uVar10 = 0;
      piVar8 = piVar4 + 4;
      do {
        piVar3 = piVar8;
        uVar10 = uVar10 + 1;
        if (uVar10 == iVar6 >> 4) {
          if (*(int **)(param_1 + 0x28) != piVar5) goto code_r0x00e1b18c;
          uVar7 = uVar10 * 2;
          if ((uVar10 <= uVar7) && (uVar7 <= uRam00e1b2b8)) {
            iVar13 = uVar10 * 0x20;
            iVar2 = 0;
            if (uVar7 != 0) goto code_r0x00e1b1ec;
            goto code_r0x00e1b200;
          }
          iVar13 = -0x10;
          goto code_r0x00e1b1ec;
        }
        piVar8 = piVar3 + 4;
      } while ((*piVar3 != param_3) || (piVar3[1] != param_4));
    }
    if (param_2 < 0) {
      piVar8 = piVar3 + 4;
      if (piVar8 != piVar5) {
        if ((intptr_t)piVar5 - (intptr_t)piVar8 >> 4 == 0) {
          piVar8 = piVar5;
        }
        else {
          FUN_006424e4(piVar3,piVar8);
          piVar4 = *(int **)(param_1 + 0x20);
          piVar8 = *(int **)(param_1 + 0x24);
        }
      }
      *(int **)(param_1 + 0x24) = piVar8 + -4;
      if (piVar8 + -4 == piVar4) {
        *(undefined1 *)(param_1 + 4) = 1;
        return;
      }
    }
    else {
      piVar3[2] = param_2;
    }
  }
  uVar9 = *(undefined4 *)(param_1 + 8);
  uVar11 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = func_0x00e1b110(param_1);
  func_0x00dc8c68(uVar11,uVar9,param_1 + 0xc,uVar1);
  piVar4 = *(int **)(param_1 + 0x18);
  if (*(char *)((intptr_t)piVar4 + 0xc2) == '\0') {
    pcVar12 = *(code **)(*piVar4 + 0x34);
    uVar1 = func_0x009de738(*(undefined4 *)(param_1 + 8));
    (*pcVar12)(piVar4,uVar1,0);
  }
  return;
}



