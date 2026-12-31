/* class: MiniCodeCoord */
#include "gen/game/MiniCodeCoord.h"
#include "gen/game/WCoord.h"

MiniCodeCoord::MiniCodeCoord()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- MiniCodeCoord_2 @ 00fcd290 ----
MiniCodeCoord::MiniCodeCoord(WCoord& arg1)
{
  // 原库逐字复制 WCoord 的三个 32 位分量; 本类非多态, 具名字段即逻辑偏移.
  f0000_u32 = static_cast<uint32_t>(arg1.x);
  f0004_u32 = static_cast<uint32_t>(arg1.y);
  f0008_u32 = static_cast<uint32_t>(arg1.z);
  return;
}

// ---- MiniCodeCoord @ 00fcd2a0 ----
MiniCodeCoord::MiniCodeCoord(int arg1, int arg2, int arg3)
{
  f0000_u32 = static_cast<uint32_t>(arg1);
  f0004_u32 = static_cast<uint32_t>(arg2);
  f0008_u32 = static_cast<uint32_t>(arg3);
  return;
}

// ---- toWCoord @ 00fcd2a8 ----
WCoord MiniCodeCoord::toWCoord()
{
  // 三个 32 位分量原样搬进 WCoord; 本类非多态, 具名字段即逻辑偏移.
  WCoord out;
  out.x = static_cast<int32_t>(f0000_u32);
  out.y = static_cast<int32_t>(f0004_u32);
  out.z = static_cast<int32_t>(f0008_u32);
  return out;
}

static_assert(sizeof(MiniCodeCoord_layout32) == 12, "sizeof mismatch for MiniCodeCoord");
static_assert(offsetof(MiniCodeCoord_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeCoord_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeCoord_layout32, f0008_u32) == 8, "offset mismatch");
