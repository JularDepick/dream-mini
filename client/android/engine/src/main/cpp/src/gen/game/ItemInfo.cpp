/* class: ItemInfo */
#include "gen/game/ItemInfo.h"

ItemInfo::ItemInfo()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

ItemInfo::~ItemInfo()
{
}

static_assert(sizeof(ItemInfo_layout32) == 20, "sizeof mismatch for ItemInfo");
static_assert(offsetof(ItemInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ItemInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ItemInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ItemInfo_layout32, _pad_0008) == 8, "offset mismatch");
