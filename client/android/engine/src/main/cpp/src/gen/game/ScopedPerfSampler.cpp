/* class: ScopedPerfSampler */
#include "gen/game/ScopedPerfSampler.h"

ScopedPerfSampler::ScopedPerfSampler()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
}

ScopedPerfSampler::ScopedPerfSampler(char const*, char const*, char const*, unsigned short)
{
}

ScopedPerfSampler::~ScopedPerfSampler()
{
}

static_assert(sizeof(ScopedPerfSampler_layout32) == 8, "sizeof mismatch for ScopedPerfSampler");
static_assert(offsetof(ScopedPerfSampler_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ScopedPerfSampler_layout32, f0004_u32) == 4, "offset mismatch");
