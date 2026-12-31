/* class: NpcPlotDef */
#include "gen/game/NpcPlotDef.h"

NpcPlotDef::NpcPlotDef()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
}

NpcPlotDef::~NpcPlotDef()
{
}

static_assert(sizeof(NpcPlotDef_layout32) == 100, "sizeof mismatch for NpcPlotDef");
static_assert(offsetof(NpcPlotDef_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(NpcPlotDef_layout32, f0060_u32) == 96, "offset mismatch");
