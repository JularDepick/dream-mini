/* class: physx::Sq::BucketPrunerCore */
#include "gen/physics/physx_Sq_BucketPrunerCore.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>

physx::Sq::BucketPrunerCore::BucketPrunerCore()
{
}

physx::Sq::BucketPrunerCore::BucketPrunerCore(bool)
{
}

physx::Sq::BucketPrunerCore::~BucketPrunerCore()
{
}

bool physx::Sq::BucketPrunerCore::addObject(physx::Sq::PrunerPayload const&, physx::PxBounds3 const&, unsigned int)
{
  return false;
}

void physx::Sq::BucketPrunerCore::allocateSortedMemory(unsigned int)
{
}

void physx::Sq::BucketPrunerCore::classifyBoxes()
{
}

undefined4 physx::Sq::BucketPrunerCore::overlap(physx::Gu::ShapeData const&, physx::Sq::PrunerCallback&)
{
  return (undefined4)0;
}

void physx::Sq::BucketPrunerCore::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

void physx::Sq::BucketPrunerCore::release()
{
}

int physx::Sq::BucketPrunerCore::removeMarkedObjects(unsigned int)
{
  return (int)0;
}

uint physx::Sq::BucketPrunerCore::removeObject(physx::Sq::PrunerPayload const&, unsigned int&)
{
  return (uint)0;
}

void physx::Sq::BucketPrunerCore::resizeCore()
{
}

// ---- setExternalMemory @ 0x0138e444
// 原库四条 str: [r0]=元素数, [r0+0x08]=bounds 槽, [r0+0x0c]=payload 槽, [r0+0x10]=0.
//   指针槽按 4 字节槽 + 侧表口径 (非多态类, 裸偏移).
void physx::Sq::BucketPrunerCore::setExternalMemory(unsigned int nbElements, physx::PxBounds3* bounds, physx::Sq::PrunerPayload* payloads)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned int*>(base + 0x00) = nbElements;
  physx_rt::ptrSlotSet(*reinterpret_cast<uint32_t*>(base + 0x08), bounds);
  physx_rt::ptrSlotSet(*reinterpret_cast<uint32_t*>(base + 0x0c), payloads);
  *reinterpret_cast<unsigned int*>(base + 0x10) = 0u;
}

void physx::Sq::BucketPrunerCore::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Sq::BucketPrunerCore::sweep(physx::Gu::ShapeData const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&)
{
}

// ---- updateObject @ 0x013917a4
// 原库: 先 removeObject(payload, &index), 返回非 0 时再 addObject(payload, bounds, index).
void physx::Sq::BucketPrunerCore::updateObject(physx::PxBounds3 const& bounds, physx::Sq::PrunerPayload const& payload)
{
  unsigned int index = 0;
  if (removeObject(payload, index) != 0u)
  {
    addObject(payload, bounds, index);
  }
}

void physx::Sq::BucketPrunerCore::visualize(physx::Cm::RenderOutput&, unsigned int)
{
}
