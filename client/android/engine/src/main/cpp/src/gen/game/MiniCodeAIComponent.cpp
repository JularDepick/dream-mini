/* class: MiniCodeAIComponent */
#include "gen/game/MiniCodeAIComponent.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "gen/game/NavigationPath.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fd04ac(int param_1 = 0);
extern "C" int func_0x00cc13d0(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
extern "C" int FUN_006f8bdc(...);
static uintptr_t iRam00fd05bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fd0358(int param_1 = 0);
extern "C" int func_0x00fd063c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" char UndefinedInstruction[];
static uintptr_t iRam00fd0470 = 0;
static uintptr_t iRam00fd0478 = 0;
static uintptr_t uRam00fd046c = 0;
static uintptr_t uRam00fd0474 = 0;
static uintptr_t uRam00fd047c = 0;

MiniCodeAIComponent::MiniCodeAIComponent()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

MiniCodeAIComponent::MiniCodeAIComponent(MiniCodeRole* a1)
{
}

MiniCodeAIComponent::~MiniCodeAIComponent()
{
}

void MiniCodeAIComponent::generateNodeList()
{
  auto_00fd0358((int)((uintptr_t)this));
}

void MiniCodeAIComponent::moveToNextTarget()
{
  /* 原库 0x00fd05c0: 先清 +0x08 角色 +0xbc 导航路径的路径实体, 再把 +0x18 下标自增;
     下标未越过 +0x0c/+0x10 的节点数组时取下一节点写 +0x1c 并调其虚槽 vt[5] (+0x14), 越界转 onFinished. */
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  uint32_t const next = f0018_u32 + 1;
  f0018_u32 = next;
  if (next < ((f0010_ptr - f000c_ptr) >> 2)) {
    uintptr_t const node = *(uint32_t *)(uintptr_t)(f000c_ptr + (next << 2));
    f001c_ptr = (uint32_t)node;
    (*(void (**)(uintptr_t))(*(uintptr_t *)node + thVSlot<0x14>()))(node);
    return;
  }
  MiniCodeAIComponent::onFinished();
}

// ---- onAINodeFinished @ 00fd05f8 ----
void MiniCodeAIComponent::onAINodeFinished()
{
  moveToNextTarget();
  return;
}

void MiniCodeAIComponent::onFinished()
{
  auto_00fd04ac((int)((uintptr_t)this));
}

// ---- start @ 0x00fd0480
void MiniCodeAIComponent::start()
{
  *thAt<0x4, uint8_t>(this) = 1;
  *thAt<0x18, uint32_t>(this) = 0;
  MiniCodeAIComponent::generateNodeList();
  if (((int)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x10) - *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xC))) >> 2)) {
    *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x1C) = *(uint32_t *)((uintptr_t)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18) << 2)) + 0x0 + (uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xC)));
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18) << 2)) + 0x0 + (uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xC))))) + thVSlot<0x14>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18) << 2)) + 0x0 + (uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xC))))));
  }
  return;
}

// ---- tick @ 0x00fd0340 ----
void MiniCodeAIComponent::tick()
{
  /* +0x4 的启用位非零且 +0x1c 的执行器存在时, 每帧走执行器虚槽 vt[7] (+0x1c) 推进一步. */
  if (f0004_u8 != 0 && rbGetPtrSlot(f001c_ptr) != 0) {
    uintptr_t runner = rbGetPtrSlot(f001c_ptr);
    (*(void (**)(uintptr_t))(*(uintptr_t *)runner + thVSlot<0x1c>()))(runner);
  }
}

static_assert(sizeof(MiniCodeAIComponent_layout32) == 32, "sizeof mismatch for MiniCodeAIComponent");
static_assert(offsetof(MiniCodeAIComponent_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MiniCodeAIComponent_layout32, f001c_ptr) == 28, "offset mismatch");


