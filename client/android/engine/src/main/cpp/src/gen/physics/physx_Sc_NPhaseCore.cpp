/* class: physx::Sc::NPhaseCore */
#include "gen/physics/physx_Sc_NPhaseCore.h"
#include "gen/physics/physx_Sc_ShapeSim.h"
#include "gen/physics/physx_ptr_slot.h"

#include <cstdint>

#include <stddef.h>

namespace {

// NPhaseCore +0x48..+0x68 脏交互哈希网格的局部镜像. 原库是 32 位 EABI,
// 三个数组指针在宿主侧一律按 4 字节槽承载, 真指针走 physx_rt 侧表.
struct NPhaseCoreDirtyHashView32
{
  unsigned char _pad_0000[0x44];
  unsigned int mReserved44;             // +0x44
  unsigned int mEntriesSlot;            // +0x48
  unsigned int mNextSlot;               // +0x4c
  unsigned int mBucketHeadsSlot;        // +0x50
  unsigned int mEntryCapacity;          // +0x54
  unsigned int mMaskBase;               // +0x58
  unsigned int mUnk5c;                  // +0x5c
  unsigned int mSlotCount;              // +0x60 新条目下标
  unsigned int mRevision;               // +0x64 增删版本号
  unsigned int mNbEntries;              // +0x68 条目数
};

static_assert(offsetof(NPhaseCoreDirtyHashView32, mReserved44) == 0x44, "dirty hash +0x44");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mEntriesSlot) == 0x48, "dirty hash +0x48");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mNextSlot) == 0x4c, "dirty hash +0x4c");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mBucketHeadsSlot) == 0x50, "dirty hash +0x50");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mEntryCapacity) == 0x54, "dirty hash +0x54");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mMaskBase) == 0x58, "dirty hash +0x58");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mSlotCount) == 0x60, "dirty hash +0x60");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mRevision) == 0x64, "dirty hash +0x64");
static_assert(offsetof(NPhaseCoreDirtyHashView32, mNbEntries) == 0x68, "dirty hash +0x68");

constexpr unsigned int kDirtyHashInvalidIndex = 0xffffffffu;

inline unsigned int dirtyHash32(unsigned int x)
{
  x = x * 0xffff8001u - 1u;
  x = (x ^ (x >> 10)) * 9u;
  x = (x ^ (x >> 6)) * 0xfffff801u - 1u;
  return x ^ (x >> 16);
}

inline unsigned int dirtyHashIndex(const NPhaseCoreDirtyHashView32& h, unsigned int x)
{
  return dirtyHash32(x) & (h.mMaskBase - 1u);
}

inline void dirtyGrowBuckets(NPhaseCoreDirtyHashView32& h, unsigned int desiredSize)
{
  unsigned int log = h.mMaskBase;
  if (log == 0u)
  {
    log = 16u;
  }
  else if (h.mEntryCapacity == h.mNbEntries && log <= (log << 1))
  {
    log <<= 1;
  }
  if (log == 0u)
  {
    log = 16u;
  }
  physx_rt::ptrSlotSet(h.mBucketHeadsSlot, nullptr);
  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mBucketHeadsSlot));
  if (buckets == nullptr)
  {
    h.mMaskBase = log;
    return;
  }
  (void)desiredSize;
  h.mMaskBase = log;
}

}  // namespace

physx::Sc::NPhaseCore::NPhaseCore()
{
}

physx::Sc::NPhaseCore::NPhaseCore(physx::Sc::Scene&, physx::PxSceneDesc const&)
{
}

physx::Sc::NPhaseCore::~NPhaseCore()
{
}

