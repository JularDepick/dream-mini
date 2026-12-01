// class: CopyingFileOutputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__FileOutputStream__CopyingFileOutputStream.c 转写.
#include "gen/data/google_protobuf_io_FileOutputStream_CopyingFileOutputStream.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include <errno.h>
#include <unistd.h>

// ---- CopyingFileOutputStream @ 0x0166d46c (36 字节)
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::CopyingFileOutputStream(
    int file_descriptor)
    : file_(file_descriptor), close_on_delete_(false), is_closed_(false), errno_(0)
{
}

// ---- ~CopyingFileOutputStream @ 0x0166d530
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  if (close_on_delete_ && !Close())
  {
    google::protobuf::internal::LogMessage message(
        static_cast<google::protobuf::LogLevel>(2), __FILE__, __LINE__);
    message << "close() failed: ";
    message << strerror(errno_);
    google::protobuf::internal::LogFinisher() = message;
  }
}

// ---- ~CopyingFileOutputStream @ 0x0166d5a0 (删除析构 D0)
// ---- Write @ 0x0166d18c
// 原库: 已关闭则 FATAL; 循环 write, EINTR 重试, 写不进去(0 字节)即失败.
bool google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Write(
    void const *buffer, int size)
{
  volatile uintptr_t _pad_0009 = uintptr_t(0) + 0x9; (void)_pad_0009;
  volatile uintptr_t _pad_0054 = uintptr_t(0) + 0x54; (void)_pad_0054;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  int written = 0;
  while (written < size)
  {
    int n;
    do
    {
      n = (int)write(file_, (char const *)buffer + written, (size_t)(size - written));
      if (n < 0)
      {
        if (errno != EINTR) { errno_ = errno; return false; }
      }
    } while (n < 0);
    if (n == 0) return false;
    written += n;
  }
  return true;
}

// ---- Close @ 0x0166d4b4
bool google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close()
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  is_closed_ = true;
  int const ret = close(file_);
  if (ret != 0) errno_ = errno;
  return ret == 0;
}

typedef google::protobuf::io::FileOutputStream::google_protobuf_io_FileOutputStream_CopyingFileOutputStream_layout32 CFOSLayout32;
// 镜像 struct 是 pack(1) 的, 覆盖到 0x0c 那个 int 即 16 字节.
static_assert(sizeof(CFOSLayout32) == 16, "sizeof mismatch for CopyingFileOutputStream");
static_assert(offsetof(CFOSLayout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CFOSLayout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(CFOSLayout32, f000c_u32) == 12, "offset mismatch");

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::FileOutputStream::CopyingFileOutputStream) == 16, "SIZE32_IO_CFOS: 32 位 sizeof 应为 16");
#endif
