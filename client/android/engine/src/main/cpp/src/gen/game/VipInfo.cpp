/* class: VipInfo */
#include "gen/game/VipInfo.h"

VipInfo::VipInfo()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

VipInfo::VipInfo(tagQQLoginInfo const&)
{
}

static_assert(sizeof(VipInfo_layout32) == 12, "sizeof mismatch for VipInfo");
static_assert(offsetof(VipInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(VipInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(VipInfo_layout32, f0008_u32) == 8, "offset mismatch");
