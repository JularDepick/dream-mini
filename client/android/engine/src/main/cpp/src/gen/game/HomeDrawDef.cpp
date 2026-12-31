/* class: HomeDrawDef */
#include "gen/game/HomeDrawDef.h"

// ---- HomeDrawDef @ 00c78540 ----
HomeDrawDef::HomeDrawDef()
{
  // 原库把 +0x00..+0x78 的 31 个槽位清零, 再在 +0x7c/+0x80/+0x84 就地构造三个内嵌字符串;
  // 三个字符串的构造函数在符号表里没有名字, 该三处跳过.
  for (uint32_t off = 0; off < 0x7c; off += 4) {
    (*(uint32_t *)((char *)this + off)) = 0;
  }
  return;
}

HomeDrawDef::~HomeDrawDef()
{
}

static_assert(sizeof(HomeDrawDef_layout32) == 136, "sizeof mismatch for HomeDrawDef");
static_assert(offsetof(HomeDrawDef_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(HomeDrawDef_layout32, f0084_u32) == 132, "offset mismatch");
