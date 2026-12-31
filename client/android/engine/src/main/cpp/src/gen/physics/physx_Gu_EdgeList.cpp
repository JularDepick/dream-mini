/* class: physx::Gu::EdgeList */
#include "gen/physics/physx_Gu_EdgeList.h"

// ---- EdgeList @ 0x011b1940 ----
// 原库写入次序: +0x00, +0x0c, +0x04, +0x10, +0x14 全部清 0 (+0x08 不写).
physx::Gu::EdgeList::EdgeList()
{
  f0000_u32 = 0;
  f000c_u32 = 0;
  f0004_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

physx::Gu::EdgeList::~EdgeList()
{
}

int physx::Gu::EdgeList::load(physx::PxInputStream&)
{
  return (int)0;
}
