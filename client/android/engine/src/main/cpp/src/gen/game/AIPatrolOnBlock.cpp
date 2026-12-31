/* class: AIPatrolOnBlock */
#include "gen/game/AIPatrolOnBlock.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AIPatrolOnBlock::AIPatrolOnBlock()
{
}

// ---- ~AIPatrolOnBlock @ 0x006b5c90
AIPatrolOnBlock::~AIPatrolOnBlock()
{
  AIBase::~AIBase();
}

undefined4 AIPatrolOnBlock::willRun()
{
  return (undefined4)0;
}

int AIPatrolOnBlock::continueRun()
{
  // ---- continueRun @ 0x006b62c4 ----
  uintptr_t const mob = f0008_ptr;
  int32_t v = (int32_t)reinterpret_cast<ClientActor *>(mob)->getBeHurtTarget();
  if (v == 0) v = (int32_t)reinterpret_cast<ClientActor *>(mob)->getToAttackTarget();
  if (v != 0) return 0;
  if ((int32_t)f002c_u32 != 0) {
    if ((int32_t)f002c_u32 == 1) {
      int32_t c = (int32_t)f0010_u32;
      f0010_u32 = (uint32_t)(c - 1);
      if (c < 0) {
        reinterpret_cast<NavigationPath *>(*(uint32_t *)(mob + 0xbc))->clearPathEntity();
        f0010_u32 = 0x32;
        uintptr_t home = *(uint32_t *)(mob + 0xa8);
        (void)__aeabi_idiv(*(int32_t *)(home + 0x3c), 100);
        (void)__aeabi_idiv(*(int32_t *)(home + 0x40), 100);
        (void)__aeabi_idiv(*(int32_t *)(home + 0x44), 100);
        uintptr_t p = *(uint32_t *)(mob + 0x90);
        int32_t blk = ((int32_t (*)(uintptr_t))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p);
        if (blk != (int32_t)f0024_u32) return 0;
      }
      uint32_t np = reinterpret_cast<NavigationPath *>(*(uint32_t *)(mob + 0xbc))->noPath();
      if (np != 0) { getNextBlock(); return (int)np; }
    }
    return 1;
  }
  int32_t c = (int32_t)f0010_u32;
  f0010_u32 = (uint32_t)(c - 1);
  if (c > -1) {
    uint32_t np = reinterpret_cast<NavigationPath *>(*(uint32_t *)(mob + 0xbc))->noPath();
    if (np == 0) return 1;
    if (goTargetBlock()) { f002c_u32 = 1; f0010_u32 = 0x3c; return (int)np; }
  }
  return 0;
}

// ---- start @ 0x006b5cbc ----
void AIPatrolOnBlock::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f0014_u32, (int)f0018_u32, (int)f001c_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
  f002c_u32 = 0;
  f0010_u32 = 200;
}

// ---- reset @ 0x006b5cac ----
void AIPatrolOnBlock::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

// ---- update @ 006b5c8c
void AIPatrolOnBlock::update()
{
  return;
  return;
}

void AIPatrolOnBlock::getNextBlock()
{
  return;
}

bool AIPatrolOnBlock::goTargetBlock()
{
  // ---- goTargetBlock @ 0x006b5ea4 ----
  uintptr_t const mob = f0008_ptr;
  uintptr_t const home = *(uint32_t *)(mob + 0xa8);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x3c), 100);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x40), 100);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x44), 100);
  uintptr_t const p = *(uint32_t *)(mob + 0x90);
  int32_t const blk = ((int32_t (*)(uintptr_t))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p);
  bool const hit = (blk == (int32_t)f0024_u32);
  if (hit) { f0030_u32 = 0; f0034_u32 = 0; f0038_u32 = 0; }
  return hit;
}

AIPatrolOnBlock::AIPatrolOnBlock(ClientMob* a1, int a2, int a3, float a4)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  return;
}

static_assert(sizeof(AIPatrolOnBlock_layout32) == 60, "sizeof mismatch for AIPatrolOnBlock");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIPatrolOnBlock_layout32, _pad_0020) == 32, "offset mismatch");
