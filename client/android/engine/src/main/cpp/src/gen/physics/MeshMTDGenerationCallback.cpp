// class: MeshMTDGenerationCallback
#include "gen/physics/MeshMTDGenerationCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_Array.h"

MeshMTDGenerationCallback::MeshMTDGenerationCallback()
{
}

// ---- ~MeshMTDGenerationCallback @ 0x015ea1b0
MeshMTDGenerationCallback::~MeshMTDGenerationCallback()
{
  return;
}

// ---- processHit @ 0x015f4c98
// 原库把命中结构 +8 处的 32 位字压入 +8 起的 shdfnd::Array 三连 (data/size/capacity):
// 容量 (清 bit31) 不足时走 growAndPushBack, 否则 data[size] = 值 后 size++.
void MeshMTDGenerationCallback::processHit(physx::PxRaycastHit const& hit, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
  physx::shdfnd::ArrayHeader &arr = *reinterpret_cast<physx::shdfnd::ArrayHeader *>(
      reinterpret_cast<unsigned char *>(this) + 8);
  unsigned int const value = *reinterpret_cast<unsigned int const *>(
      reinterpret_cast<char const *>(&hit) + 8);
  if ((arr.capacity & ~physx::shdfnd::kArrayNotOwnedBit) <= arr.size) {
    reinterpret_cast<physx::shdfnd::Array<unsigned int> *>(&arr)->growAndPushBack(value);
    return;
  }
  unsigned int *const data = static_cast<unsigned int *>(physx_rt::ptrSlotGet(arr.data));
  if (data != 0) {
    data[arr.size] = value;
  }
  ++arr.size;
}

static_assert(sizeof(MeshMTDGenerationCallback_layout32) == 4, "sizeof mismatch for MeshMTDGenerationCallback");
static_assert(offsetof(MeshMTDGenerationCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
