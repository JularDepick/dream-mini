/* class: BuddyWorldDesc */
#include "gen/game/BuddyWorldDesc.h"

BuddyWorldDesc::BuddyWorldDesc()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
}

BuddyWorldDesc::BuddyWorldDesc(BuddyWorldDesc const&)
{
}

BuddyWorldDesc::~BuddyWorldDesc()
{
}

static_assert(sizeof(BuddyWorldDesc_layout32) == 80, "sizeof mismatch for BuddyWorldDesc");
static_assert(offsetof(BuddyWorldDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(BuddyWorldDesc_layout32, _pad_004c) == 76, "offset mismatch");
