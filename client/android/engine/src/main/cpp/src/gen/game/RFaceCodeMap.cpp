/* class: RFaceCodeMap */
#include "gen/game/RFaceCodeMap.h"

RFaceCodeMap::RFaceCodeMap()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
}

int RFaceCodeMap::GetFaceData(int)
{
  return (int)0;
}

int RFaceCodeMap::Init(char const*)
{
  return (int)0;
}

static_assert(sizeof(RFaceCodeMap_layout32) == 8, "sizeof mismatch for RFaceCodeMap");
static_assert(offsetof(RFaceCodeMap_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RFaceCodeMap_layout32, f0004_u32) == 4, "offset mismatch");
