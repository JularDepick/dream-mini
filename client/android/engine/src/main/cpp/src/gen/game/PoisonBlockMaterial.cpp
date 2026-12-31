/* class: PoisonBlockMaterial */
#include "gen/game/PoisonBlockMaterial.h"
#include "game/World.h"
#include "game/WCoord.h"

PoisonBlockMaterial::PoisonBlockMaterial()
{
}

// ---- ~PoisonBlockMaterial @ 006d2b7c ----
PoisonBlockMaterial::~PoisonBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BlockMaterial::~BlockMaterial();
  return;
}

// ---- getClassName @ 0x006d2b58
int PoisonBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"PoisonBlockMaterial";
}

// ---- getTickRandomly @ 006d2b64
undefined4 PoisonBlockMaterial::getTickRandomly()
{
  return 1;
}

void PoisonBlockMaterial::blockTick(World*, WCoord const&)
{
}

// ---- getTickInterval @ 006d2b68
undefined4 PoisonBlockMaterial::getTickInterval()
{
  return 100;
}

// ---- canTickImmediate @ 006d2b6c
undefined4 PoisonBlockMaterial::canTickImmediate()
{
  return 0;
}

void PoisonBlockMaterial::onBlockAdded(World*, WCoord const&)
{
}

void PoisonBlockMaterial::onNotify(World* world, WCoord const& pos, int)
{
  WorldProxy* const proxy = reinterpret_cast<WorldProxy*>(
      static_cast<uintptr_t>(world->getWorldProxy()));
  if (canPutOntoPos(proxy, pos) != 0) {
    return;
  }
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
}

uint PoisonBlockMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- newObject @ 006c4558 ----
undefined4 PoisonBlockMaterial::newObject()
{
  // 原库 func_0x00a37a0c(0xa4) 分配后就地构造本类.
  return (undefined4)(uintptr_t)new PoisonBlockMaterial();
}

static_assert(sizeof(PoisonBlockMaterial_layout32) == 196, "sizeof mismatch for PoisonBlockMaterial");
static_assert(offsetof(PoisonBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PoisonBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
