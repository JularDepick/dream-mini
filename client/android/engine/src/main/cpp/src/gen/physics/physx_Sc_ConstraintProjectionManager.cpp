/* class: physx::Sc::ConstraintProjectionManager */
#include "gen/physics/physx_Sc_ConstraintProjectionManager.h"
#include "gen/physics/physx_ptr_slot.h"
#include <stddef.h>
#include <stdint.h>

physx::Sc::ConstraintProjectionManager::ConstraintProjectionManager()
{
}

void physx::Sc::ConstraintProjectionManager::addToGroup(physx::Sc::BodySim&, physx::Sc::BodySim*, physx::Sc::ConstraintSim&)
{
}

void physx::Sc::ConstraintProjectionManager::addToPendingGroupUpdates(physx::Sc::ConstraintSim&)
{
}

void physx::Sc::ConstraintProjectionManager::addToPendingTreeUpdates(physx::Sc::ConstraintGroupNode&)
{
}

// ---- groupUnion @ 0x0128dc90
// 按秩 (+0x0c) 合并: 秩小的一方挂到秩大的一方下面, 秩相等时把后者秩加一;
// 合并后子节点的 +0x04 指向父, 父的 +0x08 链首的 +0x10 回指子, 父的 +0x08 换成子的 +0x08.
void physx::Sc::ConstraintProjectionManager::groupUnion(physx::Sc::ConstraintGroupNode& a, physx::Sc::ConstraintGroupNode& b)
{
  if (&a == &b)
  {
    return;
  }
  char* child;
  char* parent;
  if (*reinterpret_cast<unsigned int*>((char*)&b + 0x0c) < *reinterpret_cast<unsigned int*>((char*)&a + 0x0c))
  {
    parent = reinterpret_cast<char*>(&a);
    child = reinterpret_cast<char*>(&b);
  }
  else
  {
    *reinterpret_cast<unsigned int*>((char*)&b + 0x0c) = *reinterpret_cast<unsigned int*>((char*)&b + 0x0c) + 1;
    parent = reinterpret_cast<char*>(&b);
    child = reinterpret_cast<char*>(&a);
  }
  void* const childNext = *reinterpret_cast<void* const*>(child + 0x08);
  void* const parentNext = *reinterpret_cast<void* const*>(parent + 0x08);
  *reinterpret_cast<char**>(child + 0x04) = parent;
  *reinterpret_cast<char**>(reinterpret_cast<char*>(parentNext) + 0x10) = child;
  *reinterpret_cast<void**>(parent + 0x08) = childNext;
}

void physx::Sc::ConstraintProjectionManager::invalidateGroup(physx::Sc::ConstraintGroupNode&, physx::Sc::ConstraintSim*)
{
}

void physx::Sc::ConstraintProjectionManager::markConnectedConstraintsForUpdate(physx::Sc::BodySim&, physx::Sc::ConstraintSim*)
{
}

void physx::Sc::ConstraintProjectionManager::processPendingUpdates(physx::PxcScratchAllocator&)
{
}

// ---- removeFromPendingGroupUpdates @ 0x0128d9e0
// 原库: pending-group 哈希槽 (+0x12c 键数组 / +0x130 next / +0x134 桶头 / +0x13c 掩码;
//   +0x144 活动数 / +0x148 扰动数 / +0x14c 已用数). 桶链摘除后用末位回填并重挂桶链.
void physx::Sc::ConstraintProjectionManager::removeFromPendingGroupUpdates(physx::Sc::ConstraintSim& sim)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  struct GroupHashView32
  {
    unsigned char _pad_0000[0x12c];
    unsigned int mKeysSlot;
    unsigned int mNextSlot;
    unsigned int mBucketsSlot;
    unsigned char _pad_0138[4];
    unsigned int mMask;
    unsigned char _pad_0140[4];
    unsigned int mActive;
    unsigned int mPerturb;
    unsigned int mUsed;
  };
  static_assert(offsetof(GroupHashView32, mKeysSlot) == 0x12c, "group keys +0x12c");
  static_assert(offsetof(GroupHashView32, mUsed) == 0x14c, "group used +0x14c");
  GroupHashView32& h = *reinterpret_cast<GroupHashView32*>(self);
  auto const hashOf = [](unsigned int key, unsigned int tableMask) -> unsigned int
  {
    unsigned int x = key * 0xffff8001u - 1u;
    x = (x ^ (x >> 10)) * 9u;
    x = (x ^ (x >> 6)) * 0xfffff801u - 1u;
    return (x ^ (x >> 16)) & (tableMask - 1u);
  };
  unsigned char* const target = reinterpret_cast<unsigned char*>(&sim);
  unsigned int const key = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(target));
  if (h.mUsed == 0)
  {
    target[0x44] = static_cast<unsigned char>(target[0x44] & 0xfeu);
    return;
  }
  int* const buckets = static_cast<int*>(physx_rt::ptrSlotGet(h.mBucketsSlot));
  int* const nexts = static_cast<int*>(physx_rt::ptrSlotGet(h.mNextSlot));
  int* const keys = static_cast<int*>(physx_rt::ptrSlotGet(h.mKeysSlot));
  if (buckets == nullptr || nexts == nullptr || keys == nullptr)
  {
    target[0x44] = static_cast<unsigned char>(target[0x44] & 0xfeu);
    return;
  }
  unsigned int const bi = hashOf(key, h.mMask);
  int idx = buckets[bi];
  int* prev = &buckets[bi];
  if (idx != -1)
  {
    while (idx != -1 && static_cast<unsigned int>(keys[idx]) != key)
    {
      prev = &nexts[idx];
      idx = nexts[idx];
    }
    if (idx != -1)
    {
      *prev = nexts[idx];
      int const last = static_cast<int>(h.mUsed) - 1;
      h.mUsed = static_cast<unsigned int>(last);
      h.mPerturb = h.mPerturb + 1u;
      if (idx != last)
      {
        keys[idx] = keys[last];
        int const mb = static_cast<int>(hashOf(static_cast<unsigned int>(keys[idx]), h.mMask));
        int* mprev = &buckets[mb];
        while (*mprev != -1 && *mprev != last)
        {
          mprev = &nexts[*mprev];
        }
        if (*mprev == last)
        {
          *mprev = idx;
        }
        nexts[idx] = nexts[last];
      }
      h.mActive = h.mActive - 1u;
    }
  }
  target[0x44] = static_cast<unsigned char>(target[0x44] & 0xfeu);
}

