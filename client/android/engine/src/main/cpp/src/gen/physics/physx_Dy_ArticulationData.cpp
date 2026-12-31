/* class: physx::Dy::ArticulationData */
#include "gen/physics/physx_Dy_ArticulationData.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

physx::Dy::ArticulationData::ArticulationData()
{
}

physx::Dy::ArticulationData::~ArticulationData()
{
}

// ---- getLinkData @ 0x0120a6e0
// 原库: index * 0xa0 + *(this + 0x154), 每 link 数据块 0xa0 字节.
void* physx::Dy::ArticulationData::getLinkData(unsigned int index) const
{
  unsigned char* base = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mLinkData));
  return base + index * 0xa0u;
}

void physx::Dy::ArticulationData::resizeJointData(unsigned int)
{
}

void physx::Dy::ArticulationData::resizeLinkData(unsigned int)
{
}

static_assert(sizeof(physx::Dy::physx_Dy_ArticulationData_layout32) == 0x1a0, "sizeof mismatch");
static_assert(offsetof(physx::Dy::physx_Dy_ArticulationData_layout32, mLinkData) == 0x154, "mLinkData");

static_assert(sizeof(physx::Dy::ArticulationData) == 0x1a0, "ArticulationData sizeof mismatch");
