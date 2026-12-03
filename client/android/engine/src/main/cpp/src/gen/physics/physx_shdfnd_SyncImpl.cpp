/* SyncImpl: 依据 temp/trials/decompile-all/out/physx__shdfnd__SyncImpl.c 逐函数对照重写.
 * 原库 (armeabi) 把 pthread_mutex_t (4B) 与 pthread_cond_t (4B) 内嵌在 +0x00/+0x04,
 * getSize 返回 0x10. 重建侧沿用 MutexImpl 的既定口径: 4 字节锁字 + 原子读写实现同语义,
 * 尺寸与原库一致; cond 镜像是 +0x04 的 4 字节字, 重建侧不参与判定 (见 wait 的注释).
 *   SyncImpl()     0x01633318  mutex_init / cond_init / +0x0c=0 / +0x08=0
 *   ~SyncImpl()    0x01633348  cond_destroy(+0x04) / mutex_destroy(+0x00)
 *   reset()        0x01633368  lock / +0x0c=0 / unlock
 *   set()          0x01633388  lock / 未置位时置位并累加 +0x08 / unlock
 *   wait(timeout)  0x016333c8  lock / 取 +0x08 快照 / 未置位时等 / 返回 (置位 或 计数变化)
 *   getSize()      0x01633310  固定返回 0x10 */
#include "gen/physics/physx_shdfnd_SyncImpl.h"

#include <stddef.h>
#include <time.h>

static_assert(sizeof(physx::shdfnd::SyncImpl) == 0x20, "SyncImpl size");
static_assert(offsetof(physx::shdfnd::SyncImpl, mCount) == 0x08, "mCount");
static_assert(offsetof(physx::shdfnd::SyncImpl, mSignaled) == 0x0c, "mSignaled");

namespace
{
// 原库 pthread_mutex_lock / unlock 的替代: 单字自旋锁 (与 MutexImpl 同口径).
inline void lockState(unsigned int* p)
{
  while (__atomic_exchange_n(p, 1u, __ATOMIC_ACQUIRE) != 0)
  {
    while (__atomic_load_n(p, __ATOMIC_RELAXED) != 0)
    {
    }
  }
}

inline void unlockState(unsigned int* p)
{
  __atomic_store_n(p, 0u, __ATOMIC_RELEASE);
}

// 原库 timedwait 的绝对截止时间用 clock_gettime 现算 (毫秒)。
inline long long nowNanoseconds()
{
  timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return static_cast<long long>(ts.tv_sec) * 1000000000LL + static_cast<long long>(ts.tv_nsec);
}
}

physx::shdfnd::SyncImpl::SyncImpl()
  : mState(0)
  , mCond(0)
  , mCount(0)
  , mSignaled(0)
{
}

// ---- ~SyncImpl @ 0x01633348 ----
// 原库: pthread_cond_destroy(+0x04); pthread_mutex_destroy(+0x00). 重建侧只把两个镜像字清零.
physx::shdfnd::SyncImpl::~SyncImpl()
{
  mCond = 0;
  mState = 0;
}

// ---- getSize @ 0x01633310 ----
// 原库固定返回 0x10.
undefined4 physx::shdfnd::SyncImpl::getSize()
{
  return 0x10;
}

// ---- reset @ 0x01633368 ----
// 原库: lock; *(this+0x0c) = 0; unlock.
void physx::shdfnd::SyncImpl::reset()
{
  lockState(&mState);
  mSignaled = 0;
  unlockState(&mState);
}

// ---- set @ 0x01633388 ----
// 原库: lock; 未置位时 置位 + 计数累加 + cond_signal(+0x04); unlock.
// 重建侧 cond_signal 由 +0x08 的累加体现 (wait 以同一计数做判定).
void physx::shdfnd::SyncImpl::set()
{
  lockState(&mState);
  if (mSignaled == 0)
  {
    mSignaled = 1;
    mCount = mCount + 1;
  }
  unlockState(&mState);
}

// ---- wait @ 0x016333c8 ----
// 原库: lock; snapshot = +0x08; 未置位时 (timeout == 0xffffffff ? cond_wait : cond_timedwait)
//   循环到置位或计数变化; 结果 = (置位 || 计数 != 快照); unlock; 返回结果.
// 重建侧不持锁等待 (原库 cond_wait 会释放互斥量), 快照与结果各取一次锁.
char physx::shdfnd::SyncImpl::wait(unsigned int timeout)
{
  lockState(&mState);
  const unsigned int snapshot = mCount;
  const bool signaledBefore = mSignaled != 0;
  unlockState(&mState);

  if (!signaledBefore)
  {
    if (timeout == 0xffffffffu)
    {
      while (__atomic_load_n(&mSignaled, __ATOMIC_ACQUIRE) == 0 &&
             __atomic_load_n(&mCount, __ATOMIC_ACQUIRE) == snapshot)
      {
      }
    }
    else
    {
      const long long deadline = nowNanoseconds() + static_cast<long long>(timeout) * 1000000LL;
      while (__atomic_load_n(&mSignaled, __ATOMIC_ACQUIRE) == 0 &&
             __atomic_load_n(&mCount, __ATOMIC_ACQUIRE) == snapshot &&
             nowNanoseconds() < deadline)
      {
      }
    }
  }

  lockState(&mState);
  const char woke = (mSignaled != 0 || mCount != snapshot) ? 1 : 0;
  unlockState(&mState);
  return woke;
}
