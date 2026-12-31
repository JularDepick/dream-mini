/* class: MapEditCmdFill */
#include "gen/game/MapEditCmdFill.h"

// ---- MapEditCmdFill @ 0x00df5760 ----
MapEditCmdFill::MapEditCmdFill()
{
  /* 原库仅走 MapEditCmdBase 构造链 (vptr 区按口径跳过), 自身不追加初始化;
     这是填充区域指令的空构造体. */
}

// ---- ~MapEditCmdFill @ 00df55d8 ----
MapEditCmdFill::~MapEditCmdFill()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  MapEditCmdBase::~MapEditCmdBase();
  return;
}

undefined4 MapEditCmdFill::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df55d0
undefined4 MapEditCmdFill::Revoke()
{
  return 1;
}

// ---- Recover @ 00df55d4
undefined4 MapEditCmdFill::Recover()
{
  return 1;
}

static_assert(sizeof(MapEditCmdFill_layout32) == 4, "sizeof mismatch for MapEditCmdFill");
static_assert(offsetof(MapEditCmdFill_layout32, f0000_vfptr) == 0, "offset mismatch");
