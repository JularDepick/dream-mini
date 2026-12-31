/* class: BlockDirt */
#include "gen/game/BlockDirt.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "game/gt13_globals.h"

BlockDirt::BlockDirt()
{
}

// ---- ~BlockDirt @ 00da1800
BlockDirt::~BlockDirt()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 BasicBlockMaterial::~BasicBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da17f4
int BlockDirt::getClassName() const
{
  return (int)(uintptr_t)"BlockDirt";
}

void BlockDirt::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer*)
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

void BlockDirt::onNotify(World* world, WCoord const& pos, int)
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

// ---- newObject @ 006c4c60
int * BlockDirt::newObject()
{
  // 原库 operator new(0xe0) -> BasicBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockDirt();
}

static_assert(sizeof(BlockDirt_layout32) == 4, "sizeof mismatch for BlockDirt");
static_assert(offsetof(BlockDirt_layout32, f0000_vfptr) == 0, "offset mismatch");
