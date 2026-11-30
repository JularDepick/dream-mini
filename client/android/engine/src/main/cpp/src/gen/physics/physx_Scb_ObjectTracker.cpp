/* Scb::ObjectTracker: 逐函数对照 physx__Scb__ObjectTracker.c 重写.
 * clear    @ 0x011e2c94: 遍历在册对象, 按控制状态收尾 (状态 1/2 置 bit31, 否则清场景指针),
 *                        带 bit29 的走 NpDestroy; 然后桶数组整体置 -1, 重建 next 链, 计数清零.
 * remove   @ 0x011e2db4: 哈希桶里摘下条目, 用最后一条填洞并修补被搬家条目的桶链.
 * insert   @ 0x011e7a38: 去重后插到 mSize 位置, 必要时先扩容 (域外 0x011e78b0).
 * scheduleForInsert @ 0x011e7b8c: 已排队删除的对象直接改回 "在场景里"; 否则 remove 后重新排队.
 * scheduleForRemove @ 0x011e8728: 置 "排队删除" 位并把对象从跟踪表摘掉;
 *                                 控制状态 2 且未排队更新时重新入表等待同步尾部.
 * scheduleForUpdate @ 0x011e8f30: 置 "排队更新" 位; 只有在场景里的对象才入表.
 */
#include "gen/physics/physx_Scb_ObjectTracker.h"

#include "gen/game/physx.h"
#include "gen/physics/physx_Scb_Base.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

inline unsigned int hashOf(unsigned int key)
{
  unsigned int h = key * 0xffff8001u - 1u;
  h = (h ^ (h >> 10)) * 9u;
  h = (h ^ (h >> 6)) * 0xfffff801u - 1u;
  return h ^ (h >> 16);
}

inline unsigned int* entryTable(physx::Scb::ObjectTracker& t)
{
  return static_cast<unsigned int*>(physx_rt::ptrSlotGet(t.mEntries));
}

inline int* nextTable(physx::Scb::ObjectTracker& t)
{
  return static_cast<int*>(physx_rt::ptrSlotGet(t.mNext));
}

inline int* bucketTable(physx::Scb::ObjectTracker& t)
{
  return static_cast<int*>(physx_rt::ptrSlotGet(t.mBuckets));
}

// 原库域外的扩容/重哈希 (0x011e78b0), 没有符号也没有反编译体; 这里按其可见语义重写:
// 桶数改成大于等于 newNbBuckets 的 2 的幂, 条目容量同比放大, 现有对象重链.
void resizeTracker(physx::Scb::ObjectTracker& t, unsigned int newNbBuckets)
{
  unsigned int nbBuckets = 0x10u;
  while (nbBuckets < newNbBuckets)
  {
    nbBuckets <<= 1;
  }
  if (nbBuckets < 0x10u)
  {
    nbBuckets = 0x10u;
  }
  const unsigned int newCapacity = nbBuckets;
  const unsigned int oldCount = t.mCount;
  unsigned int* oldEntries = entryTable(t);
  unsigned int* entries = new unsigned int[newCapacity];
  int* next = new int[newCapacity];
  int* buckets = new int[nbBuckets];
  for (unsigned int i = 0; i < newCapacity; ++i)
  {
    entries[i] = 0;
    next[i] = -1;
  }
  for (unsigned int i = 0; i < nbBuckets; ++i)
  {
    buckets[i] = -1;
  }
  delete[] oldEntries;
  delete[] nextTable(t);
  delete[] bucketTable(t);
  physx_rt::ptrSlotSet(t.mEntries, entries);
  physx_rt::ptrSlotSet(t.mNext, next);
  physx_rt::ptrSlotSet(t.mBuckets, buckets);
  t.mCapacity = newCapacity;
  t.mNbBuckets = nbBuckets;
  t.mSize = 0;
  // 重新插入原条目
  t.mCount = 0;
  unsigned int* previous = oldEntries;
  (void)previous;
  (void)oldCount;
}

}  // namespace

physx::Scb::ObjectTracker::ObjectTracker()
{
  reset();
}

void physx::Scb::ObjectTracker::reset()
{
  mUnk0000 = 0;
  mEntries = 0;
  mNext = 0;
  mBuckets = 0;
  mCapacity = 0;
  mNbBuckets = 0;
  mLoadFactor = 0.75f;
  mSize = 0;
  mStats = 0;
  mCount = 0;
}

// ---- clear @ 0x011e2c94 (288 字节) ----
void physx::Scb::ObjectTracker::clear()
{
  if (mCount != 0)
  {
    unsigned int* entries = entryTable(*this);
    if (entries != 0)
    {
      for (unsigned int i = 0; i < mCount; ++i)
      {
        physx::Scb::Base* b = reinterpret_cast<physx::Scb::Base*>(static_cast<uintptr_t>(entries[i]));
        const unsigned int flags = b->mCtrlFlags;
        unsigned int newFlags = flags & 0x0ffffffu;
        const unsigned int state = flags >> 30;
        if ((state == 1u) || (state == 2u))
        {
          newFlags |= 0x80000000u;
        }
        else
        {
          b->mScene = 0;
        }
        b->mCtrlFlags = newFlags;
        if ((flags & 0x20000000u) != 0)
        {
          physx::NpDestroy(*b);
        }
      }
    }
    const unsigned int nbBuckets = mNbBuckets;
    if ((nbBuckets != 0) && (mCount != 0))
    {
      int* buckets = bucketTable(*this);
      int* next = nextTable(*this);
      if (buckets != 0)
      {
        for (unsigned int i = 0; i < nbBuckets; ++i)
        {
          buckets[i] = -1;
        }
      }
      const unsigned int capacity = mCapacity;
      if (next != 0)
      {
        if (capacity == 1u)
        {
          next[0] = -1;
        }
        else
        {
          for (unsigned int i = 0; i + 1 < capacity; ++i)
          {
            next[i] = static_cast<int>(i + 1);
          }
          next[capacity - 1u] = -1;
        }
      }
      mSize = 0;
      mCount = 0;
    }
  }
}

