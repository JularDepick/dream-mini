/* class: AIEatFlower */
#include "gen/game/AIEatFlower.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/th_abi.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include <cstring>

AIEatFlower::AIEatFlower()
{
}

AIEatFlower::AIEatFlower(ClientMob*, int, int)
{
}

// ---- ~AIEatFlower @ 0x006ab030
AIEatFlower::~AIEatFlower()
{
  AIBase::~AIBase();
}

undefined4 AIEatFlower::willRun()
{
  // ---- willRun @ 0x006ab0fc ----
  int32_t r;
  if ((int32_t)*(uint32_t *)(f0008_u32 + 0x214) < 0) r = GenRandomInt((int32_t)f0014_u32);
  else r = GenRandomInt((int32_t)f0018_u32);
  if (r != 0) return (undefined4)0;
  uintptr_t const home = *(uint32_t *)(f0008_u32 + 0xa8);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x3c), 100);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x40), 100);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x44), 100);
  uintptr_t const p = *(uint32_t *)(f0008_u32 + 0x90);
  uint32_t const blk = ((uint32_t (*)(uintptr_t))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p);
  int32_t const color = (int32_t)GetFlowerBlockColor((int)blk);
  if (color == 0) return (undefined4)0;
  f0010_u32 = blk;
  return (undefined4)1;
}

int AIEatFlower::continueRun()
{
  // ---- continueRun @ 0x006ab1c8 ----
  uintptr_t const mob = f0008_u32;
  uintptr_t const home = *(uint32_t *)(mob + 0xa8);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x3c), 100);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x40), 100);
  (void)__aeabi_idiv(*(int32_t *)(home + 0x44), 100);
  uintptr_t const p = *(uint32_t *)(mob + 0x90);
  uint32_t const blk = ((uint32_t (*)(uintptr_t))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p);
  int32_t const color = (int32_t)GetFlowerBlockColor((int)blk);
  uint32_t r = 0;
  if (color != 0) {
    f0010_u32 = blk;
    int32_t const v = (int32_t)f000c_u32;
    r = (uint32_t)(((v >> 0x1f) - v) >> 0x1f);
  }
  return (int)r;
}

// ---- start @ 0x006ab04c ----
void AIEatFlower::start()
{
  f000c_u32 = 0x28;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) |= 0x2000U;
}

// ---- reset @ 0x006ab090 ----
void AIEatFlower::reset()
{
  f000c_u32 = 0;
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) &= 0xffffdfffU;
}

void AIEatFlower::update()
{
  // ---- update @ 0x006ab2b8 ----
  int32_t c = (int32_t)f000c_u32 - 1;
  f000c_u32 = (uint32_t)c;
  if (c < 0) { f000c_u32 = 0; return; }
  if (c != 4) return;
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
  pos[1] = qy + (gy + qy * -100 >> 0x1f);
  pos[2] = qz + (qz * -100 + gz >> 0x1f);
  (void)pos;
  eatFlowerBonus();
}

undefined4 AIEatFlower::GetFlowerBlockColor(int)
{
  return (undefined4)0;
}

void // ---- eatFlowerBonus @ 0x006ab278 ----
AIEatFlower::eatFlowerBonus()
{
  uintptr_t const mob = (uintptr_t)(*thAt<0x8, uint32_t>(this));
  reinterpret_cast<ClientMob *>((uintptr_t)mob)->setSheared(false);
  uintptr_t const p = mob + 0x214;
  int32_t v = (int32_t)(*(uint32_t *)p);
  if (v < 0) {
    v += 0x4b0;
    if (v > -1) v = -1;
    *(uint32_t *)p = (uint32_t)v;
  }
  uint32_t const color = (uint32_t)GetFlowerBlockColor((int)(*thAt<0x10, uint32_t>(this)));
  if (color) {
    reinterpret_cast<ClientMob *>((uintptr_t)mob)->setColor((int)color);
  }
}

static_assert(sizeof(AIEatFlower_layout32) == 28, "sizeof mismatch for AIEatFlower");
static_assert(offsetof(AIEatFlower_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEatFlower_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIEatFlower_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIEatFlower_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEatFlower_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIEatFlower_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIEatFlower_layout32, f0018_u32) == 24, "offset mismatch");
