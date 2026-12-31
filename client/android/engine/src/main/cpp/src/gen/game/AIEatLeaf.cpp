/* class: AIEatLeaf */
#include "gen/game/AIEatLeaf.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AIEatLeaf::AIEatLeaf()
{
}

AIEatLeaf::AIEatLeaf(ClientMob*, int, int)
{
}

// ---- ~AIEatLeaf @ 0x006abddc
AIEatLeaf::~AIEatLeaf()
{
  AIBase::~AIBase();
}

undefined4 AIEatLeaf::willRun()
{
  return (undefined4)0;
}

int AIEatLeaf::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006abdf8 ----
void AIEatLeaf::start()
{
  f000c_u32 = 0x28;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) |= 0x2000U;
}

// ---- reset @ 0x006abe3c ----
void AIEatLeaf::reset()
{
  f000c_u32 = 0;
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) &= 0xffffdfffU;
}

void AIEatLeaf::update()
{
  AIBase::update();
}

// ---- eatLeafBonus @ 0x006ac294 ----
void AIEatLeaf::eatLeafBonus()
{
  reinterpret_cast<ClientMob *>((uintptr_t)f0008_u32)->setSheared(false);
  int penalty = *(int *)((uintptr_t)f0008_u32 + 0x214);
  if (penalty < 0) {
    penalty += 0x4b0;
    if (penalty >= 0) penalty = -1;
    *(int *)((uintptr_t)f0008_u32 + 0x214) = penalty;
  }
}

static_assert(sizeof(AIEatLeaf_layout32) == 28, "sizeof mismatch for AIEatLeaf");
static_assert(offsetof(AIEatLeaf_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEatLeaf_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIEatLeaf_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIEatLeaf_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEatLeaf_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIEatLeaf_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIEatLeaf_layout32, f0018_u32) == 24, "offset mismatch");
