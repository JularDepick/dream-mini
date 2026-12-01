/* MutexImpl: 依据 temp/trials/decompile-all/out/physx__shdfnd__MutexImpl.c 重写.
 * 原库 getSize @ 0x016325d4 直接返回 8; 构造/析构分别初始化与销毁 pthread_mutex_t;
 * lock/unlock 是对 libc 的跳板, trylock 取 pthread_mutex_trylock 的 0 返回值判定.
 * 重建侧用 4 字节锁字实现同语义 (不可重入) 的自旋锁, 尺寸保持 8 字节. */
#include "gen/physics/physx_shdfnd_MutexImpl.h"

physx::shdfnd::MutexImpl::MutexImpl()
  : mState(0)
  , mPad(0)
{
}

// ---- ~MutexImpl @ 0x016325a4
physx::shdfnd::MutexImpl::~MutexImpl()
{
  mState = 0;
}

// ---- getSize @ 0x016325d4
unsigned int physx::shdfnd::MutexImpl::getSize()
{
  return 8;
}

// ---- lock @ 0x016325b8
void physx::shdfnd::MutexImpl::lock()
{
  while (__atomic_exchange_n(&mState, 1u, __ATOMIC_ACQUIRE) != 0)
  {
    while (__atomic_load_n(&mState, __ATOMIC_RELAXED) != 0)
    {
    }
  }
}

// ---- trylock @ 0x016325bc
// 原库: return pthread_mutex_trylock(&m) == 0;
bool physx::shdfnd::MutexImpl::trylock()
{
  if (__atomic_load_n(&mState, __ATOMIC_RELAXED) != 0)
  {
    return false;
  }
  return __atomic_exchange_n(&mState, 1u, __ATOMIC_ACQUIRE) == 0;
}

// ---- unlock @ 0x016325d0
void physx::shdfnd::MutexImpl::unlock()
{
  __atomic_store_n(&mState, 0u, __ATOMIC_RELEASE);
}
