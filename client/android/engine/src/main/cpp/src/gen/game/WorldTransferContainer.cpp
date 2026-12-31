/* class: WorldTransferContainer */
#include "gen/game/EffectParticle.h"
#include "gen/game/WorldTransferContainer.h"
#include "gen/game/_rebuild32.h"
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
static void auto_0070e364(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009a703c(...);
static uintptr_t iRam0070e410 = 0;
static uintptr_t iRam0070e414 = 0;
static uintptr_t iRam0070e418 = 0;

WorldTransferContainer::WorldTransferContainer()
{
}

WorldTransferContainer::WorldTransferContainer(WCoord const&, int)
{
}

WorldTransferContainer::WorldTransferContainer(WCoord const&, int, int)
{
}

// ---- ~WorldTransferContainer @ 0070e078 ----
WorldTransferContainer::~WorldTransferContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void WorldTransferContainer::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

// ---- leaveWorld @ 0x0070e094 ----
void WorldTransferContainer::leaveWorld()
{
  // +0x64 是 4 字节指针槽, 指向传送粒子; 撤场时置停用位并清槽.
  uint32_t slot = *thAt<0x64, uint32_t>(this);
  if (slot != 0) {
    *reinterpret_cast<uint8_t *>(rbGetPtrSlot(slot) + 4) = 1;
    *thAt<0x64, uint32_t>(this) = 0;
  }
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0070e074
undefined4 WorldTransferContainer::getObjType()
{
  return 0x34;
}

// ---- getUnionType @ 0070e070
undefined4 WorldTransferContainer::getUnionType()
{
  return 0x1f;
}

undefined4 WorldTransferContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldTransferContainer::load(void const*)
{
  return (undefined4)0;
}

void WorldTransferContainer::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

void WorldTransferContainer::canShowEffect(World* arg0)
{
  auto_0070e364((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- startActive @ 0070e564 ----
void WorldTransferContainer::startActive(bool arg1)
{
  // 原库: r0 = (this+0x64), 非空时以它为 this 调 EffectParticle::show(bool).
  uint32_t obj = (*thAt<0x64, uint32_t>(this));
  if (obj != 0) {
    reinterpret_cast<EffectParticle *>(static_cast<uintptr_t>(obj))->show(arg1);
  }
  return;
}

static_assert(sizeof(WorldTransferContainer_layout32) == 104, "sizeof mismatch for WorldTransferContainer");
static_assert(offsetof(WorldTransferContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldTransferContainer_layout32, f0064_u32) == 100, "offset mismatch");


static void auto_0070e364(int param_1, int *param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,param_1 + 0x28);
    iVar3 = iRam0070e418;
    if (iVar1 == iRam0070e410) {
      iVar5 = 0;
      iVar1 = *(int *)(iRam0070e414 + 0x70e3b0);
      do {
        piVar4 = (int *)(iVar1 + iVar5);
        iStack_30 = *(int *)(param_1 + 0x2c) + piVar4[1];
        iStack_2c = *(int *)(param_1 + 0x30) + piVar4[2];
        iStack_34 = *piVar4 + *(int *)(param_1 + 0x28);
        iVar2 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34);
        if (iVar2 == iVar3) goto code_r0x0070e390;
        iVar5 = iVar5 + 0xc;
      } while (iVar5 != 0x48);
      iVar3 = (**(code **)(*param_2 + 0x9c))(param_2,param_1 + 0x28);
      if (0 < iVar3) {
        func_0x009a703c(*(undefined4 *)(param_1 + 100),1);
        return;
      }
    }
code_r0x0070e390:
    func_0x009a703c(*(undefined4 *)(param_1 + 100),0);
  }
  return;
}



