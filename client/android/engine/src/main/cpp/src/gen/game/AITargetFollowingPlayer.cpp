/* class: AITargetFollowingPlayer */
#include "gen/game/AITargetFollowingPlayer.h"



static int32_t iRam006bbd44 = 0;

AITargetFollowingPlayer::AITargetFollowingPlayer()
{
}

// ---- ~AITargetFollowingPlayer @ 0x006bbd2c
AITargetFollowingPlayer::~AITargetFollowingPlayer()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bbd44) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetFollowingPlayer::willRun()
{
  return (undefined4)0;
}

int AITargetFollowingPlayer::continueRun()
{
  return AIBase::continueRun();
}

void AITargetFollowingPlayer::start()
{
  /* 原库清零目标缓存, 给宿主的避让标志置位并触发一个行为槽. */
  typedef uintptr_t (*BehaviorFn)(...);
  f0020_u32 = 0;
  f0024_u32 = 0;
  uintptr_t const actor = static_cast<uintptr_t>(f0018_ptr);
  if (actor != 0) {
    uint32_t *const flags = reinterpret_cast<uint32_t *>(actor + 0x98);
    *flags |= 0x80000;
    uintptr_t const vptr = *reinterpret_cast<uintptr_t *>(actor);
    reinterpret_cast<BehaviorFn>(*reinterpret_cast<void **>(vptr + 0x148))(actor, 0x20);
  }
  return;
}

void AITargetFollowingPlayer::reset()
{
  /* 原库 0x006bbd68: 先清目标对象 +0x98 的 0x80000 位, 再对该对象虚槽 vt[83] 传 0x20. */
  typedef uintptr_t (*BehaviorFn)(...);
  uintptr_t const actor = static_cast<uintptr_t>(f0018_ptr);
  *reinterpret_cast<uint32_t *>(actor + 0x98) &= 0xFFF7FFFFU;
  uintptr_t const vptr = *reinterpret_cast<uintptr_t *>(actor);
  reinterpret_cast<BehaviorFn>(*reinterpret_cast<void **>(vptr + 0x14c))(actor, 0x20);
  return;
}

void AITargetFollowingPlayer::update()
{
  AIBase::update();
}

int AITargetFollowingPlayer::isSuitableTarget(ClientActor*)
{
  return (int)0;
}

int * AITargetFollowingPlayer::selectAllMobs(int, int, int, CollideAABB&)
{
  return 0;
}

AITargetFollowingPlayer::AITargetFollowingPlayer(ClientMob* a1, int a2, bool a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x7) = a4;
  return;
}

static_assert(sizeof(AITargetFollowingPlayer_layout32) == 64, "sizeof mismatch for AITargetFollowingPlayer");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AITargetFollowingPlayer_layout32, _pad_001d) == 29, "offset mismatch");
