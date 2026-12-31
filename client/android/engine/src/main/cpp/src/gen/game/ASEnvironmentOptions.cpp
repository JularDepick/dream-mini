/* class: ASEnvironmentOptions */
#include "gen/game/ASEnvironmentOptions.h"

ASEnvironmentOptions::ASEnvironmentOptions()
{
  *(uint8_t *)((char *)this + 0x1) = 0;
  *(uint8_t *)((char *)this + 0x5) = 0;
  *(uint8_t *)((char *)this + 0x7) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

static_assert(sizeof(ASEnvironmentOptions_layout32) == 28, "sizeof mismatch for ASEnvironmentOptions");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(ASEnvironmentOptions_layout32, _pad_0006) == 6, "offset mismatch");
