/* class: MapEditCmdBase */
#include "gen/game/MapEditCmdBase.h"
#include "gen/th_abi.h"

// ---- MapEditCmdBase @ 0x00DF45F0 ----
MapEditCmdBase::MapEditCmdBase()
{
  *thAt<0x4, uint32_t>(this) = 0;
  *thAt<0x8, uint32_t>(this) = 0;
  *thAt<0xC, uint32_t>(this) = 0;
  *thAt<0x14, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x24, uint32_t>(this) = 0;
  *thAt<0x1C, uint32_t>(this) = ((uintptr_t)thAt<0x14>(this));
  *thAt<0x20, uint32_t>(this) = ((uintptr_t)thAt<0x14>(this));
}

MapEditCmdBase::~MapEditCmdBase()
{
}

int * MapEditCmdBase::BeforeExcute(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, MAP_EDIT_CMD_DATA*, World*)
{
  return 0;
}

int * MapEditCmdBase::AfterExcute(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, MAP_EDIT_CMD_DATA*, World*)
{
  return 0;
}

// ---- Excute @ 00df430c ----
undefined4 MapEditCmdBase::Excute(MAP_EDIT_PARAM *arg1, MAP_EDIT_POS *arg2, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData arg3, int arg4)
{
  // 基类命令不做任何事, 恒返回失败.
  return 0;
}

// ---- Revoke @ 00df4310
undefined4 MapEditCmdBase::Revoke()
{
  return 0;
}

// ---- Recover @ 00df4314
undefined4 MapEditCmdBase::Recover()
{
  return 0;
}

// ---- Tick @ 00df4318
void MapEditCmdBase::Tick()
{
  return;
  return;
}

int * MapEditCmdBase::GetBlocks()
{
  return 0;
}

// ---- ClearBlocks @ 00df431c
void MapEditCmdBase::ClearBlocks()
{
  return;
  return;
}

void MapEditCmdBase::SetCmdData(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, MAP_EDIT_CMD_DATA*, bool, World*)
{
}

undefined4 MapEditCmdBase::getWorldByUin(int)
{
  return (undefined4)0;
}

static_assert(sizeof(MapEditCmdBase_layout32) == 40, "sizeof mismatch for MapEditCmdBase");
static_assert(offsetof(MapEditCmdBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MapEditCmdBase_layout32, _pad_0010) == 16, "offset mismatch");
