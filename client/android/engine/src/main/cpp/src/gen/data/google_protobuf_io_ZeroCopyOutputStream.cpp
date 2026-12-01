// class: ZeroCopyOutputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__ZeroCopyOutputStream.c 转写.
#include "gen/data/google_protobuf_io_ZeroCopyOutputStream.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"

// ---- AllowsAliasing @ 0x0166ce94
// 原库体 4 字节: 默认不允许别名, 回 0.
undefined4 google::protobuf::io::ZeroCopyOutputStream::AllowsAliasing() const
{
  return (undefined4)0;
}

// ---- WriteAliasedRaw @ 0x0166fa68
// 原库形态: LogMessage(FATAL) << 说明串, 再由 LogFinisher 收尾, 最后回 0.
// 串正文落在 0x0166faa0 附近的字面池, 反编译体只给出地址, 正文按 protobuf 2.6 原文补.
undefined4 google::protobuf::io::ZeroCopyOutputStream::WriteAliasedRaw(void const*, int)
{
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  google::protobuf::internal::LogMessage message(
      static_cast<google::protobuf::LogLevel>(3), "zero_copy_stream.h", 49);
  message << "This ZeroCopyOutputStream doesn't support aliasing. Reaching here "
             "usually mean there is a bug in the ZeroCopyOutputStream implementation.";
  google::protobuf::internal::LogFinisher() = message;
  return (undefined4)0;
}

// ---- ~ZeroCopyOutputStream @ 0x0166fa34
google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream()
{
}

// ---- ~ZeroCopyOutputStream @ 0x0166fa56 (删除析构 D0)

// ---- ZeroCopyOutputStream 构造 (原库内联空体, 链接需要定义)
google::protobuf::io::ZeroCopyOutputStream::ZeroCopyOutputStream() {}
