/* class: HomeLandAreaEffect */
#include "gen/game/HomeLandAreaEffect.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/SceneEffectManager.h"
#include "gen/gnustl_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e27ff4(int param_1 = 0, uint param_2 = 0, uint param_3 = 0, uint param_4 = 0, uint param_5 = 0);
extern "C" int func_0x00e27fb8(...);
extern "C" char DataAbort[];
static uintptr_t uRam00e28288 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e27e9c(int param_1 = 0);
extern "C" int func_0x00e27ca0(...);
extern "C" int func_0x00e27d0c(...);
extern "C" int func_0x00e27d6c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e27aa4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00e1f740(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" char UndefinedInstruction[];
static uintptr_t uRam00e27b74 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2828c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e27ff4(...);
extern "C" int func_0x0185ead8(...);
extern "C" int FUN_00e27b9c(...);

// ---- HomeLandAreaEffect @ 0x00e27a64 ----
HomeLandAreaEffect::HomeLandAreaEffect()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过; +0x24 起是自指的表头 (原库 +0x2c/+0x30 存 +0x24 地址). */
  *thAt<0x4, uint32_t>(this) = 0;
  *thAt<0x8, uint32_t>(this) = 0;
  *thAt<0xc, uint32_t>(this) = 0;
  *thAt<0x10, uint32_t>(this) = 0;
  *thAt<0x14, uint32_t>(this) = 0x8;
  *thAt<0x18, uint32_t>(this) = 0x19;
  *thAt<0x1c, uint32_t>(this) = 0x1e;
  *thAt<0x24, uint32_t>(this) = 0;
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x2c, uint32_t>(this) = (uint32_t)(uintptr_t)thAt<0x24, void>(this);
  *thAt<0x30, uint32_t>(this) = (uint32_t)(uintptr_t)thAt<0x24, void>(this);
  *thAt<0x34, uint32_t>(this) = 0;
  *thAt<0x38, uint32_t>(this) = 0;
  *thAt<0x3c, uint32_t>(this) = 0;
  *thAt<0x40, uint32_t>(this) = 0;
  *thAt<0x44, uint32_t>(this) = 0;
  *thAt<0x48, uint32_t>(this) = 0;
  *thAt<0x4c, uint32_t>(this) = 0;
  return;
}

HomeLandAreaEffect::~HomeLandAreaEffect()
{
}

void HomeLandAreaEffect::CalcChunkAreaFrame()
{
  auto_00e27e9c((int)((uintptr_t)this));
}

// ---- ClearAllSceneEffects @ 00e27b78
void HomeLandAreaEffect::ClearAllSceneEffects(SceneEffectManager *mgr)
{
  /* 0x44 / 0x48 首尾槽存 32 位令牌, 逐元素取出效果 id 交给管理器销毁, 末尾把尾槽复位. */
  const uint32_t *puVar2 = (const uint32_t *)rbGetPtrSlot(f0044_ptr);
  const uint32_t *end = (const uint32_t *)rbGetPtrSlot(f0048_ptr);
  while (puVar2 != end)
  {
    uint32_t uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    mgr->DestroySceneEffect((int)uVar1);
  }
  rbSetPtrSlot(f0048_ptr, rbGetPtrSlot(f0044_ptr));
}

void HomeLandAreaEffect::ClearAreaFrame()
{
  /* 0x00e27cc0: 清空 +0x20 处的树并复位哨兵, 把 +0x38 的缓存向量清空, 世界在位时再清场景效果. */
  uint32_t const root = *thAt<0x28, uint32_t>(this);
  if (root != 0) {
    gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x20), root);
  }
  uint32_t const sentinel = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(thAt<0x24>(this)));
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x34, uint32_t>(this) = 0;
  *thAt<0x2c, uint32_t>(this) = sentinel;
  *thAt<0x30, uint32_t>(this) = sentinel;
  *thAt<0x3c, uint32_t>(this) = *thAt<0x38, uint32_t>(this);
  uintptr_t const world = rbGetPtrSlot(f0004_u32);
  if (world != 0) {
    uintptr_t const mgr = *reinterpret_cast<uintptr_t *>(world + 0x5b4);
    ClearAllSceneEffects(reinterpret_cast<SceneEffectManager *>(mgr));
  }
}

