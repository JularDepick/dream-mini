/* class: MapEditCmdPaste */
#include "gen/game/MapEditCmdPaste.h"

// ---- MapEditCmdPaste @ 0x00df65f0 ----
MapEditCmdPaste::MapEditCmdPaste()
{
  /* 原库仅走 MapEditCmdBase 构造链 (vptr 区按口径跳过), 自身不追加初始化;
     这是粘贴区域指令的空构造体. */
}

// ---- ~MapEditCmdPaste @ 00df6514 ----
MapEditCmdPaste::~MapEditCmdPaste()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  MapEditCmdBase::~MapEditCmdBase();
  return;
}

undefined4 MapEditCmdPaste::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df650c
undefined4 MapEditCmdPaste::Revoke()
{
  return 1;
}

// ---- Recover @ 00df6510
undefined4 MapEditCmdPaste::Recover()
{
  return 1;
}

static_assert(sizeof(MapEditCmdPaste_layout32) == 4, "sizeof mismatch for MapEditCmdPaste");
static_assert(offsetof(MapEditCmdPaste_layout32, f0000_vfptr) == 0, "offset mismatch");
