// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__Mutex.c 转写.
// class: google::protobuf::internal::Mutex
// 外部调用: 0x00642e68 = pthread_mutex_init, 0x00642e74 = pthread_mutex_destroy,
//           0x00642e80 = pthread_mutex_lock, 0x00642e8c = pthread_mutex_unlock,
//           0x00643468 = strerror.
#include "gen/data/google_protobuf_internal_Mutex.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include <string.h>

// ---- Mutex @ 0x01640036 (22 字节)
// 原库体: uVar1 = operator new(4); *param_1 = uVar1; pthread_mutex_init(uVar1, 0);
google::protobuf::internal::Mutex::Mutex()
    : mu_(new pthread_mutex_t)
{
  pthread_mutex_init(mu_, 0);
}

// ---- ~Mutex @ 0x01640084 (20 字节)
// 原库体: pthread_mutex_destroy(*param_1); operator delete(*param_1);
google::protobuf::internal::Mutex::~Mutex()
{
  pthread_mutex_destroy(mu_);
  delete mu_;
}

// ---- AssertHeld @ 0x01640358 (2 字节: 仅 bx lr)
void google::protobuf::internal::Mutex::AssertHeld()
{
}

// ---- Unlock @ 0x016400c4 (84 字节)
// 原库体: iVar1 = pthread_mutex_unlock(*param_1);
//         若 iVar1 != 0: LogMessage(LOGLEVEL_FATAL=3, "./src/google/protobuf/stubs/common.cc", 311)
//                        << "pthread_mutex_unlock: " << strerror(iVar1); LogFinisher()(msg); ~LogMessage().
void google::protobuf::internal::Mutex::Unlock()
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  const int err = pthread_mutex_unlock(mu_);
  if (err != 0)
  {
    LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                   "./src/google/protobuf/stubs/common.cc", 311);
    msg << "pthread_mutex_unlock: " << strerror(err);
    LogFinisher() = msg;
  }
}

// ---- Lock @ 0x016402b4 (84 字节)
// 原库体: iVar1 = pthread_mutex_lock(*param_1);
//         若 iVar1 != 0: LogMessage(LOGLEVEL_FATAL=3, "./src/google/protobuf/stubs/common.cc", 304)
//                        << "pthread_mutex_lock: " << strerror(iVar1); LogFinisher()(msg); ~LogMessage().
void google::protobuf::internal::Mutex::Lock()
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  const int err = pthread_mutex_lock(mu_);
  if (err != 0)
  {
    LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                   "./src/google/protobuf/stubs/common.cc", 304);
    msg << "pthread_mutex_lock: " << strerror(err);
    LogFinisher() = msg;
  }
}

static_assert(sizeof(google::protobuf::internal::google_protobuf_internal_Mutex_layout32) == 4, "sizeof mismatch for google::protobuf::internal::Mutex");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_Mutex_layout32, f0000_mu) == 0, "offset mismatch");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::internal::Mutex) == 4, "32 位目标下 sizeof 应为 4");
static_assert(offsetof(google::protobuf::internal::Mutex, mu_) == 0, "mu_ 偏移应为 0");
#endif
