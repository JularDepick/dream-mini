/* class: physx::PxsContactManagers */
#include "gen/physics/physx_PxsContactManagers.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

namespace {

// 原库三处判据逐字相同: capacity 去掉 bit31 后非 0、capacity 非负、data 非空时按分配器释放.
// 原库释放前会把 deallocate 虚表槽与广播分配器全局地址比对并先行广播; 重建侧没有广播层,
// 直接释放, 结果等价 (与 Cm::RenderBuffer / Sc::BatchRemoveState 同口径).
void releaseSlot(unsigned int* dataSlot, unsigned int capacity)
{
  if ((capacity & 0x7fffffffu) == 0)
  {
    return;
  }
  if (static_cast<int>(capacity) < 0)
  {
    return;
  }
  void* p = physx_rt::ptrSlotGet(*dataSlot);
  if (p == 0)
  {
    return;
  }
  physx::shdfnd::getAllocator().deallocate(p);
}

}  // namespace

physx::PxsContactManagers::PxsContactManagers()
{
}

// ---- ~PxsContactManagers @ 0x01300674 ----
// 原库依次释放三组 (data,+0x1c / +0x10 / +0x04), 容量分别在 +0x24 / +0x18 / +0x0c.
physx::PxsContactManagers::~PxsContactManagers()
{
  uint8_t* const base = reinterpret_cast<uint8_t*>(this);
  releaseSlot(reinterpret_cast<unsigned int*>(base + 0x1c), *reinterpret_cast<unsigned int*>(base + 0x24));
  releaseSlot(reinterpret_cast<unsigned int*>(base + 0x10), *reinterpret_cast<unsigned int*>(base + 0x18));
  releaseSlot(reinterpret_cast<unsigned int*>(base + 0x04), *reinterpret_cast<unsigned int*>(base + 0x0c));
}
