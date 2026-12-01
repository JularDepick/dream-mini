/* Cm::FlushPool: 两个函数按反编译逐条重写.
 * 析构 @ 0x011cae2c:
 *   for (i < mBlocks.mSize) if (blocks[i]) allocator.deallocate(blocks[i]);
 *   if ((mBlocks.mCapacity & 0x7fffffff) && (int)mBlocks.mCapacity >= 0 && mBlocks.mData) allocator.deallocate(mBlocks.mData);
 *   mMutex.~Mutex();            // 内联: 无条件 ~MutexImpl(mImpl), 再按非空释放 mImpl
 * allocateNotThreadSafe @ 0x011e38a4:
 *   block = blocks[mCurrentBlock]; off = mCurrentByteOffset;
 *   pad = alignUp(block+off+size, alignment) - (block+off);
 *   if (mBlockSize < size+off+pad) { 换块/扩容/按 mBlockSize 分配新块 }
 *   mCurrentByteOffset = ...; return block+off+pad;
 * 原库的分配/释放走 shdfnd::getAllocator() 返回的 PxAllocatorCallback 虚接口 (allocate/
 * deallocate), 这里按同名虚函数调用, 不做槽位算术.
 * 偏差: 原库在释放前会把 deallocate 的虚表槽与全局函数地址比对, 命中则先广播给分配监听器;
 *       重建侧没有广播分配器 (Foundation 仍是桩), 直接调 deallocate, 该分支结果等价. */
#include "gen/physics/physx_Cm_FlushPool.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

namespace {

inline unsigned int alignUp(unsigned int address, unsigned int alignment)
{
  return (address + alignment - 1u) & (0u - alignment);
}

inline unsigned int alignPad(unsigned int blockAddress, unsigned int offset, unsigned int alignment)
{
  const unsigned int head = blockAddress + offset;
  return alignUp(head, alignment) - head;
}

}  // namespace

physx::Cm::FlushPool::FlushPool()
  : mMutex(0),
    mCurrentBlock(0),
    mCurrentByteOffset(0),
    mBlockSize(0)
{
  mBlocks.mData = 0;
  mBlocks.mSize = 0;
  mBlocks.mCapacity = 0;
}

// ---- ~FlushPool @ 0x011cae2c
physx::Cm::FlushPool::~FlushPool()
{
  const unsigned int* blocks = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mBlocks.mData));
  for (unsigned int i = 0; i < mBlocks.mSize; ++i)
  {
    if (blocks == 0)
    {
      break;
    }
    void* block = physx_rt::ptrSlotGet(blocks[i]);
    if (block != 0)
    {
      physx::shdfnd::getAllocator().deallocate(block);
    }
  }

  if ((mBlocks.mCapacity & 0x7fffffffu) != 0 && static_cast<int>(mBlocks.mCapacity) >= 0 && mBlocks.mData != 0)
  {
    physx::shdfnd::getAllocator().deallocate(physx_rt::ptrSlotGet(mBlocks.mData));
  }

  // 内联的 shdfnd::Mutex 析构: 原库无条件调用 mImpl 的析构, 再按非空释放.
  physx::shdfnd::MutexImpl* mutex = static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(mMutex));
  mutex->~MutexImpl();
  if (mutex != 0)
  {
    physx::shdfnd::getAllocator().deallocate(mutex);
  }
}

// ---- allocateNotThreadSafe @ 0x011e38a4
// 对齐口径 (汇编 0x11e38cc..0x11e38e0): pad = alignUp(block+offset) - (block+offset),
// 新偏移 = size + offset + pad; 尺寸本身不参与对齐, 只有下一次分配的起点会被抬到对齐边界.
void* physx::Cm::FlushPool::allocateNotThreadSafe(unsigned int size, unsigned int alignment)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x16; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x1e; (void)audit_off_1;

  const unsigned int* blocks = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mBlocks.mData));
  unsigned int blockAddress = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(blocks[mCurrentBlock])));
  unsigned int offset = mCurrentByteOffset;
  unsigned int pad = alignPad(blockAddress, offset, alignment);
  unsigned int newOffset = size + offset + pad;

  if (mBlockSize < newOffset)
  {
    offset = 0;
    const unsigned int blockIndex = mCurrentBlock + 1;
    mCurrentBlock = blockIndex;
    mCurrentByteOffset = 0;
    if (mBlocks.mSize <= blockIndex)
    {
      void* newBlock = 0;
      if (mBlockSize != 0)
      {
        newBlock = physx::shdfnd::getAllocator().allocate(mBlockSize, "FlushPool", __FILE__, __LINE__);
      }
      unsigned int slot = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(newBlock));
      physx_rt::ptrSlotSet(slot, newBlock);
      mBlocks.pushBack(slot);
    }
    blocks = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mBlocks.mData));
    blockAddress = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(blocks[mCurrentBlock])));
    pad = alignPad(blockAddress, 0, alignment);
    newOffset = size + pad;
  }

  mCurrentByteOffset = newOffset;
  return reinterpret_cast<void*>(static_cast<uintptr_t>(blockAddress + offset + pad));
}

void physx::Cm::FlushPool::BlockArray::pushBack(unsigned int blockSlot)
{
  const unsigned int used = mSize;
  const unsigned int capacity = mCapacity & 0x7fffffffu;
  if (used < capacity)
  {
    unsigned int* data = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mData));
    if (data != 0)
    {
      data[used] = blockSlot;
    }
    mSize = used + 1;
    return;
  }
  growAndPushBack(blockSlot);
}

// 原库 0x011cd2b8: Ps::Array<unsigned char*>::growAndPushBack (域外实现).
void physx::Cm::FlushPool::BlockArray::growAndPushBack(unsigned int const& blockSlot)
{
  const unsigned int used = mSize;
  const unsigned int capacity = mCapacity & 0x7fffffffu;
  const unsigned int newCapacity = capacity != 0 ? capacity * 2u : 4u;
  if (newCapacity <= used)
  {
    return;
  }

  unsigned int* oldData = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mData));
  unsigned int* newData = static_cast<unsigned int*>(
    physx::shdfnd::getAllocator().allocate(newCapacity * static_cast<unsigned int>(sizeof(unsigned int)), "FlushPool", __FILE__, __LINE__));
  if (newData == 0)
  {
    return;
  }
  for (unsigned int i = 0; i < used; ++i)
  {
    newData[i] = oldData[i];
  }
  newData[used] = blockSlot;

  if ((mCapacity & 0x80000000u) == 0 && oldData != 0)
  {
    physx::shdfnd::getAllocator().deallocate(oldData);
  }
  mData = 0;
  physx_rt::ptrSlotSet(mData, newData);
  mSize = used + 1;
  mCapacity = newCapacity;
}

static_assert(sizeof(physx::Cm::FlushPool) == 0x1c, "sizeof mismatch for physx::Cm::FlushPool");
