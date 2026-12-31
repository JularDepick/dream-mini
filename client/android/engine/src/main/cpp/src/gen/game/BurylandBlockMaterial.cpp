/* class: BurylandBlockMaterial */
#include "gen/game/BurylandBlockMaterial.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "game/gt13_globals.h"

BurylandBlockMaterial::BurylandBlockMaterial()
{
}

// ---- ~BurylandBlockMaterial @ 00d9864c ----
BurylandBlockMaterial::~BurylandBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FarmlandBlockMaterial::~FarmlandBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d98640
int BurylandBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"BurylandBlockMaterial";
}

void BurylandBlockMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer*)
{
  if (world->getCurMapID() <= 1) {
    return;
  }
  WCoord shifted;
  shifted.x = pos.x + g_DirectionCoord[12];
  shifted.y = pos.y + g_DirectionCoord[13];
  shifted.z = pos.z + g_DirectionCoord[14];
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&shifted)) == 0x41a) {
    return;
  }
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
}

void BurylandBlockMaterial::onNotify(World* world, WCoord const& pos, int arg3)
{
  BlockMaterial::onNotify(world, pos, arg3);
  uintptr_t const w = reinterpret_cast<uintptr_t>(world);
  int const solid = (*(int (*)(uintptr_t, int, int, int))(
      *reinterpret_cast<uintptr_t *>(w) + thVSlot<0xbc>()))(w, pos.x, pos.y + 1, pos.z);
  if (world->getCurMapID() <= 1) {
    if (solid != 0) {
      world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x65, 0, 3, false);
    }
    return;
  }
  if (solid != 0) {
    world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
    return;
  }
  WCoord shifted;
  shifted.x = pos.x + g_DirectionCoord[12];
  shifted.y = pos.y + g_DirectionCoord[13];
  shifted.z = pos.z + g_DirectionCoord[14];
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&shifted)) != 0x41a) {
    world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
  }
}

undefined1 BurylandBlockMaterial::isCropsNearby(World*, WCoord const&)
{
  return (undefined1)0;
}

// ---- newObject @ 006c4fec ----
int * BurylandBlockMaterial::newObject()
{
  // 原库按 0xb4 字节分配后调 FarmlandBlockMaterial::FarmlandBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BurylandBlockMaterial();
}

static_assert(sizeof(BurylandBlockMaterial_layout32) == 4, "sizeof mismatch for BurylandBlockMaterial");
static_assert(offsetof(BurylandBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
