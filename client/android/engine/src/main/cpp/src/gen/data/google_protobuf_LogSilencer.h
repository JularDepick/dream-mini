// 原库 google/protobuf/stubs/common.h 的 LogSilencer, 空类.
// class: google::protobuf::LogSilencer
// RTTI chain: google::protobuf::LogSilencer
// vtable: none (not polymorphic)
#ifndef CODEGEN_GOOGLE_PROTOBUF_LOGSILENCER_H
#define CODEGEN_GOOGLE_PROTOBUF_LOGSILENCER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace google {
namespace protobuf {

// 作用域内递增/递减日志静音计数; 无字段 (32 位 sizeof == 1).
// 依据: 构造 @0x01640308 / 析构 @0x01640330 各 40 字节, 只碰 common.cc 的
// log_silencer_count_mutex_ 与 log_silencer_count_, 不写对象本身.
class LogSilencer
{
public:
  LogSilencer();   // 0x01640308
  ~LogSilencer();  // 0x01640330
};

// 32-bit target layout: sizeof is asserted in the .cpp.
#pragma pack(push, 1)
struct google_protobuf_LogSilencer_layout32
{
  unsigned char f0000_empty;
};
#pragma pack(pop)
}

}

#endif
