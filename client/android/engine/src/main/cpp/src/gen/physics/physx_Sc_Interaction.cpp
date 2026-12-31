/* class: physx::Sc::Interaction */
#include "gen/physics/physx_Sc_Interaction.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_Sc_NPhaseCore.h"
#include "gen/physics/physx_ptr_slot.h"

#include <cstdint>
#include <stddef.h>

namespace {

// 该内联拷贝以 this 为键, 走 ActorSim+0x28 -> Scene+0x878 -> NPhaseCore 的网格.
struct InteractionDirtyHashView32
{
  unsigned char _pad_0000[0x44];
  unsigned int mReserved44;             // +0x44
  unsigned int mEntriesSlot;            // +0x48
  unsigned int mNextSlot;               // +0x4c
  unsigned int mBucketHeadsSlot;        // +0x50
  unsigned int mEntryCapacity;          // +0x54
  unsigned int mMaskBase;               // +0x58
  unsigned int mUnk5c;                  // +0x5c
  unsigned int mSlotCount;              // +0x60
  unsigned int mRevision;               // +0x64
  unsigned int mNbEntries;              // +0x68
};

static_assert(offsetof(InteractionDirtyHashView32, mEntriesSlot) == 0x48, "dirty hash +0x48");
static_assert(offsetof(InteractionDirtyHashView32, mNextSlot) == 0x4c, "dirty hash +0x4c");
static_assert(offsetof(InteractionDirtyHashView32, mBucketHeadsSlot) == 0x50, "dirty hash +0x50");
static_assert(offsetof(InteractionDirtyHashView32, mMaskBase) == 0x58, "dirty hash +0x58");
static_assert(offsetof(InteractionDirtyHashView32, mSlotCount) == 0x60, "dirty hash +0x60");
static_assert(offsetof(InteractionDirtyHashView32, mNbEntries) == 0x68, "dirty hash +0x68");

constexpr unsigned int kDirtyHashInvalidIndex = 0xffffffffu;

inline unsigned int dirtyHash32(unsigned int x)
{
  x = x * 0xffff8001u - 1u;
  x = (x ^ (x >> 10)) * 9u;
  x = (x ^ (x >> 6)) * 0xfffff801u - 1u;
  return x ^ (x >> 16);
}

}  // namespace

physx::Sc::Interaction::Interaction()
{
}

// ---- Interaction @ 0x01292164
// 原库: +0x00/+0x04 存两侧 ActorSim, +0x08/+0x0c/+0x10 三个交互槽置 0xffffffff,
// +0x14 = 交互类型, +0x15 = 标志字节, +0x16 = 0.
physx::Sc::Interaction::Interaction(physx::Sc::ActorSim& a, physx::Sc::ActorSim& b, physx::Sc::InteractionType::Enum type, unsigned char flags)
{
  physx_rt::ptrSlotSet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x00), &a);
  physx_rt::ptrSlotSet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x04), &b);
  *reinterpret_cast<unsigned char*>((char*)this + 0x14) = static_cast<unsigned char>(type);
  *reinterpret_cast<unsigned char*>((char*)this + 0x15) = flags;
  *reinterpret_cast<unsigned char*>((char*)this + 0x16) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0xffffffffu;
}

void physx::Sc::Interaction::addToDirtyList()
{
  physx::Sc::Interaction* self = this;
  unsigned int sceneSlot = *thAt<0x28, unsigned int>(self);
  physx::Sc::NPhaseCore* core = reinterpret_cast<physx::Sc::NPhaseCore*>(physx_rt::ptrSlotGet(*thAt<0x878, unsigned int>(reinterpret_cast<unsigned char*>(physx_rt::ptrSlotGet(sceneSlot)))));
  core->addToDirtyInteractionList(self);
}

// ---- removeFromDirtyList @ 0x012921ac
// 原库: 与 NPhaseCore::removeFromDirtyInteractionList 同一份摘除算法.
// 本类非多态, 按原库 32 位布局直接取 +0x00 的 ActorSim 槽.
void physx::Sc::Interaction::removeFromDirtyList()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  unsigned char* const actor = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(self + 0x00)));
  unsigned char* const scene = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(actor + 0x28)));
  InteractionDirtyHashView32& h = *reinterpret_cast<InteractionDirtyHashView32*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(scene + 0x878)));
  if (h.mNbEntries == 0u)
  {
    return;
  }
  const unsigned int key = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(this));
  const unsigned int index = dirtyHash32(key) & (h.mMaskBase - 1u);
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
    if (entries[i] == this)
    {
      *bucket = next[i];
      const unsigned int last = h.mNbEntries - 1u;
      h.mNbEntries = last;
      ++h.mRevision;
      if (i != last)
      {
        entries[i] = entries[last];
        const unsigned int movedKey = static_cast<unsigned int>(reinterpret_cast<std::uintptr_t>(entries[i]));
        const unsigned int movedIndex = dirtyHash32(movedKey) & (h.mMaskBase - 1u);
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

// ---- setClean @ 0x012921c0 ----
// 原库: +0x15 的 8 号位是脏标记; 参数为真时先摘出脏表再清位, 最后 +0x16 归 0.
void physx::Sc::Interaction::setClean(bool unlist)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  unsigned char flags = *reinterpret_cast<unsigned char*>(base + 0x15);
  if ((flags & 8u) != 0u)
  {
    if (unlist)
    {
      removeFromDirtyList();
    }
    *reinterpret_cast<unsigned char*>(base + 0x15) = static_cast<unsigned char>(flags & 0xf7u);
  }
  *reinterpret_cast<unsigned char*>(base + 0x16) = 0u;
}

