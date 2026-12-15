/* physx::BigConvexDataBuilder: 依据 temp/trials/decompile-all/out/physx__BigConvexDataBuilder.c
 * 逐函数对照重写. 本轮落地构造/析构; initialize/computeValencies/precompute/save/saveValencies
 * 依赖 BigConvexData::CreateOffsets、ConvexHullBuilder 与 Gu::WriteHeader 链路, 仍为占位. */
#include "gen/physics/physx_BigConvexDataBuilder.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

// ---- BigConvexDataBuilder (默认构造) @ 无对应原库符号
// 生成头按类名补的默认构造: 原库只有三分量构造, 这里保持零初始化.
physx::BigConvexDataBuilder::BigConvexDataBuilder()
{
  f0000_hullData = 0u;
  f0004_bigConvex = 0u;
  f0008_vertices = 0u;
}

// ---- BigConvexDataBuilder @ 0x011b7ce0
// 原库: *this = arg1, this[1] = arg2, this[2] = arg3 (三个 4 字节槽原值搬运).
physx::BigConvexDataBuilder::BigConvexDataBuilder(physx::Gu::ConvexHullData const* hullData,
                                                  physx::BigConvexData* bigConvex,
                                                  physx::PxVec3 const* vertices)
{
  f0000_hullData = 0u;
  f0004_bigConvex = 0u;
  f0008_vertices = 0u;
  physx_rt::ptrSlotSet(f0000_hullData, const_cast<physx::Gu::ConvexHullData*>(hullData));
  physx_rt::ptrSlotSet(f0004_bigConvex, bigConvex);
  physx_rt::ptrSlotSet(f0008_vertices, const_cast<physx::PxVec3*>(vertices));
}

// ---- ~BigConvexDataBuilder @ 0x011b7ce8
// 原库空体: 三个槽都不持有内存.
// ---- ~BigConvexDataBuilder @ 011b7ce8 ----
physx::BigConvexDataBuilder::~BigConvexDataBuilder()
{
  return;
}

static_assert(sizeof(physx::BigConvexDataBuilder) == 12, "sizeof mismatch for physx::BigConvexDataBuilder");
static_assert(sizeof(physx::physx_BigConvexDataBuilder_layout32) == 12, "sizeof mismatch layout32");
static_assert(offsetof(physx::BigConvexDataBuilder, f0004_bigConvex) == 4, "f0004 offset");
static_assert(offsetof(physx::BigConvexDataBuilder, f0008_vertices) == 8, "f0008 offset");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::physx_BigConvexDataBuilder_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_BigConvexDataBuilder_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_BigConvexDataBuilder_layout32, f0008_ptr) == 8, "offset mismatch");
