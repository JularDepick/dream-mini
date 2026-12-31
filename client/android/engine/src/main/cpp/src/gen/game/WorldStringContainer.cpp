/* class: WorldStringContainer */
#include "gen/game/WorldStringContainer.h"
#include "gen/gnustl_abi.h"
#include "gen/th_abi.h"

WorldStringContainer::WorldStringContainer()
{
}

WorldStringContainer::~WorldStringContainer()
{
}

// ---- getObjType @ 0071c928
undefined4 WorldStringContainer::getObjType()
{
  return 0xe;
}

// ---- getUnionType @ 0071c860
undefined4 WorldStringContainer::getUnionType()
{
  return 2;
}

undefined4 WorldStringContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldStringContainer::load(void const*)
{
  return (undefined4)0;
}

// ---- getText @ 0071c864
undefined4 WorldStringContainer::getText()
{
  return (*(unsigned int *)((char *)thAt<0x54>(this)));
}

void WorldStringContainer::setText(char const* a1)
{
  // 原库 0x0071e1f0: 先 strlen, 再对 +0x54 串槽做 COW 串区间赋值.
  gnustl_abi::assign_range(*thAt<0x54, uint32_t>(this), a1, (uint32_t)::strlen(a1));
}

static_assert(sizeof(WorldStringContainer_layout32) == 88, "sizeof mismatch for WorldStringContainer");
static_assert(offsetof(WorldStringContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldStringContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldStringContainer_layout32, f0054_u32) == 84, "offset mismatch");