// ---- addToDirtyInteractionList @ 0x012998bc
// 原库: 以交互指针低 32 位为键查 +0x48..+0x68 哈希表; 命中则直接返回,
// 否则必要时扩容, 把下标挂到桶头并写入条目数组.
void physx::Sc::NPhaseCore::addToDirtyInteractionList(physx::Sc::Interaction* interaction)
{
  NPhaseCoreDirtyHashView32& h = *reinterpret_cast<NPhaseCoreDirtyHashView32*>(this);
  const unsigned int key = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(interaction));
  unsigned int* bucket = nullptr;

  if (h.mMaskBase == 0u)
  {
    if (h.mEntryCapacity != h.mNbEntries)
    {
      bucket = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mBucketHeadsSlot));
    }
    else
    {
      dirtyGrowBuckets(h, 16u);
    }
  }
  else
  {
    const unsigned int index = dirtyHashIndex(h, key);
    unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mBucketHeadsSlot));
    bucket = buckets + index;
    if (*bucket != kDirtyHashInvalidIndex)
    {
      unsigned int* const next = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mNextSlot));
      const void* const* const entries = static_cast<const void* const*>(physx_rt::ptrSlotGet(h.mEntriesSlot));
      for (unsigned int i = *bucket; i != kDirtyHashInvalidIndex; i = next[i])
      {
        if (entries[i] == interaction)
        {
          return;
        }
      }
    }
    if (h.mEntryCapacity != h.mNbEntries && h.mMaskBase <= (h.mMaskBase << 1))
    {
      dirtyGrowBuckets(h, h.mMaskBase << 1);
    }
  }

  dirtyGrowBuckets(h, 0u);
  const unsigned int slot = h.mSlotCount;
  h.mSlotCount = slot + 1u;
  unsigned int* const next = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mNextSlot));
  void** const entries = static_cast<void**>(physx_rt::ptrSlotGet(h.mEntriesSlot));
  next[slot] = *bucket;
  *bucket = slot;
  ++h.mNbEntries;
  ++h.mRevision;
  if (entries != nullptr)
  {
    entries[slot] = interaction;
  }
  (void)dirtyHash32(key);
}

void physx::Sc::NPhaseCore::addToForceThresholdContactEventPairs(physx::Sc::ShapeInteraction*)
{
}

void physx::Sc::NPhaseCore::addToPersistentContactEventPairs(physx::Sc::ShapeInteraction*)
{
}

void physx::Sc::NPhaseCore::addToPersistentContactEventPairsDelayed(physx::Sc::ShapeInteraction*)
{
}

void physx::Sc::NPhaseCore::clearContactReportActorPairs(bool)
{
}

void physx::Sc::NPhaseCore::convert(physx::Sc::ElementSimInteraction*, physx::Sc::InteractionType::Enum, physx::PxFilterInfo&, bool, physx::PxsContactManagerOutputIterator&, bool)
{
}

undefined4 * physx::Sc::NPhaseCore::createActorPairContactReportData()
{
  return 0;
}

int * physx::Sc::NPhaseCore::createElementInteractionMarker(_cg_ns_physx_Sc_ElementSim&, _cg_ns_physx_Sc_ElementSim&, physx::Sc::ElementInteractionMarker*)
{
  return 0;
}

void physx::Sc::NPhaseCore::createRbElementInteraction(physx::PxFilterInfo const&, physx::Sc::ShapeSim&, physx::Sc::ShapeSim&, physx::PxsContactManager*, physx::Sc::ShapeInteraction*, physx::Sc::ElementInteractionMarker*, bool)
{
}

void physx::Sc::NPhaseCore::createRbElementInteraction(physx::Sc::ShapeSim&, physx::Sc::ShapeSim&, physx::PxsContactManager*, physx::Sc::ShapeInteraction*, physx::Sc::ElementInteractionMarker*)
{
}

void physx::Sc::NPhaseCore::createShapeInteraction(physx::Sc::ShapeSim&, physx::Sc::ShapeSim&, _cg_tmpl_physx_PxFlags_physx_PxPairFlag_Enum_unsigned_short, physx::PxsContactManager*, physx::Sc::ShapeInteraction*)
{
}

void physx::Sc::NPhaseCore::createTriggerInteraction(physx::Sc::ShapeSim&, physx::Sc::ShapeSim&, _cg_tmpl_physx_PxFlags_physx_PxPairFlag_Enum_unsigned_short)
{
}

void physx::Sc::NPhaseCore::findActorPair(physx::Sc::ShapeSim*, physx::Sc::ShapeSim*, int)
{
}

