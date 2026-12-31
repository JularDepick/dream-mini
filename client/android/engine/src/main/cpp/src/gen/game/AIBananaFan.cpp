/* class: AIBananaFan */
#include "gen/game/AIBananaFan.h"
#include "gen/game/ClientActorMgr.h"
#include "game/ClientPlayer.h"
#include "gen/game/ClientMob.h"

AIBananaFan::AIBananaFan()
{
}

// ---- ~AIBananaFan @ 0x006a4450
AIBananaFan::~AIBananaFan()
{
  AIBase::~AIBase();
}

undefined4 AIBananaFan::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006a4594 ----
int AIBananaFan::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  /* 0x246: 该 mob 身上已有归属玩家时直接不继续. */
  if (*(int8_t *)(mob + 0x246) != 0)
    return 0;
  uintptr_t const mgr = (uintptr_t)reinterpret_cast<ClientActor *>(mob)->getActorMgr();
  uintptr_t const pl = (uintptr_t)reinterpret_cast<ClientActorMgr *>(mgr)->findPlayerByUin(*(int32_t *)(self + 0x18));
  if (pl == 0)
    return 0;
  /* 手里有工具时只认 0x2d50 (香蕉); 空手时 0x2d4f / 0x2d50 都算. */
  if (reinterpret_cast<ClientMob *>(mob)->getCurToolID() != 0) {
    int32_t const tool = (int32_t)reinterpret_cast<ClientPlayer *>(pl)->getCurToolID();
    return (uint32_t)(tool + 0xffffd2b0u) == 0;
  }
  int32_t const tool = (int32_t)reinterpret_cast<ClientPlayer *>(pl)->getCurToolID();
  if (tool == 0x2d4f)
    return 1;
  return (int32_t)reinterpret_cast<ClientPlayer *>(pl)->getCurToolID() == 0x2d50;
}

// ---- isInterruptible @ 006a4404
undefined4 AIBananaFan::isInterruptible()
{
  return 1;
}

// ---- start @ 006a4414
void AIBananaFan::start()
{
  f0010_u32 = 0;
  f0020_u32 = 600;
  f0028_u32 = 100;
  return;
}

// ---- reset @ 006a4424
void AIBananaFan::reset()
{
  f0018_u32 = 0;
  f001c_u32 = 0;
  f0028_u32 = 100;
  return;
}

void AIBananaFan::update()
{
  /* 原库每帧把两个计时槽清零, 并把 +0x28 重置成 100. */
  f0018_u32 = 0;
  f001c_u32 = 0;
  f0028_u32 = 100;
  return;
}

// ---- getMotionType @ 006a4408
undefined4 AIBananaFan::getMotionType()
{
  return 0x13;
}

AIBananaFan::AIBananaFan(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 100;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  return;
}

static_assert(sizeof(AIBananaFan_layout32) == 44, "sizeof mismatch for AIBananaFan");
static_assert(offsetof(AIBananaFan_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIBananaFan_layout32, _pad_0014) == 20, "offset mismatch");
