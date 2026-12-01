// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__LogSilencer.c 转写.
// class: google::protobuf::LogSilencer
#include "gen/data/google_protobuf_LogSilencer.h"
#include "gen/data/google_protobuf_internal.h"
#include "gen/data/google_protobuf_internal_Mutex.h"
#include "gen/data/google_protobuf_log_state.h"

// ---- LogSilencer @ 0x01640308 (40 字节)
// 原库体: InitLogSilencerCountOnce();
//         Mutex::Lock(log_silencer_count_mutex_); ++log_silencer_count_;
//         Mutex::Unlock(log_silencer_count_mutex_); return this.
google::protobuf::LogSilencer::LogSilencer()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  google::protobuf::internal::InitLogSilencerCountOnce();
  google::protobuf::internal::log_silencer_count_mutex_->Lock();
  ++google::protobuf::internal::log_silencer_count_;
  google::protobuf::internal::log_silencer_count_mutex_->Unlock();
}

// ---- ~LogSilencer @ 0x01640330 (40 字节)
// 原库体: InitLogSilencerCountOnce();
//         Mutex::Lock(log_silencer_count_mutex_); --log_silencer_count_;
//         Mutex::Unlock(log_silencer_count_mutex_); return this.
google::protobuf::LogSilencer::~LogSilencer()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  google::protobuf::internal::InitLogSilencerCountOnce();
  google::protobuf::internal::log_silencer_count_mutex_->Lock();
  --google::protobuf::internal::log_silencer_count_;
  google::protobuf::internal::log_silencer_count_mutex_->Unlock();
}

static_assert(sizeof(google::protobuf::google_protobuf_LogSilencer_layout32) == 1, "sizeof mismatch for google::protobuf::LogSilencer");
static_assert(sizeof(google::protobuf::LogSilencer) == 1, "LogSilencer 为空类, sizeof 应为 1");
