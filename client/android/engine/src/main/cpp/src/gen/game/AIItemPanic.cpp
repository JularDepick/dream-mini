/* class: AIItemPanic */
#include "gen/game/AIItemPanic.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

AIItemPanic::AIItemPanic()
{
}

// ---- ~AIItemPanic @ 0x006b0e64
AIItemPanic::~AIItemPanic()
{
  AIBase::~AIBase();
}

undefined4 AIItemPanic::willRun()
{
  return (undefined4)0;
}


// ---- continueRun @ 006b0e58
int AIItemPanic::continueRun()
{
  /* 原库把 0x14 槽的符号位归一成 0/1: ((v >> 31) - v) >> 31. */
  int32_t v = (int32_t)f0014_u32;
  return (int)((uint32_t)((v >> 0x1f) - v) >> 0x1f);
}

void AIItemPanic::start()
{
  uintptr_t const mob = f0008_ptr;
  NavigationPath* const path = reinterpret_cast<NavigationPath*>(
      *reinterpret_cast<uint32_t*>(mob + 0xbc));
  path->tryMoveTo((int)f002c_u32, (int)f0030_u32, (int)f0034_u32,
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

void AIItemPanic::reset()
{
  /* 0x006b0f78: 导航路径无路径时清路径实体, 恢复两个计时字段, 停脱身动作. */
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

void AIItemPanic::update()
{
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);
  NavigationPath *const path =
      reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc));

  mob->setToAttackTarget(0);
  if (path->noPath() != 0) {
    reinterpret_cast<ActorLocoMotion *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xa8))
        ->findRandTargetBlock(*reinterpret_cast<WCoord *>(&f002c_u32), 5, 4, 0, 10);
    path->tryMoveTo((int)f002c_u32, (int)f0030_u32, (int)f0034_u32,
                    *reinterpret_cast<float const *>(&f000c_u32), -1, -1, false);
  }
  f0014_u32 = f0014_u32 - 1;
}

AIItemPanic::AIItemPanic(ClientMob* a1, float a2, int a3, int a4, int a5, int a6, int a7)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  return;
}

static_assert(sizeof(AIItemPanic_layout32) == 56, "sizeof mismatch for AIItemPanic");
static_assert(offsetof(AIItemPanic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIItemPanic_layout32, _pad_0004) == 4, "offset mismatch");
