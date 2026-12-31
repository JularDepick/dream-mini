/* class: AIPlayerPanic */
#include "gen/game/AIPlayerPanic.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

AIPlayerPanic::AIPlayerPanic()
{
}

// ---- AIPlayerPanic @ 0x006b84b4 ----
AIPlayerPanic::AIPlayerPanic(ClientMob* param_2, float param_3, int param_4, int param_5, int param_6)
{
  uintptr_t p1 = (uintptr_t)param_2;
  auto p2 = (float)param_3;
  auto p3 = (int32_t)param_4;
  auto p4 = (int32_t)param_5;
  auto p5 = (int32_t)param_6;
  int32_t iVar1 = 0;
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = p4;
  *thAt<0x18, uint32_t>(this) = p4;
  *thAt<0x1C, uint32_t>(this) = p5;
  *thAt<0x20, uint32_t>(this) = p5;
  *thAt<0x24, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xC, uint32_t>(this) = p2;
  *thAt<0x10, uint32_t>(this) = p3;
  return;
}

// ---- ~AIPlayerPanic @ 0x006b8304
AIPlayerPanic::~AIPlayerPanic()
{
  AIBase::~AIBase();
}

undefined4 AIPlayerPanic::willRun()
{
  return (undefined4)0;
}


// ---- continueRun @ 006b82f8
int AIPlayerPanic::continueRun()
{
  /* 原库把 0x14 槽的符号位归一成 0/1: ((v >> 31) - v) >> 31. */
  int32_t v = (int32_t)f0014_u32;
  return (int)((uint32_t)((v >> 0x1f) - v) >> 0x1f);
}

void AIPlayerPanic::start()
{
  uintptr_t const mob = f0008_ptr;
  NavigationPath* const path = reinterpret_cast<NavigationPath*>(
      *reinterpret_cast<uint32_t*>(mob + 0xbc));
  path->tryMoveTo((int)f0024_u32, (int)f0028_u32, (int)f002c_u32,
      *reinterpret_cast<float const*>(&f000c_u32), -1, -1, false);
  (*(void (**)(uintptr_t, char const*, uint32_t))(
      *reinterpret_cast<uintptr_t*>(mob) + thVSlot<0x124>()))(mob, "mob_3110_escape", 1);
  uint32_t const volume = (*(uint32_t (**)(uintptr_t))(
      *reinterpret_cast<uintptr_t*>(mob) + thVSlot<0x290>()))(mob);
  uint32_t const pitch = (*(uint32_t (**)(uintptr_t))(
      *reinterpret_cast<uintptr_t*>(mob) + thVSlot<0x294>()))(mob);
  reinterpret_cast<ClientActor*>(mob)->playSound((uintptr_t)"ent.3110.escape",
      *reinterpret_cast<float const*>(&volume), *reinterpret_cast<float const*>(&pitch), 3);
}

void AIPlayerPanic::reset()
{
  /* 0x006b83f8: 导航路径无路径时清路径实体, 恢复两个计时字段, 停脱身动作. */
  uintptr_t const mob = static_cast<uintptr_t>(f0008_ptr);
  NavigationPath *const path = reinterpret_cast<NavigationPath *>(
      *reinterpret_cast<uint32_t *>(mob + 0xbc));
  if (path->noPath() == 0) {
    path->clearPathEntity();
  }
  f0014_u32 = f0018_u32;
  f001c_u32 = f0020_u32;
  (*(void (**)(uintptr_t, char const *, uint32_t))(
      *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x128>()))(mob, "mob_3110_escape", 1);
}

void AIPlayerPanic::update()
{
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);
  NavigationPath *const path =
      reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc));

  mob->setToAttackTarget(0);
  if (path->noPath() != 0) {
    reinterpret_cast<ActorLocoMotion *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xa8))
        ->findRandTargetBlock(*reinterpret_cast<WCoord *>(&f0024_u32), 5, 4, 0, 10);
    path->tryMoveTo((int)f0024_u32, (int)f0028_u32, (int)f002c_u32,
                    *reinterpret_cast<float const *>(&f000c_u32), -1, -1, false);
  }
  f0014_u32 = f0014_u32 - 1;
}

undefined4 AIPlayerPanic::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006b82f4
undefined4 AIPlayerPanic::getMotionType()
{
  return 10;
}

static_assert(sizeof(AIPlayerPanic_layout32) == 48, "sizeof mismatch for AIPlayerPanic");
static_assert(offsetof(AIPlayerPanic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIPlayerPanic_layout32, _pad_0004) == 4, "offset mismatch");
