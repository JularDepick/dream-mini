/* class: AISwimming */
#include "gen/game/AISwimming.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"



static int32_t iRam006bb4e8 = 0;

AISwimming::AISwimming()
{
}

// ---- AISwimming @ 0x006bb554 ----
AISwimming::AISwimming(ClientMob* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x4, uint32_t>(this) = 0x4;
  *thAtU<0xA2, uint8_t>(p1) = 0x1;
  return;
}

// ---- ~AISwimming @ 0x006bb4d0
AISwimming::~AISwimming()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bb4e8) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISwimming::willRun()
{
  undefined4 uVar2;
  int32_t const iVar1 = (int32_t)reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->isInWater();
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = (undefined4)reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->handleLavaMovement();
  }
  return uVar2;
}

// ---- update @ 0x006bb4f0 ----
void AISwimming::update()
{
  // 原库两个 func_0x00a379dc / func_0x00a37b9c 未定名, 跳过其调用;
  // 落地 this+8 的 ClientMob 指针读(原库传给具名 jumpOnce).
  uintptr_t uVar1 = (uintptr_t)f0008_u32;
  if (uVar1 != 0) {
    // jumpOnce 入口在生成头无声明, 未定名调用按规则跳过.
    return;
  }
  return;
}

// ---- getMotionType @ 006bb4cc
undefined4 AISwimming::getMotionType()
{
  return 7;
}

static_assert(sizeof(AISwimming_layout32) == 12, "sizeof mismatch for AISwimming");
static_assert(offsetof(AISwimming_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISwimming_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AISwimming_layout32, f0008_u32) == 8, "offset mismatch");
