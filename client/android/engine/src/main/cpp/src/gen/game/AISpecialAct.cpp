/* class: AISpecialAct */
#include "gen/game/AISpecialAct.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"
#include "common/stubs.h"



static int32_t iRam006baa9c = 0;

AISpecialAct::AISpecialAct()
{
}

// ---- ~AISpecialAct @ 0x006baa84
AISpecialAct::~AISpecialAct()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006baa9c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISpecialAct::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006bab00 ----
int AISpecialAct::continueRun()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  iVar3 = *thAtU<0xA8, int32_t>(*thAt<0x8, int32_t>(this));
  iVar1 = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, int32_t>(this))->isInWater();
  if ((((iVar1 == 0x0) && (*thAtU<0xA8, int8_t>(((uintptr_t)iVar3)) != 0x0)) && ((iVar1 = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->getBeHurtTarget()), (iVar1 == 0x0))))
  {
    uVar2 = (((uint32_t)((*thAt<0xC, int32_t>(this) >> 0x1f) - *thAt<0xC, int32_t>(this))) >> 0x1f);
  }
  else
  {
    uVar2 = 0x0;
  }
  return uVar2;
}

// ---- start @ 0x006baaa0 ----
void AISpecialAct::start()
{
  *thAt<0xC, uint32_t>(this) = *thAt<0x10, uint32_t>(this);
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->clearPathEntity();
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = ((0x1 << (*thAt<0x18, uint32_t>(this) & 0xff)) | *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->playSound(((uintptr_t)"ent.3416.eat"), 0x3F800000, 0x3F800000, 0x3);
  return;
}

void AISpecialAct::reset()
{
  f000c_u32 = 0;
  (*(uint32_t *)((char *)(uintptr_t)f0008_u32 + 0x98)) = ((*(uint32_t *)((char *)(uintptr_t)f0008_u32 + 0x98)) & (~((1 << (f0018_u32 & 0xff)))));
  return;
}

// ---- update @ 0x006bab34
void AISpecialAct::update()
{
  /* 原库 0x006bab34: 计数递减到 0 保持 0; GenRandomInt(0,0x50) 命中 0 时播放进食音效;
     计数为 2 时清掉 actor+0x98 上 f0018 对应的位, 再按 f001c 掉落 1 个物品. */
  f000c_u32 = (f000c_u32 != 0) ? f000c_u32 - 1 : 0;
  ClientActor *const actor = reinterpret_cast<ClientActor *>((uintptr_t)f0008_u32);
  if (GenRandomInt(0, 0x50) == 0) {
    actor->playSound((uintptr_t)"ent.3416.eat", 0x3F800000, 0x3F800000, 3);
  }
  if (f000c_u32 == 2) {
    *(uint32_t *)((uintptr_t)actor + 0x98) =
        *(uint32_t *)((uintptr_t)actor + 0x98) & ~(1u << (f0018_u32 & 0xff));
    actor->dropItem(static_cast<int>(f001c_u32), 1);
  }
}

AISpecialAct::AISpecialAct(ClientMob* a1, int a2, int a3, int a4, int a5)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AISpecialAct_layout32) == 32, "sizeof mismatch for AISpecialAct");
static_assert(offsetof(AISpecialAct_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AISpecialAct_layout32, _pad_0004) == 4, "offset mismatch");
