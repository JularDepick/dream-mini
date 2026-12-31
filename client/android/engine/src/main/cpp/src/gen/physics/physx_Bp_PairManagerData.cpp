/* class: physx::Bp::PairManagerData */
#include "gen/physics/physx_Bp_PairManagerData.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- PairManagerData @ 0x01320470
// 原库把 +0x00..+0x18 七个字槽全部清零.
physx::Bp::PairManagerData::PairManagerData()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
}

// ---- ~PairManagerData @ 0x01320538
// 原库只调用 purge 清理内部对表.
physx::Bp::PairManagerData::~PairManagerData()
{
  purge();
}

// ---- growPairs @ 0x01320800
// 原库: 以 +0x08 槽 +1 为起点做五次"右移或"扩散到 2^n-1, 写入 +0x04,
// +0x00 记 n+1, 再重分配对表, 返回 (+0x04 & 入参).
uint physx::Bp::PairManagerData::growPairs(unsigned int param1)
{
  unsigned int n = *reinterpret_cast<unsigned int*>((char*)this + 0x08) + 1u;
  n |= n >> 1;
  n |= n >> 2;
  n |= n >> 4;
  n |= n >> 8;
  n |= n >> 16;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = n;
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = n + 1u;
  reallocPairs();
  return *reinterpret_cast<unsigned int*>((char*)this + 0x04) & param1;
}

void physx::Bp::PairManagerData::purge()
{
}

void physx::Bp::PairManagerData::reallocPairs()
{
}

void physx::Bp::PairManagerData::removePair(unsigned int bucketIndex, unsigned int pairIndex, unsigned int pairWord0, unsigned int pairWord1)
{
  // ---- removePair @ 0x01320844
  // +0x04 桶掩码 / +0x08 数量 / +0x0c 桶链头 / +0x10 next 链 / +0x14 记录数组.
  // 四个指针槽按 r88 统一侧表解码; 原库 32 位形态下 ptrSlotGet 回退为槽值本身.
  (void)pairWord0;
  (void)pairWord1;
  unsigned int* const slots = reinterpret_cast<unsigned int*>(this);
  const unsigned int mask = slots[1];
  unsigned int count = slots[2];
  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[3]));
  unsigned int* const nexts = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[4]));
  unsigned int* const pairs = static_cast<unsigned int*>(physx_rt::ptrSlotGet(slots[5]));
  const unsigned int kInvalidIndex = 0xffffffffu;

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

  const unsigned int lastIndex = count - 1u;
  if (lastIndex == pairIndex)
  {
    slots[2] = pairIndex;
    return;
  }

  unsigned int* const lastPair = pairs + lastIndex * 2u;
  const unsigned short low = *reinterpret_cast<const unsigned short*>(lastPair);
  const unsigned int high = *reinterpret_cast<const unsigned int*>(lastPair + 1u);
  unsigned int hash = low | (high << 0x10);
  hash = hash * 0xffff8001u - 1u;
  hash = (hash ^ (hash >> 10)) * 9u;
  hash = (hash ^ (hash >> 6)) * 0xfffff801u - 1u;
  hash = (hash ^ (hash >> 0x10)) & mask;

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
  nexts[pairIndex] = buckets[hash];
  buckets[hash] = pairIndex;
  count = count - 1u;
  slots[2] = count;
}

void physx::Bp::PairManagerData::reserveMemory(unsigned int)
{
}

void physx::Bp::PairManagerData::shrinkMemory()
{
}
