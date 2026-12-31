/* class: MCodeUnarchiveRes */
#include "gen/game/MCodeUnarchiveRes.h"

MCodeUnarchiveRes::MCodeUnarchiveRes()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

MCodeUnarchiveRes::~MCodeUnarchiveRes()
{
}

static_assert(sizeof(MCodeUnarchiveRes_layout32) == 20, "sizeof mismatch for MCodeUnarchiveRes");
static_assert(offsetof(MCodeUnarchiveRes_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(MCodeUnarchiveRes_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MCodeUnarchiveRes_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MCodeUnarchiveRes_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MCodeUnarchiveRes_layout32, f0010_u32) == 16, "offset mismatch");
