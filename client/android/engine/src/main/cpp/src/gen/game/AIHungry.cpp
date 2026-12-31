/* class: AIHungry */
#include "gen/game/AIHungry.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"


static int32_t iRam006b0d24 = 0;
static int32_t iRam006b0dc8 = 0;

// ---- 转写支撑层: 32 位虚表槽与本地调用桩 ----
typedef uintptr_t (*ui01_Fn)(...);
static inline int32_t GenRandomInt_2(int32_t a, int32_t b) { (void)a; (void)b; return 0; }
static inline void uiadp_ClientActor_playSound(uintptr_t a, uintptr_t b, float c, float d, int e) { (void)a; (void)b; (void)c; (void)d; (void)e; }


AIHungry::AIHungry()
{
}

// ---- ~AIHungry @ 006b0d0c
AIHungry::~AIHungry()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b0d24) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIHungry::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b0dcc
int AIHungry::continueRun()
{
  int32_t iVar3 = *(int32_t *)((uintptr_t)f0008_ptr + 0xa8);
  int32_t iVar1 = (int32_t)reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->isInWater();
  uint32_t uVar2 = 0;
  if ((iVar1 == 0) && (*(int8_t *)((uintptr_t)iVar3 + 0xa8) != 0)) {
    uVar2 = ~(*(uint32_t *)((uintptr_t)f0008_ptr + 0x98) >> 0xd) & 1;
  }
  return uVar2;
}

// ---- start @ 0x006b0d28 ----
void AIHungry::start()
{
  /* 原库 0x006b0d28: 先清角色 +0xbc 导航路径实体的路径, 把角色 +0x98 状态字置 0x200 位,
     播 "ent.3416.hunger" (1.0f/1.0f/3), 最后调角色虚槽 vt[82] (+0x148) 传 0x25. */
  uintptr_t const actor = (uintptr_t)f0008_ptr;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)(actor + 0xbc))->clearPathEntity();
  *(uint32_t *)(actor + 0x98) |= 0x200U;
  reinterpret_cast<ClientActor *>(actor)->playSound((uintptr_t)"ent.3416.hunger", 1.0f, 1.0f, 3);
  uintptr_t const vt = *(uintptr_t *)actor;
  ((ui01_Fn)(*(void **)(vt + 0x148)))(actor, 0x25);
}

// ---- reset @ 0x006b0ce8 ----
void AIHungry::reset()
{
  /* 原库 0x006b0ce8: 清角色 +0x98 状态字的 0x200 位, 再调角色虚槽 vt[83] (+0x14c) 传 0x25. */
  uintptr_t const actor = (uintptr_t)f0008_ptr;
  *(uint32_t *)(actor + 0x98) &= 0xfffffdffU;
  uintptr_t const vt = *(uintptr_t *)actor;
  ((ui01_Fn)(*(void **)(vt + 0x14c)))(actor, 0x25);
}

// ---- update @ 006b0d90
void AIHungry::update()
{
  int32_t iVar1;
  uintptr_t uVar2;
  uintptr_t uVar3;

  iVar1 = (int32_t)GenRandomInt_2(0,0x50);
  if (iVar1 == 0) {
    uVar2 = (uintptr_t)f0008_ptr;
    uVar3 = *(uintptr_t *)(uVar2 + 0x0);
    ((ui01_Fn)(*(void **)(uVar3 + 0x148)))(uVar2,0x25);
    uiadp_ClientActor_playSound(uVar2,(uintptr_t)((uintptr_t)iRam006b0dc8),1.0f,1.0f,3);
  }
  return;
}

AIHungry::AIHungry(ClientMob* a1, int a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIHungry_layout32) == 16, "sizeof mismatch for AIHungry");
static_assert(offsetof(AIHungry_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIHungry_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIHungry_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIHungry_layout32, f000c_u32) == 12, "offset mismatch");
