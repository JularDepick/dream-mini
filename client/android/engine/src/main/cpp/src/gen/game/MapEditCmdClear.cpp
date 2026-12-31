/* class: MapEditCmdClear */
#include "gen/game/MapEditCmdClear.h"

// ---- MapEditCmdClear @ 0x00df4d58 ----
MapEditCmdClear::MapEditCmdClear()
{
  /* 原库仅走 MapEditCmdBase 构造链 (vptr 区按口径跳过), 自身不追加初始化;
     这是清空区域指令的空构造体. */
}

// ---- ~MapEditCmdClear @ 00df4c6c ----
MapEditCmdClear::~MapEditCmdClear()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  MapEditCmdBase::~MapEditCmdBase();
  return;
}

undefined4 MapEditCmdClear::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df4c64
undefined4 MapEditCmdClear::Revoke()
{
  return 1;
}

// ---- Recover @ 00df4c68
undefined4 MapEditCmdClear::Recover()
{
  return 1;
}

static_assert(sizeof(MapEditCmdClear_layout32) == 4, "sizeof mismatch for MapEditCmdClear");
static_assert(offsetof(MapEditCmdClear_layout32, f0000_vfptr) == 0, "offset mismatch");
