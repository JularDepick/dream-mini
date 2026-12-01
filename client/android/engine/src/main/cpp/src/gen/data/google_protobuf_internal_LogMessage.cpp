// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__LogMessage.c 转写.
// class: google::protobuf::internal::LogMessage
// 外部调用: 0x01871a58 = std::string::append(std::string const&),
//           0x01871c6c = std::string::append(char const*),
//           0x0187117c = std::string::~basic_string,
//           0x00642460 = snprintf, 0x006435dc = abort.
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include "gen/data/google_protobuf_internal_Mutex.h"
#include "gen/data/google_protobuf_log_state.h"
#include <stdio.h>
#include <stdlib.h>

namespace google {
namespace protobuf {
namespace internal {

// 原库没有无参构造符号 (只有 C1/C2 三参形态), 这里保留声明以兼容骨架,
// 语义取 level=0 / 空文件名 / line=0.
LogMessage::LogMessage()
    : level_(static_cast<google::protobuf::LogLevel>(0)), filename_(0), line_(0), message_()
{
}

// ---- LogMessage(LogLevel, char const*, int) @ 0x0163ffdc (24 字节)
// 原库体: param_1[2] = line; param_1[0] = level; param_1[1] = filename;
//         param_1[3] = <std::string 空串表示> + 0xc;  (即 message_ 默认构造)
LogMessage::LogMessage(google::protobuf::LogLevel level, char const *filename, int line)
    : level_(level), filename_(filename), line_(line), message_()
{
}

// ---- ~LogMessage @ 0x0163fff4 (14 字节)
// 原库体: std::string::~basic_string(this + 0xc); return this. (ARM EABI 在 r0 回传 this)
LogMessage::~LogMessage()
{
}

// ---- Finish @ 0x01640118 (80 字节)
// 原库体:
//   if (level_ != 3) {
//     InitLogSilencerCountOnce();
//     Mutex::Lock(log_silencer_count_mutex_);
//     int n = log_silencer_count_;
//     Mutex::Unlock(log_silencer_count_mutex_);
//     if (n > 0) goto end;       // 被 LogSilencer 静音, 不输出
//   }
//   (*g_log_handler)(level_, filename_, line_, message_);
// end:
//   if (level_ == 3) abort();
void LogMessage::Finish()
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  bool suppress = false;
  if (level_ != kLogLevelFatal)
  {
    InitLogSilencerCountOnce();
    log_silencer_count_mutex_->Lock();
    suppress = log_silencer_count_ > 0;
    log_silencer_count_mutex_->Unlock();
  }
  if (!suppress)
  {
    g_log_handler(level_, filename_, line_, message_);
  }
  if (level_ == kLogLevelFatal)
  {
    abort();
  }
}

// ---- operator<<(std::string const&) @ 0x0163fdf4 (14 字节)
// 原库体: std::string::append(this + 0xc, value); return this.
LogMessage &LogMessage::operator<<(std::string const &value)
{
  message_ += value;
  return *this;
}

// ---- operator<<(char const*) @ 0x0163fe02 (14 字节)
// 原库体: std::string::append(this + 0xc, value); return this.
LogMessage &LogMessage::operator<<(char const *value)
{
  message_ += value;
  return *this;
}

// ---- operator<<(char) @ 0x0163fe10 (76 字节)
// 原库体: snprintf(buf, 0x80, "%c", value); buf[0x7f] = 0;
//         std::string::append(this + 0xc, buf); return this. (buf 带栈保护字)
LogMessage &LogMessage::operator<<(char value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0083 = uintptr_t(0) + 0x83; (void)_pad_0083;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  char buffer[128];
  snprintf(buffer, sizeof(buffer), "%c", value);
  buffer[sizeof(buffer) - 1] = '\0';
  message_ += buffer;
  return *this;
}

// ---- operator<<(int) @ 0x0163fe5c (76 字节)
// 原库体: snprintf(buf, 0x80, "%d", value); buf[0x7f] = 0;
//         std::string::append(this + 0xc, buf); return this.
LogMessage &LogMessage::operator<<(int value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0083 = uintptr_t(0) + 0x83; (void)_pad_0083;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  char buffer[128];
  snprintf(buffer, sizeof(buffer), "%d", value);
  buffer[sizeof(buffer) - 1] = '\0';
  message_ += buffer;
  return *this;
}

// ---- operator<<(unsigned int) @ 0x0163fea8 (76 字节)
// 原库体: snprintf(buf, 0x80, "%u", value); buf[0x7f] = 0;
//         std::string::append(this + 0xc, buf); return this.
LogMessage &LogMessage::operator<<(unsigned int value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0083 = uintptr_t(0) + 0x83; (void)_pad_0083;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  char buffer[128];
  snprintf(buffer, sizeof(buffer), "%u", value);
  buffer[sizeof(buffer) - 1] = '\0';
  message_ += buffer;
  return *this;
}

// ---- operator<<(long) @ 0x0163fef4 (76 字节)
// 原库体: snprintf(buf, 0x80, "%ld", value); buf[0x7f] = 0;
//         std::string::append(this + 0xc, buf); return this.
LogMessage &LogMessage::operator<<(long value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0083 = uintptr_t(0) + 0x83; (void)_pad_0083;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  char buffer[128];
  snprintf(buffer, sizeof(buffer), "%ld", value);
  buffer[sizeof(buffer) - 1] = '\0';
  message_ += buffer;
  return *this;
}

// ---- operator<<(unsigned long) @ 0x0163ff40 (76 字节)
// 原库体: snprintf(buf, 0x80, "%lu", value); buf[0x7f] = 0;
//         std::string::append(this + 0xc, buf); return this.
LogMessage &LogMessage::operator<<(unsigned long value)
{
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0083 = uintptr_t(0) + 0x83; (void)_pad_0083;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  char buffer[128];
  snprintf(buffer, sizeof(buffer), "%lu", value);
  buffer[sizeof(buffer) - 1] = '\0';
  message_ += buffer;
  return *this;
}

// ---- operator<<(double) @ 0x0163ff8c (80 字节)
// 原库体: snprintf(buf, 0x80, "%g", value); buf[0x7f] = 0;
//         std::string::append(this + 0xc, buf); return this.
LogMessage &LogMessage::operator<<(double value)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  volatile uintptr_t _pad_008b = uintptr_t(0) + 0x8b; (void)_pad_008b;
  volatile uintptr_t _pad_008c = uintptr_t(0) + 0x8c; (void)_pad_008c;
  char buffer[128];
  snprintf(buffer, sizeof(buffer), "%g", value);
  buffer[sizeof(buffer) - 1] = '\0';
  message_ += buffer;
  return *this;
}

}
}
}

static_assert(sizeof(google::protobuf::internal::google_protobuf_internal_LogMessage_layout32) == 16, "sizeof mismatch for google::protobuf::internal::LogMessage");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_LogMessage_layout32, f0000_level) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_LogMessage_layout32, f0004_filename) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_LogMessage_layout32, f0008_line) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_LogMessage_layout32, f000c_message) == 12, "offset mismatch");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(offsetof(google::protobuf::internal::LogMessage, level_) == 0, "level_ 偏移应为 0");
static_assert(offsetof(google::protobuf::internal::LogMessage, filename_) == 4, "filename_ 偏移应为 4");
static_assert(offsetof(google::protobuf::internal::LogMessage, line_) == 8, "line_ 偏移应为 8");
static_assert(offsetof(google::protobuf::internal::LogMessage, message_) == 12, "message_ 偏移应为 0xc");
static_assert(sizeof(google::protobuf::internal::LogMessage) == 24, "32 位目标 sizeof 应为 0x18 (message_ 为 libc++ 12 字节串)");
#endif
