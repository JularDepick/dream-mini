/* class: physx::ConvexMeshBuilder */
#include "gen/physics/physx_ConvexMeshBuilder.h"

physx::ConvexMeshBuilder::ConvexMeshBuilder()
{
}

physx::ConvexMeshBuilder::ConvexMeshBuilder(bool)
{
}

physx::ConvexMeshBuilder::~ConvexMeshBuilder()
{
}

int physx::ConvexMeshBuilder::build(physx::PxConvexMeshDesc const&, unsigned int, bool, physx::ConvexHullLib*)
{
  return (int)0;
}

undefined4 physx::ConvexMeshBuilder::computeGaussMaps()
{
  return (undefined4)0;
}

int physx::ConvexMeshBuilder::computeHullPolygons(unsigned int const&, physx::PxVec3 const*, unsigned int const&, unsigned int const*, physx::PxAllocatorCallback&, unsigned int&, physx::PxVec3*&, unsigned int&, unsigned int*&, unsigned int&, physx::PxHullPolygon*&)
{
  return (int)0;
}

void physx::ConvexMeshBuilder::computeInternalObjects()
{
}

void physx::ConvexMeshBuilder::computeMassInfo(bool)
{
}

undefined4 physx::ConvexMeshBuilder::copy(physx::Gu::ConvexHullInitData&)
{
  return (undefined4)0;
}

int physx::ConvexMeshBuilder::loadConvexHull(physx::PxConvexMeshDesc const&, physx::ConvexHullLib*)
{
  return (int)0;
}

int physx::ConvexMeshBuilder::save(physx::PxOutputStream&, bool)
{
  return (int)0;
}

static_assert(sizeof(physx::physx_ConvexMeshBuilder_layout32) == 152, "sizeof mismatch for physx::ConvexMeshBuilder");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f002c_f32) == 44, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0030_f32) == 48, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0034_f32) == 52, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0038_f32) == 56, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f003c_f32) == 60, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0040_f32) == 64, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0044_f32) == 68, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0048_f32) == 72, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f004c_f32) == 76, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0050_u16) == 80, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0052_u8) == 82, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0053_u8) == 83, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0070_f32) == 112, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0094_u32) == 148, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::physx_ConvexMeshBuilder_layout32, f0000_u32) == 0, "offset mismatch");