// ---- findInteraction @ 0x01293694
// 以两个 ElementSim 的低 18 位构造键, 走 +0x7b0 的桶数组 (+0x7b8 掩码) 与 +0x7ac 的链,
// 命中后比较 +0x7a8 的 12 字节条目 (键 2 字 + 载荷 1 字).
undefined4 physx::Sc::NPhaseCore::findInteraction(_cg_ns_physx_Sc_ElementSim* a, _cg_ns_physx_Sc_ElementSim* b)
{
  unsigned int lo = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(a));
  unsigned int hi = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(b));
  if (hi < lo)
  {
    const unsigned int swap = lo;
    lo = hi;
    hi = swap;
  }
  if (*reinterpret_cast<int*>((char*)this + 0x7c8) == 0)
  {
    return 0;
  }
  unsigned int h = ((((lo & 0x3ffffu) >> 2) | ((hi >> 2) << 0x10)) * 0xffff8001u) - 1u;
  h = (h ^ (h >> 10)) * 9u;
  h = ((h ^ (h >> 6)) * 0xfffff801u) - 1u;
  const unsigned int mask = *reinterpret_cast<unsigned int*>((char*)this + 0x7b8) - 1u;
  int const* const buckets = *reinterpret_cast<int const* const*>((char*)this + 0x7b0);
  int idx = buckets[(h ^ (h >> 0x10)) & mask];
  if (idx != -1)
  {
    char const* const entries = *reinterpret_cast<char const* const*>((char*)this + 0x7a8);
    int const* const next = *reinterpret_cast<int const* const*>((char*)this + 0x7ac);
    do
    {
      char const* const entry = entries + idx * 0xc;
      if (lo == *reinterpret_cast<unsigned int const*>(entry) &&
          hi == *reinterpret_cast<unsigned int const*>(entry + 4))
      {
        return *reinterpret_cast<undefined4 const*>(entry + 8);
      }
      idx = next[idx];
    } while (idx != -1);
  }
  return 0;
}

void physx::Sc::NPhaseCore::fireCustomFilteringCallbacks(physx::PxsContactManagerOutputIterator&, bool)
{
}

// ---- getDefaultContactReportStreamBufferSize @ 0x0129368c
undefined4 physx::Sc::NPhaseCore::getDefaultContactReportStreamBufferSize() const
{
  return mContactReportStreamBufferSize;
}

void physx::Sc::NPhaseCore::lostTouchReports(physx::Sc::ShapeInteraction*, unsigned int, unsigned int, physx::PxsContactManagerOutputIterator&, bool)
{
}

void physx::Sc::NPhaseCore::managerNewTouch(physx::Sc::ShapeInteraction&)
{
}

void physx::Sc::NPhaseCore::mergeProcessedTriggerInteractions(physx::PxBaseTask*)
{
}

// ---- onOverlapCreated @ 0x0129aba8
// 原库: 逐个 0xc 字节重叠项, 取项内 +0x04/+0x00 两个 ShapeSim 槽调 createRbElementInteraction
//   (5 参重载), 后三个实参全 0.
void physx::Sc::NPhaseCore::onOverlapCreated(physx::Bp::AABBOverlap const* overlaps, unsigned int count)
{
  unsigned char const* cur = reinterpret_cast<unsigned char const*>(overlaps);
  for (unsigned int i = 0; i < count; ++i)
  {
    unsigned int const* const pair = reinterpret_cast<unsigned int const*>(cur);
    physx::Sc::ShapeSim* const shape1 = static_cast<physx::Sc::ShapeSim*>(physx_rt::ptrSlotGet(pair[1]));
    physx::Sc::ShapeSim* const shape0 = static_cast<physx::Sc::ShapeSim*>(physx_rt::ptrSlotGet(pair[0]));
    createRbElementInteraction(*shape1, *shape0, 0, 0, 0);
    cur += 0xc;
  }
}

void physx::Sc::NPhaseCore::onOverlapRemoved(_cg_ns_physx_Sc_ElementSim*, _cg_ns_physx_Sc_ElementSim*, unsigned int, void*, physx::PxsContactManagerOutputIterator&, bool)
{
}

// ---- onOverlapRemovedStage1 @ 0x012938d0
// 原库与 findInteraction 是同一份查表指令序列, 只差符号名.
undefined4 physx::Sc::NPhaseCore::onOverlapRemovedStage1(_cg_ns_physx_Sc_ElementSim* a, _cg_ns_physx_Sc_ElementSim* b)
{
  unsigned int lo = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(a));
  unsigned int hi = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(b));
  if (hi < lo)
  {
    const unsigned int swap = lo;
    lo = hi;
    hi = swap;
  }
  if (*reinterpret_cast<int*>((char*)this + 0x7c8) == 0)
  {
    return 0;
  }
  unsigned int h = ((((lo & 0x3ffffu) >> 2) | ((hi >> 2) << 0x10)) * 0xffff8001u) - 1u;
  h = (h ^ (h >> 10)) * 9u;
  h = ((h ^ (h >> 6)) * 0xfffff801u) - 1u;
  const unsigned int mask = *reinterpret_cast<unsigned int*>((char*)this + 0x7b8) - 1u;
  int const* const buckets = *reinterpret_cast<int const* const*>((char*)this + 0x7b0);
  int idx = buckets[(h ^ (h >> 0x10)) & mask];
  if (idx != -1)
  {
    char const* const entries = *reinterpret_cast<char const* const*>((char*)this + 0x7a8);
    int const* const next = *reinterpret_cast<int const* const*>((char*)this + 0x7ac);
    do
    {
      char const* const entry = entries + idx * 0xc;
      if (lo == *reinterpret_cast<unsigned int const*>(entry) &&
          hi == *reinterpret_cast<unsigned int const*>(entry + 4))
      {
        return *reinterpret_cast<undefined4 const*>(entry + 8);
      }
      idx = next[idx];
    } while (idx != -1);
  }
  return 0;
}

