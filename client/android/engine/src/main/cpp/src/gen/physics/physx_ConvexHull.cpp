/* class: physx::ConvexHull */
#include "gen/physics/physx_ConvexHull.h"
#include "gen/physics/physx_ptr_slot.h"

physx::ConvexHull::ConvexHull()
{
}

physx::ConvexHull::ConvexHull(physx::PxVec3 const&, physx::PxTransform const&, _cg_tmpl_physx_shdfnd_Array_physx_PxPlane_physx_shdfnd_ReflectionAllocator_physx_PxPlane_const)
{
}

physx::ConvexHull::ConvexHull(physx::PxVec3 const&, physx::PxVec3 const&, _cg_tmpl_physx_shdfnd_Array_physx_PxPlane_physx_shdfnd_ReflectionAllocator_physx_PxPlane_const)
{
}

physx::ConvexHull::~ConvexHull()
{
}

undefined4 physx::ConvexHull::assertIntact(float)
{
  return (undefined4)0;
}

int physx::ConvexHull::findCandidatePlane(float, float)
{
  return (int)0;
}

// ---- maxNumVertsPerFace @ 0x011bd700
// 原库: +0x10 为面计数 (0 直接返回 0), +0x0c 为面记录数组槽; 记录步长 4 字节, 取记录的 +3 字节,
//   逐记录推进 +7. 连续同值段计数, 出现换值段时若当前段更长则记 (段长 + 1), 返回记录到的最大值.
uint physx::ConvexHull::maxNumVertsPerFace()
{
  struct FaceStoreView
  {
    unsigned char _pad_0000[0x0c];
    unsigned int faceRecords;  // +0x0c 面记录数组槽
    unsigned int faceCount;    // +0x10 面计数
    unsigned char _pad_0014[0x0c];
  };
  static_assert(offsetof(FaceStoreView, faceRecords) == 0x0c, "ConvexHull +0x0c");
  static_assert(offsetof(FaceStoreView, faceCount) == 0x10, "ConvexHull +0x10");
  static_assert(sizeof(FaceStoreView) == sizeof(physx::ConvexHull), "ConvexHull 视图尺寸");

  const FaceStoreView* const store = reinterpret_cast<const FaceStoreView*>(this);
  if (store->faceCount == 0u)
  {
    return 0u;
  }
  unsigned char const* const records =
      static_cast<unsigned char const*>(physx_rt::ptrSlotGet(store->faceRecords));
  unsigned int best = 0u;
  unsigned int run = 0u;
  unsigned char current = records[3];
  unsigned char next = current;
  unsigned int visited = 0u;
  for (;;)
  {
    if (current == next)
    {
      ++run;
    }
    else
    {
      if (best < run)
      {
        best = run + 1u;
      }
      run = 0u;
      current = next;
    }
    ++visited;
    if (visited == store->faceCount)
    {
      break;
    }
    next = records[7u + (visited - 1u) * 4u];
  }
  return best;
}
