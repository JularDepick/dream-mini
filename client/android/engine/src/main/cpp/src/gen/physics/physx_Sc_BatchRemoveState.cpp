/* class: physx::Sc::BatchRemoveState */
#include "gen/physics/physx_Sc_BatchRemoveState.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

namespace {

// 原库两处判据逐字相同: capacity 去掉 bit31 后非 0、capacity 非负、data 非空且不指向本对象的
// 内联缓冲区时, 按分配器释放. 原库释放前会把 deallocate 虚表槽与广播分配器全局地址比对,
// 命中则先广播给分配监听器; 重建侧没有广播层, 直接释放, 结果等价 (与 Cm::RenderBuffer 同口径).
void releaseArray(unsigned int* dataSlot, unsigned int capacity, void const* inlineBase)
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
  if (p == 0 || p == inlineBase)
  {
    return;
  }
  physx::shdfnd::getAllocator().deallocate(p);
}

}  // namespace

physx::Sc::BatchRemoveState::BatchRemoveState()
{
}

// ---- ~BatchRemoveState @ 0x011cb3a0 ----
// 原库是两个 shdfnd::Array 的析构: +0x104 (内联缓冲在 +0x00) 与 +0x214 (内联缓冲在 +0x110).
physx::Sc::BatchRemoveState::~BatchRemoveState()
{
  uint8_t* const base = reinterpret_cast<uint8_t*>(this);
  releaseArray(reinterpret_cast<unsigned int*>(base + 0x214),
               *reinterpret_cast<unsigned int*>(base + 0x21c), base + 0x110);
  releaseArray(reinterpret_cast<unsigned int*>(base + 0x104),
               *reinterpret_cast<unsigned int*>(base + 0x10c), base);
}
