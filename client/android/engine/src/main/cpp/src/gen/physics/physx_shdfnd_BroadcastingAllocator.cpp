/* BroadcastingAllocator: 依据 temp/trials/decompile-all/out/physx__shdfnd__BroadcastingAllocator.c 重写.
 * 反编译可见的三段: 先 mAllocator.allocate (虚槽 +8), 空指针时 mError.reportError(eABORT),
 * 非空则按 mListeners 个数逐个调用监听器槽 0; deallocate 先逐个调监听器槽 1, 再 mAllocator.deallocate.
 * 本重建用侧表槽保存两个回调引用, 监听器数组见 ListenerArray. */
#include "gen/physics/physx_shdfnd_BroadcastingAllocator.h"

#include "gen/physics/physx_shdfnd.h"

physx::shdfnd::BroadcastingAllocator::BroadcastingAllocator(
    physx::PxAllocatorCallback& allocator, physx::PxErrorCallback& error)
{
  mListeners.init();
  physx_rt::ptrSlotSet(mAllocator, &allocator);
  physx_rt::ptrSlotSet(mError, &error);
}

// ---- ~BroadcastingAllocator @ 0x0162f2b8
physx::shdfnd::BroadcastingAllocator::~BroadcastingAllocator()
{
  // 原库析构 (0x0162f2b8) 只清空监听器数组, 堆上的旧数组交给 Allocator 释放.
  uint32_t* slots = mListeners.slots();
  if (mListeners.mData != 0 && slots != mListeners.mInline && mListeners.mCapacity > ListenerArray::N)
  {
    physx::shdfnd::getAllocator().deallocate(slots);
  }
  mListeners.mSize = 0;
  mListeners.mCapacity = ListenerArray::N;
  physx_rt::ptrSlotSet(mListeners.mData, mListeners.mInline);
}

// ---- allocate @ 0x0162ea58
void* physx::shdfnd::BroadcastingAllocator::allocate(unsigned int size, char const* typeName, char const* file, int line)
{
  physx::PxAllocatorCallback* allocator =
      reinterpret_cast<physx::PxAllocatorCallback*>(physx_rt::ptrSlotGet(mAllocator));
  physx::PxErrorCallback* error =
      reinterpret_cast<physx::PxErrorCallback*>(physx_rt::ptrSlotGet(mError));

  void* mem = allocator->allocate(size, typeName, file, line);
  if (mem == 0)
  {
    if (error != 0)
    {
      physx::PxErrorCode::Enum code;
      __builtin_memset(&code, 0, sizeof(code));
      error->reportError(code, "User allocator returned NULL.", file, line);
    }
    return 0;
  }

  for (unsigned int i = 0; i < mListeners.mSize; ++i)
  {
    physx::shdfnd::AllocationListener* listener =
        reinterpret_cast<physx::shdfnd::AllocationListener*>(mListeners.at(i));
    if (listener != 0)
    {
      listener->onAllocation(size, typeName, file, line, mem);
    }
  }
  return mem;
}

// ---- deallocate @ 0x01192bc4
void physx::shdfnd::BroadcastingAllocator::deallocate(void* ptr)
{
  for (unsigned int i = 0; i < mListeners.mSize; ++i)
  {
    physx::shdfnd::AllocationListener* listener =
        reinterpret_cast<physx::shdfnd::AllocationListener*>(mListeners.at(i));
    if (listener != 0)
    {
      listener->onDeallocation(ptr);
    }
  }
  physx::PxAllocatorCallback* allocator =
      reinterpret_cast<physx::PxAllocatorCallback*>(physx_rt::ptrSlotGet(mAllocator));
  allocator->deallocate(ptr);
}

void physx::shdfnd::BroadcastingAllocator::registerListener(physx::shdfnd::AllocationListener& listener)
{
  if (mListeners.mSize >= ListenerArray::N)
  {
    return;
  }
  if (mListeners.mSize == mListeners.mCapacity)
  {
    const unsigned int newCapacity = mListeners.mCapacity * 2;
    unsigned int* grown = static_cast<unsigned int*>(
        physx::shdfnd::getAllocator().allocate(newCapacity * 4, "BroadcastingAllocator", __FILE__, __LINE__));
    uint32_t* old = mListeners.slots();
    for (unsigned int i = 0; i < mListeners.mSize; ++i)
    {
      grown[i] = old[i];
    }
    physx_rt::ptrSlotSet(mListeners.mData, grown);
    mListeners.mCapacity = newCapacity;
  }
  uint32_t* slots = mListeners.slots();
  physx_rt::ptrSlotSet(slots[mListeners.mSize], &listener);
  ++mListeners.mSize;
}

void physx::shdfnd::BroadcastingAllocator::deregisterListener(physx::shdfnd::AllocationListener& listener)
{
  uint32_t* slots = mListeners.slots();
  for (unsigned int i = 0; i < mListeners.mSize; ++i)
  {
    if (physx_rt::ptrSlotGet(slots[i]) == &listener)
    {
      slots[i] = slots[mListeners.mSize - 1];
      --mListeners.mSize;
      return;
    }
  }
}
