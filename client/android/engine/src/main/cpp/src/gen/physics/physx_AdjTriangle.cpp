// class: physx::AdjTriangle
#include "gen/physics/physx_AdjTriangle.h"

physx::AdjTriangle::AdjTriangle()
{
}

// ---- Flip @ 0x011ad930
// 交换前两条边的引用 (三角形绕向翻转).
void physx::AdjTriangle::Flip()
{
  const unsigned int tmp = mRef1;
  mRef1 = mRef0;
  mRef0 = tmp;
}

// ---- ComputeNbBoundaryEdges @ 0x011ad944
char physx::AdjTriangle::ComputeNbBoundaryEdges() const
{
  unsigned int nb = ((mRef0 & EDGE_MASK) == EDGE_MASK) ? 1u : 0u;
  if ((mRef1 & EDGE_MASK) == EDGE_MASK)
  {
    nb++;
  }
  if ((mRef2 & EDGE_MASK) == EDGE_MASK)
  {
    nb++;
  }
  return (char)(nb & 0xff);
}

// ---- ComputeNbNeighbors @ 0x011ad980
char physx::AdjTriangle::ComputeNbNeighbors() const
{
  unsigned int nb = ((mRef0 & EDGE_MASK) != EDGE_MASK) ? 1u : 0u;
  if ((mRef1 & EDGE_MASK) != EDGE_MASK)
  {
    nb++;
  }
  if ((mRef2 & EDGE_MASK) != EDGE_MASK)
  {
    nb++;
  }
  return (char)(nb & 0xff);
}

// ---- HasNeighbor @ 0x011ad9b8
// 在三条边里找邻接引用 ref; 命中时用 edge 回传边号 (0/1/2), 未命中不写 edge.
undefined1 physx::AdjTriangle::HasNeighbor(unsigned int ref, unsigned int* edge) const
{
  unsigned int r = mRef0 & EDGE_MASK;
  if (r != EDGE_MASK && r == ref)
  {
    if (edge != 0)
    {
      *edge = 0;
    }
    return 1;
  }

  r = mRef1 & EDGE_MASK;
  if (r != EDGE_MASK && r == ref)
  {
    if (edge != 0)
    {
      *edge = 1;
    }
    return 1;
  }

  r = mRef2 & EDGE_MASK;
  if (r != EDGE_MASK && r == ref)
  {
    if (edge != 0)
    {
      *edge = 2;
    }
    return 1;
  }

  return 0;
}

static_assert(sizeof(physx::AdjTriangle) == 12, "sizeof mismatch for physx::AdjTriangle");
static_assert(offsetof(physx::physx_AdjTriangle_layout32, mRef0) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_AdjTriangle_layout32, mRef1) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_AdjTriangle_layout32, mRef2) == 8, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::physx_AdjTriangle_layout32, mRef0) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_AdjTriangle_layout32, mRef1) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_AdjTriangle_layout32, mRef2) == 8, "offset mismatch");
static_assert(sizeof(physx::physx_AdjTriangle_layout32) == 12, "sizeof mismatch");
