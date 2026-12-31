/* class: MapEditCmdReplace */
#include "gen/game/MapEditCmdReplace.h"

// ---- MapEditCmdReplace @ 00df6764 ----
MapEditCmdReplace::MapEditCmdReplace()
{
  /* 原库体只有 MapEditCmdBase::MapEditCmdBase() 转调与 vptr 改写;
     构造链由宿主编译器完成, vptr 区(+0x0) 按口径跳过. */
}

// ---- ~MapEditCmdReplace @ 00df6614 ----
MapEditCmdReplace::~MapEditCmdReplace()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  MapEditCmdBase::~MapEditCmdBase();
  return;
}

undefined4 MapEditCmdReplace::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df660c
undefined4 MapEditCmdReplace::Revoke()
{
  return 1;
}

// ---- Recover @ 00df6610
undefined4 MapEditCmdReplace::Recover()
{
  return 1;
}

static_assert(sizeof(MapEditCmdReplace_layout32) == 4, "sizeof mismatch for MapEditCmdReplace");
static_assert(offsetof(MapEditCmdReplace_layout32, f0000_vfptr) == 0, "offset mismatch");
