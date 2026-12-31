/* class: AIEatFeedBlock */
#include "gen/game/AIEatFeedBlock.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"

AIEatFeedBlock::AIEatFeedBlock()
{
}

AIEatFeedBlock::AIEatFeedBlock(ClientMob*, int, int)
{
}

// ---- ~AIEatFeedBlock @ 0x006aacd8
AIEatFeedBlock::~AIEatFeedBlock()
{
  AIBase::~AIBase();
}

undefined4 AIEatFeedBlock::willRun()
{
  return (undefined4)0;
}

int AIEatFeedBlock::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006aacf4 ----
void AIEatFeedBlock::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f0018_u32 * 100 + 0x32, (int)f001c_u32 * 100, (int)f0020_u32 * 100 + 0x32, 1.0f, -1, -1, false);
  f000c_u32 = 0;
}

// ---- reset @ 0x006aad8c ----
void AIEatFeedBlock::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) &= 0xffffdfffU;
  f000c_u32 = 0;
}

void AIEatFeedBlock::update()
{
  AIBase::update();
}

static_assert(sizeof(AIEatFeedBlock_layout32) == 36, "sizeof mismatch for AIEatFeedBlock");
static_assert(offsetof(AIEatFeedBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIEatFeedBlock_layout32, f0020_u32) == 32, "offset mismatch");
