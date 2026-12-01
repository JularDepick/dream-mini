/* BroadcastingErrorCallback: 依据 temp/trials/decompile-all/out/physx__shdfnd__BroadcastingErrorCallback.c 重写.
 * 原库 reportError 逐个取监听器并调用槽 +8 (reportError); 若监听器本身是广播器, 反编译里
 * 展开成同一段递归结构 (最多 8 层), 语义等价于本实现直接调用虚函数. */
#include "gen/physics/physx_shdfnd_BroadcastingErrorCallback.h"

physx::shdfnd::BroadcastingErrorCallback::BroadcastingErrorCallback()
{
  mListeners.init();
}

// ---- ~BroadcastingErrorCallback @ 0x0162f38c
physx::shdfnd::BroadcastingErrorCallback::~BroadcastingErrorCallback()
{
  mListeners.mSize = 0;
  mListeners.mCapacity = ListenerArray::N;
  physx_rt::ptrSlotSet(mListeners.mData, mListeners.mInline);
}

// ---- reportError @ 0x0162eb78
void physx::shdfnd::BroadcastingErrorCallback::reportError(
    physx::PxErrorCode::Enum code, char const* message, char const* file, int line)
{
  for (unsigned int i = 0; i < mListeners.mSize; ++i)
  {
    physx::PxErrorCallback* listener =
        reinterpret_cast<physx::PxErrorCallback*>(mListeners.at(i));
    if (listener != 0)
    {
      listener->reportError(code, message, file, line);
    }
  }
}

void physx::shdfnd::BroadcastingErrorCallback::registerListener(physx::PxErrorCallback& listener)
{
  if (mListeners.mSize >= ListenerArray::N)
  {
    return;
  }
  uint32_t* slots = mListeners.slots();
  physx_rt::ptrSlotSet(slots[mListeners.mSize], &listener);
  ++mListeners.mSize;
}

void physx::shdfnd::BroadcastingErrorCallback::deregisterListener(physx::PxErrorCallback& listener)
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
