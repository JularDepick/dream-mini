// class: cv::Mutex 行为还原.
// 依据: temp/trials/decompile-all/out/cv__Mutex.c
//   ctor 0x016e3190 / dtor 0x016e31b8 / 拷贝 0x016e31e4 / 赋值 0x016e31f8 /
//   lock 0x016e3234 / unlock 0x016e3240 / trylock 0x016e324c.
// 原库 this 只存一个指针, 指向 new(8) 出来的 impl:
//   +0x00 bionic 32 位 pthread_mutex_t (4 字节), +0x04 引用计数 (ctor 置 1).
// 拷贝构造只把 impl 指针抄过来再给引用计数加 1 (共享, 不复制互斥量); 析构与赋值走
// "引用计数减 1, 减前为 1 就销毁互斥量并 delete". 重建侧用 4 字节锁字替代
// pthread_mutex_t, 与 gen/physics/physx_shdfnd_MutexImpl 同口径.
#include "gen/render/cv_Mutex.h"

namespace {

struct CvMutexImpl
{
  uint32_t state;     // +0x00 原库 pthread_mutex_t (bionic 32 位为 4 字节)
  int32_t refcount;   // +0x04 引用计数
};

CvMutexImpl* cv_mutex_impl(uint32_t raw)
{
  return reinterpret_cast<CvMutexImpl*>(static_cast<uintptr_t>(raw));
}

// 原库 dtor / operator= 的共用段落: 引用计数减 1, 减前为 1 (即降到 0) 就销毁并 delete.
void cv_mutex_release(CvMutexImpl* impl)
{
  if (impl == 0) {
    return;
  }
  if (__atomic_fetch_sub(&impl->refcount, 1, __ATOMIC_ACQ_REL) == 1) {
    delete impl;
  }
}

}  // namespace

// ---- Mutex @ 016e3190 ----
cv::Mutex::Mutex()
{
  CvMutexImpl* impl = new CvMutexImpl();
  impl->state = 0;
  impl->refcount = 1;
  f0000_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(impl));
}

// ---- Mutex_2 @ 016e31e4 ----
cv::Mutex::Mutex(cv::Mutex const& other)
{
  CvMutexImpl* impl = cv_mutex_impl(other.f0000_u32);
  f0000_u32 = other.f0000_u32;
  if (impl != 0) {
    __atomic_fetch_add(&impl->refcount, 1, __ATOMIC_ACQ_REL);
  }
}

// ---- ~Mutex @ 016e31b8 ----
cv::Mutex::~Mutex()
{
  cv_mutex_release(cv_mutex_impl(f0000_u32));
}

// ---- lock @ 016e3234 ----
void cv::Mutex::lock()
{
  CvMutexImpl* impl = cv_mutex_impl(f0000_u32);
  if (impl == 0) {
    return;
  }
  while (__atomic_exchange_n(&impl->state, 1u, __ATOMIC_ACQUIRE) != 0) {
    while (__atomic_load_n(&impl->state, __ATOMIC_RELAXED) != 0) {
    }
  }
}

// ---- trylock @ 016e324c ----
// 原库: pthread_mutex_trylock(impl) == 0.
bool cv::Mutex::trylock()
{
  CvMutexImpl* impl = cv_mutex_impl(f0000_u32);
  if (impl == 0) {
    return false;
  }
  if (__atomic_load_n(&impl->state, __ATOMIC_RELAXED) != 0) {
    return false;
  }
  return __atomic_exchange_n(&impl->state, 1u, __ATOMIC_ACQUIRE) == 0;
}

// ---- unlock @ 016e3240 ----
void cv::Mutex::unlock()
{
  CvMutexImpl* impl = cv_mutex_impl(f0000_u32);
  if (impl != 0) {
    __atomic_store_n(&impl->state, 0u, __ATOMIC_RELEASE);
  }
}

static_assert(sizeof(CvMutexImpl) == 8, "origin impl is new(8) bytes");
static_assert(sizeof(cv::cv_Mutex_layout32) == 4, "sizeof mismatch for cv::Mutex");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(cv::cv_Mutex_layout32, f0000_u32) == 0, "offset mismatch");
