/* class: ContainerWheel */
#include "gen/game/ContainerWheel.h"

ContainerWheel::ContainerWheel()
{
}

ContainerWheel::ContainerWheel(WCoord const&)
{
}

// ---- ~ContainerWheel @ 0070ea10 ----
ContainerWheel::~ContainerWheel()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- getObjType @ 0070ea04
undefined4 ContainerWheel::getObjType()
{
  return 0x36;
}

// ---- getUnionType @ 0070ea08
undefined4 ContainerWheel::getUnionType()
{
  return 0x23;
}

undefined4 ContainerWheel::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerWheel::load(void const*)
{
  return (undefined4)0;
}

// ---- updateDisplay @ 0070ea0c
void ContainerWheel::updateDisplay(float arg1)
{
  return;
  return;
}

static_assert(sizeof(ContainerWheel_layout32) == 100, "sizeof mismatch for ContainerWheel");
static_assert(offsetof(ContainerWheel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerWheel_layout32, _pad_0042) == 66, "offset mismatch");