static void auto_00fd0358(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int aiStack_34 [4];
  
  uVar1 = uRam00fd046c;
  iVar10 = iRam00fd0470;
  do {
    aiStack_34[1] = 700;
    aiStack_34[0] = iVar10;
    aiStack_34[2] = iVar10;
    uVar2 = func_0x01843798(0x50);
    func_0x00fd063c(uVar2,*(undefined4 *)(param_1 + 8),uRam00fd0474,100,uVar1,aiStack_34);
    puVar8 = *(undefined4 **)(param_1 + 0x10);
    if (puVar8 == *(undefined4 **)(param_1 + 0x14)) {
      puStack_3c = *(undefined4 **)(param_1 + 0xc);
      iVar9 = (intptr_t)puVar8 - (intptr_t)puStack_3c;
      uVar3 = iVar9 >> 2;
      if (uVar3 == 0) {
        iVar11 = 4;
code_r0x00fd03d8:
        puVar4 = (undefined4 *)func_0x01843798(iVar11);
        puStack_3c = *(undefined4 **)(param_1 + 0xc);
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        iVar9 = (intptr_t)puVar8 - (intptr_t)puStack_3c;
        puStack_40 = puVar4 + 1;
      }
      else {
        uVar6 = uVar3 * 2;
        if (uVar6 < uVar3) {
          iVar11 = -4;
          goto code_r0x00fd03d8;
        }
        iVar11 = -4;
        if ((uRam00fd047c < uVar6) || (iVar11 = uVar3 << 3, uVar6 != 0)) goto code_r0x00fd03d8;
        puStack_40 = (undefined4 *)&UndefinedInstruction;
        puVar4 = (undefined4 *)0x0;
      }
      if ((undefined4 *)(iVar9 + (intptr_t)puVar4) != (undefined4 *)0x0) {
        *(undefined4 *)(iVar9 + (intptr_t)puVar4) = uVar2;
        puStack_3c = *(undefined4 **)(param_1 + 0xc);
        puVar8 = *(undefined4 **)(param_1 + 0x10);
      }
      if (puStack_3c != puVar8) {
        puVar5 = puVar4;
        puVar7 = puStack_3c;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar7;
          }
          puVar7 = puVar7 + 1;
          puVar5 = puVar5 + 1;
        } while (puVar8 != puVar7);
        uVar3 = (intptr_t)puVar8 - (intptr_t)(puStack_3c + 1);
        puVar8 = *(undefined4 **)(param_1 + 0xc);
        puStack_40 = (undefined4 *)((uVar3 & 0xfffffffc) + 8 + (intptr_t)puVar4);
      }
      if (puVar8 != (undefined4 *)0x0) {
        func_0x018414b4();
      }
      *(undefined4 **)(param_1 + 0xc) = puVar4;
      *(undefined4 **)(param_1 + 0x10) = puStack_40;
      *(int *)(param_1 + 0x14) = (intptr_t)puVar4 + iVar11;
    }
    else {
      iVar9 = 0;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = uVar2;
        iVar9 = *(int *)(param_1 + 0x10);
      }
      *(int *)(param_1 + 0x10) = iVar9 + 4;
    }
    iVar10 = iVar10 + 200;
    if (iVar10 == iRam00fd0478) {
      return;
    }
  } while( true );
}





static void auto_00fd04ac(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar6 = *(int *)(iRam00fd05bc + 0xfd04ba);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = iVar6 + 0xc;
  piVar4 = *(int **)(*(int *)(param_1 + 8) + 0xb0);
  iStack_1c = iStack_20;
  uVar1 = (**(code **)(*piVar4 + 0x48))(piVar4,5);
  FUN_006f8bdc(uVar1,&uStack_54,0xffffffff);
  func_0x00cc13d0(piVar4,*(undefined4 *)(*(int *)(param_1 + 8) + 0x70),5);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (iVar2 - iVar3 >> 2 != 0) {
    uVar5 = 0;
    do {
      piVar4 = *(int **)(iVar3 + uVar5 * 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
        iVar3 = *(int *)(param_1 + 0xc);
        iVar2 = *(int *)(param_1 + 0x10);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(iVar2 - iVar3 >> 2));
  }
  *(int *)(param_1 + 0x10) = iVar3;
  iVar2 = iStack_1c + -0xc;
  if ((iVar2 != iVar6) && (iVar3 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar2,auStack_58);
  }
  iVar2 = iStack_20 + -0xc;
  if ((iVar2 != iVar6) && (iVar3 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar2,auStack_58);
  }
  return;
}



