/* class: BuffDef */
#include "gen/game/BuffDef.h"

BuffDef::BuffDef()
{
  *(uint8_t *)((char *)this + 0xa5) = 0;
  *(uint8_t *)((char *)this + 0xa7) = 0;
  *(uint8_t *)((char *)this + 0xe6) = 0;
  *(uint32_t *)((char *)this + 0x284) = 0;
  *(uint32_t *)((char *)this + 0x288) = 0;
  *(uint32_t *)((char *)this + 0x28c) = 0;
  *(uint32_t *)((char *)this + 0x290) = 0;
  *(uint32_t *)((char *)this + 0x298) = 0;
  *(uint32_t *)((char *)this + 0x2a0) = 0;
  *(uint32_t *)((char *)this + 0x2a4) = 0;
  *(uint32_t *)((char *)this + 0x2a8) = 0;
  *(uint32_t *)((char *)this + 0x2ac) = 0;
  *(uint32_t *)((char *)this + 0x2b0) = 0;
  *(uint32_t *)((char *)this + 0x2b4) = 0;
  *(uint32_t *)((char *)this + 0x2b8) = 0;
  *(uint32_t *)((char *)this + 0x2bc) = 0;
  *(uint32_t *)((char *)this + 0x2c0) = 0;
  *(uint32_t *)((char *)this + 0x2c4) = 0;
  *(uint32_t *)((char *)this + 0x2c8) = 0;
  *(uint32_t *)((char *)this + 0x2cc) = 0;
  *(uint32_t *)((char *)this + 0x2d0) = 0;
  *(uint32_t *)((char *)this + 0x394) = 0;
  *(uint32_t *)((char *)this + 0x39c) = 0;
  *(uint32_t *)((char *)this + 0x3a0) = 0;
  *(uint32_t *)((char *)this + 0x3a4) = 0;
  *(uint32_t *)((char *)this + 0x3a8) = 0;
  *(uint32_t *)((char *)this + 0x3ac) = 0;
  *(uint32_t *)((char *)this + 0x3b0) = 0;
  *(uint32_t *)((char *)this + 0x3bc) = 0;
  *(uint32_t *)((char *)this + 0x468) = 0;
}

BuffDef::~BuffDef()
{
}

static_assert(sizeof(BuffDef_layout32) == 1132, "sizeof mismatch for BuffDef");
static_assert(offsetof(BuffDef_layout32, f00a5_u8) == 165, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f00a7_u8) == 167, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f00e6_u8) == 230, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f02d0_u32) == 720, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f0394_u32) == 916, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f03a8_u32) == 936, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f03ac_u32) == 940, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f03b0_u32) == 944, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, f0468_u32) == 1128, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_0001) == 1, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_0091) == 145, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00a6) == 166, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00b5) == 181, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00c5) == 197, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00d5) == 213, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00e7) == 231, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00e9) == 233, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00ea) == 234, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00eb) == 235, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00ed) == 237, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_00f3) == 243, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_011a) == 282, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_0294) == 660, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_029c) == 668, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_02d4) == 724, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_0398) == 920, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_03b4) == 948, "offset mismatch");
static_assert(offsetof(BuffDef_layout32, _pad_03c0) == 960, "offset mismatch");