void physx::Sc::NPhaseCore::onVolumeRemoved(_cg_ns_physx_Sc_ElementSim*, unsigned int, physx::PxsContactManagerOutputIterator&, bool)
{
}

void physx::Sc::NPhaseCore::processPersistentContactEvents(physx::PxsContactManagerOutputIterator&, physx::PxBaseTask*)
{
}

void physx::Sc::NPhaseCore::processTriggerInteractions(physx::PxBaseTask*)
{
}

int physx::Sc::NPhaseCore::refilterInteraction(physx::Sc::ElementSimInteraction*, physx::PxFilterInfo const*, bool, physx::PxsContactManagerOutputIterator&, bool)
{
  return (int)0;
}

void physx::Sc::NPhaseCore::registerInteraction(physx::Sc::ElementSimInteraction*)
{
}

// ---- releaseActorPairContactReportData @ 0x0129426c
// 空闲链表头在 +0x620, 计数在 +0x618; 归还时把条目挂到表头.
void physx::Sc::NPhaseCore::releaseActorPairContactReportData(physx::Sc::ActorPairContactReportData* data)
{
  if (data == 0)
  {
    return;
  }
  *reinterpret_cast<int*>((char*)this + 0x618) = *reinterpret_cast<int*>((char*)this + 0x618) - 1;
  *reinterpret_cast<undefined4*>(reinterpret_cast<char*>(data) + 0x00) =
      *reinterpret_cast<undefined4*>((char*)this + 0x620);
  *reinterpret_cast<physx::Sc::ActorPairContactReportData**>((char*)this + 0x620) = data;
}

void physx::Sc::NPhaseCore::releaseElementPair(physx::Sc::ElementSimInteraction*, unsigned int, unsigned int, bool, physx::PxsContactManagerOutputIterator&, bool)
{
}

// ---- removeFromDirtyInteractionList @ 0x01293a70
// 原库: 与 Interaction::removeFromDirtyList 同一份摘除算法, 从 +0x48..+0x68
// 的桶链中摘掉指定交互, 用末位条目回填, 并修正回填项的桶链位置.
void physx::Sc::NPhaseCore::removeFromDirtyInteractionList(physx::Sc::Interaction* interaction)
{
  NPhaseCoreDirtyHashView32& h = *reinterpret_cast<NPhaseCoreDirtyHashView32*>(this);
  if (h.mNbEntries == 0u)
  {
    return;
  }
  const unsigned int key = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(interaction));
  const unsigned int index = dirtyHashIndex(h, key);
  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mBucketHeadsSlot));
  unsigned int* const bucket = buckets + index;
  if (*bucket == kDirtyHashInvalidIndex)
  {
    return;
  }
  unsigned int* const next = static_cast<unsigned int*>(physx_rt::ptrSlotGet(h.mNextSlot));
  void** const entries = static_cast<void**>(physx_rt::ptrSlotGet(h.mEntriesSlot));
  unsigned int i = *bucket;
  while (true)
  {
    if (entries[i] == interaction)
    {
      *bucket = next[i];
      const unsigned int last = h.mNbEntries - 1u;
      h.mNbEntries = last;
      ++h.mRevision;
      if (i != last)
      {
        entries[i] = entries[last];
        const unsigned int movedKey = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(entries[i]));
        const unsigned int movedIndex = dirtyHashIndex(h, movedKey);
        unsigned int* const movedBucket = buckets + movedIndex;
        next[i] = next[last];
        if (*movedBucket == last)
        {
          *movedBucket = i;
        }
        else
        {
          unsigned int j = *movedBucket;
          while (j != kDirtyHashInvalidIndex && next[j] != last)
          {
            j = next[j];
          }
          if (j != kDirtyHashInvalidIndex)
          {
            next[j] = i;
          }
        }
      }
      --h.mSlotCount;
      return;
    }
    i = next[i];
    if (i == kDirtyHashInvalidIndex)
    {
      return;
    }
  }
}

