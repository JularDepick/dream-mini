/* class: AILoggerHeads */
#include "gen/game/AILoggerHeads.h"
#include "stubs.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
// ---- 转写支撑层: 32 位虚表槽与字段按裸偏移寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }

AILoggerHeads::AILoggerHeads()
{
}

// ---- ~AILoggerHeads @ 0x006b3024
AILoggerHeads::~AILoggerHeads()
{
  AIBase::~AIBase();
}

undefined4 AILoggerHeads::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b308c ----
int AILoggerHeads::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  /* 只有自身 0x238 计数为负时才继续找目标. */
  if (*(int32_t *)(mob + 0x238) >= 0)
    return 0;
  uint32_t const mgr = (uint32_t)reinterpret_cast<ClientActor *>(mob)->getActorMgr();
  uintptr_t const piVar2 = (uintptr_t)reinterpret_cast<ClientActorMgr *>((uintptr_t)mgr)
      ->findActorByWID(*(int64_t *)(self + 0x10));
  if (piVar2 == 0)
    return 0;
  if ((int32_t)((code *)(uintptr_t)(*(uint32_t *)piVar2 + 0xb4))() != 0)
    return 0;
  /* 目标须是同型 (0x238 计数仍为负). */
  int32_t const iVar3 = (int32_t)__dynamic_cast(piVar2, *(uint32_t *)(uintptr_t)0x01bb68b8u,
                                               *(uint32_t *)(uintptr_t)0x01bb68b0u, 0);
  if (iVar3 == 0)
    return 0;
  return (int32_t)(*(int32_t *)(iVar3 + 0x238) < 0);
}

// ---- isInterruptible @ 006b2ff4
undefined4 AILoggerHeads::isInterruptible()
{
  return 0;
}

// ---- start @ 0x006b2ff8
void AILoggerHeads::start()
{
  uintptr_t actor = f0008_ptr;
  uintptr_t vptr = ui01_fldd(actor, 0);
  ui01_Fn fn = (ui01_Fn)(*(void **)(vptr + 0x148));
  (*fn)(actor, 0x1c, vptr, (uintptr_t)fn, 0);
}

// ---- reset @ 0x006b300c
void AILoggerHeads::reset()
{
  f0018_u32 = 0;
  uintptr_t actor = f0008_ptr;
  uintptr_t vptr = ui01_fldd(actor, 0);
  ui01_Fn fn = (ui01_Fn)(*(void **)(vptr + 0x14c));
  (*fn)(actor, 0x1c, vptr, (uintptr_t)fn, 0);
}

void AILoggerHeads::update()
{
  AIBase::update();
}

AILoggerHeads::AILoggerHeads(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  return;
}

static_assert(sizeof(AILoggerHeads_layout32) == 32, "sizeof mismatch for AILoggerHeads");
static_assert(offsetof(AILoggerHeads_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AILoggerHeads_layout32, f001c_u32) == 28, "offset mismatch");
