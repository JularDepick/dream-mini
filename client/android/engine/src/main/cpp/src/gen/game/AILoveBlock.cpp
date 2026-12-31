/* class: AILoveBlock */
#include "gen/game/AILoveBlock.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AILoveBlock::AILoveBlock()
{
}

// ---- ~AILoveBlock @ 0x006b3384
AILoveBlock::~AILoveBlock()
{
  AIBase::~AIBase();
}

undefined4 AILoveBlock::willRun()
{
  return (undefined4)0;
}

int AILoveBlock::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006b33a0 ----
void AILoveBlock::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f0014_u32, (int)f0018_u32, (int)f001c_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
  f0010_u32 = 200;
}

// ---- reset @ 0x006b33d0 ----
void AILoveBlock::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

// ---- update @ 006b3380
void AILoveBlock::update()
{
  return;
  return;
}

undefined4 AILoveBlock::goTargetBlock()
{
  return (undefined4)0;
}

AILoveBlock::AILoveBlock(ClientMob* a1, int a2, int a3, float a4)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AILoveBlock_layout32) == 44, "sizeof mismatch for AILoveBlock");
static_assert(offsetof(AILoveBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AILoveBlock_layout32, _pad_0020) == 32, "offset mismatch");
