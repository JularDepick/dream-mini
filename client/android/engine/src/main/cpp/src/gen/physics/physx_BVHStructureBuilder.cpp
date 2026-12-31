/* class: physx::BVHStructureBuilder */
#include "gen/physics/physx_BVHStructureBuilder.h"

// ---- BVHStructureBuilder @ 0x01193e2c
// 原库把 +0x00..+0x10 五个字槽全部清零.
physx::BVHStructureBuilder::BVHStructureBuilder()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
}

physx::BVHStructureBuilder::~BVHStructureBuilder()
{
}

undefined4 physx::BVHStructureBuilder::loadFromDesc(physx::PxBVHStructureDesc const&)
{
  return (undefined4)0;
}

// ---- moveData @ 0x011942dc
// 原库按 1,2,0,4,3 的次序把五个字槽搬进目标, 随后把源槽清零.
void physx::BVHStructureBuilder::moveData(physx::Gu::BVHStructureData& dst)
{
  unsigned int* d = reinterpret_cast<unsigned int*>(&dst);
  const unsigned int w0 = *reinterpret_cast<unsigned int*>((char*)this + 0x00);
  const unsigned int w1 = *reinterpret_cast<unsigned int*>((char*)this + 0x04);
  const unsigned int w2 = *reinterpret_cast<unsigned int*>((char*)this + 0x08);
  const unsigned int w3 = *reinterpret_cast<unsigned int*>((char*)this + 0x0c);
  const unsigned int w4 = *reinterpret_cast<unsigned int*>((char*)this + 0x10);
  d[0] = w1;
  d[1] = w2;
  d[2] = w0;
  d[3] = w4;
  d[4] = w3;
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
}

int physx::BVHStructureBuilder::save(physx::PxOutputStream&, bool)
{
  return (int)0;
}