// ---- removeFromForceThresholdContactEventPairs @ 0x01293c44
// 把 +0x2c 标志字的第 23 位清掉, 再用 +0x20 数组的末元素覆盖被删槽位 (+0x24 计数减一),
// 被搬动的元素回写自己的 +0x34 下标.
void physx::Sc::NPhaseCore::removeFromForceThresholdContactEventPairs(physx::Sc::ShapeInteraction* si)
{
  unsigned int const index = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(si) + 0x34);
  *reinterpret_cast<undefined4*>(reinterpret_cast<char*>(si) + 0x34) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(si) + 0x2c) =
      *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(si) + 0x2c) & 0xff7fffffu;
  unsigned int const last = *reinterpret_cast<unsigned int*>((char*)this + 0x24) - 1u;
  void* const* const list = *reinterpret_cast<void* const* const*>((char*)this + 0x20);
  void* const moved = list[last];
  *reinterpret_cast<unsigned int*>((char*)this + 0x24) = last;
  const_cast<void**>(list)[index] = moved;
  if (index < last)
  {
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(const_cast<void**>(list)[index]) + 0x34) = index;
  }
}

// ---- removeFromPersistentContactEventPairs @ 0x01293bac
// 原库: si+0x34 是持久事件对数组下标, si+0x2c 第 22 位是在表标志;
//   this+0x10 是数组槽, this+0x14 / +0x1c 是两个计数, 删除用末位回填.
void physx::Sc::NPhaseCore::removeFromPersistentContactEventPairs(physx::Sc::ShapeInteraction* si)
{
  char* const self = reinterpret_cast<char*>(this);
  const unsigned int count1c = *reinterpret_cast<unsigned int*>(self + 0x1c);
  unsigned int index = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(si) + 0x34);
  unsigned int* const list = *reinterpret_cast<unsigned int* const*>(self + 0x10);
  unsigned int slotByte;

  if (index < count1c)
  {
    const unsigned int last = count1c - 1u;
    bool needMove;
    if (index == last)
    {
      needMove = false;
    }
    else
    {
      const unsigned int count14 = *reinterpret_cast<unsigned int*>(self + 0x14);
      needMove = (count14 > count1c);
    }
    if (!needMove)
    {
      slotByte = index << 2;
    }
    else
    {
      slotByte = last * 4u;
      const unsigned int moved = list[last];
      list[index] = moved;
      *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(static_cast<uintptr_t>(moved)) + 0x34) = index;
      index = last;
    }
    *reinterpret_cast<unsigned int*>(self + 0x1c) = last;
  }
  else
  {
    slotByte = index << 2;
  }

  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(si) + 0x34) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(si) + 0x2c) &= 0xffdfffffu;

  const unsigned int count14 = *reinterpret_cast<unsigned int*>(self + 0x14);
  const unsigned int finalIndex = count14 - 1u;
  const unsigned int moved = list[finalIndex];
  *reinterpret_cast<unsigned int*>(self + 0x14) = finalIndex;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(list) + slotByte) = moved;
  if (index < finalIndex)
  {
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(static_cast<uintptr_t>(moved)) + 0x34) = index;
  }
}

int physx::Sc::NPhaseCore::reserveContactReportPairData(unsigned int, unsigned int, unsigned int&, physx::Sc::ContactReportAllocationManager*)
{
  return (int)0;
}

int physx::Sc::NPhaseCore::resizeContactReportPairData(unsigned int, unsigned int, physx::Sc::ContactStreamManager&)
{
  return (int)0;
}

void physx::Sc::NPhaseCore::runOverlapFilters(unsigned int, physx::Bp::AABBOverlap const*, physx::PxFilterInfo*, unsigned int&, unsigned int&, unsigned int&, unsigned int*, unsigned int*)
{
}

