/* ReadWriteLock: 依据 temp/trials/decompile-all/out/physx__shdfnd__ReadWriteLock.c 重写.
 * 原库 (armeabi):
 *   ctor      0x016325dc  向分配器取 8 字节 (MutexImpl 槽 +0x00, 读者计数 +0x04), 存进 this+0x00;
 *                         MutexImpl::getSize() 取 8 字节再取一块并用 MutexImpl 构造; 计数清 0.
 *   ~ctor     0x016326e4  先 MutexImpl 析构, 再释放两块内存.
 *   lockReader 0x01632814 入参为假时只对 +0x04 原子加; 为真时 lock -> 原子加 -> unlock.
 *   lockWriter 0x01632858 lock 后自旋到 +0x04 为 0.
 *   unlockReader 0x01632880 对 +0x04 原子减.
 *   unlockWriter 0x0163288c 解锁.
 * 偏差: 原库经 shdfnd::Allocator 分配; 重建侧用 new 本类 (规则允许), 语义等价. */
#include "gen/physics/physx_shdfnd_ReadWriteLock.h"

#include <stddef.h>
#include <stdint.h>

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"

namespace
{
// 原库 this+0x00 指向的 8 字节块.
struct LockImpl
{
  uint32_t mutexSlot;  // +0x00 shdfnd::MutexImpl 4 字节槽
  int readerCount;     // +0x04 读者计数
};

inline LockImpl* implOf(physx::shdfnd::ReadWriteLock* self)
{
  return static_cast<LockImpl*>(physx_rt::ptrSlotGet(*reinterpret_cast<uint32_t*>(self)));
}

inline physx::shdfnd::MutexImpl* mutexOf(LockImpl* impl)
{
  return static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(impl->mutexSlot));
}
}

// ---- ReadWriteLock @ 0x016325dc ----
physx::shdfnd::ReadWriteLock::ReadWriteLock()
  : mLockImplSlot(0)
{
  LockImpl* impl = new LockImpl();
  impl->mutexSlot = 0;
  impl->readerCount = 0;

  physx::shdfnd::MutexImpl* mutex = new physx::shdfnd::MutexImpl();
  physx_rt::ptrSlotSet(impl->mutexSlot, mutex);
  physx_rt::ptrSlotSet(mLockImplSlot, impl);
}

// ---- ~ReadWriteLock @ 0x016326e4 ----
// 原库: MutexImpl 析构; 释放 MutexImpl 的内存; 释放 8 字节块.
physx::shdfnd::ReadWriteLock::~ReadWriteLock()
{
  LockImpl* impl = implOf(this);
  if (impl != 0)
  {
    physx::shdfnd::MutexImpl* mutex = mutexOf(impl);
    if (mutex != 0)
    {
      mutex->~MutexImpl();
      delete mutex;
      impl->mutexSlot = 0;
    }
    delete impl;
    mLockImplSlot = 0;
  }
}

// ---- lockReader @ 0x01632814 ----
// 原库: 入参为假 -> atomicIncrement(+0x04) 即返回; 否则 lock -> atomicIncrement(+0x04) -> unlock.
void physx::shdfnd::ReadWriteLock::lockReader(bool takeLock)
{
  LockImpl* impl = implOf(this);
  if (!takeLock)
  {
    __atomic_add_fetch(&impl->readerCount, 1, __ATOMIC_ACQ_REL);
    return;
  }
  physx::shdfnd::MutexImpl* mutex = mutexOf(impl);
  mutex->lock();
  __atomic_add_fetch(&impl->readerCount, 1, __ATOMIC_ACQ_REL);
  mutex->unlock();
}

// ---- lockWriter @ 0x01632858 ----
// 原库: lock 之后 do {} while (*(int *)(*param_1 + 4) != 0); 不主动解锁 (由 unlockWriter 解).
void physx::shdfnd::ReadWriteLock::lockWriter()
{
  LockImpl* impl = implOf(this);
  physx::shdfnd::MutexImpl* mutex = mutexOf(impl);
  mutex->lock();
  while (__atomic_load_n(&impl->readerCount, __ATOMIC_ACQUIRE) != 0)
  {
  }
}

// ---- unlockReader @ 0x01632880 ----
// 原库: atomicDecrement(+0x04).
void physx::shdfnd::ReadWriteLock::unlockReader()
{
  LockImpl* impl = implOf(this);
  __atomic_sub_fetch(&impl->readerCount, 1, __ATOMIC_ACQ_REL);
}

// ---- unlockWriter @ 0x0163288c ----
// 原库: unlock.
void physx::shdfnd::ReadWriteLock::unlockWriter()
{
  LockImpl* impl = implOf(this);
  mutexOf(impl)->unlock();
}
