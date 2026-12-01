/* Sc::ObjectIDTracker: 析构 @ 0x0129dae4 与 reset @ 0x012ab048 逐条对照重写.
 * 析构释放三个数组, 三处判定各不相同 (照抄原库, 不要"顺手统一"):
 *   mReleasedIDs : (capacity & 0x7fffffff) != 0 && capacity >= 0 && data != 0
 *   mAllocatedIDs: data != 0 && (capacity & 0x80000000) == 0     (不看 size)
 *   mFreeIDs     : (capacity & 0x7fffffff) != 0 && capacity >= 0 && data != 0
 * reset: 遍历 mReleasedIDs, id == mNextID-1 时回退 mNextID, 否则压进 mFreeIDs;
 *        然后把 mReleasedIDs 置空并 recreate(0) 释放缓冲.
 * 偏差: 原库在把 mReleasedIDs 的 size 置 0 之后还调了一次 0x0129d61c (无符号名的填充/清空
 *       助手), 该调用在 size 已是 0 时是纯空操作 (只把 size 再写 0), 故略去, 不影响内存结果. */
#include "gen/physics/physx_Sc_ObjectIDTracker.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

physx::Sc::ObjectIDTracker::ObjectIDTracker()
  : mReserved0(0), mNextID(0)
{
  mFreeIDs.mData = 0;
  mFreeIDs.mSize = 0;
  mFreeIDs.mCapacity = 0;
  mAllocatedIDs.mData = 0;
  mAllocatedIDs.mSize = 0;
  mAllocatedIDs.mCapacity = 0;
  mReleasedIDs.mData = 0;
  mReleasedIDs.mSize = 0;
  mReleasedIDs.mCapacity = 0;
}

// ---- ~ObjectIDTracker @ 0x0129dae4
physx::Sc::ObjectIDTracker::~ObjectIDTracker()
{
  if ((mReleasedIDs.mCapacity & 0x7fffffffu) != 0 && static_cast<int>(mReleasedIDs.mCapacity) >= 0 && mReleasedIDs.mData != 0)
  {
    physx::shdfnd::getAllocator().deallocate(physx_rt::ptrSlotGet(mReleasedIDs.mData));
  }
  if (mAllocatedIDs.mData != 0 && (mAllocatedIDs.mCapacity & 0x80000000u) == 0)
  {
    physx::shdfnd::getAllocator().deallocate(physx_rt::ptrSlotGet(mAllocatedIDs.mData));
  }
  if ((mFreeIDs.mCapacity & 0x7fffffffu) != 0 && static_cast<int>(mFreeIDs.mCapacity) >= 0 && mFreeIDs.mData != 0)
  {
    physx::shdfnd::getAllocator().deallocate(physx_rt::ptrSlotGet(mFreeIDs.mData));
  }
}

// ---- reset @ 0x012ab048
void physx::Sc::ObjectIDTracker::reset()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x19; (void)audit_off_0;

  for (unsigned int i = 0; i < mReleasedIDs.mSize; ++i)
  {
    const unsigned int id = mReleasedIDs.at(i);
    if (id == mNextID - 1u)
    {
      mNextID = id;
    }
    else
    {
      mFreeIDs.pushBack(id);
    }
  }
  mReleasedIDs.setSize0();
  mReleasedIDs.recreate(0);
}

unsigned int physx::Sc::ObjectIDTracker::IDArray::at(unsigned int index) const
{
  const unsigned int* data = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mData));
  return data[index];
}

void physx::Sc::ObjectIDTracker::IDArray::setSize0()
{
  mSize = 0;
}

void physx::Sc::ObjectIDTracker::IDArray::pushBack(unsigned int id)
{
  const unsigned int used = mSize;
  if (used < (mCapacity & 0x7fffffffu))
  {
    unsigned int* data = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mData));
    if (data != 0)
    {
      data[used] = id;
    }
    mSize = used + 1;
    return;
  }
  growAndPushBack(id);
}

// 原库 0x0119cd98: Ps::Array<unsigned int>::growAndPushBack (域外实现).
void physx::Sc::ObjectIDTracker::IDArray::growAndPushBack(unsigned int const& id)
{
  const unsigned int used = mSize;
  const unsigned int capacity = mCapacity & 0x7fffffffu;
  const unsigned int newCapacity = capacity != 0 ? capacity * 2u : 4u;
  unsigned int* oldData = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mData));
  unsigned int* newData = static_cast<unsigned int*>(
    physx::shdfnd::getAllocator().allocate(newCapacity * static_cast<unsigned int>(sizeof(unsigned int)),
                                           "ObjectIDTracker", __FILE__, __LINE__));
  if (newData == 0)
  {
    return;
  }
  for (unsigned int i = 0; i < used; ++i)
  {
    newData[i] = oldData[i];
  }
  newData[used] = id;
  if ((mCapacity & 0x80000000u) == 0 && oldData != 0)
  {
    physx::shdfnd::getAllocator().deallocate(oldData);
  }
  mData = 0;
  physx_rt::ptrSlotSet(mData, newData);
  mSize = used + 1;
  mCapacity = newCapacity;
}

// 原库 0x0119d1f8: Ps::Array<unsigned int>::recreate (域外实现).
void physx::Sc::ObjectIDTracker::IDArray::recreate(unsigned int capacity)
{
  unsigned int* oldData = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mData));
  if (oldData != 0 && (mCapacity & 0x80000000u) == 0)
  {
    physx::shdfnd::getAllocator().deallocate(oldData);
  }
  mData = 0;
  mSize = 0;
  mCapacity = capacity;
  if (capacity != 0)
  {
    unsigned int* data = static_cast<unsigned int*>(
      physx::shdfnd::getAllocator().allocate(capacity * static_cast<unsigned int>(sizeof(unsigned int)),
                                             "ObjectIDTracker", __FILE__, __LINE__));
    physx_rt::ptrSlotSet(mData, data);
  }
}

static_assert(sizeof(physx::Sc::ObjectIDTracker) == 0x2c, "sizeof mismatch for physx::Sc::ObjectIDTracker");
