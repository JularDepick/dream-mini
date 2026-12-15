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
// ---- LogSilencer @ 0x01640308
google::protobuf::LogSilencer::LogSilencer()
{
  google::protobuf::internal::InitLogSilencerCountOnce();
  google::protobuf::internal::log_silencer_count_mutex_->Lock();
  ++google::protobuf::internal::log_silencer_count_;
  google::protobuf::internal::log_silencer_count_mutex_->Unlock();
}

// ---- ~LogSilencer @ 0x01640330 (40 字节)
// 原库体: InitLogSilencerCountOnce();
//         Mutex::Lock(log_silencer_count_mutex_); --log_silencer_count_;
//         Mutex::Unlock(log_silencer_count_mutex_); return this.
// ---- ~LogSilencer @ 0x01640330
google::protobuf::LogSilencer::~LogSilencer()
{
  google::protobuf::internal::InitLogSilencerCountOnce();
  google::protobuf::internal::log_silencer_count_mutex_->Lock();
  --google::protobuf::internal::log_silencer_count_;
  google::protobuf::internal::log_silencer_count_mutex_->Unlock();
}

static_assert(sizeof(google::protobuf::google_protobuf_LogSilencer_layout32) == 1, "sizeof mismatch for google::protobuf::LogSilencer");
static_assert(sizeof(google::protobuf::LogSilencer) == 1, "LogSilencer 为空类, sizeof 应为 1");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::google_protobuf_LogSilencer_layout32, f0000_empty) == 0, "offset mismatch");
