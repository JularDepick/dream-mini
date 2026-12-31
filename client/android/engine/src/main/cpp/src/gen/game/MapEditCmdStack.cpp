/* class: MapEditCmdStack */
#include "gen/game/MapEditCmdStack.h"
#include "gen/th_abi.h"

// ---- MapEditCmdStack @ 00df72e8 ----
MapEditCmdStack::MapEditCmdStack()
{
  // 原库 MapEditCmdBase::MapEditCmdBase() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后清零 f0028_u32 / f002c_u32 / f0030_u32 / f0034_u32 / f003c_u32, 并把 +0x38 首字节清零.
  f0028_u32 = 0;
  f002c_u32 = 0;
  f0030_u32 = 0;
  f0034_u32 = 0;
  (*(uint8_t *)((char *)thAt<0x38>(this))) = 0;
  f003c_u32 = 0;
}

MapEditCmdStack::~MapEditCmdStack()
{
}

// ---- Excute @ 00df7000 ----
undefined4 MapEditCmdStack::Excute(MAP_EDIT_PARAM *arg1, MAP_EDIT_POS *arg2, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData arg3, int arg4)
{
  // 原库只置 +0x38 的待处理标志并恒定返回成功.
  (*thAt<0x38, uint8_t>(this)) = 1;
  return 1;
}

// ---- Revoke @ 00df700c
undefined4 MapEditCmdStack::Revoke()
{
  return 1;
}

// ---- Recover @ 00df7010
undefined4 MapEditCmdStack::Recover()
{
  return 1;
}

void MapEditCmdStack::Tick()
{
  MapEditCmdBase::Tick();
}

undefined4 MapEditCmdStack::SetStacks(_cg_tmpl_std_vector_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData_std_allocator_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData)
{
  return (undefined4)1;
}

static_assert(sizeof(MapEditCmdStack_layout32) == 64, "sizeof mismatch for MapEditCmdStack");
static_assert(offsetof(MapEditCmdStack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(MapEditCmdStack_layout32, _pad_000f) == 15, "offset mismatch");