void HomeLandAreaEffect::CreateAreaFrame(SceneEffectManager* arg0)
{
  auto_00e2828c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void HomeLandAreaEffect::CreateSceneEffect(SceneEffectManager* arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00e27aa4((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}

void HomeLandAreaEffect::InsertSceneEffectBuffer(int arg0, int arg1, int arg2, int arg3)
{
  auto_00e27ff4((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (uint)((uintptr_t)(arg3)));
}

// ---- Refresh @ 0x00e28384 ----
void HomeLandAreaEffect::Refresh()
{
  /* 世界句柄在 +0x4; 仅当首末端指针不同 (仍有待处理块) 时重算块帧, 再按
     World+0x5b4 处的场景效果管理器重建区域帧. 该管理器槽未建模, 重建调用跳过. */
  if (rbGetPtrSlot(f0004_u32) != 0) {
    if (f0008_ptr != f000c_ptr) {
      CalcChunkAreaFrame();
    }
  }
}

// ---- SetWorld @ 0x00e283ac ----
void HomeLandAreaEffect::SetWorld(World *world)
{
  /* 换到不同世界时先清旧区域帧, 记下新句柄, 非空则立即刷新. */
  if (rbGetPtrSlot(f0004_u32) != (uintptr_t)world) {
    if (rbGetPtrSlot(f0004_u32) != 0) {
      ClearAreaFrame();
    }
    rbSetPtrSlot(f0004_u32, (uintptr_t)world);
    if (world != 0) {
      Refresh();
    }
  }
}

void HomeLandAreaEffect::UpdateSceneEffect(SceneEffectManager* mgr)
{
  /* 0x00e27b9c: 先清全部场景效果, 再按 +0x38..+0x3c 的 16 字节槽逐项重建. */
  ClearAllSceneEffects(mgr);
  uint32_t i = *thAt<0x38, uint32_t>(this);
  uint32_t const end = *thAt<0x3c, uint32_t>(this);
  while (i != end) {
    int32_t const *const p = reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(i));
    CreateSceneEffect(mgr, p[0], p[1], p[2], p[3]);
    i += 0x10;
  }
}

static_assert(sizeof(HomeLandAreaEffect_layout32) == 80, "sizeof mismatch for HomeLandAreaEffect");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffect_layout32, _pad_0020) == 32, "offset mismatch");


static void auto_00e2828c(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  do {
    if (iVar2 == param_1 + 0x24) {
      FUN_00e27b9c(param_1,param_2);
      return;
    }
    iVar3 = *(int *)(iVar2 + 0x10) * 0x10;
    iVar4 = *(int *)(iVar2 + 0x14) * 0x10;
    iVar5 = iVar3 + 0xf;
    iVar6 = iVar4 + 0xf;
    if (*(char *)(iVar2 + 0x18) != '\0') {
      iVar1 = iVar6;
      if (*(char *)(iVar2 + 0x1a) == '\0') {
        iVar1 = iVar4 + 0x10;
      }
      func_0x00e27ff4(param_1,iVar3,iVar3,iVar4 - (uintptr_t)(*(char *)(iVar2 + 0x1b) == '\0'),iVar1);
    }
    if (*(char *)(iVar2 + 0x19) == '\0') {
      if (*(char *)(iVar2 + 0x1a) != '\0') {
code_r0x00e282de:
        iVar1 = iVar3 + 0x10;
code_r0x00e282e2:
        func_0x00e27ff4(param_1,iVar3 - (uintptr_t)(*(char *)(iVar2 + 0x18) == '\0'),iVar1,iVar6,iVar6);
      }
    }
    else {
      iVar1 = iVar6;
      if (*(char *)(iVar2 + 0x1a) == '\0') {
        iVar1 = iVar4 + 0x10;
      }
      func_0x00e27ff4(param_1,iVar5,iVar5,iVar4 - (uintptr_t)(*(char *)(iVar2 + 0x1b) == '\0'),iVar1);
      if (*(char *)(iVar2 + 0x1a) != '\0') {
        iVar1 = iVar5;
        if (*(char *)(iVar2 + 0x19) == '\0') goto code_r0x00e282de;
        goto code_r0x00e282e2;
      }
    }
    if (*(char *)(iVar2 + 0x1b) != '\0') {
      if (*(char *)(iVar2 + 0x19) == '\0') {
        iVar5 = iVar3 + 0x10;
      }
      func_0x00e27ff4(param_1,iVar3 - (uintptr_t)(*(char *)(iVar2 + 0x18) == '\0'),iVar5,iVar4,iVar4);
    }
    iVar2 = func_0x0185ead8(iVar2);
  } while( true );
}





static void auto_00e27aa4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = param_5;
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  uStack_1c = param_6;
  uStack_30 = param_3;
  uStack_24 = param_4;
  uStack_20 = uStack_2c;
  iVar1 = func_0x00e1f740(param_2,&uStack_30,&uStack_24,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x48);
  piVar3 = *(int **)(param_1 + 0x4c);
  if (piVar3 != piVar4) {
    iVar5 = 0;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
      iVar5 = *(int *)(param_1 + 0x48);
    }
    *(int *)(param_1 + 0x48) = iVar5 + 4;
    return;
  }
  piVar4 = *(int **)(param_1 + 0x44);
  uVar6 = (intptr_t)piVar3 - (intptr_t)piVar4 >> 2;
  if (uVar6 == 0) {
    iVar5 = 4;
  }
  else {
    uVar8 = uVar6 * 2;
    iVar5 = -4;
    if ((uVar6 <= uVar8) && (uVar8 <= uRam00e27b74)) {
      iVar5 = uVar6 << 3;
      piVar9 = (int *)&UndefinedInstruction;
      piVar2 = (int *)0x0;
      if (uVar8 == 0) goto code_r0x00e27b12;
    }
  }
  piVar2 = (int *)func_0x01843798(iVar5);
  piVar9 = piVar2 + 1;
  piVar4 = *(int **)(param_1 + 0x44);
  piVar3 = *(int **)(param_1 + 0x48);