// ---- removeFromPendingTreeUpdates @ 0x0128db38
// 原库: pending-tree 哈希槽 (+0x154 键数组 / +0x158 next / +0x15c 桶头 / +0x164 掩码;
//   +0x16c 活动数 / +0x170 扰动数 / +0x174 已用数), 与 group 版逐字同构; 末尾清 node +0x2c 第 2 位.
void physx::Sc::ConstraintProjectionManager::removeFromPendingTreeUpdates(physx::Sc::ConstraintGroupNode& node)
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  struct TreeHashView32
  {
    unsigned char _pad_0000[0x154];
    unsigned int mKeysSlot;
    unsigned int mNextSlot;
    unsigned int mBucketsSlot;
    unsigned char _pad_0160[4];
    unsigned int mMask;
    unsigned char _pad_0168[4];
    unsigned int mActive;
    unsigned int mPerturb;
    unsigned int mUsed;
  };
  static_assert(offsetof(TreeHashView32, mKeysSlot) == 0x154, "tree keys +0x154");
  static_assert(offsetof(TreeHashView32, mUsed) == 0x174, "tree used +0x174");
  TreeHashView32& h = *reinterpret_cast<TreeHashView32*>(self);
  auto const hashOf = [](unsigned int key, unsigned int tableMask) -> unsigned int
  {
    unsigned int x = key * 0xffff8001u - 1u;
    x = (x ^ (x >> 10)) * 9u;
    x = (x ^ (x >> 6)) * 0xfffff801u - 1u;
    return (x ^ (x >> 16)) & (tableMask - 1u);
  };
  unsigned char* const target = reinterpret_cast<unsigned char*>(&node);
  unsigned int const key = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(target));
  target[0x2c] = static_cast<unsigned char>(target[0x2c] & 0xfbu);
  if (h.mUsed == 0)
  {
    return;
  }
  int* const buckets = static_cast<int*>(physx_rt::ptrSlotGet(h.mBucketsSlot));
  int* const nexts = static_cast<int*>(physx_rt::ptrSlotGet(h.mNextSlot));
  int* const keys = static_cast<int*>(physx_rt::ptrSlotGet(h.mKeysSlot));
  if (buckets == nullptr || nexts == nullptr || keys == nullptr)
  {
    return;
  }
  unsigned int const bi = hashOf(key, h.mMask);
  int idx = buckets[bi];
  int* prev = &buckets[bi];
  if (idx != -1)
  {
    while (idx != -1 && static_cast<unsigned int>(keys[idx]) != key)
    {
      prev = &nexts[idx];
      idx = nexts[idx];
    }
    if (idx != -1)
    {
      *prev = nexts[idx];
      int const last = static_cast<int>(h.mUsed) - 1;
      h.mUsed = static_cast<unsigned int>(last);
      h.mPerturb = h.mPerturb + 1u;
      if (idx != last)
      {
        keys[idx] = keys[last];
        int const mb = static_cast<int>(hashOf(static_cast<unsigned int>(keys[idx]), h.mMask));
        int* mprev = &buckets[mb];
        while (*mprev != -1 && *mprev != last)
        {
          mprev = &nexts[*mprev];
        }
        if (*mprev == last)
        {
          *mprev = idx;
        }
        nexts[idx] = nexts[last];
      }
      h.mActive = h.mActive - 1u;
    }
  }
}
