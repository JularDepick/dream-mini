/* class: WorldDesc */
#include "gen/game/WorldDesc.h"

WorldDesc::WorldDesc()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint8_t *)((char *)this + 0x43) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x4e) = 0;
  *(uint8_t *)((char *)this + 0x53) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint8_t *)((char *)this + 0x14d) = 0;
  *(uint8_t *)((char *)this + 0x14e) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x158) = 0;
  *(uint32_t *)((char *)this + 0x15c) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
}

WorldDesc::~WorldDesc()
{
}

static_assert(sizeof(WorldDesc_layout32) == 364, "sizeof mismatch for WorldDesc");
static_assert(offsetof(WorldDesc_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0043_u8) == 67, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f004e_u8) == 78, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0053_u8) == 83, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f014d_u8) == 333, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f014e_u8) == 334, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(WorldDesc_layout32, f0168_u32) == 360, "offset mismatch");
