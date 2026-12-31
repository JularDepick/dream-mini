/* class: Map */
#include "gen/game/Map.h"
#include "gen/game/WCoord.h"

// ---- Map @ 0098fc20 ----
Map::Map()
{
  // 原库把 6 个坐标上限写成 -1, 4 个步长/计数写成 0x14 或 0, 首字段清零.
  int32_t *slot = reinterpret_cast<int32_t *>(this);
  slot[0] = 0;
  slot[1] = 0x14;
  slot[2] = 0x14;
  slot[3] = 0x14;
  slot[4] = 0;
  slot[5] = 0x14;
  slot[6] = -1;
  slot[7] = -1;
  slot[8] = -1;
  slot[9] = -1;
  slot[10] = -1;
  slot[11] = -1;
  return;
}

Map::~Map()
{
}

bool Map::CellIsObstacle(int a1, int a2, int a3)
{
  int32_t const l1 = *(int32_t *)((int32_t)f0000_u32 + a1 * 4);
  int32_t const l2 = *(int32_t *)(l1 + a2 * 4);
  return *(int32_t *)(l2 + a3 * 4) == 1;
}

bool Map::CellIsTraversable(int a1, int a2, int a3)
{
  int32_t const l1 = *(int32_t *)((int32_t)f0000_u32 + a1 * 4);
  int32_t const l2 = *(int32_t *)(l1 + a2 * 4);
  return *(int32_t *)(l2 + a3 * 4) == 0;
}

// ---- CellOnGrid @ 0098fcf8
uint Map::CellOnGrid(int arg1, int arg2, int arg3)
{
  uint32_t uVar1 = 0;
  uVar1 = 0;
  if (((int32_t)(((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x10)))) <= (int32_t)(((int32_t)arg3))))
  {
    uVar1 = (((((int32_t)(((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x14)))) >> (int32_t)(0x1f)) - ((int32_t)(((int32_t)arg3)) >> (int32_t)(0x1f))) + ((uint32_t)((uint32_t)(arg3) <= (uint32_t)((*(unsigned int *)((char *)(const void *)this + 0x14)))))) & 0xff);
  }
  return uVar1;
}

undefined4 Map::getMap(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord, WCoord, WCoord)
{
  return (undefined4)0;
}

static_assert(sizeof(Map_layout32) == 48, "sizeof mismatch for Map");
static_assert(offsetof(Map_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Map_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Map_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Map_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Map_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Map_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Map_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Map_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Map_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Map_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Map_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Map_layout32, f002c_u32) == 44, "offset mismatch");
