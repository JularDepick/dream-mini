/* class: internalABP::ABP_MM */
#include "gen/game/internalABP_ABP_MM.h"

internalABP::ABP_MM::ABP_MM()
{
}

internalABP::ABP_MM::~ABP_MM()
{
}

int internalABP::ABP_MM::frameAlloc(unsigned int)
{
  return (int)0;
}

void internalABP::ABP_MM::frameFree(void*)
{
}

static_assert(sizeof(internalABP::internalABP_ABP_MM_layout32) == 24, "sizeof mismatch for internalABP::ABP_MM");
static_assert(offsetof(internalABP::internalABP_ABP_MM_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_ABP_MM_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_ABP_MM_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_ABP_MM_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_ABP_MM_layout32, f0014_u32) == 20, "offset mismatch");
