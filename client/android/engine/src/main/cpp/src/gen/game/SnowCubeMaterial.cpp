/* class: SnowCubeMaterial */
#include "gen/game/SnowCubeMaterial.h"
#include "gen/th_abi.h"
#include "game/gt13_globals.h"
#include "gen/game/WCoord.h"
#include "game/World.h"

SnowCubeMaterial::SnowCubeMaterial()
{
}

// ---- ~SnowCubeMaterial @ 006e7e30 ----
SnowCubeMaterial::~SnowCubeMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e7db4 ----
int SnowCubeMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7070 处的常量字符串.
  return (int)(intptr_t)"SnowCubeMaterial";
}

void SnowCubeMaterial::blockTick(World* world, WCoord const& pos)
{
  WCoord np;
  np.x = pos.x + g_DirectionCoord[15];
  np.y = pos.y + g_DirectionCoord[16];
  np.z = pos.z + g_DirectionCoord[17];
  if (world->getBlockTorchIllum(np.x, np.y, np.z) <= 0xb) {
    return;
  }
  dropBlockAsItem(world, pos, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
  (*(void (*)(void *, WCoord const *, int))(*(uintptr_t *)world + thVSlot<0x48>()))(
      world, &pos, 3);
}

static_assert(sizeof(SnowCubeMaterial_layout32) == 240, "sizeof mismatch for SnowCubeMaterial");
static_assert(offsetof(SnowCubeMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