// ---- unregisterInteraction @ 0x01293750
// 原库: 以交互对象 +0x1c/+0x20 的两个 32 位键查 +0x7a8..+0x7c8 元素交互表,
// 命中后从桶链摘除, 用末位条目回填, 并修正回填项在桶链中的位置。
void physx::Sc::NPhaseCore::unregisterInteraction(physx::Sc::ElementSimInteraction* interaction)
{
  struct ElementInteractionKeyView32
  {
    unsigned char _pad_0000[0x1c];
    unsigned int mKeyLo;                 // +0x1c
    unsigned int mKeyHi;                 // +0x20
  };
  static_assert(offsetof(ElementInteractionKeyView32, mKeyLo) == 0x1c, "interaction key +0x1c");
  static_assert(offsetof(ElementInteractionKeyView32, mKeyHi) == 0x20, "interaction key +0x20");

  char* const self = reinterpret_cast<char*>(this);
  const int count = *reinterpret_cast<int*>(self + 0x7c8);
  if (count == 0)
  {
    return;
  }
  const ElementInteractionKeyView32& key = *reinterpret_cast<const ElementInteractionKeyView32*>(interaction);
  unsigned int lo = key.mKeyLo;
  unsigned int hi = key.mKeyHi;
  if (hi < lo)
  {
    const unsigned int tmp = lo;
    lo = hi;
    hi = tmp;
  }

  unsigned int h = ((((lo & 0x3ffffu) >> 2) | ((hi >> 2) << 0x10)) * 0xffff8001u) - 1u;
  h = (h ^ (h >> 10)) * 9u;
  h = ((h ^ (h >> 6)) * 0xfffff801u) - 1u;
  const unsigned int mask = *reinterpret_cast<unsigned int*>(self + 0x7b8) - 1u;
  int* const buckets = *reinterpret_cast<int* const*>(self + 0x7b0);
  int* const next = *reinterpret_cast<int* const*>(self + 0x7ac);
  unsigned int* const entries = *reinterpret_cast<unsigned int* const*>(self + 0x7a8);
  if (buckets == nullptr || next == nullptr || entries == nullptr)
  {
    return;
  }

  const unsigned int index = (h ^ (h >> 0x10)) & mask;
  int* const bucket = buckets + index;
  int idx = *bucket;
  if (idx == -1)
  {
    return;
  }
  do
  {
    unsigned int* const entry = entries + static_cast<unsigned int>(idx) * 3u;
    if (lo == entry[0] && hi == entry[1])
    {
      *bucket = next[idx];
      *reinterpret_cast<int*>(self + 0x7c8) = count - 1;
      *reinterpret_cast<int*>(self + 0x7c4) = *reinterpret_cast<int*>(self + 0x7c4) + 1;
      if (count - 1 != idx)
      {
        const int last = count - 1;
        const unsigned int* const moved = entries + static_cast<unsigned int>(last) * 3u;
        entry[0] = moved[0];
        entry[1] = moved[1];
        entry[2] = moved[2];
        next[idx] = next[last];
        const unsigned int* const movedEntry = entries + static_cast<unsigned int>(idx) * 3u;
        unsigned int mh = ((((movedEntry[0] & 0x3ffffu) >> 2) | ((movedEntry[1] >> 2) << 0x10)) * 0xffff8001u) - 1u;
        mh = (mh ^ (mh >> 10)) * 9u;
        mh = ((mh ^ (mh >> 6)) * 0xfffff801u) - 1u;
        const unsigned int movedIndex = (mh ^ (mh >> 0x10)) & mask;
        int* const movedBucket = buckets + movedIndex;
        if (*movedBucket == last)
        {
          *movedBucket = idx;
        }
        else
        {
          int j = *movedBucket;
          while (j != -1 && next[j] != last)
          {
            j = next[j];
          }
          if (j != -1)
          {
            next[j] = idx;
          }
        }
      }
      *reinterpret_cast<int*>(self + 0x7c0) = *reinterpret_cast<int*>(self + 0x7c0) - 1;
      return;
    }
    idx = next[idx];
  } while (idx != -1);
}

void physx::Sc::NPhaseCore::updateDirtyInteractions(physx::PxsContactManagerOutputIterator&, bool)
{
}

void physx::Sc::NPhaseCore::visualize(physx::Cm::RenderOutput&, physx::PxsContactManagerOutputIterator&)
{
}

static_assert(sizeof(physx::Sc::physx_Sc_NPhaseCore_layout32) == 0x940, "sizeof mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_NPhaseCore_layout32, mContactReportStreamBufferSize) == 0x38, "mContactReportStreamBufferSize");

static_assert(sizeof(physx::Sc::NPhaseCore) == 0x940, "NPhaseCore sizeof mismatch");
