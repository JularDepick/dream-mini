/* class: physx::Bp::SapPairManager */
#include "gen/physics/physx_Bp_SapPairManager.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- SapPairManager @ 0x0131e68c
// 原库把 +0x00..+0x24 十个字槽全部清零.
physx::Bp::SapPairManager::SapPairManager()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x1c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x20) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x24) = 0;
}

// ---- ~SapPairManager @ 0x0131e6bc ----
// ---- ~SapPairManager @ 0131e6bc ----
physx::Bp::SapPairManager::~SapPairManager()
{
  return;
}

int physx::Bp::SapPairManager::AddPair(unsigned int, unsigned int, unsigned char)
{
  return (int)0;
}

// ---- FindPair @ 0x0131e920
// 原库: +0x08 为 0 直接返回. 两个句柄排序后压成 32 位键 (小者低位), 六步位混合求桶号并 & +0x24 掩码;
//   桶链头 +0x00 走 0x3fffffff 哨兵, 记录数组 +0x14 每项 8 字节 (两句柄), next 链 +0x04 每项 4 字节.
int physx::Bp::SapPairManager::FindPair(unsigned int word0, unsigned int word1)
{
  unsigned int* const slots = reinterpret_cast<unsigned int*>(this);
  if (slots[2] == 0u)
  {
    return 0;
  }
  unsigned int low = word0;
  unsigned int high = word1;
  if (high < low)
  {
    const unsigned int swap = low;
    low = high;
    high = swap;
  }
  unsigned int key = low | (high << 0x10);
  key = key + ~(key << 0x0f);
  key = (key ^ static_cast<unsigned int>(static_cast<int>(key) >> 10)) * 9u;
  key = key ^ static_cast<unsigned int>(static_cast<int>(key) >> 6);
  key = key + ~(key << 0x0b);
  const unsigned int bucket =
      (key ^ static_cast<unsigned int>(static_cast<int>(key) >> 0x10)) & slots[9];

  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[0]));
  unsigned int* const nexts = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[1]));
  unsigned char* const pairs = static_cast<unsigned char*>(physx_rt::ptrSlotGet(slots[5]));
  const unsigned int kInvalidIndex = 0x3fffffffu;

  unsigned int cursor = buckets[bucket];
  while (cursor != kInvalidIndex)
  {
    unsigned char* const record = pairs + cursor * 8u;
    if ((*reinterpret_cast<const unsigned int*>(record) == low) &&
        (*reinterpret_cast<const unsigned int*>(record + 4u) == high))
    {
      return static_cast<int>(reinterpret_cast<uintptr_t>(record));
    }
    cursor = nexts[cursor];
  }
  return 0;
}

void physx::Bp::SapPairManager::RemovePair(unsigned int, unsigned int)
{
}

void physx::Bp::SapPairManager::RemovePair(unsigned int bucketIndex, unsigned int pairIndex, unsigned int pairWord0, unsigned int pairWord1)
{
  // ---- RemovePair @ 0x0131e9bc
  // +0x00 桶链头 / +0x04 next 链 / +0x14 记录数组 / +0x18 字节数组 / +0x1c 数量 / +0x24 掩码.
  (void)pairWord0;
  (void)pairWord1;
  unsigned int* const slots = reinterpret_cast<unsigned int*>(this);
  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[0]));
  unsigned int* const nexts = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[1]));
  unsigned int* const pairs = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[5]));
  unsigned char* const flags = static_cast<unsigned char*>(physx_rt::ptrSlotGet(slots[6]));
  const unsigned int kInvalidIndex = 0x3fffffffu;

  unsigned int cursor = buckets[bucketIndex];
  if (cursor == pairIndex)
  {
    buckets[bucketIndex] = nexts[pairIndex];
  }
  else
  {
    while (cursor != kInvalidIndex)
    {
      const unsigned int next = nexts[cursor];
      if (next == pairIndex)
      {
        break;
      }
      cursor = next;
    }
    if (cursor == kInvalidIndex)
    {
      buckets[bucketIndex] = nexts[pairIndex];
    }
    else
    {
      nexts[cursor] = nexts[pairIndex];
    }
  }

  unsigned int count = slots[7];
  const unsigned int lastIndex = count - 1u;
  if (lastIndex == pairIndex)
  {
    slots[7] = pairIndex;
    return;
  }

  unsigned int* const lastPair = pairs + lastIndex * 2u;
  const unsigned int low = *reinterpret_cast<const unsigned int*>(lastPair);
  const unsigned int high = *reinterpret_cast<const unsigned int*>(lastPair + 1u);
  unsigned int hash = low | (high << 0x10);
  hash = hash + ~(hash << 0x0f);
  hash = (hash ^ static_cast<unsigned int>(static_cast<int>(hash) >> 10)) * 9u;
  hash = hash ^ static_cast<unsigned int>(static_cast<int>(hash) >> 6);
  hash = hash + ~(hash << 0x0b);
  hash = (hash ^ static_cast<unsigned int>(static_cast<int>(hash) >> 0x10)) & slots[9];

  unsigned int bucketCursor = buckets[hash];
  if (lastIndex != bucketCursor)
  {
    while (bucketCursor != kInvalidIndex)
    {
      const unsigned int next = nexts[bucketCursor];
      if (next == lastIndex)
      {
        break;
      }
      bucketCursor = next;
    }
    if (bucketCursor != kInvalidIndex)
    {
      nexts[bucketCursor] = nexts[lastIndex];
    }
    else
    {
      buckets[hash] = nexts[lastIndex];
    }
  }
  else
  {
    buckets[hash] = nexts[lastIndex];
  }

  unsigned int* const hole = pairs + pairIndex * 2u;
  const unsigned int w1 = lastPair[1];
  hole[0] = lastPair[0];
  hole[1] = w1;
  flags[pairIndex] = flags[lastIndex];
  nexts[pairIndex] = buckets[hash];
  buckets[hash] = pairIndex;
  count = count - 1u;
  slots[7] = count;
}

undefined4 physx::Bp::SapPairManager::RemovePairs(_cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_NonTrackingAllocator_const)
{
  return (undefined4)0;
}

void physx::Bp::SapPairManager::init(unsigned int)
{
}

void physx::Bp::SapPairManager::reallocPairs(bool)
{
}

void physx::Bp::SapPairManager::release()
{
}

void physx::Bp::SapPairManager::shrinkMemory()
{
}
