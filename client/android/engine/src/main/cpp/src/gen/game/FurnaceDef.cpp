/* class: FurnaceDef */
#include "gen/game/FurnaceDef.h"

FurnaceDef::FurnaceDef()
{
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
}

FurnaceDef::~FurnaceDef()
{
}

static_assert(sizeof(FurnaceDef_layout32) == 144, "sizeof mismatch for FurnaceDef");
static_assert(offsetof(FurnaceDef_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(FurnaceDef_layout32, _pad_0084) == 132, "offset mismatch");