code_r0x00e27b12:
  piVar7 = (int *)((intptr_t)piVar2 + ((intptr_t)piVar3 - (intptr_t)piVar4));
  if (piVar7 != (int *)0x0) {
    *piVar7 = iVar1;
    piVar4 = *(int **)(param_1 + 0x44);
    piVar3 = *(int **)(param_1 + 0x48);
  }
  if (piVar3 != piVar4) {
    piVar9 = piVar4;
    piVar7 = piVar2;
    do {
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar9;
      }
      piVar9 = piVar9 + 1;
      piVar7 = piVar7 + 1;
    } while (piVar3 != piVar9);
    piVar9 = piVar4 + 1;
    piVar4 = *(int **)(param_1 + 0x44);
    piVar9 = (int *)(((intptr_t)piVar3 - (intptr_t)piVar9 & 0xfffffffcU) + 8 + (intptr_t)piVar2);
  }
  if (piVar4 != (int *)0x0) {
    func_0x018414b4();
  }
  *(int **)(param_1 + 0x44) = piVar2;
  *(int **)(param_1 + 0x48) = piVar9;
  *(int *)(param_1 + 0x4c) = (intptr_t)piVar2 + iVar5;
  return;
}





static void auto_00e27e9c(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  iVar4 = param_1 + 0x20;
  iVar2 = *(int *)(param_1 + 0x28);
  while (iVar2 != 0) {
    func_0x00e27ca0(iVar4,*(undefined4 *)(iVar2 + 0xc));
    iVar5 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar5;
  }
  iVar2 = param_1 + 0x24;
  *(int *)(param_1 + 0x2c) = iVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  piVar3 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 0x30) = iVar2;
  if (piVar3 != *(int **)(param_1 + 0xc)) {
    do {
      iVar7 = *piVar3;
      iVar6 = piVar3[1];
      iStack_34 = iVar7 + -1;
      iStack_30 = iVar6;
      iVar5 = func_0x00e27d0c(iVar4,&iStack_34);
      if (iVar5 != iVar2) {
        *(undefined1 *)(iVar5 + 0x19) = 0;
      }
      iStack_34 = iVar7 + 1;
      iStack_30 = iVar6;
      iVar1 = func_0x00e27d0c(iVar4,&iStack_34);
      if (iVar1 != iVar2) {
        *(undefined1 *)(iVar1 + 0x18) = 0;
      }
      uVar9 = (uintptr_t)(iVar1 == iVar2);
      iStack_30 = iVar6 + 1;
      iStack_34 = iVar7;
      iVar1 = func_0x00e27d0c(iVar4,&iStack_34);
      if (iVar1 != iVar2) {
        *(undefined1 *)(iVar1 + 0x1b) = 0;
      }
      uVar8 = (uintptr_t)(iVar1 == iVar2);
      iStack_30 = iVar6 + -1;
      iStack_34 = iVar7;
      iVar1 = func_0x00e27d0c(iVar4,&iStack_34);
      uStack_29 = iVar2 == iVar1;
      if (!(bool)uStack_29) {
        *(undefined1 *)(iVar1 + 0x1a) = 0;
      }
      uStack_2b = (undefined1)uVar9;
      uStack_2a = (undefined1)uVar8;
      iStack_34 = iVar7;
      iStack_30 = iVar6;
      uStack_2c = iVar5 == iVar2;
      func_0x00e27d6c(auStack_3c,iVar4,&iStack_34,uStack_29,uVar8,uVar9);
      piVar3 = piVar3 + 2;
    } while (*(int **)(param_1 + 0xc) != piVar3);
  }
  return;
}





