// 原库 google/protobuf/stubs/logging.h 的 LogMessage, 按实测布局重排.
// class: google::protobuf::internal::LogMessage
// RTTI chain: google::protobuf::internal::LogMessage
// vtable: none (not polymorphic)
#ifndef CODEGEN_GOOGLE_PROTOBUF_INTERNAL_LOGMESSAGE_H
#define CODEGEN_GOOGLE_PROTOBUF_INTERNAL_LOGMESSAGE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <string>

namespace google {
namespace protobuf {
namespace internal {

// 布局 (32 位目标): 0x00 level_ / 0x04 filename_ / 0x08 line_ / 0x0c message_,
// sizeof == 16. 依据:
//   * 构造 @0x0163ffdc (24 字节) 依次写 param_1[2]=line, param_1[0]=level,
//     param_1[1]=filename, param_1[3]=std::string 默认值 (空串表示 + 0xc);
//   * 析构 @0x0163fff4 (14 字节) 只调 std::string 析构, 无其他字段;
//   * 8 个 operator<< 全部按 this+0xc 取 message_ 追加.
// message_ 在 64 位重建侧是 libc++ 的 24 字节 std::string (原库为 gnustl 的 4 字节
// COW 串), 因此 64 位下 message_ 会因 8 字节对齐落到 0x10, 属已知 ABI 偏离,
// 只在 32 位下断言偏移.
class LogMessage
{
public:
  LogMessage();
  LogMessage(google::protobuf::LogLevel level, char const *filename, int line);
  ~LogMessage();
  // ---- non-virtual member functions ----
  void Finish();  // 0x01640118

  LogMessage &operator<<(char const *value);            // 0x0163fe02 (14 字节)
  LogMessage &operator<<(std::string const &value);     // 0x0163fdf4 (14 字节)
  LogMessage &operator<<(char value);                   // 0x0163fe10 (76 字节)
  LogMessage &operator<<(int value);                    // 0x0163fe5c (76 字节)
  LogMessage &operator<<(unsigned int value);           // 0x0163fea8 (76 字节)
  LogMessage &operator<<(long value);                   // 0x0163fef4 (76 字节)
  LogMessage &operator<<(unsigned long value);           // 0x0163ff40 (76 字节)
  LogMessage &operator<<(double value);                 // 0x0163ff8c (80 字节)

  google::protobuf::LogLevel level_;  // +0x00 日志级别 (0 信息 / 1 警告 / 2 错误 / 3 致命)
  char const *filename_;              // +0x04 源文件路径
  int line_;                          // +0x08 行号
  std::string message_;               // +0x0c 已拼装的消息正文
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct google_protobuf_internal_LogMessage_layout32
{
  int32_t f0000_level;
  uint32_t f0004_filename;
  int32_t f0008_line;
  uint32_t f000c_message;
};
#pragma pack(pop)
}

}

}

#endif
