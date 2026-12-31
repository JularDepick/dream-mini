/* class: MonsterDef */
#include "gen/game/MonsterDef.h"

MonsterDef::MonsterDef()
{
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x420) = 0;
  *(uint32_t *)((char *)this + 0x450) = 0;
  *(uint32_t *)((char *)this + 0x468) = 0;
  *(uint32_t *)((char *)this + 0x470) = 0;
  *(uint32_t *)((char *)this + 0x490) = 0;
}

MonsterDef::~MonsterDef()
{
}

static_assert(sizeof(MonsterDef_layout32) == 1172, "sizeof mismatch for MonsterDef");
static_assert(offsetof(MonsterDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0450_u32) == 1104, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0468_u32) == 1128, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0470_u32) == 1136, "offset mismatch");
static_assert(offsetof(MonsterDef_layout32, f0490_u32) == 1168, "offset mismatch");
