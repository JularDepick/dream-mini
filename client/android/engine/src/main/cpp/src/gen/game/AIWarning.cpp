/* class: AIWarning */
#include "gen/game/AIWarning.h"
#include "gen/game/NavigationPath.h"
#include "game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/th_abi.h"



static int32_t iRam006be2b8 = 0;

AIWarning::AIWarning()
{
}

// ---- ~AIWarning @ 006be2a0
AIWarning::~AIWarning()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006be2b8) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIWarning::willRun()
{
  ActorLiving *actor = reinterpret_cast<ActorLiving *>((uintptr_t)*thAt<0x8, uint32_t>(this));
  if (actor->getAtkingTarget() != 0) {
    return (undefined4)0;
  }
  return (undefined4)((*thAt<0x98, uint32_t>(actor) & 0x3fffffffu) >> 0x1d);
}


// ---- continueRun @ 006be294
int AIWarning::continueRun()
{
  /* 原库取 f0008 指向对象 0x98 槽的高 2 位. */
  return (int)((*(uint32_t *)((uintptr_t)f0008_ptr + 0x98) & 0x3fffffffu) >> 0x1d);
}

// ---- start @ 0x006be2bc
void AIWarning::start()
{
  *thAt<0x14, uint32_t>(this) = *thAt<0xC, uint32_t>(this);
  *thAt<0x18, uint32_t>(this) = *thAt<0x10, uint32_t>(this);
  *thAt<0x1C, uint32_t>(this) = 0;
  *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x0 + (uintptr_t)((0x97 << 2))) = 0;
  if ((*(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x38) | *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x3C))) {
    uintptr_t _t0 = ((ClientMob *)(uintptr_t)(*thAt<0x8, uint32_t>(this)))->mountActor((ClientActor*)(uintptr_t)(0));
  }
  return;
}

// ---- reset @ 0x006be2e4 ----
void AIWarning::reset()
{
  typedef void (*WarnUiFn)(uintptr_t, uintptr_t, int, uintptr_t, uintptr_t);
  uintptr_t uVar1 = (uintptr_t)f0008_ptr;

  (*(uint32_t *)(uVar1 + 0x230)) = 0xc80U;
  WarnUiFn pfnVtable128 = (WarnUiFn)(*(uintptr_t *)(*(uintptr_t *)uVar1 + thVSlot<0x128>()));
  pfnVtable128(uVar1, 0, 1, (uintptr_t)pfnVtable128, 0);
  pfnVtable128(uVar1, 0, 1, 0, 0);
  pfnVtable128(uVar1, 0, 1, 0, 0);
  reinterpret_cast<NavigationPath *>(*(uint32_t *)(uVar1 + 0xbc))->clearPathEntity();
  return;
}

void AIWarning::update()
{
  AIBase::update();
}

bool AIWarning::atkDist(ClientActor*)
{
  return (bool)0;
}

AIWarning::AIWarning(ClientMob* a1, int a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  return;
}

static_assert(sizeof(AIWarning_layout32) == 52, "sizeof mismatch for AIWarning");
static_assert(offsetof(AIWarning_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(AIWarning_layout32, _pad_0031) == 49, "offset mismatch");
