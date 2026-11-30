// protobuf 日志子系统全局状态: 原库 logging.cc / common.cc 里的静态对象.
// 只承载跨编译单元的日志回调与静音计数, 不引入第三方实现.
#ifndef CODEGEN_GOOGLE_PROTOBUF_LOG_STATE_H
#define CODEGEN_GOOGLE_PROTOBUF_LOG_STATE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <string>

namespace google {
namespace protobuf {

// 日志回调: (级别, 源文件, 行号, 已拼装消息).
typedef void (*LogHandler)(LogLevel level, char const *filename, int line, std::string const &message);

// 原库 LOGLEVEL_FATAL == 3 (types.h 的 LogLevel 只有占位枚举, 不能补取值).
constexpr google::protobuf::LogLevel kLogLevelFatal = static_cast<google::protobuf::LogLevel>(3);

namespace internal {

// 当前生效的日志回调, 默认 DefaultLogHandler (logging.cc).
extern LogHandler g_log_handler;
// 静音计数及其互斥体 (common.cc): log_silencer_count_ / log_silencer_count_mutex_.
extern Mutex *log_silencer_count_mutex_;
extern int log_silencer_count_;

}

}

}

#endif
