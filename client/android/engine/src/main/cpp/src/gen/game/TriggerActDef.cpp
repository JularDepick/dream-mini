/* class: TriggerActDef */
#include "gen/game/TriggerActDef.h"

TriggerActDef::TriggerActDef()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

TriggerActDef::~TriggerActDef()
{
}

static_assert(sizeof(TriggerActDef_layout32) == 36, "sizeof mismatch for TriggerActDef");
static_assert(offsetof(TriggerActDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(TriggerActDef_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(TriggerActDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(TriggerActDef_layout32, f0020_u32) == 32, "offset mismatch");
