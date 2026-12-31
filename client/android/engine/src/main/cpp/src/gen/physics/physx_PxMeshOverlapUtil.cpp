/* class: physx::PxMeshOverlapUtil */
#include "gen/physics/physx_PxMeshOverlapUtil.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

// ---- PxMeshOverlapUtil @ 0x0143d794 ----
// 结果指针 (+0x00) 初值指向 +0x04 起的 0x100 个结果的内联缓冲区; 命中数清零, 容量 0x100.
physx::PxMeshOverlapUtil::PxMeshOverlapUtil()
{
  uint8_t *const base = reinterpret_cast<uint8_t *>(this);
  physx_rt::ptrSlotSet(*reinterpret_cast<unsigned int *>(base), base + 4);
  *reinterpret_cast<unsigned int *>(base + 0x404) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x408) = 0x100u;
}

// ---- ~PxMeshOverlapUtil @ 0x0143d7b0 ----
// 结果缓冲区仍指向内联区 (+0x04) 时不释放, 否则按分配器释放.
physx::PxMeshOverlapUtil::~PxMeshOverlapUtil()
{
  uint8_t *const base = reinterpret_cast<uint8_t *>(this);
  void *const data = physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int *>(base));
  if (data == 0 || data == static_cast<void *>(base + 4))
  {
    return;
  }
  physx::shdfnd::getAllocator().deallocate(data);
}

int physx::PxMeshOverlapUtil::findOverlap(physx::PxGeometry const&, physx::PxTransform const&, physx::PxHeightFieldGeometry const&, physx::PxTransform const&)
{
  return 0;
}

int physx::PxMeshOverlapUtil::findOverlap(physx::PxGeometry const&, physx::PxTransform const&, physx::PxTriangleMeshGeometry const&, physx::PxTransform const&)
{
  return 0;
}

static_assert(sizeof(physx::physx_PxMeshOverlapUtil_layout32) == 1036, "sizeof mismatch for physx::PxMeshOverlapUtil");
static_assert(offsetof(physx::physx_PxMeshOverlapUtil_layout32, f0404_u32) == 1028, "offset mismatch");
static_assert(offsetof(physx::physx_PxMeshOverlapUtil_layout32, f0408_u32) == 1032, "offset mismatch");
