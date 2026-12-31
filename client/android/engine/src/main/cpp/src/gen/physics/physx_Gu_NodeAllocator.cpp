/* class: physx::Gu::NodeAllocator */
#include "gen/physics/physx_Gu_NodeAllocator.h"

// ---- NodeAllocator @ 0x014888d0 ----
// 原库: 六个 str, +0x00..+0x14 全部清 0.
physx::Gu::NodeAllocator::NodeAllocator()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

physx::Gu::NodeAllocator::~NodeAllocator()
{
}

undefined4 * physx::Gu::NodeAllocator::getBiNode()
{
  return 0;
}

void physx::Gu::NodeAllocator::init(unsigned int, unsigned int)
{
}

void physx::Gu::NodeAllocator::release()
{
}
