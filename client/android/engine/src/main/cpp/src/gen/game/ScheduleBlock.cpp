/* class: ScheduleBlock */
#include "gen/game/ScheduleBlock.h"
#include "gen/th_abi.h"

ScheduleBlock::ScheduleBlock()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

ScheduleBlock::ScheduleBlock(WCoord const&, int)
{
}

undefined4 ScheduleBlock::isEqual(ScheduleBlock const&)
{
  return (undefined4)0;
}

// ---- lessThan @ 0x009c7c20 ----
bool ScheduleBlock::lessThan(ScheduleBlock const &other)
{
  bool result = true;
  if ((*(const int32_t *)((const char *)&other + 0x10) <= *(const int32_t *)((const char *)this + 0x10)) &&
      (result = false,
       *(const int32_t *)((const char *)this + 0x10) <= *(const int32_t *)((const char *)&other + 0x10)))
  {
    result = true;
    if ((*(const int32_t *)((const char *)&other + 0x14) <= *(const int32_t *)((const char *)this + 0x14)) &&
        (result = false,
         *(const int32_t *)((const char *)this + 0x14) <= *(const int32_t *)((const char *)&other + 0x14)))
    {
      result = *(const int32_t *)((const char *)this + 0x18) < *(const int32_t *)((const char *)&other + 0x18);
    }
  }
  return result;
}

unsigned int ScheduleBlock::m_NextID = 0;

static_assert(sizeof(ScheduleBlock_layout32) == 28, "sizeof mismatch for ScheduleBlock");
static_assert(offsetof(ScheduleBlock_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ScheduleBlock_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ScheduleBlock_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ScheduleBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ScheduleBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ScheduleBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ScheduleBlock_layout32, f0018_u32) == 24, "offset mismatch");
