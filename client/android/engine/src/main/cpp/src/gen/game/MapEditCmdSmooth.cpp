/* class: MapEditCmdSmooth */
#include "gen/game/MapEditCmdSmooth.h"

// ---- MapEditCmdSmooth @ 00df68a4 ----
MapEditCmdSmooth::MapEditCmdSmooth()
{
  /* 原库 MapEditCmdBase::MapEditCmdBase() 由构造链完成, vptr 区(+0x0) 按口径跳过;
     之后把 +0x28 的槽清零. */
  f0028_u32 = 0;
}

MapEditCmdSmooth::~MapEditCmdSmooth()
{
}

undefined4 MapEditCmdSmooth::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df6780
undefined4 MapEditCmdSmooth::Revoke()
{
  return 1;
}

// ---- Recover @ 00df6784
undefined4 MapEditCmdSmooth::Recover()
{
  return 1;
}

static_assert(sizeof(MapEditCmdSmooth_layout32) == 44, "sizeof mismatch for MapEditCmdSmooth");
static_assert(offsetof(MapEditCmdSmooth_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditCmdSmooth_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MapEditCmdSmooth_layout32, _pad_0004) == 4, "offset mismatch");