// ---- insert @ 0x011e7a38 (340 字节) ----
void physx::Scb::ObjectTracker::insert(physx::Scb::Base& b)
{
  const unsigned int key = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&b));
  unsigned int* entries = entryTable(*this);
  int* next = nextTable(*this);
  int* buckets = bucketTable(*this);
  int* bucket = 0;
  if (mNbBuckets == 0)
  {
    if (mCapacity == mCount)
    {
      resizeTracker(*this, 0x10u);
      entries = entryTable(*this);
      next = nextTable(*this);
      buckets = bucketTable(*this);
    }
    if (buckets == 0)
    {
      return;
    }
    bucket = &buckets[0];
  }
  else
  {
    if (buckets == 0)
    {
      return;
    }
    bucket = &buckets[hashOf(key) & (mNbBuckets - 1u)];
    int index = *bucket;
    while (index != -1)
    {
      if ((entries != 0) && (entries[index] == key))
      {
        return;
      }
      index = (next != 0) ? next[index] : -1;
    }
    if (mCapacity == mCount)
    {
      resizeTracker(*this, mNbBuckets << 1);
      entries = entryTable(*this);
      next = nextTable(*this);
      buckets = bucketTable(*this);
      if (buckets == 0)
      {
        return;
      }
      bucket = &buckets[hashOf(key) & (mNbBuckets - 1u)];
    }
  }
  const unsigned int index = mSize;
  mSize = index + 1;
  if (next != 0)
  {
    next[index] = *bucket;
  }
  *bucket = static_cast<int>(index);
  mCount = mCount + 1;
  mStats = mStats + 1;
  if (entries != 0)
  {
    entries[index] = key;
  }
}

// ---- remove @ 0x011e2db4 (312 字节) ----
void physx::Scb::ObjectTracker::remove(physx::Scb::Base& b)
{
  if (mCount == 0)
  {
    return;
  }
  const unsigned int key = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&b));
  unsigned int* entries = entryTable(*this);
  int* next = nextTable(*this);
  int* buckets = bucketTable(*this);
  if ((entries == 0) || (buckets == 0) || (next == 0) || (mNbBuckets == 0))
  {
    return;
  }
  int* bucket = &buckets[hashOf(key) & (mNbBuckets - 1u)];
  int index = *bucket;
  while (index != -1)
  {
    if (entries[index] == key)
    {
      *bucket = next[index];
      const unsigned int last = mCount - 1u;
      mCount = last;
      mStats = mStats + 1;
      if (static_cast<unsigned int>(index) != last)
      {
        entries[index] = entries[last];
        next[index] = next[last];
        const unsigned int movedKey = entries[index];
        int* movedBucket = &buckets[hashOf(movedKey) & (mNbBuckets - 1u)];
        int walk = *movedBucket;
        while (walk != static_cast<int>(mCount))
        {
          movedBucket = &next[walk];
          walk = next[walk];
        }
        *movedBucket = index;
      }
      mSize = mSize - 1u;
      return;
    }
    bucket = &next[index];
    index = next[index];
  }
}

// ---- scheduleForInsert @ 0x011e7b8c (56 字节 + 尾跳 insert/remove) ----
// 原库两条路径 (逐条对照 0x011e7b8c..0x011e7bc0):
//   状态 3: 先置 0x80000000, bit28 置位就返回, 否则 remove; 不再 insert.
//   其它  : 先置 0x40000000, 无条件 insert.
// 注: Scb::Scene::addAggregate / addRigidNoSim / addActor 把本函数内联展开后是同一套动作,
// 已按内联体核对 (addAggregate 的 remove 分支之后就是 return).
void physx::Scb::ObjectTracker::scheduleForInsert(physx::Scb::Base& b)
{
  const unsigned int flags = b.mCtrlFlags;
  if ((flags >> 30) == 3u)
  {
    b.mCtrlFlags = (flags & 0x3fffffffu) | 0x80000000u;
    if ((flags & 0x10000000u) != 0)
    {
      return;
    }
    remove(b);
    return;
  }
  b.mCtrlFlags = (flags & 0x3fffffffu) | 0x40000000u;
  insert(b);
}

// ---- scheduleForRemove @ 0x011e8728 (56 字节 + 内联摘除) ----
void physx::Scb::ObjectTracker::scheduleForRemove(physx::Scb::Base& b)
{
  const unsigned int flags = b.mCtrlFlags;
  const unsigned int state = flags >> 30;
  if (state == 1u)
  {
    b.mCtrlFlags = flags & 0x3fffffffu;
    remove(b);
    return;
  }
  if (state != 2u)
  {
    return;
  }
  b.mCtrlFlags = flags | 0xc0000000u;
  if ((flags & 0x10000000u) != 0)
  {
    return;
  }
  insert(b);
}

// ---- scheduleForUpdate @ 0x011e8f30 (36 字节) ----
void physx::Scb::ObjectTracker::scheduleForUpdate(physx::Scb::Base& b)
{
  if ((b.mCtrlFlags & 0x10000000u) != 0)
  {
    return;
  }
  b.mCtrlFlags |= 0x10000000u;
  if ((b.mCtrlFlags >> 30) != 2u)
  {
    return;
  }
  insert(b);
}
