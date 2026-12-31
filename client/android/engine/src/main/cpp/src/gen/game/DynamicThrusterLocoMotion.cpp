/* class: DynamicThrusterLocoMotion */
#include "gen/game/DynamicThrusterLocoMotion.h"

DynamicThrusterLocoMotion::DynamicThrusterLocoMotion()
{
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
}

DynamicThrusterLocoMotion::DynamicThrusterLocoMotion(VehicleDynamic*)
{
}

DynamicThrusterLocoMotion::~DynamicThrusterLocoMotion()
{
}

void DynamicThrusterLocoMotion::tick()
{
  DynamicLocoMotion::tick();
}

void DynamicThrusterLocoMotion::update(float arg0)
{
  DynamicLocoMotion::update(arg0);
}

void DynamicThrusterLocoMotion::updateQuat()
{
  DynamicLocoMotion::updateQuat();
}

void DynamicThrusterLocoMotion::updatePos()
{
  DynamicLocoMotion::updatePos();
}

static_assert(sizeof(DynamicThrusterLocoMotion_layout32) == 88, "sizeof mismatch for DynamicThrusterLocoMotion");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f004c_f32) == 76, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0050_f32) == 80, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(DynamicThrusterLocoMotion_layout32, _pad_0044) == 68, "offset mismatch");
