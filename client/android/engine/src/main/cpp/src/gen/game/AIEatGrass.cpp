/* class: AIEatGrass */
#include "gen/game/AIEatGrass.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AIEatGrass::AIEatGrass()
{
}

AIEatGrass::AIEatGrass(ClientMob*)
{
}

// ---- ~AIEatGrass @ 0x006ab974
AIEatGrass::~AIEatGrass()
{
  AIBase::~AIBase();
}

undefined4 AIEatGrass::willRun()
{
  // ---- willRun @ 0x006ab9ec ----
  int32_t r;
  if ((int32_t)*(uint32_t *)(f0008_u32 + 0x214) < 0) r = GenRandomInt_2(0, 0x31);
  else r = GenRandomInt_2(0, 0x31);
  if (r != 0) return (undefined4)0;
  uintptr_t const home = *(uint32_t *)(f0008_u32 + 0xa8);
  int32_t const gx = *(int32_t *)(home + 0x3c);
  int32_t const gy = *(int32_t *)(home + 0x40);
  int32_t const gz = *(int32_t *)(home + 0x44);
  int32_t const qx = (int32_t)__aeabi_idiv(gx, 100);
  int32_t const qz = (int32_t)__aeabi_idiv(gz, 100);
  int32_t const qy = (int32_t)__aeabi_idiv(gy, 100);
  int32_t pos[3];
  pos[0] = qx + ((qx * -100 + gx >> 0x1f));
  pos[1] = qy + ((int32_t)f0008_u32 + qy * -100 >> 0x1f);
  pos[2] = qz + ((qz * -100 + gz >> 0x1f));
  uintptr_t p = *(uint32_t *)(f0008_u32 + 0x90);
  int32_t blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, pos);
  if (blk == 0xe0) { f0010_u32 = 0xe0; return (undefined4)1; }
  pos[1] = (int32_t)__aeabi_idiv(gy - 1, 100) + (((int32_t)__aeabi_idiv(gy - 1, 100)) * -100 + gy - 1 >> 0x1f);
  blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, pos);
  if (blk == 100) { f0010_u32 = 100; return (undefined4)1; }
  return (undefined4)0;
}

int AIEatGrass::continueRun()
{
  // ---- continueRun @ 0x006abb1c ----
  uintptr_t const mob = f0008_u32;
  uintptr_t const home = *(uint32_t *)(mob + 0xa8);
  int32_t const gx = *(int32_t *)(home + 0x3c);
  int32_t const gy = *(int32_t *)(home + 0x40);
  int32_t const gz = *(int32_t *)(home + 0x44);
  int32_t const qx = (int32_t)__aeabi_idiv(gx, 100);
  int32_t const qy = (int32_t)__aeabi_idiv(gy, 100);
  int32_t const qz = (int32_t)__aeabi_idiv(gz, 100);
  int32_t pos[3];
  pos[0] = qx + (gx + qx * -100 >> 0x1f);
  pos[1] = qy + (qy * -100 + gy >> 0x1f);
  pos[2] = qz + (qz * -100 + gz >> 0x1f);
  uintptr_t const p = *(uint32_t *)(mob + 0x90);
  int32_t blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, pos);
  uint32_t r = 0;
  if (blk == 0xe0) {
    f0010_u32 = 0xe0;
    int32_t const v = (int32_t)f000c_u32;
    r = (uint32_t)(((v >> 0x1f) - v) >> 0x1f);
  } else {
    pos[1] = (int32_t)__aeabi_idiv(gy - 1, 100) + (((int32_t)__aeabi_idiv(gy - 1, 100)) * -100 + gy - 1 >> 0x1f);
    blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, pos);
    if (blk == 100) {
      f0010_u32 = 100;
      int32_t const v = (int32_t)f000c_u32;
      r = (uint32_t)(((v >> 0x1f) - v) >> 0x1f);
    }
  }
  return (int)r;
}

// ---- start @ 0x006ab990 ----
void AIEatGrass::start()
{
  f000c_u32 = 0x28;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) |= 0x2000U;
}

// ---- reset @ 0x006ab9d4 ----
void AIEatGrass::reset()
{
  f000c_u32 = 0;
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) &= 0xffffdfffU;
}

void AIEatGrass::update()
{
  // ---- update @ 0x006abc70 ----
  int32_t c = (int32_t)f000c_u32 - 1;
  f000c_u32 = (uint32_t)c;
  if (c < 0) { f000c_u32 = 0; return; }
  if (c != 4) return;
  if ((int32_t)f0010_u32 != 0xe0 && (int32_t)f0010_u32 != 100) return;
  uintptr_t const mob = f0008_u32;
  uintptr_t const home = *(uint32_t *)(mob + 0xa8);
  int32_t const gx = *(int32_t *)(home + 0x3c);
  int32_t const gy = *(int32_t *)(home + 0x40);
  int32_t const gz = *(int32_t *)(home + 0x44);
  (void)__aeabi_idiv(gx, 100); (void)__aeabi_idiv(gy, 100); (void)__aeabi_idiv(gz, 100);
}

// ---- eatGrassBonus @ 0x006abc40 ----
void AIEatGrass::eatGrassBonus()
{
  reinterpret_cast<ClientMob *>((uintptr_t)f0008_u32)->setSheared(false);
  int penalty = *(int *)((uintptr_t)f0008_u32 + 0x214);
  if (penalty < 0) {
    penalty += 0x4b0;
    if (penalty >= 0) penalty = -1;
    *(int *)((uintptr_t)f0008_u32 + 0x214) = penalty;
  }
}

static_assert(sizeof(AIEatGrass_layout32) == 20, "sizeof mismatch for AIEatGrass");
static_assert(offsetof(AIEatGrass_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEatGrass_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIEatGrass_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIEatGrass_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEatGrass_layout32, f0010_u32) == 16, "offset mismatch");
