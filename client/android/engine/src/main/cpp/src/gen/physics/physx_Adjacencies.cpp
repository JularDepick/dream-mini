/* class: physx::Adjacencies */
#include "gen/physics/physx_Adjacencies.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::Adjacencies) == 0x100, "Adjacencies size");
static_assert(offsetof(physx::Adjacencies, mEdges) == 0x04, "mEdges");

// ---- Adjacencies @ 0x011ada70
// 原库只清 +0x00 与 +0x04 两个字槽.
physx::Adjacencies::Adjacencies()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  mEdges = 0;
}

physx::Adjacencies::~Adjacencies()
{
}

// 边引用 = (索引 29 位 | 顶点槽 2 位): 低 29 位选边 (乘 12 = 3 个字), 高 2 位选该边的 3 个顶点槽之一;
// 只改该字的高 2 位 (边的对外码), 低 30 位原样保留. 索引全 1 是哨兵, 直接返回.
// ---- AssignNewEdgeCode @ 0x011add70
void physx::Adjacencies::AssignNewEdgeCode(unsigned int edgeRef, unsigned char code)
{
  const unsigned int index = edgeRef & 0x1fffffffu;
  if (index == 0x1fffffffu)
  {
    return;
  }

  unsigned int* words = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mEdges));
  unsigned int* word = words + index * 3 + (edgeRef >> 30);
  *word = (*word & 0x1fffffffu) | (static_cast<unsigned int>(code) << 30);
}

int physx::Adjacencies::ComputeNbBoundaryEdges()
{
  return (int)0;
}

void physx::Adjacencies::GetBoundaryVertices(unsigned int, bool*, _cg_tmpl_physx_Gu_TriangleT_unsigned_int_const)
{
}

int physx::Adjacencies::Load(physx::PxInputStream&)
{
  return (int)0;
}

bool physx::Adjacencies::MakeLastRef(physx::AdjTriangle&, unsigned int, _cg_tmpl_physx_Gu_TriangleT_unsigned_int)
{
  return (bool)0;
}
