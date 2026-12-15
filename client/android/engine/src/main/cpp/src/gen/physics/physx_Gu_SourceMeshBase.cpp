/* physx::Gu::SourceMeshBase: 依据 temp/trials/decompile-all/out/physx__Gu__SourceMeshBase.c
 * 逐函数对照重写. */
#include "gen/physics/physx_Gu_SourceMeshBase.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

#include <stddef.h>

// ---- SourceMeshBase @ 0x0153f688
// 原库: +0x00 / +0x04 / +0x08 三个 4 字节槽清零.
physx::Gu::SourceMeshBase::SourceMeshBase()
{
  f0000_nbVertices = 0;
  f0004_vertices = 0u;
  f0008_triangles = 0u;
}

// ---- ~SourceMeshBase @ 0x0153f69c
// 原库: +0x08 槽非 0 时取 getAllocator(), 走其虚表 +0x0c 的 deallocate 释放; +0x04 不释放.
physx::Gu::SourceMeshBase::~SourceMeshBase()
{
  void* triangles = physx_rt::ptrSlotGet(f0008_triangles);
  if (triangles != 0)
  {
    physx::shdfnd::getAllocator().deallocate(triangles);
  }
}

static_assert(sizeof(physx::Gu::SourceMeshBase) == 12, "sizeof mismatch for physx::Gu::SourceMeshBase");
static_assert(sizeof(physx::Gu::physx_Gu_SourceMeshBase_layout32) == 12, "sizeof mismatch layout32");
static_assert(offsetof(physx::Gu::SourceMeshBase, f0004_vertices) == 4, "f0004 offset");
static_assert(offsetof(physx::Gu::SourceMeshBase, f0008_triangles) == 8, "f0008 offset");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Gu::physx_Gu_SourceMeshBase_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMeshBase_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMeshBase_layout32, f0008_u32) == 8, "offset mismatch");
