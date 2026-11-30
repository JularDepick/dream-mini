/* 监听器内联数组 (Broadcast<Listener, Base> 的 mListeners 成员).
 * 原库是 Ps::InlineArray<Listener*, 16, NonTrackingAllocator>:
 *   BroadcastingAllocator 侧: 内联区 +0x08..+0x47, 标志字节 +0x44 置 1,
 *     数据指针 +0x48, 个数 +0x4c, 容量 +0x50 (相对对象, 见反编译 0x01192bc4).
 *   BroadcastingErrorCallback 侧: 内联区 +0x04..+0x43, 数据指针 +0x48? 实际反编译
 *     0x0162eb78 读数组 +0x48、个数 +0x4c, 与上面同构 (对象基址相差 4).
 * 4 字节指针槽一律走侧表: 内联区与堆数组都按 32 位槽存放监听器令牌. */
#ifndef CODEGEN_PHYSX_SHDFND_LISTENERARRAY_H
#define CODEGEN_PHYSX_SHDFND_LISTENERARRAY_H

#include <stdint.h>

#include "gen/physics/physx_ptr_slot.h"

namespace physx {
namespace shdfnd {

struct ListenerArray
{
  static const unsigned int N = 16;

  uint32_t mInline[N];  // +0x00 内联 16 槽
  uint32_t mData;       // +0x40 4 字节槽: 指向内联区或堆数组
  uint32_t mSize;       // +0x44
  uint32_t mCapacity;   // +0x48

  void init()
  {
    for (unsigned int i = 0; i < N; ++i)
    {
      mInline[i] = 0;
    }
    mCapacity = N;
    mSize = 0;
    physx_rt::ptrSlotSet(mData, mInline);
  }

  uint32_t* slots()
  {
    return reinterpret_cast<uint32_t*>(physx_rt::ptrSlotGet(mData));
  }

  void* at(unsigned int i)
  {
    return physx_rt::ptrSlotGet(slots()[i]);
  }
};
}

}

#endif