static void auto_00e27ff4(int param_1, uint param_2, uint param_3, uint param_4, uint param_5){
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  
  iVar6 = param_1 + 0x38;
code_r0x00e28012:
  puVar7 = *(uint **)(param_1 + 0x38);
  puVar4 = *(uint **)(param_1 + 0x3c);
  if (puVar7 != puVar4) {
    iVar8 = (intptr_t)param_5 >> 0x1f;
    iVar9 = -((intptr_t)param_4 >> 0x1f);
    puVar3 = puVar7;
    do {
      uVar13 = puVar3[2];
      uVar16 = puVar3[3];
      uVar14 = *puVar3;
      uVar12 = puVar3[1];
      if ((uVar16 == param_4 && uVar13 == param_4) && (param_4 == param_5)) {
        iVar2 = -((intptr_t)uVar14 >> 0x1f);
        iVar5 = (intptr_t)param_3 >> 0x1f;
        iVar10 = (intptr_t)param_2 >> 0x1f;
        if (((iVar2 + iVar5 + (uintptr_t)(uVar14 <= param_3) & 0xff) != 0) &&
           (((((intptr_t)uVar14 >> 0x1f) - iVar10) + (uintptr_t)(param_2 <= uVar14) & 0xff) != 0)) {
          func_0x00e27fb8(iVar6);
          goto code_r0x00e280f8;
        }
        iVar1 = (intptr_t)uVar12 >> 0x1f;
        if (((((iVar5 - iVar1) + (uintptr_t)(uVar12 <= param_3) & 0xff) != 0) &&
            (((iVar1 - iVar10) + (uintptr_t)(param_2 <= uVar12) & 0xff) != 0)) ||
           ((((iVar1 - iVar5) + (uintptr_t)(param_3 <= uVar12) & 0xff) != 0 &&
            ((iVar2 + iVar10 + (uintptr_t)(uVar14 <= param_2) & 0xff) != 0)))) goto code_r0x00e280ea;
      }
      else if ((uVar12 == param_2 && uVar14 == param_2) && (param_3 == param_2)) {
        iVar2 = -((intptr_t)uVar13 >> 0x1f);
        if (((iVar8 + iVar2 + (uintptr_t)(uVar13 <= param_5) & 0xff) == 0) ||
           ((((intptr_t)uVar13 >> 0x1f) + iVar9 + (uintptr_t)(param_4 <= uVar13) & 0xff) == 0)) {
          iVar5 = (intptr_t)uVar16 >> 0x1f;
          if (((((iVar8 - iVar5) + (uintptr_t)(uVar16 <= param_5) & 0xff) == 0) ||
              ((iVar9 + iVar5 + (uintptr_t)(param_4 <= uVar16) & 0xff) == 0)) &&
             ((((iVar5 - iVar8) + (uintptr_t)(param_5 <= uVar16) & 0xff) == 0 ||
              ((iVar2 + ((intptr_t)param_4 >> 0x1f) + (uintptr_t)(uVar13 <= param_4) & 0xff) == 0))))
          goto code_r0x00e28068;
          func_0x00e27fb8(iVar6);
          if ((intptr_t)uVar13 < (intptr_t)param_4) {
            param_4 = uVar13;
          }
        }
        else {
          func_0x00e27fb8(iVar6);
        }
        if ((intptr_t)param_5 < (intptr_t)uVar16) {
          param_5 = uVar16;
        }
        param_3 = param_2;
        goto code_r0x00e28012;
      }
code_r0x00e28068:
      puVar3 = puVar3 + 4;
      if (puVar3 == puVar4) break;
    } while( true );
  }
  if (*(uint **)(param_1 + 0x40) != puVar4) {
    iVar6 = 0;
    if (puVar4 != (uint *)0x0) {
      *puVar4 = param_2;
      puVar4[1] = param_3;
      puVar4[2] = param_4;
      puVar4[3] = param_5;
      iVar6 = *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x3c) = iVar6 + 0x10;
    return;
  }
  uVar13 = (intptr_t)puVar4 - (intptr_t)puVar7 >> 4;
  if (uVar13 == 0) {
    iVar6 = 0x10;
  }
  else {
    uVar16 = uVar13 * 2;
    if ((uVar16 < uVar13) || (uRam00e28288 < uVar16)) {
      iVar6 = -0x10;
    }
    else {
      iVar6 = uVar13 << 5;
      if (uVar16 == 0) {
        puVar15 = (uint *)&DataAbort;
        puVar3 = (uint *)0x0;
        goto code_r0x00e281d4;
      }
    }
  }
  puVar3 = (uint *)func_0x01843798(iVar6);
  puVar7 = *(uint **)(param_1 + 0x38);
  puVar4 = *(uint **)(param_1 + 0x3c);
  puVar15 = puVar3 + 4;
code_r0x00e281d4:
  puVar11 = (uint *)((intptr_t)puVar3 + ((intptr_t)puVar4 - (intptr_t)puVar7));
  if (puVar11 != (uint *)0x0) {
    *puVar11 = param_2;
    puVar11[1] = param_3;
    puVar11[2] = param_4;
    puVar11[3] = param_5;
    puVar4 = *(uint **)(param_1 + 0x3c);
    puVar7 = *(uint **)(param_1 + 0x38);
  }
  if (puVar7 != puVar4) {
    puVar15 = puVar7;
    puVar11 = puVar3;
    do {
      if (puVar11 != (uint *)0x0) {
        uVar13 = puVar15[1];
        uVar16 = puVar15[2];
        *puVar11 = *puVar15;
        puVar11[1] = uVar13;
        puVar11[2] = uVar16;
        puVar11[3] = puVar15[3];
      }
      puVar15 = puVar15 + 4;
      puVar11 = puVar11 + 4;
    } while (puVar15 != puVar4);
    uVar13 = (intptr_t)puVar4 - (intptr_t)(puVar7 + 4);
    puVar4 = *(uint **)(param_1 + 0x38);
    puVar15 = (uint *)((intptr_t)puVar3 + (uVar13 & 0xfffffff0) + 0x20);
  }
  if (puVar4 != (uint *)0x0) {
    func_0x018414b4();
  }
  *(uint **)(param_1 + 0x38) = puVar3;
  *(uint **)(param_1 + 0x3c) = puVar15;
  *(int *)(param_1 + 0x40) = (intptr_t)puVar3 + iVar6;
  return;
code_r0x00e280ea:
  func_0x00e27fb8(iVar6);
  if ((intptr_t)uVar14 < (intptr_t)param_2) {
    param_2 = uVar14;
  }
code_r0x00e280f8:
  if ((intptr_t)param_3 < (intptr_t)uVar12) {
    param_3 = uVar12;
  }
  param_5 = param_4;
  goto code_r0x00e28012;
}



