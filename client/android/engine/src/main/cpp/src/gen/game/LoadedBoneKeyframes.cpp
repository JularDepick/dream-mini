/* class: LoadedBoneKeyframes */
#include "gen/game/LoadedBoneKeyframes.h"

LoadedBoneKeyframes::LoadedBoneKeyframes()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

LoadedBoneKeyframes::LoadedBoneKeyframes(LoadedBoneKeyframes const&)
{
}

static_assert(sizeof(LoadedBoneKeyframes_layout32) == 52, "sizeof mismatch for LoadedBoneKeyframes");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(LoadedBoneKeyframes_layout32, f0030_u32) == 48, "offset mismatch");
