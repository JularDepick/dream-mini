/* class: physx::Sq::BucketPrunerMap */
#include "gen/physics/physx_Sq_BucketPrunerMap.h"

#include "gen/physics/physx_ptr_slot.h"

namespace {

/* 槽索引的无效值: 原库用 0xffffffff 结束链, 也用它表示"未找到". */
const unsigned int kInvalidIndex = 0xffffffffu;
const unsigned int kPairRecordWords = 4;  // 对记录 0x10 字节 (四个 32 位字)

/* 原库把 payload 前两个 32 位字折成一个 64 位键后过 PX 的 32 位混合:
 * 键 = (w1 - w0 - (w0==0), w0 - 1), 然后两轮 xor-shift-乘 与末轮折叠. 逐句照搬, 不换写法. */
inline unsigned int hashPair(unsigned int w0, unsigned int w1)
{
  const unsigned int w0Minus1 = w0 - 1u;
  unsigned int lo = w1 - w0 - ((w0 == 0u) ? 1u : 0u);
  unsigned int hi = ((w0Minus1 >> 0x16) | (lo * 0x400u)) ^ w0Minus1;
  lo = (lo >> 0x16) ^ lo;
  unsigned int prod = hi * 0xffffe001u - 1u;  // hi * -0x1fff - 1
  hi = (lo - (((lo << 0xd) | (hi >> 0x13)) + ((hi < (hi * 0x2000u)) ? 1u : 0u))) -
       (((hi * 0xffffe001u) == 0u) ? 1u : 0u);
  prod = ((prod >> 8) | (hi * 0x1000000u)) ^ prod;
  hi = (hi >> 8) ^ hi;
  const unsigned int prodTimes8 = prod * 8u;
  lo = (((hi << 3) | (prod >> 0x1d)) + hi +
        (((static_cast<unsigned long long>(prodTimes8) + static_cast<unsigned long long>(prod)) >
          0xffffffffull)
             ? 1u
             : 0u));
  const unsigned int prodTimes9 = prod * 9u;
  hi = (((prodTimes9 >> 0xf) | (lo * 0x20000u)) ^ prodTimes9);
  lo = (lo >> 0xf) ^ lo;
  prod = hi * 0xf8000001u - 1u;  // hi * -0x7ffffff - 1
  const unsigned int fold =
      (lo - (((lo << 0x1b) | (hi >> 5)) + ((hi < (hi * 0x8000000u)) ? 1u : 0u))) -
      (((hi * 0xf8000001u) == 0u) ? 1u : 0u);
  return ((prod >> 0x1f) | (fold * 2u)) ^ prod;
}

}  // namespace

// ---- BucketPrunerMap @ 0x0138fabc ----
// 原库: 七个 str, +0x00..+0x18 全部清 0.
physx::Sq::BucketPrunerMap::BucketPrunerMap()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0018_u32 = 0;
}

// ---- ~BucketPrunerMap @ 0x01390274 ----
// 原库析构体只剩一次 purge() 调用, 没有字段清理.
physx::Sq::BucketPrunerMap::~BucketPrunerMap()
{
  purge();
}


int physx::Sq::BucketPrunerMap::addPair(physx::Sq::PrunerPayload const&, unsigned int, unsigned int)
{
  return (int)0;
}

int physx::Sq::BucketPrunerMap::findPair(physx::Sq::PrunerPayload const&)
{
  return (int)0;
}

void physx::Sq::BucketPrunerMap::purge()
{
}

void physx::Sq::BucketPrunerMap::reallocPairs()
{
}

int physx::Sq::BucketPrunerMap::removePair(physx::Sq::PrunerPayload const&, unsigned int&, unsigned int&)
{
  return (int)0;
}

// ---- removePairInternal @ 0x01390420
// 原库: 先把下标从哈希链里摘掉 (桶头直接改写, 否则找前驱改写其后继), 再把最后一个对记录搬进空位,
// 按被搬对记录的 payload 重算哈希桶并把它接到该桶头, 最后对计数减一. 形参 payload 原库未使用.
void physx::Sq::BucketPrunerMap::removePairInternal(physx::Sq::PrunerPayload const& payload, unsigned int hashValue, unsigned int pairIndex)
{
  static_cast<void>(payload);
  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f000c_u32));
  unsigned int* const nexts = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0010_u32));
  unsigned int* const pairs = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0014_u32));

  if (buckets[hashValue] == pairIndex)
  {
    buckets[hashValue] = nexts[pairIndex];
  }
  else
  {
    unsigned int prev = buckets[hashValue];
    while (prev != kInvalidIndex)
    {
      const unsigned int next = nexts[prev];
      if (next == pairIndex)
      {
        break;
      }
      prev = next;
    }
    if (prev == kInvalidIndex)
    {
      buckets[hashValue] = nexts[pairIndex];
    }
    else
    {
      nexts[prev] = nexts[pairIndex];
    }
  }

  const unsigned int lastIndex = f0008_u32 - 1u;
  if (lastIndex == pairIndex)
  {
    f0008_u32 = pairIndex;
    return;
  }

  unsigned int* const lastPair = pairs + lastIndex * kPairRecordWords;
  const unsigned int lastNext = nexts[lastIndex];
  const unsigned int hash = hashPair(lastPair[0], lastPair[1]) & f0004_u32;
  const unsigned int bucketHead = buckets[hash];
  bool relinked = false;
  if (lastIndex != bucketHead)
  {
    unsigned int prev = bucketHead;
    while (prev != kInvalidIndex)
    {
      const unsigned int next = nexts[prev];
      if (next == lastIndex)
      {
        break;
      }
      prev = next;
    }
    if (prev != kInvalidIndex)
    {
      nexts[prev] = lastNext;
      relinked = true;
    }
  }
  if (!relinked)
  {
    buckets[hash] = lastNext;
  }

  unsigned int* const hole = pairs + pairIndex * kPairRecordWords;
  const unsigned int w1 = lastPair[1];
  const unsigned int w2 = lastPair[2];
  const unsigned int w3 = lastPair[3];
  hole[0] = lastPair[0];
  hole[1] = w1;
  hole[2] = w2;
  hole[3] = w3;
  nexts[pairIndex] = buckets[hash];
  buckets[hash] = pairIndex;
  f0008_u32 = f0008_u32 - 1u;
}

void physx::Sq::BucketPrunerMap::reserveMemory(unsigned int)
{
}

void physx::Sq::BucketPrunerMap::shrinkMemory()
{
}
