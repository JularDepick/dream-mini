/* class: MapEditCmdCopy */
#include "gen/game/MapEditCmdCopy.h"

// ---- MapEditCmdCopy @ 0x00df4fd0 ----
MapEditCmdCopy::MapEditCmdCopy()
{
  /* 原库仅走 MapEditCmdBase 构造链 (vptr 区按口径跳过), 自身不追加初始化;
     这是复制区域指令的空构造体. */
}

// ---- ~MapEditCmdCopy @ 00df4da4 ----
MapEditCmdCopy::~MapEditCmdCopy()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  MapEditCmdBase::~MapEditCmdBase();
  return;
}

undefined4 MapEditCmdCopy::Excute(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, int)
{
  return (undefined4)0;
}

// ---- Revoke @ 00df4d74
undefined4 MapEditCmdCopy::Revoke()
{
  return 1;
}

// ---- Recover @ 00df4d78
undefined4 MapEditCmdCopy::Recover()
{
  return 1;
}

// ---- ClearBlocks @ 00df4d7c
void MapEditCmdCopy::ClearBlocks()
{
  if (((((((int32_t)f0008_u32) - ((int32_t)f0004_u32)) >> 2) * 0x38e38e39) != 0))
  {
    f0008_u32 = ((int32_t)f0004_u32);
  }
  return;
}

undefined4 MapEditCmdCopy::ExcuteWithSaveBlocks(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData&)
{
  return (undefined4)0;
}

static_assert(sizeof(MapEditCmdCopy_layout32) == 12, "sizeof mismatch for MapEditCmdCopy");
static_assert(offsetof(MapEditCmdCopy_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditCmdCopy_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MapEditCmdCopy_layout32, f0008_u32) == 8, "offset mismatch");
