// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__MutexLockMaybe.c 转写.
// class: google::protobuf::internal::MutexLockMaybe
// 布局: 本类没有虚函数 (构造体里没有装 vptr 的写), 只有 0x00 处的 mu_ (Mutex*), 32 位 sizeof = 4.
// 原骨架是 _opaque[0x100], 已按反编译体改回真字段.
#include "gen/data/google_protobuf_internal_MutexLockMaybe.h"
#include "gen/data/google_protobuf_internal_Mutex.h"

google::protobuf::internal::MutexLockMaybe::MutexLockMaybe()
    : mu_(0)
{
}

// ---- MutexLockMaybe @ 0x01640c0c (16 字节)
// 原库体: mu_ = param_2; mu_ 非空则 Mutex::Lock(mu_).
google::protobuf::internal::MutexLockMaybe::MutexLockMaybe(
    google::protobuf::internal::Mutex *mu)
    : mu_(mu)
{
  if (mu_ != 0)
  {
    mu_->Lock();
  }
}

// ---- ~MutexLockMaybe @ 0x01640c20 (14 字节)
// 原库体: mu_ 非空则 Mutex::Unlock(mu_).
// ---- ~MutexLockMaybe @ 0x01640c20
google::protobuf::internal::MutexLockMaybe::~MutexLockMaybe()
{
  if (mu_ != 0)
  {
    mu_->Unlock();
  }
}

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::internal::MutexLockMaybe) == 4, "MutexLockMaybe 32 位 sizeof 应为 4");
#endif
