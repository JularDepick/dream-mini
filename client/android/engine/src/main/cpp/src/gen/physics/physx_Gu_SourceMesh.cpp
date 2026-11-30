// class: physx::Gu::SourceMesh
#include "gen/physics/physx_Gu_SourceMesh.h"

// ---- SourceMesh @ 0x0153f700
// 原库构造调用 SourceMeshBase 空构造后执行 reset.
physx::Gu::SourceMesh::SourceMesh()
{
  reset();
}

physx::Gu::SourceMesh::~SourceMesh()
{
}

// ---- isValid @ 0x0153fa84
// 原库逐槽判空: 槽 3(+0xc)/槽 0/槽 1 任一为 0 即非法; 槽 4(+0x10)为 0 时要求槽 5 非零.
bool physx::Gu::SourceMesh::isValid() const
{
  if ((f000c_u32 == 0) || (f0000_u32 == 0) || (f0004_u32 == 0))
  {
    return false;
  }
  if (f0010_u32 == 0)
  {
    return f0014_u32 != 0;
  }
  return true;
}

void physx::Gu::SourceMesh::remapTopology(unsigned int const*)
{
}

// ---- reset @ 0x0153f6e0
// 原库把 6 个 dword 槽全部清零(顺序 0,1,3,4,5,2, 结果与全清等价).
void physx::Gu::SourceMesh::reset()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

static_assert(sizeof(physx::Gu::physx_Gu_SourceMesh_layout32) == 24, "sizeof mismatch for physx::Gu::SourceMesh");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMesh_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMesh_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMesh_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMesh_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMesh_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_SourceMesh_layout32, f0014_u32) == 20, "offset mismatch");
